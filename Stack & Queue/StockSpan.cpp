/*
Approach:
----------
We are solving the "Stock Span Problem":
- For each day's stock price, we need to find the "span":
  -> The span is the number of consecutive days (including today) 
     the price was less than or equal to today's price.

Naive approach (O(N²)):
- For each day, loop backward until you find a greater price.
- This is too slow for large inputs.

Optimized approach (O(N) using Stack):
- Use a stack to store prices along with their spans.
- For a new price:
  1. Initialize span = 1 (at least today counts).
  2. While stack is not empty AND stack.top().price <= current price:
        - Pop from stack and add its span to the current span
        - This "jumps" over multiple smaller prices in one go.
  3. Push the current price and its span into the stack.
  4. Return the span.

Why this works:
- Each price is pushed and popped at most once → O(N) total time.
- We don’t need to re-check every previous day, we jump over using spans.
*/

class StockSpanner {
public:
    // Stack to store prices
    stack<int> priceStack;

    // Stack to store spans corresponding to each price
    stack<int> spanStack;

    // Constructor
    StockSpanner() {}

    // Function to process next price and return its span
    int next(int price) {
        // Step 1: Start with span = 1 (count today itself)
        int span = 1;

        // Step 2: Merge spans of previous prices that are <= current price
        while (!priceStack.empty() && priceStack.top() <= price) {
            priceStack.pop();           // remove the smaller/equal price
            span += spanStack.top();    // add its span (jump over multiple days at once)
            spanStack.pop();            // remove its span
        }

        // Step 3: Push the current price and its calculated span into stacks
        priceStack.push(price);
        spanStack.push(span);

        // Step 4: Return the span for this day
        return span;
    }
};
