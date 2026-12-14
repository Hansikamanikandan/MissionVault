# 🚀 MissionVault
### Managing Space Mission Records, One Node at a Time.

<p align="center">
  <i>"Behind every mission is a sequence of decisions. Behind every sequence is a structure."</i>
</p>

---

## 🌌 The Story Behind MissionVault

What if we could organize space mission records using one of the most fundamental Data Structures?

Introducing **MissionVault** — a C++ implementation of a Stack using a Singly Linked List, inspired by India's Mangalyaan mission.

Instead of storing mission records in a fixed-size array, this project uses dynamically created nodes connected through pointers.

Each node stores information about a mission, while the Stack controls how these records are added, accessed, and removed.

The guiding principle?

**LIFO — Last In, First Out.**

The latest mission record added becomes the first one removed.

---

## 🛰️ What Does Each Node Carry?

Every mission record contains:

| Attribute | Description |
|---|---|
| Mission ID | Unique mission identifier |
| Mission Name | Name of the mission |
| Launch Year | Year of launch |
| Fuel Capacity | Mission fuel capacity in tons |
| Next Pointer | Connection to the next node |

Each node holds a mission object and a pointer to the next node.

The `top` pointer always identifies the most recently inserted node.

---

## ⚙️ Functionalities Inside the Vault

| Operation | What happens? |
|---|---|
| Push Mission | Creates a new node and adds it to the top |
| Pop Mission | Removes and displays the top mission |
| Peek Top Mission | Displays the top mission without removing it |
| Make Stack Empty | Removes all nodes and releases their memory |
| Display Stack | Displays all mission records from top to bottom |
| Size | Counts the number of nodes in the Stack |
| isEmpty | Checks whether the Stack contains any nodes |

---

## 🔍 How It Works Internally

### 01. PUSH — Add a Mission

A new mission record is created, wrapped inside a dynamically allocated node, and connected to the existing top node.

The new node then becomes the top of the Stack.

### 02. POP — Remove a Mission

The current top mission is displayed and its node is deleted.

The top pointer moves to the next node.

### 03. PEEK — Inspect Without Removing

The current top mission is displayed while the Stack remains unchanged.

### 04. MAKE EMPTY — Clear the Vault

Every node is traversed and deleted until the Stack becomes empty.

This also releases dynamically allocated memory.

### 05. DISPLAY — Explore the Records

The program traverses from top to bottom and displays all mission details.

### 06. SIZE — Count the Records

A temporary pointer traverses the Linked List and counts each node.

---

## 🌍 Where Does This Concept Matter in Real Applications?

The combination of Stack and Linked List concepts is useful in several software systems.

**01. Function Call Management**

Program execution uses a call stack to manage nested function calls and their execution information.

**02. Undo Operations**

Applications can use linked Stack structures to keep track of actions and reverse the most recent changes.

**03. Browser History**

Stack-based navigation can help manage recently visited pages and backward navigation.

**04. Expression Processing**

Stacks are used in expression evaluation, operator handling, and matching parentheses.

**05. Dynamic Memory Management**

Linked implementations allow nodes to be allocated and released as required, instead of reserving a fixed-size array in advance.

---

## 🛠️ Technology & Architecture

| Category | Implementation |
|---|---|
| Programming Language | C++ |
| Data Structure | Stack |
| Internal Structure | Singly Linked List |
| Data Management | Dynamic Memory Allocation |
| Principle | LIFO |
| Object-Oriented Concepts | Classes, Objects, Constructors, Destructors, Friend Classes |
| Pointer Concepts | Node Linking and Traversal |

### Project Structure

```text
MissionVault/
│
├── head.h
├── imp.cpp
├── app.cpp
└── README.md
```

---

## 🧠 What This Project Taught Me

This implementation helped me connect two important Data Structures concepts: Linked Lists and Stacks.

Through this project, I learned:

- How to implement a Stack without using an array.
- How nodes are dynamically created and connected.
- How the TOP pointer controls the Stack.
- How pointers change during Push and Pop operations.
- How dynamic memory allocation works using `new`.
- How memory is released using `delete`.
- How destructors help manage dynamically allocated resources.
- How to traverse a Linked List to calculate its size.

**My biggest takeaway:** A Stack doesn't need a fixed container. With Linked Lists, it can grow and shrink dynamically as elements are added and removed.

---

## 🗺️ My DSA Journey

Every implementation teaches me a different way to think.

- [x] List ADT
- [x] Linked List
- [x] Stack using Linked List
- [ ] Queue
- [ ] Circular Queue
- [ ] Trees
- [ ] Graphs
- [ ] Advanced Problem Solving

---

## 💭 A Note from My Journey

I started learning Data Structures by understanding how elements are stored.

But this project made me look beyond storage.

I began understanding how pointers create connections, how memory is managed dynamically, and how a simple LIFO principle can be implemented using an entirely different structure.

Every project makes the concepts a little clearer. Every mistake makes the logic stronger.

**I'm not just collecting Data Structures. I'm building the foundation to think like a problem solver.**

---

## 👩‍💻 Author

**Hansika B. M.**

Computer Science & Engineering Student | Aspiring Software Developer

Exploring C++, Data Structures and Algorithms, and the logic behind building better software.

<p align="center">
  <b>🚀 Built with curiosity. Connected with logic. Driven by learning. 💗</b>
</p>
