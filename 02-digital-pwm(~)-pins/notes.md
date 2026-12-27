DIGITAL PWM(~) lets you communicate with the components through pins 0 to 13.

| Pins | What it does |
|---|---|
| 0 (RX) and 1 (TX) | They are used by the USB so the Arduino can communicate with the Laptop. It is advice to not use them unless the useable pins have run out |
| 3, 5, 6, 9, 10, 11 are Pins with (~) symbol next to it | PWM means Pulse Width Modulation, it basically means you can control how strong the output of the component based on how long the On and Off in each cycle. |
| 2, 4, 8, 12, 13 | They have no symbol next to them so they are like normal pins. They are like the ~pins but they cannot control the how strong the output of the components they can just supply 3.3V or 5V and take inputs |

To use the Digital pins I need to set something up first. I need to tell the Arduino board which Pin to use and how to use it. I can do that by using pinMode() in void setup(). I can either be INPUT and OUTPUT. I can use
the set up pins in void loop().
