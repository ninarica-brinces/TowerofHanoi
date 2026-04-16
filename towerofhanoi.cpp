#include <iostream>
using namespace std;

// function to find moves using recursion
int towerOfHanoiMoves(int n) {
    
    // base case: 1 disk needs 1 move
    if (n == 1) {
        return 1;
    }
    
    // logic: move stack twice + big disk once
    return 2 * towerOfHanoiMoves(n - 1) + 1;
}

int main() {
    int disks;
    
    cout << "Enter the number of disks: ";
    cin >> disks;
    
    // check for invalid input
    if (disks < 1) {
        cout << "Number of disks must be at least 1." << endl;
    } else {
        // call function and store result
        int totalMoves = towerOfHanoiMoves(disks);
        cout << "Total number of moves for " << disks << " disks: " << totalMoves << endl;
    }
    
    return 0; // exit
}