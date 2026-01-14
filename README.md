COMPANY: CODTECH IT SOLUTIONS.

NAME: ATHARVA PACHPOL

INTERN ID: CTISAK33.

DOMAIN: EMBEDDED SYSTEM.

DURATION: 4 WEEKS.

MENTOR: NEELA SANTHOSH.

OUTPUT:
<img width="1916" height="902" alt="Image" src="https://github.com/user-attachments/assets/11262776-3c4a-4f90-bcf0-6995ed710de3" />

Description of the Task:
Bluetooth-Controlled Home Automation System

Home automation is an important application of embedded systems that allows users to control electrical appliances remotely in a convenient and efficient manner. In this project, a Bluetooth-controlled home automation system is designed to switch electrical devices ON and OFF using an Arduino UNO microcontroller. The system demonstrates how wireless communication and basic electronics can be combined to create a smart control solution.

The core of the system is the Arduino UNO, which acts as the main controller. Bluetooth communication is simulated using the Serial Monitor in Tinkercad, representing a Bluetooth module such as HC-05 in real hardware. Commands sent from a mobile phone via Bluetooth (or serial commands in simulation) are received by the Arduino through serial communication. Based on these commands, the Arduino controls the switching of appliances.

Since Arduino digital pins cannot supply enough current to directly operate high-power devices, a relay is used as an electrically operated switch. To safely drive the relay, a transistor driver circuit is implemented. The transistor amplifies the low-current signal from the Arduino and energizes the relay coil. A flyback diode is connected across the relay coil to protect the transistor and Arduino from back electromotive force generated when the relay is switched OFF.

In this project, an LED is used to represent a home appliance such as a light or fan. The LED is connected to the normally open (NO) contact of the relay so that the appliance remains OFF by default and turns ON only when the relay is energized. When the Arduino receives the command 'A', it sets the control pin HIGH, turning ON the transistor, energizing the relay, and switching the appliance ON. When the command 'a' is received, the relay is de-energized and the appliance turns OFF.

This system offers several advantages such as wireless operation, low power consumption, safety through electrical isolation, and easy expandability. Multiple relays can be added to control more appliances. The project is simple, cost-effective, and suitable for beginners to understand the fundamentals of home automation, relay interfacing, and wireless control.

Overall, this Bluetooth-controlled home automation system successfully demonstrates the practical use of microcontrollers, relays, and wireless communication in smart home applications.
