Here is the explanation of the logic, broken down into the **Rule**, the **Obstacle**, and the **Construction Strategy**.

### 1\. The Core Rule

The problem states that for any edge between index $u$ and index $v$ (where $u$ is to the left of $v$), the value at $u$ must be **smaller** than the value at $v$.
$$\text{Valid Edge: } (p[left] \to p[right]) \text{ only if } p[left] < p[right]$$

This means you can only draw edges from Left to Right if the value **increases**.

### 2\. The Obstacle: "The Valley"

Imagine the array looks like this: `[5, 4, 3, ...]`

  * You are at **4**. You look left to **5**. Can you connect? **No**, because $5 > 4$.
  * You are at **3**. You look left to **4** and **5**. Can you connect? **No**, because they are both larger.

These nodes (`4` and `3`) become **isolated** (disconnected components) because they are "Prefix Minimums"—they are smaller than everything that came before them.

If the array was just `[5, 4, 3]`, the answer is **NO**, because `3` cannot connect to `4` or `5`.

### 3\. The Solution: The "Bridge" (Stitching)

To save these isolated nodes, we need a number later in the array that is **large enough** to connect to them.
Consider `[3, 2, 1, 4]`.

1.  **3**: Start. (Component A)
2.  **2**: Smaller than 3. Cannot connect. (Component B)
3.  **1**: Smaller than 2. Cannot connect. (Component C)
4.  **4**: **Bridge\!**
      * $4 > 3$: Connects to A.
      * $4 > 2$: Connects to B.
      * $4 > 1$: Connects to C.
      * Now everything is connected.

### 4\. The Algorithm (Step-by-Step)

We use a **Monotonic Stack** to maintain potential parents for the current node.

**The Stack Logic:**
We want to connect current node `p[i]` to the nearest node on its left that is **smaller** than it.

  * If `stack.top()` is **larger** than `p[i]`, we pop it. (Why? Because we can't connect `p[i]` to a larger left neighbor).
  * If the stack becomes **empty**, it means `p[i]` is a new **Prefix Minimum**. It is isolated\!

**The Stitching Logic (Target):**
When the stack becomes empty (isolation occurs), we record the last node we popped as a `target`. This `target` represents the "dangling" component we just left behind.
As soon as we find a future node `p[k]` where `p[k] > target`, we draw an edge. This "stitches" the disconnected component back into the main tree.

### Trace Example: `p = [3, 2, 1, 4]`

| Index | Value | Stack Action | Status | Construction |
| :--- | :--- | :--- | :--- | :--- |
| **0** | **3** | Push 3. | Stack: `[3]` | New Component. |
| **1** | **2** | 3 is \> 2. Pop 3. | Stack: `[]` | **Isolated\!** `target` becomes 3 (last popped). |
| **2** | **1** | 2 is \> 1. Pop 2 (virtual). | Stack: `[]` | **Isolated\!** `target` becomes 1 (closest dangling node).\* |
| **3** | **4** | 4 \> 1? Yes. | Stack: `[1, 4]` | 1. Connect `4` to `1` (Stack top). <br> 2. **Stitch:** Is `4 > target` (which is 3)? **Yes.** Connect `4 -> 3`. Gap closed. |

*(Note: In the code, the `target` logic handles bridging the gap between the current valley and the previous component. The stack handles connections within the current increasing subsequence).*

### Why the code works:

```cpp
while(!st.empty() && p[st.top()] > p[i]) {
    last_popped = st.top(); 
    st.pop();
}
```

This loop strips away values that are too large to be parents.

```cpp
if(st.empty()) {
    target = last_popped; // We hit a valley. Remember the node we lost contact with.
    st.push(i);
} 
```

We are now isolated. We hold onto `last_popped` (the smallest member of the previous component) and wait for a future node large enough to rescue it.

```cpp
else {
    cout << p[i] << " " << p[st.top()] << "\n"; // Standard connection (Parent < Child)
    if(target != -1 && p[i] > p[target]) {      // Rescue mission
        cout << p[i] << " " << p[target] << "\n"; // Stitch the components!
        target = -1; // Mission accomplished
    }
}
```

This connects the current node to its valid left parent, and optionally "bridges" back to the previous isolated component if valid.