#ifndef EMPLOYEEMETH_H
#define EMPLOYEEMETH_H

#include <iostream>  // ADD THIS
#include "employee.h"


///////////////////////////////////////////////////////////////////////////////
// TASK 1: Add, delete, or modify an employee.
///////////////////////////////////////////////////////////////////////////////

// #1.1: Create and destroy employee array
EmployeeArray* createEmployeeArray();
void destroyEmployeeArray(EmployeeArray* arr);

// #1.2: Resize functions
int resizeEmployeeArray(EmployeeArray* arr, int newCapacity);

// #1.3: Helper functions
bool isIdUnique(EmployeeArray* arr, string id);
int findEmployeeIndex(EmployeeArray* arr, string id);

// #1.4: CRUD operations
int addEmployee(EmployeeArray* arr, Employee emp);
int deleteEmployee(EmployeeArray* arr, string id);
int modifyEmployee(EmployeeArray* arr, string id, Employee updated);

///////////////////////////////////////////////////////////////////////////////
// TASK 2: Display the list of employees in alphabetical order by last name.
///////////////////////////////////////////////////////////////////////////////

void displayEmployeesByLastName(EmployeeArray* arr);
void sortEmployeesByLastName(EmployeeArray* arr);

///////////////////////////////////////////////////////////////////////////////
// TASK 3: Display the list of employees grouped by bank branch.
///////////////////////////////////////////////////////////////////////////////

void displayEmployeesByBranch(EmployeeArray* arr, int branchCode);

///////////////////////////////////////////////////////////////////////////////
// TASK 4: Display the earliest recruited and most recently recruited employees.
///////////////////////////////////////////////////////////////////////////////

void displayEarliestAndLatestEmployees(EmployeeArray* arr);

///////////////////////////////////////////////////////////////////////////////
// TASK 5: Add a customer account.
///////////////////////////////////////////////////////////////////////////////

// #5.1: Create and destroy account array
AccountArray* createAccountArray();
void destroyAccountArray(AccountArray* arr);

// #5.2: Resize functions
int resizeAccountArray(AccountArray* arr, int newCapacity);

// #5.3: Add account
int addAccount(AccountArray* arr, Account acc);

///////////////////////////////////////////////////////////////////////////////
// TASK 6: Display the list of accounts.
///////////////////////////////////////////////////////////////////////////////

void displayAllAccounts(AccountArray* arr);

///////////////////////////////////////////////////////////////////////////////
// TASK 7: Change the status of an account.
///////////////////////////////////////////////////////////////////////////////

int changeAccountStatus(AccountArray* arr, string accNumber, AccountStatus newStatus);

///////////////////////////////////////////////////////////////////////////////
// TASK 8: Delete all accounts whose status is closed and store them in an array 
// of archived accounts.
///////////////////////////////////////////////////////////////////////////////

// #8.1: Create and destroy archived accounts
ArchivedAccounts* createArchivedAccounts();
void destroyArchivedAccounts(ArchivedAccounts* arr);

// #8.2: Resize functions
int resizeArchivedAccounts(ArchivedAccounts* arr, int newCapacity);

// #8.3: Archive closed accounts
int deleteClosedAccounts(AccountArray* arr, ArchivedAccounts* archived);

///////////////////////////////////////////////////////////////////////////////
// TASK 9: Display the list of loans for a specific customer.
///////////////////////////////////////////////////////////////////////////////

// #9.1: Create and destroy loan array
LoanArray* createLoanArray();
void destroyLoanArray(LoanArray* arr);

// #9.2: Resize functions
int resizeLoanArray(LoanArray* arr, int newCapacity);

// #9.3: Add loan
int addLoan(LoanArray* arr, Loan loan);

// #9.4: Display customer loans
void displayCustomerLoans(LoanArray* arr, string customerId);

///////////////////////////////////////////////////////////////////////////////
// TASK 10: Change the status of a loan.
///////////////////////////////////////////////////////////////////////////////

int changeLoanStatus(LoanArray* arr, string loanId, LoanStatus newStatus);

///////////////////////////////////////////////////////////////////////////////
// TASK 11: Delete loans whose status is completed and store them in a singly 
// linked list named "completed_loans".
///////////////////////////////////////////////////////////////////////////////

// #11.1: Create and destroy loan list
LoanList* createLoanList();
void destroyLoanList(LoanList* list);

// #11.2: List operations
void addLoanToList(LoanList* list, Loan loan);
int deleteCompletedLoans(LoanArray* arr, LoanList* completedLoans);
void displayLoanList(LoanList* list);

///////////////////////////////////////////////////////////////////////////////
// TASK 12: Manage all loan requests based on the request date using a first-in, 
// first-out (FIFO) mechanism.
///////////////////////////////////////////////////////////////////////////////

// #12.1: Create and destroy loan queue
LoanQueue* createLoanQueue();
void destroyLoanQueue(LoanQueue* queue);

// #12.2: Queue operations
int enqueueLoanRequest(LoanQueue* queue, Loan loan);
int dequeueLoanRequest(LoanQueue* queue, Loan* loan);
int processLoanRequest(LoanQueue* queue, LoanArray* customerLoans, int accept);
int isEmptyQueue(LoanQueue* queue);
int isFullQueue(LoanQueue* queue);
void displayLoanQueue(LoanQueue* queue);
int resizeLoanQueue(LoanQueue* queue, int newCapacity);

///////////////////////////////////////////////////////////////////////////////
// TASK 13: Manage a daily transaction log stack for each account.
///////////////////////////////////////////////////////////////////////////////

// #13.1: Create and destroy transaction stack
TransactionStack* createTransactionStack();
void destroyTransactionStack(TransactionStack* stack);

// #13.2: Stack operations
int pushTransaction(TransactionStack* stack, Transaction trans);
int popTransaction(TransactionStack* stack, Transaction* trans);
int undoLastTransaction(TransactionStack* stack);
void displayTransactionStack(TransactionStack* stack);

// #13.3: Create and destroy transaction list
TransactionList* createTransactionList();
void destroyTransactionList(TransactionList* list);

// #13.4: List operations
void addTransactionToList(TransactionList* list, Transaction trans);
int finalizeDailyTransactions(TransactionStack* stack, TransactionList* finalized);
void displayTransactionList(TransactionList* list);

///////////////////////////////////////////////////////////////////////////////
// HELPER FUNCTIONS
///////////////////////////////////////////////////////////////////////////////

void displayAllEmployees(EmployeeArray* arr);
int findAccountIndex(AccountArray* arr, string accNumber);
string statusToString(AccountStatus status);
string loanStatusToString(LoanStatus status);
string transactionTypeToString(TransactionType type);

#endif