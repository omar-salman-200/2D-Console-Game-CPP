2D Array Console Game (C++)

A retro-style 2D platformer built entirely in C++ for the Windows Console. This project focuses on manual memory management, coordinate-based physics, and real-time game loops.

Gameplay Demo
Click here to watch the Game Demo on Google Drive(https://drive.google.com/file/d/1jD3Xd6Ag1WNLMUIOFagw9Rt3EyRWQQu6/view?usp=sharing)

Key Technical Features
-Manual Game Loop:** Real-time input handling using `conio.h`.
-2D Framebuffer: Uses a 2D `unsigned char` matrix for rendering graphics.
-Physics Engine: Custom implementation of gravity and AABB collision detection.
-Object Pooling: Efficient bullet and enemy management using array-based state tracking.

📁 Project Structure
- `/src`: Main game logic (`Source.cpp`).
- `/assets`: Media and documentation.
- `*.sln`: Visual Studio solution for building the project.

Requirements
- Visual Studio (Windows)
- C++ Compiler