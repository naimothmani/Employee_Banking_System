#include "employeemeth.h"
#include <iostream>
using namespace std;

int main() {
    cout << "=== BANKING MANAGEMENT SYSTEM ===\n";
    cout << "Demonstrating all 13 tasks:\n\n";

    // Create structures for all tasks
    EmployeeArray* employees = createEmployeeArray();
    AccountArray* accounts = createAccountArray();
    ArchivedAccounts* archived = createArchivedAccounts();
    LoanArray* loans = createLoanArray();
    LoanList* completedLoans = createLoanList();
    LoanQueue* loanQueue = createLoanQueue();
    TransactionStack* transactions = createTransactionStack();
    TransactionList* finalized = createTransactionList();

    ///////////////////////////////////////////////////////////////////////////
    // TASK 1: Add employees
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 1: ADDING EMPLOYEES\n";
    cout << "========================================\n";

    Employee emp1 = { "E001", "John", "Doe", "123 Main St", 50000.0, "2020-01-15", 1 };
    Employee emp2 = { "E002", "Jane", "Smith", "456 Oak Ave", 55000.0, "2021-03-20", 2 };
    Employee emp3 = { "E003", "Bob", "Johnson", "789 Pine Rd", 60000.0, "2019-11-10", 1 };

    addEmployee(employees, emp1);
    addEmployee(employees, emp2);
    addEmployee(employees, emp3);

    cout << "Added 3 employees.\n";
    displayAllEmployees(employees);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 2: Display sorted by last name
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 2: EMPLOYEES SORTED BY LAST NAME\n";
    cout << "========================================\n";
    displayEmployeesByLastName(employees);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 3: Display by branch
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 3: EMPLOYEES BY BRANCH 1\n";
    cout << "========================================\n";
    displayEmployeesByBranch(employees, 1);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 4: Earliest and latest employees
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 4: RECRUITMENT TIMELINE\n";
    cout << "========================================\n";
    displayEarliestAndLatestEmployees(employees);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 5-8: Account Management
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASKS 5-8: ACCOUNT MANAGEMENT\n";
    cout << "========================================\n";

    // Task 5: Add accounts
    Account acc1 = { "ACC001", "CUST001", 1000.0, ACC_ACTIVE, "2023-01-01" };
    Account acc2 = { "ACC002", "CUST002", 2000.0, ACC_CLOSED, "2023-02-01" };
    Account acc3 = { "ACC003", "CUST003", 3000.0, ACC_ACTIVE, "2023-03-01" };

    addAccount(accounts, acc1);
    addAccount(accounts, acc2);
    addAccount(accounts, acc3);

    cout << "Added 3 accounts.\n";

    // Task 6: Display accounts
    displayAllAccounts(accounts);
    cout << "\n";

    // Task 7: Change account status
    changeAccountStatus(accounts, "ACC001", FROZEN);
    cout << "\n";

    // Task 8: Archive closed accounts
    deleteClosedAccounts(accounts, archived);
    cout << "\n";
    displayAllAccounts(accounts);

    ///////////////////////////////////////////////////////////////////////////
    // TASK 9-11: Loan Management
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASKS 9-11: LOAN MANAGEMENT\n";
    cout << "========================================\n";

    // Task 9: Add and display loans
    Loan loan1 = { "L001", "CUST001", 5000.0, ACTIVE, "2023-01-01", "2024-01-01" };
    Loan loan2 = { "L002", "CUST001", 3000.0, COMPLETED, "2022-01-01", "2023-01-01" };
    Loan loan3 = { "L003", "CUST002", 7000.0, PENDING, "2023-10-01", "2024-10-01" };

    addLoan(loans, loan1);
    addLoan(loans, loan2);
    addLoan(loans, loan3);

    cout << "Added 3 loans.\n";
    displayCustomerLoans(loans, "CUST001");
    cout << "\n";

    // Task 10: Change loan status
    changeLoanStatus(loans, "L001", COMPLETED);
    cout << "\n";

    // Task 11: Move completed loans to list
    deleteCompletedLoans(loans, completedLoans);
    cout << "\n";
    displayLoanList(completedLoans);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 12: Loan Queue
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 12: LOAN REQUEST QUEUE\n";
    cout << "========================================\n";

    // Add loan requests to queue
    Loan request1 = { "LR001", "CUST004", 10000.0,PENDING, "2023-11-01", "2024-11-01" };
    Loan request2 = { "LR002", "CUST005", 15000.0, PENDING, "2023-11-02", "2024-11-02" };

    enqueueLoanRequest(loanQueue, request1);
    enqueueLoanRequest(loanQueue, request2);

    cout << "Added 2 loan requests to queue.\n";
    displayLoanQueue(loanQueue);
    cout << "\n";

    // Process a loan request (accept)
    processLoanRequest(loanQueue, loans, 1);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // TASK 13: Transaction Stack
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "TASK 13: TRANSACTION MANAGEMENT\n";
    cout << "========================================\n";

    // Add transactions to stack
    Transaction trans1 = { "T001", "ACC001", DEPOSIT, 500.0, "09:00", "Salary deposit" };
    Transaction trans2 = { "T002", "ACC001", WITHDRAWAL, 100.0, "10:30", "ATM withdrawal" };
    Transaction trans3 = { "T003", "ACC003", TRANSFER, 200.0, "14:15", "Transfer to friend" };

    pushTransaction(transactions, trans1);
    pushTransaction(transactions, trans2);
    pushTransaction(transactions, trans3);

    cout << "Added 3 transactions to stack.\n";
    displayTransactionStack(transactions);
    cout << "\n";

    // Undo last transaction
    undoLastTransaction(transactions);
    cout << "\n";

    // Finalize daily transactions
    finalizeDailyTransactions(transactions, finalized);
    cout << "\n";

    displayTransactionList(finalized);
    cout << "\n";

    ///////////////////////////////////////////////////////////////////////////
    // CLEANUP
    ///////////////////////////////////////////////////////////////////////////
    cout << "========================================\n";
    cout << "CLEANING UP MEMORY\n";
    cout << "========================================\n";

    destroyEmployeeArray(employees);
    destroyAccountArray(accounts);
    destroyArchivedAccounts(archived);
    destroyLoanArray(loans);
    destroyLoanList(completedLoans);
    destroyLoanQueue(loanQueue);
    destroyTransactionStack(transactions);
    destroyTransactionList(finalized);

    cout << "All memory cleaned up successfully.\n";
    cout << "\n=== PROGRAM COMPLETED SUCCESSFULLY ===\n";

    return 0;
}












