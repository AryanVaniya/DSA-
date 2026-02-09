#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class MakingChange {
private:
    vector<int> coins;
    int targetAmount;
    vector<int> dp;

public:
    // Constructor
    MakingChange(vector<int> coins, int targetAmount) {
        this->coins = coins;
        this->targetAmount = targetAmount;
        dp.resize(targetAmount + 1, INT_MAX);
        dp[0] = 0; // Base case
    }

    // Method 1: Solve using Dynamic Programming
    int solve() {
        for (int coin : coins) {
            for (int i = coin; i <= targetAmount; ++i) {
                if (dp[i - coin] != INT_MAX) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }
        return dp[targetAmount] == INT_MAX ? -1 : dp[targetAmount];
    }

    // Method 2: Display the DP table
    void displayTable() {
        cout << "DP Table (Minimum coins for each amount):\n";
        for (int i = 0; i <= targetAmount; ++i) {
            if (dp[i] == INT_MAX)
                cout << "dp[" << i << "] = INF\n";
            else
                cout << "dp[" << i << "] = " << dp[i] << "\n";
        }
    }

    // Method 3: Reconstruct selected coins
    void findSelectedCoins() {
        if (dp[targetAmount] == INT_MAX) {
            cout << "No solution possible with given denominations.\n";
            return;
        }

        int amount = targetAmount;
        vector<int> selectedCoins;

        while (amount > 0) {
            for (int coin : coins) {
                if (amount - coin >= 0 && dp[amount] == dp[amount - coin] + 1) {
                    selectedCoins.push_back(coin);
                    amount -= coin;
                    break;
                }
            }
        }

        cout << "Selected coins to make amount " << targetAmount << ": ";
        for (int coin : selectedCoins) {
            cout << coin << " ";
        }
        cout << "\n";
    }

    // Method 4: Display available coin denominations
    void displayItems() {
        cout << "Available coin denominations:\n";
        for (size_t i = 0; i < coins.size(); ++i) {
            cout << "Coin " << i + 1 << " (Value: " << coins[i] << ")\n";
        }
    }
};

int main() {
    vector<int> coins = {1, 2, 5};  // Coin denominations
    int targetAmount = 11;         // Target amount

    // Create MakingChange object
    MakingChange change(coins, targetAmount);

    // Display available coins
    change.displayItems();

    // Solve the problem
    int minCoins = change.solve();
    cout << "Minimum coins needed: " << minCoins << endl;

    // Display the DP table
    change.displayTable();

    // Reconstruct and display selected coins
    change.findSelectedCoins();

    return 0;
}