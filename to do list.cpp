#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Structure to store task details
struct Task {
    string name;
    bool completed;
};

// Vector to store tasks
vector<Task> tasks;

// Function to add a task
void addTask() {
    Task t;
    cout << "Enter task: ";
    cin.ignore();
    getline(cin, t.name);
    t.completed = false;
    tasks.push_back(t);
    cout << "Task added successfully!\n";
}

// Function to view tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\nTo-Do List:\n";
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name
             << " - " << (tasks[i].completed ? "Completed" : "Pending") << endl;
    }
}

// Function to mark task as completed
void markCompleted() {
    viewTasks();
    int choice;
    cout << "Enter task number to mark as completed: ";
    cin >> choice;

    if (choice > 0 && choice <= tasks.size()) {
        tasks[choice - 1].completed = true;
        cout << "Task marked as completed!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

// Function to remove a task
void removeTask() {
    viewTasks();
    int choice;
    cout << "Enter task number to remove: ";
    cin >> choice;

    if (choice > 0 && choice <= tasks.size()) {
        tasks.erase(tasks.begin() + choice - 1);
        cout << "Task removed successfully!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

int main() {
    int option;

    do {
        cout << "\n--- TO-DO LIST MANAGER ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> option;

        switch (option) {
            case 1:
                addTask();
                break;
            case 2:
                viewTasks();
                break;
            case 3:
                markCompleted();
                break;
            case 4:
                removeTask();
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid option. Try again.\n";
        }

    } while (option != 5);

    return 0;
}
