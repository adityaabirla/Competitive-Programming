import requests
from datetime import datetime, timedelta
from typing import List, Optional, Dict


# Interfaces
class IStockDataSource:
    def fetch_stock(self, symbol: str) -> "Stock":
        pass

    def fetch_all_stocks(self) -> List["Stock"]:
        pass

    def fetch_historical_data(self, symbol: str, start_date: datetime, end_date: datetime) -> List["HistoricalData"]:
        pass


class ICacheService:
    def get_cached_stock(self, symbol: str) -> Optional["Stock"]:
        pass

    def cache_stock(self, stock: "Stock") -> None:
        pass

    def invalidate_cache(self, symbol: str) -> None:
        pass


class IStockManager:
    def get_stock(self, symbol: str) -> "Stock":
        pass

    def get_all_stocks(self) -> List["Stock"]:
        pass

    def get_historical_data(self, symbol: str, start_date: datetime, end_date: datetime) -> List["HistoricalData"]:
        pass


# Stock Class
class Stock:
    def __init__(self, symbol: str, name: str, current_price: float, volume: int):
        self.symbol = symbol
        self.name = name
        self.current_price = current_price
        self.last_updated = datetime.now()
        self.volume = volume

    def update_price(self, new_price: float) -> None:
        self.current_price = new_price
        self.last_updated = datetime.now()


# HistoricalData Class
class HistoricalData:
    def __init__(self, date: datetime, open: float, close: float, high: float, low: float, volume: int):
        self.date = date
        self.open = open
        self.close = close
        self.high = high
        self.low = low
        self.volume = volume


# ErrorHandler Class
class ErrorHandler:
    @staticmethod
    def handle_error(exception: Exception) -> None:
        print(f"Error occurred: {exception}")


# CacheService Class
class CacheService(ICacheService):
    def __init__(self):
        self.cache: Dict[str, Stock] = {}

    def get_cached_stock(self, symbol: str) -> Optional[Stock]:
        return self.cache.get(symbol)

    def cache_stock(self, stock: Stock) -> None:
        self.cache[stock.symbol] = stock

    def invalidate_cache(self, symbol: str) -> None:
        if symbol in self.cache:
            del self.cache[symbol]


# StockDataSource Class
class StockDataSource(IStockDataSource):
    def __init__(self, api_endpoint: str, api_key: str):
        self.api_endpoint = api_endpoint
        self.api_key = api_key

    def fetch_stock(self, symbol: str) -> Stock:
        try:
            response = requests.get(
                f"{self.api_endpoint}/query",
                params={
                    "function": "GLOBAL_QUOTE",
                    "symbol": symbol,
                    "apikey": self.api_key,
                },
            )
            data = response.json()["Global Quote"]
            return Stock(
                symbol=data["01. symbol"],
                name=symbol,
                current_price=float(data["05. price"]),
                volume=int(data["06. volume"]),
            )
        except Exception as e:
            ErrorHandler.handle_error(e)
            return None

    def fetch_all_stocks(self) -> List[Stock]:
        # For simplicity, assume we have a predefined list of stocks
        return [self.fetch_stock(symbol) for symbol in ["AAPL", "GOOG", "MSFT"]]

    def fetch_historical_data(self, symbol: str, start_date: datetime, end_date: datetime) -> List[HistoricalData]:
        return [
            HistoricalData(
                date=start_date + timedelta(days=i),
                open=100 + i,
                close=100 + i + 5,
                high=100 + i + 10,
                low=100 + i - 5,
                volume=1000 + i * 10,
            )
            for i in range((end_date - start_date).days + 1)
        ]


