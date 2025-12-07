#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>  // ADD THIS
#include <string>
using namespace std;


///////////////////////////////////////////////////////////////////////////////
// TASK 1-4: EMPLOYEE STRUCTURES
///////////////////////////////////////////////////////////////////////////////

struct Employee {
    string id;
    string name;
    string lastName;
    string address;
    double salary;
    string hireDate;
    int branchCode;
};

struct EmployeeArray {
    Employee* employees;
    int size;
    int capacity;
};

///////////////////////////////////////////////////////////////////////////////
// TASK 5-8: ACCOUNT STRUCTURES
///////////////////////////////////////////////////////////////////////////////

enum AccountStatus { ACC_ACTIVE, ACC_CLOSED, FROZEN };

struct Account {
    string accountNumber;
    string customerId;
    double balance;
    AccountStatus status;
    string openDate;
};

struct AccountArray {
    Account* accounts;
    int size;
    int capacity;
};

struct ArchivedAccounts {
    Account* accounts;
    int size;
    int capacity;
};

///////////////////////////////////////////////////////////////////////////////
// TASK 9-11: LOAN STRUCTURES
///////////////////////////////////////////////////////////////////////////////

enum LoanStatus { PENDING, ACTIVE, COMPLETED, DECLINED };

struct Loan {
    string loanId;
    string customerId;
    double amount;
    LoanStatus status;
    string requestDate;
    string dueDate;
};

// Singly linked list node (from course)
struct LoanNode {
    Loan data;
    LoanNode* next;
};

struct LoanList {
    LoanNode* head;
    int size;
};

struct LoanArray {
    Loan* loans;
    int size;
    int capacity;
};

///////////////////////////////////////////////////////////////////////////////
// TASK 12: LOAN QUEUE STRUCTURES
///////////////////////////////////////////////////////////////////////////////

struct LoanQueue {
    Loan* requests;
    int front;
    int rear;
    int capacity;
    int size;
};

///////////////////////////////////////////////////////////////////////////////
// TASK 13: TRANSACTION STRUCTURES
///////////////////////////////////////////////////////////////////////////////

enum TransactionType { DEPOSIT, WITHDRAWAL, TRANSFER };

struct Transaction {
    string transactionId;
    string accountNumber;
    TransactionType type;
    double amount;
    string timestamp;
    string description;
};

// Stack implementation (LIFO)
struct TransactionStack {
    Transaction* transactions;
    int top;
    int capacity;
};

// Singly linked list for finalized transactions
struct TransactionNode {
    Transaction data;
    TransactionNode* next;
};

struct TransactionList {
    TransactionNode* head;
    int size;
};

#endif