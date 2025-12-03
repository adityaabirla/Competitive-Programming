The reason the minimum is always at $l$ or $r$ is because the scoring function turns out to be a **straight line**, not a curve or a V-shape.

Here is the breakdown of why that happens.

### 1. The "Hidden" Linearity
The problem statement uses absolute values ($|p - a_i|$), which typically creates V-shapes (functions that go down and then up). However, in this specific game, the math simplifies uniquely because of the penalties.

Let's look at the payoff for a single offer $a_i$:

**Case A: You choose to claim $p \le a_i$**
* **If you are right ($p \le a_i$):** You gain $|p - a_i|$. Since $p \le a_i$, this equals **$a_i - p$**.
* **If you are wrong ($p > a_i$):** You lose $|p - a_i|$. Since $p > a_i$, the loss is $-(p - a_i)$, which equals **$a_i - p$**.

**Notice the result?** Whether you are right or wrong, the formula for your score is **always** $a_i - p$.

**Case B: You choose to claim $p \ge a_i$**
* **If you are right ($p \ge a_i$):** You gain $|p - a_i|$. This equals **$p - a_i$**.
* **If you are wrong ($p < a_i$):** You lose $|p - a_i|$. The loss is $-(a_i - p)$, which equals **$p - a_i$**.

**Result:** In this case, the formula is always $p - a_i$.

---

### 2. Summing it all up
Since the payoff for every single offer is just a simple linear term (either $+p$ or $-p$ plus some constant), the **Total Score** $S(p)$ is just the sum of these terms.

$$S(p) = (\text{Count of } \ge \text{ choices} - \text{Count of } \le \text{ choices}) \times p + \text{Constants}$$

This simplifies to the equation of a straight line:
$$S(p) = m \cdot p + c$$
*(Where $m$ is the slope and $c$ is a constant)*

### 3. The Visual Proof
Imagine drawing a straight line on a graph from $x=l$ to $x=r$.

* **If the Slope is Positive ($m > 0$):** The line goes **up**. The lowest point is at the start ($l$).
* **If the Slope is Negative ($m < 0$):** The line goes **down**. The lowest point is at the end ($r$).
* **If the Slope is Zero ($m = 0$):** The line is **flat**. The score is the same everywhere (so the minimum is at $l$ and $r$ equally).

Because a straight line cannot bend, dip, or curve in the middle, the lowest value is mathematically guaranteed to be at one of the two endpoints.