# StockManager Class
class StockManager(IStockManager):
    def __init__(self, data_source: IStockDataSource, cache_service: ICacheService):
        self.data_source = data_source
        self.cache_service = cache_service
        self.portfolio: Dict[str, Dict[str, float]] = {}  # symbol -> {"quantity": float, "avg_price": float}
        self.cash_balance: float = 10000.0  # Starting balance

    def get_stock(self, symbol: str) -> Stock:
        cached_stock = self.cache_service.get_cached_stock(symbol)
        if cached_stock:
            return cached_stock
        stock = self.data_source.fetch_stock(symbol)
        if stock:
            self.cache_service.cache_stock(stock)
        return stock

    def get_all_stocks(self) -> List[Stock]:
        return self.data_source.fetch_all_stocks()

    def get_historical_data(self, symbol: str, start_date: datetime, end_date: datetime) -> List[HistoricalData]:
        return self.data_source.fetch_historical_data(symbol, start_date, end_date)

    def buy_stock(self, symbol: str, quantity: int) -> None:
        stock = self.get_stock(symbol)
        if not stock:
            print(f"Stock {symbol} not found.")
            return

        total_cost = stock.current_price * quantity
        if self.cash_balance >= total_cost:
            self.cash_balance -= total_cost
            if symbol in self.portfolio:
                current = self.portfolio[symbol]
                total_quantity = current["quantity"] + quantity
                avg_price = ((current["avg_price"] * current["quantity"]) + total_cost) / total_quantity
                self.portfolio[symbol] = {"quantity": total_quantity, "avg_price": avg_price}
            else:
                self.portfolio[symbol] = {"quantity": quantity, "avg_price": stock.current_price}
            print(f"Bought {quantity} shares of {symbol} at ${stock.current_price:.2f}.")
        else:
            print("Insufficient funds.")

    def sell_stock(self, symbol: str, quantity: int) -> None:
        if symbol not in self.portfolio or self.portfolio[symbol]["quantity"] < quantity:
            print(f"Not enough shares of {symbol} to sell.")
            return

        stock = self.get_stock(symbol)
        if not stock:
            print(f"Stock {symbol} not found.")
            return

        total_earnings = stock.current_price * quantity
        self.cash_balance += total_earnings
        self.portfolio[symbol]["quantity"] -= quantity
        if self.portfolio[symbol]["quantity"] == 0:
            del self.portfolio[symbol]
        print(f"Sold {quantity} shares of {symbol} at ${stock.current_price:.2f}.")

    def display_portfolio(self):
        print("\n--- Portfolio ---")
        print(f"Cash Balance: ${self.cash_balance:.2f}")
        if not self.portfolio:
            print("No stocks owned.")
        else:
            for symbol, info in self.portfolio.items():
                print(f"{symbol}: {info['quantity']} shares @ Avg. Price ${info['avg_price']:.2f}")
        print("-----------------")


# Main Application
if __name__ == "__main__":
    API_KEY = "2SUJI2JA1LBD6074"
    API_ENDPOINT = "https://www.alphavantage.co"

    data_source = StockDataSource(API_ENDPOINT, API_KEY)
    cache_service = CacheService()
    stock_manager = StockManager(data_source, cache_service)

    while True:
        print("\nWelcome to the Mock Stock Trading Platform")
        print("1. View Portfolio")
        print("2. Buy Stock")
        print("3. Sell Stock")
        print("4. Exit")
        choice = input("Enter your choice: ")

        if choice == "1":
            stock_manager.display_portfolio()
        elif choice == "2":
            symbol = input("Enter stock symbol to buy: ").upper()
            try:
                quantity = int(input("Enter quantity to buy: "))
                stock_manager.buy_stock(symbol, quantity)
            except ValueError:
                print("Invalid quantity.")
        elif choice == "3":
            symbol = input("Enter stock symbol to sell: ").upper()
            try:
                quantity = int(input("Enter quantity to sell: "))
                stock_manager.sell_stock(symbol, quantity)
            except ValueError:
                print("Invalid quantity.")
        elif choice == "4":
            print("Exiting... Goodbye!")
            break
        else:
            print("Invalid choice.")
