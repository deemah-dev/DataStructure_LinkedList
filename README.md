# Data Structures Project (C++ Templates)

## Overview
This project implements fundamental data structures using C++ templates, allowing the creation of flexible, type-independent containers. It includes a **Doubly Linked List**, a **Queue**, and a **Stack**, with full functionality for insertion, deletion, traversal, and element access.

## Features

### Doubly Linked List (`clsDblLinkedList<T>`)
- Insert elements at the beginning, end, or after a given node/index.
- Delete the first, last, or a specific node.
- Access elements by index.
- Update elements at a specific index.
- Reverse the list.
- Check if the list is empty and get its size.
- Clear all elements.

### Queue (`clsMyQueue<T>`)
- Push elements to the back.
- Pop elements from the front.
- Access front and back elements.
- Check if the queue is empty and get its size.
- Clear the queue.
- Reverse the queue.
- Insert at front or back or after a given index.
- Access or update elements at a specific index.

### Stack (`clsMyStack<T>`)
- Push elements onto the top.
- Access the top and bottom elements.
- Inherits all queue functionalities via `clsMyQueue<T>`.
- Built on top of the doubly linked list for efficient operations.

## Advantages
- Fully template-based for type flexibility.
- Object-oriented design with encapsulation and inheritance.
- Efficient operations due to doubly linked list underlying structure.
- Reusable for other C++ projects requiring dynamic data storage.

