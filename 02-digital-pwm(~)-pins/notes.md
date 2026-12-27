Digital pins (0 to 13) let the Arduino communicate with components. Some also do PWM(~).

| Pins | What it does |
|---|---|
| 0 (RX) and 1 (TX) | They are used by the USB so the Arduino can communicate with the Laptop. It's best not to use them unless the useable pins have run out |
| 3, 5, 6, 9, 10, 11 are Pins with (~) symbol next to it | PWM means Pulse Width Modulation, it basically means you can control how strong the output of the component based on how long the On and Off in each cycle. |
| 2, 4, 7, 8, 12, 13 | They have no symbol next to them so they are like normal pins. They are like the ~pins but they cannot control how strong the output of the components they can just supply 5V and take inputs |
| Each pin | can safely only give 20 mA of current, so use resistors with LED and don't drive motors straight from a pin |

To use the Digital pins I need to set something up first. I need to tell the Arduino board which Pin to use and how to use it. I can do that by using pinMode() in void setup(). A pin can be INPUT or OUTPUT. I can use
the set up pins in void loop().

In voidloop (), digitalWrite() sends HIGH or LOW, digitalRead() reads an input, and analogWrite(pin, 0 to 255) does PWM.
