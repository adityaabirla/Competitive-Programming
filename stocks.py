import requests 
import time

# Mock Portfolio
portfolio = {}
cash_balance = 10000.00  # Starting balance

# Stock API Configuration (Replace with your actual API Key)
API_KEY = "2SUJI2JA1LBD6074"  # Replace with your stock API key
BASE_URL = "https://www.alphavantage.co/query"

# Function to fetch live stock price
def fetch_stock_price(symbol):
    params = {
        "function": "GLOBAL_QUOTE",
        "symbol": symbol,
        "apikey": API_KEY,
    }
    response = requests.get(BASE_URL, params=params)
    if response.status_code == 200:
        data = response.json()
        try:
            return float(data["Global Quote"]["05. price"])
        except KeyError:
            print(f"Invalid stock symbol or API limit reached for symbol: {symbol}")
            return None
    else:
        print(f"Error fetching stock price: {response.status_code}")
        return None

# Function to display portfolio
def display_portfolio():
    print("\n--- Portfolio ---")
    print(f"Cash Balance: ${cash_balance:.2f}")
    if not portfolio:
        print("No stocks owned.")
    else:
        for symbol, info in portfolio.items():
            print(f"{symbol}: {info['quantity']} shares @ Avg. Price ${info['avg_price']:.2f}")
    print("-----------------\n")

# Buy stocks
def buy_stock(symbol, quantity):
    global cash_balance
    price = fetch_stock_price(symbol)
    if price is None:
        return
    total_cost = price * quantity
    if cash_balance >= total_cost:
        cash_balance -= total_cost
        if symbol in portfolio:
            # Update average price and quantity
            current_info = portfolio[symbol]
            total_shares = current_info['quantity'] + quantity
            portfolio[symbol] = {
                'quantity': total_shares,
                'avg_price': ((current_info['avg_price'] * current_info['quantity']) + total_cost) / total_shares
            }
        else:
            # Add new stock
            portfolio[symbol] = {'quantity': quantity, 'avg_price': price}
        print(f"Bought {quantity} shares of {symbol} at ${price:.2f} each.")
    else:
        print("Insufficient balance to complete the purchase.")

# Sell stocks
def sell_stock(symbol, quantity):
    global cash_balance
    if symbol not in portfolio or portfolio[symbol]['quantity'] < quantity:
        print(f"Not enough shares of {symbol} to sell.")
        return
    price = fetch_stock_price(symbol)
    if price is None:
        return
    total_earnings = price * quantity
    cash_balance += total_earnings
    portfolio[symbol]['quantity'] -= quantity
    if portfolio[symbol]['quantity'] == 0:
        del portfolio[symbol]
    print(f"Sold {quantity} shares of {symbol} at ${price:.2f} each.")

# Main loop
def main():
    while True:
        print("\nWelcome to Mock Stock Trading Platform")
        print("1. View Portfolio")
        print("2. Buy Stock")
        print("3. Sell Stock")
        print("4. Exit")
        choice = input("Enter your choice: ")

        if choice == "1":
            display_portfolio()
        elif choice == "2":
            symbol = input("Enter stock symbol to buy: ").upper()
            try:
                quantity = int(input("Enter quantity to buy: "))
                buy_stock(symbol, quantity)
            except ValueError:
                print("Invalid quantity. Please enter a numeric value.")
        elif choice == "3":
            symbol = input("Enter stock symbol to sell: ").upper()
            try:
                quantity = int(input("Enter quantity to sell: "))
                sell_stock(symbol, quantity)
            except ValueError:
                print("Invalid quantity. Please enter a numeric value.")
        elif choice == "4":
            print("Exiting... Goodbye!")
            break
        else:
            print("Invalid choice. Please try again.")
        time.sleep(1)

if __name__ == "__main__":
    main()
