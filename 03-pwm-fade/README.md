# PWM Fade

An LED on pin 6 slowly fades up and down.

![Circuit](FadingLED-Circuit.png)

## How it works
`analogWrite()` is a function for the PWM pins which lets me control how long the HIGH and LOW or ON and OFF of the components. For the LED it lets me control how bright and dim it is.

## What went wrong
I made the circuit in Tinkercad simulation without the 220 Ohms resistor at first and it overloaded the LED and the Pin.

## What I learned
Adding the resistor lowers the total current. The voltage gets shared between the LED and the resistor. It is essentially the theory I learned in class.
