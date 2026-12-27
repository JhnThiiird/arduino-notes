The power pins on my Arduino uno supply power to my external sensors and components.

| Pin | What it does | Be careful |
|---|---|---|
| 5V | Power my components with 5V | Might be too much voltage for some components |
| 3.3V | Provides 3.3V power to my components, supplies little current about 50 mA so it is used for small parts | Might not be enough or sometimes it is too much for components |
| GND | All circuits must end on Ground/GND to create a complete circuit. Components must be between the 5V or 3.3V and GND to not cause a short circuit  | Short circuits, no resistance at all can cause burns or fires and may damage the board |
| VIN | Can use external power supply | Use 7 to 12 V, never lower than 6 and don't use the negative in VIN|
              

A switch turns the LED on and off using 5V. The 9V battery powers the board through VIN.
<img width="1216" height="705" alt="image" src="https://github.com/user-attachments/assets/1e32b80c-ad50-4e1c-b935-9b22de04cb76" />
