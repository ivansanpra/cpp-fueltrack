\# FuelTrack



Automotive Fuel Efficiency and Trip Cost Calculator



\*\*Version:\*\* 1.0.0  

\*\*Language:\*\* C++17  

\*\*Dependencies:\*\* C++ Standard Library



\## Overview



FuelTrack is a lightweight C++ console application designed to calculate vehicle fuel efficiency, fuel consumption, trip costs, required fuel, and estimated vehicle range.



This project was developed as part of a personal C++ learning roadmap focused on software engineering fundamentals and automotive software development.



\## Features



\- Fuel efficiency calculation (km/L)

\- Fuel consumption calculation (L/100 km)

\- Required fuel estimation

\- Trip cost calculation (MXN)

\- Vehicle range estimation

\- Interactive console menu

\- Numeric input validation

\- Division-by-zero prevention

\- Non-finite result detection

\- Automated calculation tests



\## Technical Concepts



The project demonstrates the following programming and software engineering concepts:



\- Procedural programming

\- Functions and modularity

\- Control flow

\- Pass by reference

\- Const correctness

\- Separation of concerns

\- Defensive programming

\- Input validation

\- Floating-point comparisons

\- Automated testing

\- Git version control



\## Requirements



\- A C++17-compatible compiler

\- Visual Studio Community or another compatible development environment



\## Build



Open the solution in Visual Studio and build the project.



Alternatively, compile the source code using a compatible GCC compiler:



```bash

g++ -std=c++17 cpp-fueltrack.cpp -o fueltrack

```



\## Usage Example



```text

Distance to travel (km): 250

Fuel efficiency (km/L): 15

Fuel price (MXN/L): 24



Trip cost: $400.00 MXN

```



\## Testing



Run the compiled application with the `--self-test` argument to execute the automated calculation tests.



\## Architecture



FuelTrack separates its responsibilities into three main areas:



\- User interaction and application control flow.

\- Input validation and error handling.

\- Independent mathematical calculation functions.



\## Limitations



FuelTrack is an educational project. Its calculations are theoretical estimates and do not account for real-world variables such as traffic, terrain, driving behavior, or vehicle condition.



It is not intended for direct vehicle control or safety-critical automotive applications.



\## Author



Jaime Iván Sánchez Prado



C++ learning project focused on programming fundamentals, software engineering, and automotive software development.

