#include <iostream>
using namespace std;

int main() {
    int n = 4;
    int capacity = 8;
    int weight[] = {2, 3, 4, 5};
    int profit[] = {1, 2, 5, 6};
    int dp[5][6] = {0};
    int position[] = {0, 0, 0, 0};
  
   // DP Table
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= capacity; w++) {
            if (weight[i - 1] <= w) {
                dp[i][w] = max(
                    profit[i - 1] + dp[i - 1][w - weight[i - 1]],
                    dp[i - 1][w]
                );
            }
            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Find selected items
    int w = capacity;
    for (int i = n; i >= 1; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            position[i - 1] = 1;
            w = w - weight[i - 1];
        }
    }

    // Print result
    cout << "Maximum Profit = " << dp[n][capacity] << endl;
    cout << "Position = ";
    for (int i = 0; i < n; i++) {
        cout << position[i] << " ";
    }
    cout << endl;
    return 0;
}
