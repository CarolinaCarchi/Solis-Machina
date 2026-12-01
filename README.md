
# Solis Machina ☀️🤖

### Plant a Tree, Grow a Future!🌳

A Lorax-inspired, solarpunk robotics prototype exploring
the intersection of environmental conservation, computer
science, and sustainable engineering.

![Arduino](https://img.shields.io/badge/Arduino-365D40?style=flat&logo=arduino&logoColor=white)
![Tinkercad](https://img.shields.io/badge/Autodesk_Tinkercad-365D40?style=flat)
![Robotics](https://img.shields.io/badge/Robotics-365D40)
![Embedded Systems](https://img.shields.io/badge/Embedded_Systems-365D40)
![Sustainability](https://img.shields.io/badge/Sustainability-819C78)

## Table of Contents

- [Project Overview](#project-overview)
- [Inspiration and Motivation](#inspiration-and-motivation)
- [Hardware and Technologies](#hardware-and-technologies)
- [Development Process](#development-process)
- [Prototype Construction](#prototype-construction)
- [Final Prototype](#final-prototype--solis-machina)
- [Reflections and Limitations](#reflections-and-limitations)
- [Future Improvements](#future-improvements)
- [Acknowledgments](#acknowledgments)

## Project Overview

Solis Machina is a robotics project I developed during
my senior year of high school as part of Girls Who Code
at the University of Illinois Chicago.

The project explored the concept of a mobile robotic
system that could eventually contribute to reforestation
through automated tree planting.

Inspired by The Lorax and the solarpunk movement, I
designed the project around a vision of technology
working in harmony with nature rather than at its expense.

The resulting rover was an early mobility prototype
that served as a foundation for this broader environmental
engineering concept.

## Inspiration and Motivation

As an environmentalist, I have a personal interest in
biodiversity restoration, conservation, and reforestation,
particularly in Ecuador.

The Lorax inspired me to consider how technology could
be used to protect the natural environment and support
ecological restoration.

I was also drawn to solarpunk, a movement that imagines
a future where technological innovation, environmental
sustainability, and community well-being coexist.

Through Solis Machina, I wanted to explore what that
vision could look like through robotics.

Rather than viewing automation solely as a tool for
industrial productivity, I wanted to imagine how it
could also contribute to the restoration of ecosystems.

## Hardware and Technologies

| Component | Purpose |
| --- | --- |
| Arduino UNO | Microcontroller and control logic |
| Ultrasonic sensor | Distance measurement |
| DC geared motors | Rover movement |
| Wheels | Mechanical mobility |
| Breadboard | Electronic circuit prototyping |
| Jumper wires | Electrical connections |
| Autodesk Tinkercad | Virtual circuit design and simulation |
| HC-SR04 ultrasonic sensor | Distance measurement |
| Transistors | Electronic switching and motor control |
| Resistor | Current regulation within the circuit |
| Push button | User input |

### Technical Concepts

- Embedded systems
- Microcontroller programming
- Electronic circuit prototyping
- Motor control
- Sensor integration
- Robotics
- Sustainable engineering


## Development Process

I approached Solis Machina through an iterative
engineering process, beginning with virtual circuit
design before transitioning to physical hardware.

### Phase 1 — Conceptualization

I developed the concept of a Lorax-inspired,
solarpunk rover that could eventually contribute
to reforestation and biodiversity restoration.

### Phase 2 — Circuit Design and Simulation

Before assembling the physical hardware, I used
Autodesk Tinkercad Circuits to design, simulate,
and test my electronic circuit.

The virtual prototype incorporated an Arduino UNO,
an HC-SR04 ultrasonic sensor, DC motors, transistors,
a resistor, a push button, and a breadboard.

Using Tinkercad allowed me to explore circuit
connections and component interactions before
transitioning to physical hardware.

![Tinkercad Circuit Simulation](rover%20thinkercad.png)

*Figure 1. Virtual circuit prototype developed and
tested using Autodesk Tinkercad Circuits.*

### Phase 3 — Physical Prototyping

After experimenting with the virtual circuit, I
transitioned to physical hardware using an Arduino UNO,
a breadboard, jumper wires, an ultrasonic sensor,
and DC geared motors.

This stage allowed me to explore the relationship
between simulated circuits and real-world electronic
components.

![Physical Rover Prototype](roverPicBuild.jpg)

*Figure 2. Physical electronic prototyping and
hardware integration for Solis Machina.*

### Phase 4 — Testing and Presentation

I tested the rover's mobility and presented the
project alongside my broader environmental vision
of using technology to support reforestation in Ecuador.

The working mobility prototype represented an
initial step toward the larger concept of an
automated tree-planting rover.


## Software Implementation and Obstacle Avoidance

Solis Machina was programmed using Arduino C/C++ to
control its motors, process ultrasonic sensor readings,
and implement basic autonomous obstacle avoidance.

The rover uses an HC-SR04 ultrasonic sensor to measure
the distance between itself and surrounding objects.

Distance is calculated using the travel time of a
reflected ultrasonic pulse:

Distance (cm) = (Duration × 0.034) / 2

When the detected distance is less than 60 centimeters,
the program stops both motors and activates the right
motor independently to change the rover's direction.

### Core Programming Features

- Digital input for push-button start and stop control.
- PWM output for DC motor control.
- Ultrasonic pulse transmission and reception.
- Distance calculation using sensor feedback.
- Conditional statements for obstacle detection.
- Loops for continuous autonomous operation.
- Serial communication for monitoring distance readings.

### Arduino Pin Configuration

| Component | Arduino Pin |
| --- | --- |
| Ultrasonic Trigger | 9 |
| Ultrasonic Echo | 10 |
| Right Motor | 5 |
| Left Motor | 11 |
| Push Button | 2 |

This implementation introduced me to the relationship
between algorithms, sensor feedback, and physical
movement in embedded systems.


## Final Prototype — Solis Machina

The completed prototype combines robotics with a
Lorax-inspired, solarpunk aesthetic.

I incorporated colorful handmade Truffula trees,
a green exterior, and the Lorax's signature mustache
to communicate the project's environmental purpose.

The ultrasonic sensor also became part of the
rover's character, resembling a pair of eyes.

The slogan, "Plant a Tree, Grow a Future!", reflects
my interest in reforestation and biodiversity
restoration in Ecuador.

<p align="center">
  <img src="roverimage2.jpg" width="48%" alt="Front view of Solis Machina">
  <img src="roverimage1.jpg" width="48%" alt="Side view of Solis Machina">
</p>

*Figures 3 and 4. The completed Solis Machina
prototype, featuring its Lorax-inspired exterior,
ultrasonic sensor, motorized wheels, and
handmade Truffula trees.*

The finished rover demonstrated mobility while
serving as a proof of concept for a larger vision
of environmentally conscious robotics.


## Reflections and Limitations

Solis Machina introduced me to a different dimension
of computer science: the relationship between software,
electronics, and the physical world.

Unlike a purely software-based project, robotics
requires consideration of physical components, wiring,
mechanical movement, and environmental conditions.

The project also helped me understand the distinction
between an ambitious engineering vision and a practical,
working prototype.

Although the long-term concept was a solar-powered
tree-planting rover, the prototype focused on establishing
a foundation for robotic mobility.

Automated tree planting and solar-powered operation
were conceptual goals rather than completed features.

Looking back at this project as a Computer Science
student, I appreciate the importance of incremental
development, experimentation, testing, and understanding
the limitations of a prototype.

Using Tinkercad before assembling the physical rover
introduced me to the importance of simulation in
engineering. Virtual prototyping provided an opportunity
to experiment with circuit design before working with
physical components.

This experience helped me see the transition
from a conceptual design to a physical system, as well
as the importance of testing, debugging, and iterative
development in both hardware and software engineering.

### Engineering, Creativity, and Environmentalism

One of my favorite aspects of Solis Machina was
the opportunity to combine technical development
with creative expression.

I did not want to build a rover solely for the sake
of demonstrating movement. I wanted its design
to communicate why it existed and what it could
eventually accomplish in the future.

The Lorax-inspired design allowed me to communicate
an environmental engineering concept in a playful
and approachable way.

This experience taught me that engineering,
creativity, and environmental advocacy do not have
to exist independently. They can complement one
another to make technology more meaningful and
accessible.

## Future Improvements

Potential future developments could include:

- Solar-powered energy systems.
- Autonomous navigation and obstacle avoidance.
- A mechanical seed or seedling planting mechanism.
- Soil moisture and environmental sensors.
- GPS-based navigation and mapping.
- Data collection for ecological monitoring.
- Testing in appropriate outdoor environments.
- Collaboration with conservation specialists to ensure
  ecologically responsible planting practices.

These improvements could help transform the original
prototype into a more comprehensive environmental
robotics system.

## Acknowledgments

This project was developed during my senior year of
high school through Girls Who Code at the University
of Illinois Chicago.

The creative concept was inspired by The Lorax, the
solarpunk movement, and my interest in biodiversity
restoration and reforestation in Ecuador.

---

**Developed by Carolina Carchi**

*Imagining a future where technology helps nature thrive.*
