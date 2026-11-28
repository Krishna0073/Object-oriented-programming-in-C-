# 🚀 Object-Oriented Programming in C++

My daily **C++ Object-Oriented Programming (OOP)** practice repository. Instead of only reading theory, I implement every concept through small programs and experiments.

![Language](https://img.shields.io/badge/Language-C++-00599C?logo=c%2B%2B&logoColor=white)
![Focus](https://img.shields.io/badge/Focus-OOP-success)
![Commits](https://img.shields.io/badge/Commits-24+-blue)
![Status](https://img.shields.io/badge/Status-Actively%20Learning-orange)

**Learn → Code → Practice → Experiment → Improve**

---

## 📌 Current Focus

Moving from the basics (classes, pointers, constructors) into **advanced OOP**: inheritance, polymorphism, abstract classes, operator overloading, composition and templates.

---

## 🗂️ Repository Contents

### 🧱 Classes & Objects
| Topic | File |
|---|---|
| Classes, objects, data members, `vector` inside classes | [chai.cpp](./chai.cpp) |
| Member functions, scope resolution operator `::` | [Person.cpp](./Person.cpp) |
| Class practice | [student.cpp](./student.cpp) |
| Enumerations | [enum.cpp](./enum.cpp) |
| Arrays | [Array.cpp](./Array.cpp) |
| Mini program: billing system | [Billing.cpp](./Billing.cpp) |

### 🔧 Constructors, Destructors & Functions
| Topic | File |
|---|---|
| Constructors & destructors | [Constucor and destructor.cpp](./Constucor%20and%20destructor.cpp) |
| Inline functions | [inline.cpp](./inline.cpp) |
| Friend functions | [Friend.cpp](./Friend.cpp) |
| Function overloading | [Function overloading](./Function%20overloading) |

### 🔗 Pointers with Classes
| Topic | File |
|---|---|
| Pointer to class | [pointertoclass.cpp](./pointertoclass.cpp) |
| Pointer to object | [pointertoobject.cpp](./pointertoobject.cpp) |
| `this` pointer | [this.cpp](./this.cpp), [thispointer.cpp](./thispointer.cpp) |

### 🧬 Inheritance & Polymorphism
| Topic | File |
|---|---|
| Inheritance & access specifiers | [Inheritance and Access Specifier](./Inheritance%20and%20Access%20Specifier) |
| Function overriding | [Function overriding](./Function%20overriding) |
| Virtual functions | [Virtual Function.cpp](./Virtual%20Function.cpp) |
| Abstract class | [Abstract class](./Abstract%20class) |
| Operator overloading | [Operator Overloading](./Operator%20Overloading), [operator overloading.cpp](./operator%20overloading.cpp) |
| Composition (has-a relationship) | [composition](./composition) |

### 📦 Templates & File Handling
| Topic | File |
|---|---|
| Templates | [Template](./Template) |
| File handling with `ifstream` | [file.cpp](./file.cpp), [NewFile.txt](./NewFile.txt) |

---

## 🧠 Concepts at a Glance

**Class & object**
```cpp
class Chai {
public:
    string Teaname;
    int serving;
    vector<string> ingredients;
};

Chai chaiOne;   // object = instance of the class
```

**Constructor & destructor**
```cpp
class Student {
    int* marks;
public:
    Student(int value) { marks = new int(value); }   // allocate
    ~Student() { delete marks; }                     // release
};
```

**`this` pointer**
```cpp
void setName(string name) {
    this->name = name;   // current object's name = parameter name
}
```

**Inheritance**
```cpp
class Animal {
public:
    void eat() { cout << "Eating\n"; }
};

class Dog : public Animal {
public:
    void bark() { cout << "Barking\n"; }
};
```

**Virtual function & abstract class**
```cpp
class Shape {
public:
    virtual void area() = 0;     // pure virtual -> abstract class
    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void area() override { cout << "Circle area\n"; }
};
```

**Operator overloading**
```cpp
class Point {
public:
    int x, y;
    Point(int x, int y) : x(x), y(y) {}
    Point operator+(const Point& other) const {
        return Point(x + other.x, y + other.y);
    }
};
```

**Template**
```cpp
template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}
```

---

## 📈 Learning Roadmap

```
Classes & Objects ✅
      ↓
Member Functions, Scope Resolution, Enums, References ✅
      ↓
Friend Functions, Inline Functions ✅
      ↓
Pointers → Pointer to Objects → this Pointer ✅
      ↓
Constructors & Destructors ✅
      ↓
Function Overloading, Operator Overloading ✅
      ↓
Inheritance & Access Specifiers ✅
      ↓
Function Overriding, Virtual Functions, Abstract Classes ✅
      ↓
Composition, Templates, File Handling ✅
      ↓
Exception Handling, STL with OOP, Static Members, Friend Classes 🔜
      ↓
OOP Mini Projects 🔜
```

---

## 🧪 My Approach

For every new concept:

1. Understand the basic theory
2. Write a small C++ program
3. Run it
4. Change the code and observe the result
5. Fix errors myself
6. Add it to this repository

Consistency matters more than learning everything at once. Programs may be simple because each one is meant to teach a single idea — I refactor and improve older ones as I learn.

---

## ▶️ How to Run

```bash
g++ file.cpp -o file
./file          # Linux / macOS
file.exe        # Windows
```

---

## 🛠️ Tech Stack

- **Language:** C++
- **Compiler:** GCC / MinGW
- **Editor:** VS Code
- **Version Control:** Git & GitHub

---

## 👨‍💻 About Me

**Krishna Sharma** — B.Tech CSE (AI/ML) student.

I'm using this repository to strengthen my C++ fundamentals, master Object-Oriented Programming, and improve my programming and problem-solving skills. Related repo: [DSA-journey](https://github.com/Krishna0073/DSA-journey).

---

## ⭐ Final Goal

> Code every day. Understand every concept. Build something with it.
