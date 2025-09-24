Real-Time Database Indexing with a Binary Search Tree
This project demonstrates a practical application of a Binary Search Tree (BST) for database indexing in an online transaction system. It efficiently stores and retrieves order records based on unique IDs, simulating a scenario used by e-commerce or banking platforms.

Program Functionality
The program performs the following key operations:

Insertion: New orders are inserted into the BST, maintaining sorted order based on their unique ID. This keeps the data organized for fast retrieval.

Searching: An order can be quickly found by its ID in logarithmic time.

Range Queries: The program can efficiently find all orders that meet a specific criteria, such as all transactions above a certain amount.

How to Compile and Run
To compile this C program, you can use a standard C compiler like GCC.

Save the file as bst_indexing.c.

Open a terminal or command prompt.

Compile the code with the following command:

gcc bst_indexing.c -o bst_indexing

Run the executable:

./bst_indexing

Sample Output
Search for order ID 103:
  - Found ID: 103, Amount: ₹1200.00

Orders with amount above ₹1000:
  - ID: 101, Amt: ₹1500.00
  - ID: 103, Amt: ₹1200.00
  - ID: 95, Amt: ₹2500.00
