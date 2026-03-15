# 📑 get_next_line

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:orange,100:ffd700&height=180&section=header&text=get_next_line&fontSize=70&fontColor=ffffff" alt="GNL Header" />
</p>

## 📖 Overview
The goal of this project is to write a function that returns a line read from a **file descriptor**. Whether it's a file, the standard input, or even a network connection, `get_next_line` allows you to read content line by line efficiently.

> This project introduces the concept of **Static Variables** in C and deepens the understanding of dynamic memory allocation and buffer management.

---

## 🛠️ Function Details

| Prototype | `char *get_next_line(int fd);` |
| :--- | :--- |
| **Parameters** | `fd`: The file descriptor to read from. |
| **Return Value** | The read line (including the `\n` if present). `NULL` if there is nothing else to read or an error occurred. |
| **External Functions** | `read`, `malloc`, `free` |

---

## 🚀 Key Concepts

### 1. Static Variables
The core of GNL is the use of a **static variable**. This allows the function to "remember" the remaining characters read from the buffer but not yet returned in a line, so they can be used in the next call.

### 2. Buffer Size
The function must be able to compile with a specific buffer size, defined at compilation time with the flag `-D BUFFER_SIZE=n`.
* It must handle a `BUFFER_SIZE` of 1, 42, or even 9999999.

### 3. Memory Management
GNL is a perfect exercise for memory hygiene. Every allocated byte must be tracked and freed to ensure **zero memory leaks**, especially when handling multiple file descriptors (bonus part).

---

## 💻 Usage

To use `get_next_line` in your project, include the header and compile the source files:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int     fd;
    char    *line;

    fd = open("test.txt", O_RDONLY);
    while ((line = get_next_line(fd)))
    {
        printf("%s", line);
        free(line);
    }
    return (0);
}