///////////////////////////////////////////////////////////////////////////////
// TASK 1: Add, delete, or modify an employee.
///////////////////////////////////////////////////////////////////////////////

// #1.1: Create employee array
EmployeeArray* createEmployeeArray() {
    EmployeeArray* arr = new EmployeeArray;
    arr->size = 0;
    arr->capacity = 10;
    arr->employees = new Employee[arr->capacity];
    return arr;
}

// #1.2: Destroy employee array
void destroyEmployeeArray(EmployeeArray* arr) {
    if (arr) {
        delete[] arr->employees;
        delete arr;
    }
}

// #1.3: Resize employee array
int resizeEmployeeArray(EmployeeArray* arr, int newCapacity) {
    Employee* newArray = new Employee[newCapacity];
    if (!newArray) return 0;

    for (int i = 0; i < arr->size; i++) {
        newArray[i] = arr->employees[i];
    }

    delete[] arr->employees;
    arr->employees = newArray;
    arr->capacity = newCapacity;
    return 1;
}

// #1.4: Check if ID is unique
bool isIdUnique(EmployeeArray* arr, string id) {
    for (int i = 0; i < arr->size; i++) {
        if (arr->employees[i].id == id) return false;
    }
    return true;
}

// #1.5: Find employee index by ID
int findEmployeeIndex(EmployeeArray* arr, string id) {
    for (int i = 0; i < arr->size; i++) {
        if (arr->employees[i].id == id) return i;
    }
    return -1;
}

// #1.6: Add employee
int addEmployee(EmployeeArray* arr, Employee emp) {
    if (!arr) return 0;

    if (arr->size >= arr->capacity) {
        int newCapacity = arr->capacity * 2;
        if (!resizeEmployeeArray(arr, newCapacity)) return 0;
    }

    if (!isIdUnique(arr, emp.id)) {
        cerr << "Error: Employee ID must be unique.\n";
        return 0;
    }

    arr->employees[arr->size] = emp;
    arr->size++;
    return 1;
}

// #1.7: Delete employee
int deleteEmployee(EmployeeArray* arr, string id) {
    if (!arr) return 0;

    int index = findEmployeeIndex(arr, id);
    if (index == -1) {
        cerr << "Error: Employee not found.\n";
        return 0;
    }

    for (int i = index; i < arr->size - 1; i++) {
        arr->employees[i] = arr->employees[i + 1];
    }
    arr->size--;
    return 1;
}

