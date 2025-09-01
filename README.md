# 🌟 C++ Habit Tracker

**Track your habits. Build consistency. Achieve your goals.**  

A **console-based C++ application** that helps you track daily habits, mark progress, and visualize your consistency. Your habits are saved in a text file (`habits.txt`) so nothing is lost between sessions.

---

## 🛠 Features

- **Add Custom Habits**  
  Create personalized habits to track your daily routines.

- **Mark Habits as Completed**  
  Update your progress each day with a single input.

- **View Habit Progress**  
  See completed days, total tracked days, and percentage of completion.

- **Data Persistence**  
  All habits are stored in `habits.txt` for persistent tracking.

- **Interactive CLI Menu**  
  A CLI (Command-Line Interface) is a way to interact with a program using text commands in a terminal or console instead of a graphical interface (GUI).  
  You type commands or input in a console window.  
  The program responds by showing output in text.

---

## 💡 How It Works

1. On program start, it **loads existing habits** from `habits.txt`.  
2. Users can **add new habits**; the program saves them instantly.  
3. Each habit can be **marked as completed**, updating the daily count.  
4. Users can **view their progress**, including completion percentage.  
5. All updates are automatically saved to the file.

---

## ⚙️ Technologies & C++ Concepts Used

- **Structures (`struct`)** → Organize habit data (`name`, `completedDays`, `totalDays`)  
- **Vectors (`std::vector`)** → Store multiple habits dynamically  
- **File Handling (`fstream`)** → Read/write habits for persistence  
- **String Streams (`stringstream`)** → Parse data from file and convert between numbers & strings  
- **Functions** → Modular code for adding, marking, viewing, saving, and loading habits  
- **Control Structures** → Loops and conditionals for menu and validation

---

## 🚀 How to Run

1. Clone the repository:

```bash
git clone https://github.com/yourusername/habit-tracker-cpp.git
cd habit-tracker-cpp





