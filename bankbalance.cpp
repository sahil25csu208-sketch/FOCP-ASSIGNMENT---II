#include <iostream>
#include <unordered_map>
using namespace std;

class BankSystem {
private:
    unordered_map<int, long long> balance;

public:

    // CREATE X Y
    bool CREATE(int user, long long amount) {
        // if user not present → create new account
        if (balance.find(user) == balance.end()) {
            balance[user] = amount;
            return true;
        } 
        // if already exists → add money
        else {
            balance[user] += amount;
            return false;
        }
    }

    // DEBIT X Y
    bool DEBIT(int user, long long amount) {
        // user not present OR insufficient balance
        if (balance.find(user) == balance.end() || balance[user] < amount) {
            return false;
        }

        balance[user] -= amount;
        return true;
    }

    // CREDIT X Y
    bool CREDIT(int user, long long amount) {
        // user not present
        if (balance.find(user) == balance.end()) {
            return false;
        }

        balance[user] += amount;
        return true;
    }

    // BALANCE X
    long long BALANCE(int user) {
        if (balance.find(user) == balance.end()) {
            return 0; // or -1 depending on requirement
        }
        return balance[user];
    }
};