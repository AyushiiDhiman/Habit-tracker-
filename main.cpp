#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

struct Habit {
    string name;
    int completedDays;
    int totalDays;
};

vector<Habit> loadHabits() {
    vector<Habit> habits;
    ifstream file("habits.txt");
    if(file.is_open()) {
        string line;
        while(getline(file, line)) {
            stringstream ss(line);
            Habit h;
            getline(ss, h.name, '|');   // habit name until '|'
            ss >> h.completedDays >> h.totalDays;
            habits.push_back(h);
        }
        file.close();
    } else {
        cout << "No existing habit file found. Starting fresh!\n";
    }
    return habits;
}

void saveHabits(const vector<Habit>& habits) {
    ofstream file("habits.txt");
    for(const auto& h : habits) {
        file << h.name << "|" << h.completedDays << " " << h.totalDays << endl;
    }
    file.close();
}

void addHabit(vector<Habit>& habits) {
    Habit h;
    cout << "Enter habit name: ";
    cin.ignore();  // clear leftover newline
    getline(cin, h.name);
    h.completedDays = 0;
    h.totalDays = 0;
    habits.push_back(h);
    saveHabits(habits);
    cout << "Habit added successfully!\n";
}

void markHabit(vector<Habit>& habits) {
    cout << "Enter habit number to mark completed:\n";
    for(int i=0; i<habits.size(); i++)
        cout << i+1 << ". " << habits[i].name << endl;
    int choice; cin >> choice;
    if(choice > 0 && choice <= habits.size()) {
        habits[choice-1].completedDays++;
        habits[choice-1].totalDays++;
        saveHabits(habits);
        cout << "Habit marked completed!\n";
    } else {
        cout << "Invalid choice!\n";
    }
}

void viewHabits(const vector<Habit>& habits) {
    cout << "\nYour Habits:\n";
    for(const auto& h : habits) {
        double progress = (h.totalDays==0 ? 0 : (double)h.completedDays/h.totalDays*100);
        cout << h.name << " - " << h.completedDays << "/" << h.totalDays 
             << " (" << progress << "%)\n";
    }
}

int main() {
    vector<Habit> habits = loadHabits();
    int choice;
    do {
        cout << "\nHabit Tracker Menu:\n";
        cout << "1. Add Habit\n2. Mark Habit Completed\n3. View Habits\n4. Exit\n";
        cin >> choice;
        switch(choice) {
            case 1: addHabit(habits); break;
            case 2: markHabit(habits); break;
            case 3: viewHabits(habits); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 4);
    return 0;
}


