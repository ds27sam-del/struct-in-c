# C Structures & Array Management

A foundational C programming repository demonstrating the use of custom data types (`structs`) to group, manage, and query related data efficiently. 

## 🚀 Key Features

* **Custom Data Types:** Utilizes `struct` to encapsulate disparate data types (integers, floats, character arrays) into a single logical unit.
* **Static vs. Dynamic Instantiation:** Demonstrates both hardcoded struct initialization and dynamic user-populated arrays of structs.
* **Safe String Handling:** Employs advanced `scanf` formatting (`%[^\n]`) and buffer clearing to securely process user input containing spaces (e.g., full names) without triggering buffer overflows.
* **Algorithmic Search:** Features a modular linear search algorithm to iterate through an array of structs and locate specific records based on a unique identifier (Roll Number).

## 📁 Repository Structure

* **`Struct insert.c`**: A lightweight demonstration of defining a struct, instantiating it with static data, and accessing its members via the dot (`.`) operator.
* **`Student record.c`**: A more advanced application that creates an array of structs. It prompts the user to populate the database dynamically and includes a custom search function to retrieve student records.

## 🛠️ Technology Stack

* **Language:** C
* **Core Concepts:** Data Structures, Memory Layout, Linear Search, Input Buffer Management.

## ⚙️ How to Compile and Run

1. Open your terminal or IDE.
2. Navigate to the directory containing the files.
3. Compile using GCC:
   ```bash
   gcc "Struct insert.c" -o struct_static
   gcc "Student record.c" -o struct_dynamic
