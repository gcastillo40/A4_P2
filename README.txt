Name: Gabby Castillo
Course:Data Structures
Assignment: A4 Part 2 – Augmented BST
Date:4-6-26

Description:
This program implements an augmented Binary Search Tree (BST) to simulate a single runway landing reservation system. The system ensures that no two planes are scheduled to land within 3 minutes of each other.

Features Implemented:
1. checkConflict() – Recursively checks if a new landing time conflicts with existing reservations (within 3 minutes).
2. insert() – Inserts a new landing time into the BST while maintaining subtree sizes.
3. countPlanes() – Returns the number of planes scheduled to land at or before a given time.

How to Compile:
g++ mainR.cpp reserve.cpp -o runR

How to Run:
./runR

Example:
Enter landing time: 10
Enter landing time: 11 → Conflict
Enter landing time: 15 → Accepted

Output:
Displays reserved landing times in sorted order and counts how many planes land before a given time.

Files Included:
- mainR.cpp
- reserve.cpp
- reserve.h
- README.txt
- (Screenshot showing program output)

Notes:
All required functions were implemented using recursion as specified.
