#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class MovieTicketSystem {
private:
    unordered_map<int, int> movie_slots;
    unordered_map<int, unordered_set<int>> bookings;

public:
    bool BOOK(int user, int movie) {
        if (movie_slots.find(movie) == movie_slots.end()) {
            movie_slots[movie] = 100;
            bookings[movie] = unordered_set<int>();
        }

        if (bookings[movie].count(user)) return false;
        if (movie_slots[movie] == 0) return false;

        bookings[movie].insert(user);
        movie_slots[movie]--;
        return true;
    }

    bool CANCEL(int user, int movie) {
        if (bookings.find(movie) == bookings.end() ||
            bookings[movie].count(user) == 0) {
            return false;
        }

        bookings[movie].erase(user);
        movie_slots[movie]++;
        return true;
    }

    bool IS_BOOKED(int user, int movie) {
        if (bookings.find(movie) == bookings.end()) return false;
        return bookings[movie].count(user);
    }

    int AVAILABLE_TICKETS(int movie) {
        if (movie_slots.find(movie) == movie_slots.end()) return 100;
        return movie_slots[movie];
    }
};

int main() {
    MovieTicketSystem system;

    cout << system.BOOK(1, 101) << endl;
    cout << system.BOOK(1, 101) << endl;
    cout << system.AVAILABLE_TICKETS(101) << endl;

    return 0;
}