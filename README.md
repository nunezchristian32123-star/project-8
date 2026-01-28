# project-8
quick read thermometer
LEDs and pins are defined along with floats for calculations and conditions (voltage, celsius, hotTemp, coldTemp, and senor).
PinModes are setup to light outputs.
Calculations are done in a loop they are as follows. Sensor gets reading and converts to degrees celsius. Sensor is multiplied by 5000mV divided by 1024 which is given by the sensor, voltage is subtracted - 500mV to remove offset of TM36, divided by 10 to convert mV to Celsius.
If, If else, and else statements define the output of the led's. First if's condition is Celsius < ColdTemp lights green Led if conditions are met. If else is normal temp with conditions defining celsius as in between of cold and hot or equal to hot. 
Else is defined and ran if the other two conditions arent met meaning the temp is too hot for either two condiditons.
The corresponding LEDs light when the if if else and else conditions are met.