// #1.8: Modify employee
int modifyEmployee(EmployeeArray* arr, string id, Employee updated) {
    if (!arr) return 0;

    int index = findEmployeeIndex(arr, id);
    if (index == -1) {
        cerr << "Error: Employee not found.\n";
        return 0;
    }

    if (id != updated.id && !isIdUnique(arr, updated.id)) {
        cerr << "Error: New ID is not unique.\n";
        return 0;
    }

    arr->employees[index] = updated;
    return 1;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 2: Display the list of employees in alphabetical order by last name.
///////////////////////////////////////////////////////////////////////////////

// #2.1: Sort employees by last name (Bubble Sort)
void sortEmployeesByLastName(EmployeeArray* arr) {
    if (!arr || arr->size < 2) return;

    for (int i = arr->size - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (arr->employees[j].lastName > arr->employees[j + 1].lastName) {
                Employee temp = arr->employees[j];
                arr->employees[j] = arr->employees[j + 1];
                arr->employees[j + 1] = temp;
            }
        }
    }
}

// #2.2: Display employees sorted by last name
void displayEmployeesByLastName(EmployeeArray* arr) {
    if (!arr || arr->size == 0) {
        cout << "No employees to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 2: EMPLOYEES SORTED BY LAST NAME\n";
    cout << "========================================\n";

    Employee* tempArray = new Employee[arr->size];
    for (int i = 0; i < arr->size; i++) {
        tempArray[i] = arr->employees[i];
    }

    EmployeeArray temp = { tempArray, arr->size, arr->size };
    sortEmployeesByLastName(&temp);

    for (int i = 0; i < temp.size; i++) {
        cout << i + 1 << ". " << temp.employees[i].lastName << ", "
            << temp.employees[i].name
            << " (ID: " << temp.employees[i].id
            << ", Branch: " << temp.employees[i].branchCode << ")\n";
    }

    delete[] tempArray;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 3: Display the list of employees grouped by bank branch.
///////////////////////////////////////////////////////////////////////////////

// #3: Display employees grouped by bank branch
void displayEmployeesByBranch(EmployeeArray* arr, int branchCode) {
    if (!arr || arr->size == 0) {
        cout << "No employees to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 3: EMPLOYEES IN BRANCH " << branchCode << "\n";
    cout << "========================================\n";

    bool found = false;
    for (int i = 0; i < arr->size; i++) {
        if (arr->employees[i].branchCode == branchCode) {
            cout << "• " << arr->employees[i].lastName << ", "
                << arr->employees[i].name
                << " (ID: " << arr->employees[i].id
                << ", Hired: " << arr->employees[i].hireDate << ")\n";
            found = true;
        }
    }

    if (!found) {
        cout << "No employees found in branch " << branchCode << ".\n";
    }
}

///////////////////////////////////////////////////////////////////////////////
// TASK 4: Display the earliest recruited and most recently recruited employees.
///////////////////////////////////////////////////////////////////////////////

// #4: Display earliest and most recently recruited employees
void displayEarliestAndLatestEmployees(EmployeeArray* arr) {
    if (!arr || arr->size == 0) {
        cout << "No employees to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 4: EMPLOYEE RECRUITMENT TIMELINE\n";
    cout << "========================================\n";

    int earliestIndex = 0;
    int latestIndex = 0;

    for (int i = 1; i < arr->size; i++) {
        if (arr->employees[i].hireDate < arr->employees[earliestIndex].hireDate) {
            earliestIndex = i;
        }
        if (arr->employees[i].hireDate > arr->employees[latestIndex].hireDate) {
            latestIndex = i;
        }
    }

    cout << "Earliest recruited employee:\n";
    cout << "  Name: " << arr->employees[earliestIndex].lastName << ", "
        << arr->employees[earliestIndex].name << "\n";
    cout << "  ID: " << arr->employees[earliestIndex].id << "\n";
    cout << "  Hire Date: " << arr->employees[earliestIndex].hireDate << "\n";
    cout << "  Branch: " << arr->employees[earliestIndex].branchCode << "\n\n";

    cout << "Most recently recruited employee:\n";
    cout << "  Name: " << arr->employees[latestIndex].lastName << ", "
        << arr->employees[latestIndex].name << "\n";
    cout << "  ID: " << arr->employees[latestIndex].id << "\n";
    cout << "  Hire Date: " << arr->employees[latestIndex].hireDate << "\n";
    cout << "  Branch: " << arr->employees[latestIndex].branchCode << "\n";
}

///////////////////////////////////////////////////////////////////////////////
// TASK 5: Add a customer account.
///////////////////////////////////////////////////////////////////////////////

// #5.1: Create account array
AccountArray* createAccountArray() {
    AccountArray* arr = new AccountArray;
    arr->size = 0;
    arr->capacity = 10;
    arr->accounts = new Account[arr->capacity];
    return arr;
}

// #5.2: Destroy account array
void destroyAccountArray(AccountArray* arr) {
    if (arr) {
        delete[] arr->accounts;
        delete arr;
    }
}

// #5.3: Resize account array
int resizeAccountArray(AccountArray* arr, int newCapacity) {
    Account* newArray = new Account[newCapacity];
    if (!newArray) return 0;

    for (int i = 0; i < arr->size; i++) {
        newArray[i] = arr->accounts[i];
    }

    delete[] arr->accounts;
    arr->accounts = newArray;
    arr->capacity = newCapacity;
    return 1;
}

// #5.4: Add account
int addAccount(AccountArray* arr, Account acc) {
    if (!arr) return 0;

    if (arr->size >= arr->capacity) {
        int newCapacity = arr->capacity * 2;
        if (!resizeAccountArray(arr, newCapacity)) return 0;
    }

    arr->accounts[arr->size] = acc;
    arr->size++;
    return 1;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 6: Display the list of accounts.
///////////////////////////////////////////////////////////////////////////////

// #6: Display all accounts
void displayAllAccounts(AccountArray* arr) {
    if (!arr || arr->size == 0) {
        cout << "No accounts to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 6: ALL ACCOUNTS (" << arr->size << " total)\n";
    cout << "========================================\n";

    for (int i = 0; i < arr->size; i++) {
        cout << "Account #" << i + 1 << ":\n";
        cout << "  Account Number: " << arr->accounts[i].accountNumber << "\n";
        cout << "  Customer ID: " << arr->accounts[i].customerId << "\n";
        cout << "  Balance: $" << arr->accounts[i].balance << "\n";
        cout << "  Status: " << statusToString(arr->accounts[i].status) << "\n";
        cout << "  Open Date: " << arr->accounts[i].openDate << "\n";
        cout << "----------------------------------------\n";
    }
}

///////////////////////////////////////////////////////////////////////////////
// TASK 7: Change the status of an account.
///////////////////////////////////////////////////////////////////////////////

// #7: Change account status
int changeAccountStatus(AccountArray* arr, string accNumber, AccountStatus newStatus) {
    if (!arr) return 0;

    for (int i = 0; i < arr->size; i++) {
        if (arr->accounts[i].accountNumber == accNumber) {
            AccountStatus oldStatus = arr->accounts[i].status;
            arr->accounts[i].status = newStatus;

            cout << "========================================\n";
            cout << "TASK 7: ACCOUNT STATUS CHANGE\n";
            cout << "========================================\n";
            cout << "Account " << accNumber << " status changed from "
                << statusToString(oldStatus) << " to "
                << statusToString(newStatus) << "\n";
            return 1;
        }
    }

    cout << "Account " << accNumber << " not found.\n";
    return 0;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 8: Delete all accounts whose status is closed and store them in an array 
// of archived accounts.
///////////////////////////////////////////////////////////////////////////////

// #8.1: Create archived accounts array
ArchivedAccounts* createArchivedAccounts() {
    ArchivedAccounts* arr = new ArchivedAccounts;
    arr->size = 0;
    arr->capacity = 10;
    arr->accounts = new Account[arr->capacity];
    return arr;
}

// #8.2: Destroy archived accounts
void destroyArchivedAccounts(ArchivedAccounts* arr) {
    if (arr) {
        delete[] arr->accounts;
        delete arr;
    }
}

// #8.3: Resize archived accounts
int resizeArchivedAccounts(ArchivedAccounts* arr, int newCapacity) {
    Account* newArray = new Account[newCapacity];
    if (!newArray) return 0;

    for (int i = 0; i < arr->size; i++) {
        newArray[i] = arr->accounts[i];
    }

    delete[] arr->accounts;
    arr->accounts = newArray;
    arr->capacity = newCapacity;
    return 1;
}

// #8.4: Delete closed accounts and move to archived
int deleteClosedAccounts(AccountArray* arr, ArchivedAccounts* archived) {
    if (!arr || !archived) return 0;

    int count = 0;

    cout << "========================================\n";
    cout << "TASK 8: ARCHIVING CLOSED ACCOUNTS\n";
    cout << "========================================\n";

    for (int i = 0; i < arr->size; i++) {
        if (arr->accounts[i].status == ACC_CLOSED) {
            // Add to archived
            if (archived->size >= archived->capacity) {
                int newCap = archived->capacity * 2;
                if (!resizeArchivedAccounts(archived, newCap)) continue;
            }

            archived->accounts[archived->size] = arr->accounts[i];
            archived->size++;

            cout << "Archived: Account " << arr->accounts[i].accountNumber
                << " (Customer: " << arr->accounts[i].customerId
                << ", Balance: $" << arr->accounts[i].balance << ")\n";

            // Remove from main array
            for (int j = i; j < arr->size - 1; j++) {
                arr->accounts[j] = arr->accounts[j + 1];
            }
            arr->size--;
            i--; // Check same index again
            count++;
        }
    }

    if (count == 0) {
        cout << "No closed accounts to archive.\n";
    }
    else {
        cout << "Total archived: " << count << " account(s)\n";
    }

    return count;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 9: Display the list of loans for a specific customer.
///////////////////////////////////////////////////////////////////////////////

// #9.1: Create loan array
LoanArray* createLoanArray() {
    LoanArray* arr = new LoanArray;
    arr->size = 0;
    arr->capacity = 10;
    arr->loans = new Loan[arr->capacity];
    return arr;
}

// #9.2: Destroy loan array
void destroyLoanArray(LoanArray* arr) {
    if (arr) {
        delete[] arr->loans;
        delete arr;
    }
}

// #9.3: Resize loan array
int resizeLoanArray(LoanArray* arr, int newCapacity) {
    Loan* newArray = new Loan[newCapacity];
    if (!newArray) return 0;

    for (int i = 0; i < arr->size; i++) {
        newArray[i] = arr->loans[i];
    }

    delete[] arr->loans;
    arr->loans = newArray;
    arr->capacity = newCapacity;
    return 1;
}

// #9.4: Add loan to array
int addLoan(LoanArray* arr, Loan loan) {
    if (!arr) return 0;

    if (arr->size >= arr->capacity) {
        int newCapacity = arr->capacity * 2;
        if (!resizeLoanArray(arr, newCapacity)) return 0;
    }

    arr->loans[arr->size] = loan;
    arr->size++;
    return 1;
}

// #9.5: Display customer loans
void displayCustomerLoans(LoanArray* arr, string customerId) {
    if (!arr || arr->size == 0) {
        cout << "No loans to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 9: LOANS FOR CUSTOMER " << customerId << "\n";
    cout << "========================================\n";

    bool found = false;
    for (int i = 0; i < arr->size; i++) {
        if (arr->loans[i].customerId == customerId) {
            cout << "Loan #" << i + 1 << ":\n";
            cout << "  Loan ID: " << arr->loans[i].loanId << "\n";
            cout << "  Amount: $" << arr->loans[i].amount << "\n";
            cout << "  Status: " << loanStatusToString(arr->loans[i].status) << "\n";
            cout << "  Request Date: " << arr->loans[i].requestDate << "\n";
            cout << "  Due Date: " << arr->loans[i].dueDate << "\n";
            cout << "----------------------------------------\n";
            found = true;
        }
    }

    if (!found) {
        cout << "No loans found for customer " << customerId << ".\n";
    }
}

///////////////////////////////////////////////////////////////////////////////
// TASK 10: Change the status of a loan.
///////////////////////////////////////////////////////////////////////////////

// #10: Change loan status
int changeLoanStatus(LoanArray* arr, string loanId, LoanStatus newStatus) {
    if (!arr) return 0;

    for (int i = 0; i < arr->size; i++) {
        if (arr->loans[i].loanId == loanId) {
            LoanStatus oldStatus = arr->loans[i].status;
            arr->loans[i].status = newStatus;

            cout << "========================================\n";
            cout << "TASK 10: LOAN STATUS CHANGE\n";
            cout << "========================================\n";
            cout << "Loan " << loanId << " status changed from "
                << loanStatusToString(oldStatus) << " to "
                << loanStatusToString(newStatus) << "\n";
            return 1;
        }
    }

    cout << "Loan " << loanId << " not found.\n";
    return 0;
}

///////////////////////////////////////////////////////////////////////////////
// TASK 11: Delete loans whose status is completed and store them in a singly 
// linked list named "completed_loans".
///////////////////////////////////////////////////////////////////////////////

// #11.1: Create loan list (singly linked list)
LoanList* createLoanList() {
    LoanList* list = new LoanList;
    list->head = nullptr;
    list->size = 0;
    return list;
}

// #11.2: Destroy loan list
void destroyLoanList(LoanList* list) {
    if (!list) return;

    LoanNode* current = list->head;
    while (current) {
        LoanNode* temp = current;
        current = current->next;
        delete temp;
    }
    delete list;
}

// #11.3: Add loan to list (push front)
void addLoanToList(LoanList* list, Loan loan) {
    if (!list) return;

    LoanNode* newNode = new LoanNode;
    newNode->data = loan;
    newNode->next = list->head;
    list->head = newNode;
    list->size++;
}

// #11.4: Delete completed loans and move to list
int deleteCompletedLoans(LoanArray* arr, LoanList* completedLoans) {
    if (!arr || !completedLoans) return 0;

    int count = 0;

    cout << "========================================\n";
    cout << "TASK 11: MOVING COMPLETED LOANS TO LIST\n";
    cout << "========================================\n";

    for (int i = 0; i < arr->size; i++) {
        if (arr->loans[i].status == COMPLETED) {
            // Add to completed loans list
            addLoanToList(completedLoans, arr->loans[i]);

            cout << "Moved to completed_loans: Loan " << arr->loans[i].loanId
                << " (Customer: " << arr->loans[i].customerId
                << ", Amount: $" << arr->loans[i].amount << ")\n";

            // Remove from array
            for (int j = i; j < arr->size - 1; j++) {
                arr->loans[j] = arr->loans[j + 1];
            }
            arr->size--;
            i--; // Check same index again
            count++;
        }
    }

    if (count == 0) {
        cout << "No completed loans to move.\n";
    }
    else {
        cout << "Total moved: " << count << " loan(s)\n";
    }

    return count;
}

// #11.5: Display loan list
void displayLoanList(LoanList* list) {
    if (!list || !list->head) {
        cout << "Loan list is empty.\n";
        return;
    }

    cout << "========================================\n";
    cout << "COMPLETED LOANS LIST (" << list->size << " loans)\n";
    cout << "========================================\n";

    LoanNode* current = list->head;
    int index = 1;
    while (current) {
        cout << index << ". Loan ID: " << current->data.loanId
            << ", Customer: " << current->data.customerId
            << ", Amount: $" << current->data.amount
            << ", Completed: " << current->data.dueDate << "\n";
        current = current->next;
        index++;
    }
}

///////////////////////////////////////////////////////////////////////////////
// TASK 12: Manage all loan requests based on the request date using a first-in, 
// first-out (FIFO) mechanism.
///////////////////////////////////////////////////////////////////////////////

// #12.1: Create loan queue
LoanQueue* createLoanQueue() {
    LoanQueue* queue = new LoanQueue;
    queue->capacity = 10;
    queue->requests = new Loan[queue->capacity];
    queue->front = 0;
    queue->rear = 0;
    queue->size = 0;
    return queue;
}

// #12.2: Destroy loan queue
void destroyLoanQueue(LoanQueue* queue) {
    if (queue) {
        delete[] queue->requests;
        delete queue;
    }
}

// #12.3: Resize loan queue - CORRECTED VERSION
int resizeLoanQueue(LoanQueue* queue, int newCapacity) {
    Loan* newArray = new Loan[newCapacity];
    if (!newArray) return 0;

    // Copy loans in correct FIFO order
    int index = 0;
    int current = queue->front;
    for (int i = 0; i < queue->size; i++) {
        newArray[index++] = queue->requests[current];
        current = (current + 1) % queue->capacity;
    }

    delete[] queue->requests;
    queue->requests = newArray;
    queue->front = 0;
    queue->rear = queue->size;
    queue->capacity = newCapacity;

    return 1;
}

// #12.4: Check if queue is empty
int isEmptyQueue(LoanQueue* queue) {
    return queue->size == 0;
}

// #12.5: Check if queue is full
int isFullQueue(LoanQueue* queue) {
    return queue->size == queue->capacity;
}

// #12.6: Enqueue loan request
int enqueueLoanRequest(LoanQueue* queue, Loan loan) {
    if (!queue) return 0;

    if (isFullQueue(queue)) {
        int newCapacity = queue->capacity * 2;
        if (!resizeLoanQueue(queue, newCapacity)) return 0;
    }

    queue->requests[queue->rear] = loan;
    queue->rear = (queue->rear + 1) % queue->capacity;
    queue->size++;
    return 1;
}

// #12.7: Dequeue loan request
int dequeueLoanRequest(LoanQueue* queue, Loan* loan) {
    if (!queue || isEmptyQueue(queue)) return 0;

    *loan = queue->requests[queue->front];
    queue->front = (queue->front + 1) % queue->capacity;
    queue->size--;
    return 1;
}

// #12.8: Process loan request (accept or decline)
int processLoanRequest(LoanQueue* queue, LoanArray* customerLoans, int accept) {
    if (!queue || !customerLoans || isEmptyQueue(queue)) return 0;

    cout << "========================================\n";
    cout << "TASK 12: PROCESSING LOAN REQUEST\n";
    cout << "========================================\n";

    Loan loan;
    if (!dequeueLoanRequest(queue, &loan)) return 0;

    if (accept) {
        // Accept: Add to customer loans
        loan.status = ACTIVE;

        if (customerLoans->size >= customerLoans->capacity) {
            int newCap = customerLoans->capacity * 2;
            if (!resizeLoanArray(customerLoans, newCap)) return 0;
        }

        customerLoans->loans[customerLoans->size] = loan;
        customerLoans->size++;

        cout << "✓ Loan " << loan.loanId << " ACCEPTED\n";
        cout << "  Added to customer " << loan.customerId << "'s loans\n";
        cout << "  Amount: $" << loan.amount << "\n";
        cout << "  Status: ACTIVE\n";
        return 1;
    }
    else {
        // Decline: Permanently delete
        cout << "✗ Loan " << loan.loanId << " DECLINED\n";
        cout << "  Permanently deleted from system\n";
        cout << "  Customer: " << loan.customerId << "\n";
        cout << "  Amount: $" << loan.amount << "\n";
        return 2;
    }
}

// #12.9: Display loan queue
void displayLoanQueue(LoanQueue* queue) {
    if (!queue || isEmptyQueue(queue)) {
        cout << "Loan queue is empty.\n";
        return;
    }

    cout << "========================================\n";
    cout << "LOAN REQUEST QUEUE (" << queue->size << " requests)\n";
    cout << "========================================\n";

    int index = queue->front;
    int count = 1;

    for (int i = 0; i < queue->size; i++) {
        cout << count << ". [Request #" << count << "]\n";
        cout << "   Loan ID: " << queue->requests[index].loanId << "\n";
        cout << "   Customer: " << queue->requests[index].customerId << "\n";
        cout << "   Amount: $" << queue->requests[index].amount << "\n";
        cout << "   Request Date: " << queue->requests[index].requestDate << "\n";
        cout << "   Status: " << loanStatusToString(queue->requests[index].status) << "\n";
        cout << "----------------------------------------\n";

        index = (index + 1) % queue->capacity;
        count++;
    }
}

///////////////////////////////////////////////////////////////////////////////
// TASK 13: Manage a daily transaction log stack for each account.
///////////////////////////////////////////////////////////////////////////////

// #13.1: Create transaction stack
TransactionStack* createTransactionStack() {
    TransactionStack* stack = new TransactionStack;
    stack->capacity = 10;
    stack->transactions = new Transaction[stack->capacity];
    stack->top = 0;
    return stack;
}

// #13.2: Destroy transaction stack
void destroyTransactionStack(TransactionStack* stack) {
    if (stack) {
        delete[] stack->transactions;
        delete stack;
    }
}

// #13.3: Push transaction to stack
int pushTransaction(TransactionStack* stack, Transaction trans) {
    if (!stack) return 0;

    if (stack->top >= stack->capacity) {
        int newCapacity = stack->capacity * 2;
        Transaction* newArray = new Transaction[newCapacity];
        if (!newArray) return 0;

        for (int i = 0; i < stack->top; i++) {
            newArray[i] = stack->transactions[i];
        }

        delete[] stack->transactions;
        stack->transactions = newArray;
        stack->capacity = newCapacity;
    }

    stack->transactions[stack->top] = trans;
    stack->top++;
    return 1;
}

// #13.4: Pop transaction from stack
int popTransaction(TransactionStack* stack, Transaction* trans) {
    if (!stack || stack->top == 0) return 0;

    stack->top--;
    *trans = stack->transactions[stack->top];
    return 1;
}

// #13.5: Undo last transaction
int undoLastTransaction(TransactionStack* stack) {
    if (!stack || stack->top == 0) return 0;

    cout << "========================================\n";
    cout << "TASK 13: UNDO LAST TRANSACTION\n";
    cout << "========================================\n";

    Transaction trans;
    if (popTransaction(stack, &trans)) {
        cout << "✓ Transaction undone: " << trans.transactionId << "\n";
        cout << "  Type: " << transactionTypeToString(trans.type) << "\n";
        cout << "  Amount: $" << trans.amount << "\n";
        cout << "  Account: " << trans.accountNumber << "\n";
        return 1;
    }

    return 0;
}

// #13.6: Display transaction stack
void displayTransactionStack(TransactionStack* stack) {
    if (!stack || stack->top == 0) {
        cout << "Transaction stack is empty.\n";
        return;
    }

    cout << "========================================\n";
    cout << "TASK 13: DAILY TRANSACTION STACK (" << stack->top << " transactions)\n";
    cout << "========================================\n";
    cout << "(Last in, first out - undo available)\n";
    cout << "========================================\n";

    for (int i = stack->top - 1; i >= 0; i--) {
        cout << "Transaction #" << (stack->top - i) << ":\n";
        cout << "  ID: " << stack->transactions[i].transactionId << "\n";
        cout << "  Account: " << stack->transactions[i].accountNumber << "\n";
        cout << "  Type: " << transactionTypeToString(stack->transactions[i].type) << "\n";
        cout << "  Amount: $" << stack->transactions[i].amount << "\n";
        cout << "  Time: " << stack->transactions[i].timestamp << "\n";
        cout << "  Description: " << stack->transactions[i].description << "\n";
        cout << "----------------------------------------\n";
    }
}

// #13.7: Create transaction list
TransactionList* createTransactionList() {
    TransactionList* list = new TransactionList;
    list->head = nullptr;
    list->size = 0;
    return list;
}

// #13.8: Destroy transaction list
void destroyTransactionList(TransactionList* list) {
    if (!list) return;

    TransactionNode* current = list->head;
    while (current) {
        TransactionNode* temp = current;
        current = current->next;
        delete temp;
    }
    delete list;
}

// #13.9: Add transaction to list (push front)
void addTransactionToList(TransactionList* list, Transaction trans) {
    if (!list) return;

    TransactionNode* newNode = new TransactionNode;
    newNode->data = trans;
    newNode->next = list->head;
    list->head = newNode;
    list->size++;
}

// #13.10: Finalize daily transactions (move from stack to list)
int finalizeDailyTransactions(TransactionStack* stack, TransactionList* finalized) {
    if (!stack || !finalized) return 0;

    int count = 0;

    cout << "========================================\n";
    cout << "TASK 13: FINALIZING DAILY TRANSACTIONS\n";
    cout << "========================================\n";
    cout << "Moving all transactions from stack to finalized list...\n";
    cout << "After this, customers CANNOT cancel transactions.\n";
    cout << "========================================\n";

    while (stack->top > 0) {
        Transaction trans;
        if (popTransaction(stack, &trans)) {
            addTransactionToList(finalized, trans);
            cout << "Finalized: " << trans.transactionId
                << " (" << transactionTypeToString(trans.type)
                << " $" << trans.amount << ")\n";
            count++;
        }
    }

    if (count == 0) {
        cout << "No transactions to finalize.\n";
    }
    else {
        cout << "Total finalized: " << count << " transaction(s)\n";
    }

    return count;
}

// #13.11: Display transaction list
void displayTransactionList(TransactionList* list) {
    if (!list || !list->head) {
        cout << "Finalized transaction list is empty.\n";
        return;
    }

    cout << "========================================\n";
    cout << "FINALIZED TRANSACTIONS LIST (" << list->size << " transactions)\n";
    cout << "========================================\n";
    cout << "(No undo available - read only)\n";
    cout << "========================================\n";

    TransactionNode* current = list->head;
    int index = 1;
    while (current) {
        cout << index << ". Transaction ID: " << current->data.transactionId << "\n";
        cout << "   Account: " << current->data.accountNumber << "\n";
        cout << "   Type: " << transactionTypeToString(current->data.type) << "\n";
        cout << "   Amount: $" << current->data.amount << "\n";
        cout << "   Time: " << current->data.timestamp << "\n";
        cout << "   Description: " << current->data.description << "\n";
        cout << "----------------------------------------\n";
        current = current->next;
        index++;
    }
}

///////////////////////////////////////////////////////////////////////////////
// HELPER FUNCTIONS
///////////////////////////////////////////////////////////////////////////////

void displayAllEmployees(EmployeeArray* arr) {
    if (!arr || arr->size == 0) {
        cout << "No employees to display.\n";
        return;
    }

    cout << "========================================\n";
    cout << "ALL EMPLOYEES (" << arr->size << " total):\n";
    cout << "========================================\n";

    for (int i = 0; i < arr->size; i++) {
        cout << "Employee #" << i + 1 << ":\n";
        cout << "  ID: " << arr->employees[i].id << "\n";
        cout << "  Name: " << arr->employees[i].name << " "
            << arr->employees[i].lastName << "\n";
        cout << "  Address: " << arr->employees[i].address << "\n";
        cout << "  Salary: $" << arr->employees[i].salary << "\n";
        cout << "  Hire Date: " << arr->employees[i].hireDate << "\n";
        cout << "  Branch Code: " << arr->employees[i].branchCode << "\n";
        cout << "----------------------------------------\n";
    }
}

int findAccountIndex(AccountArray* arr, string accNumber) {
    for (int i = 0; i < arr->size; i++) {
        if (arr->accounts[i].accountNumber == accNumber) {
            return i;
        }
    }
    return -1;
}

string statusToString(AccountStatus status) {
    switch (status) {
    case ACC_ACTIVE: return "ACTIVE";
    case ACC_CLOSED: return "CLOSED";  // Display still shows "CLOSED"
    case FROZEN: return "FROZEN";
    default: return "UNKNOWN";
    }
}

string loanStatusToString(LoanStatus status) {
    switch (status) {
    case PENDING: return "PENDING";
    case ACTIVE: return "ACTIVE";
    case COMPLETED: return "COMPLETED";
    case DECLINED: return "DECLINED";
    default: return "UNKNOWN";
    }
}

string transactionTypeToString(TransactionType type) {
    switch (type) {
    case DEPOSIT: return "DEPOSIT";
    case WITHDRAWAL: return "WITHDRAWAL";
    case TRANSFER: return "TRANSFER";
    default: return "UNKNOWN";
    }
}