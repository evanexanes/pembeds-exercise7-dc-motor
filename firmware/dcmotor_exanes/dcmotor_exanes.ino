/*
 * PROGRAM NAME:  dcmotor_exanes.ino
 * DESCRIPTION:   Controls the speed of a DC motor with a potentiometer. The
 *                Arduino reads the knob on A0, converts the reading to a PWM
 *                value, sends it to the motor driver, and shows both numbers
 *                in the Serial Monitor.
 * AUTHOR:        Exanes, Evan Prens
 * DATE COMPILED: DEC. 11, 2026
 * ===============================================================================================
 *   DATE                                DESCRIPTION                         PROGRAMMER NAME
 * ===============================================================================================
 * 12/11/2026                        Initial Implementation                       EPPE
 * 12/11/2026                        Publish to GitHub                            EPPE
 * ===============================================================================================
 */

// Pin numbers, then the knob reading and the motor speed value.
int in4=4, in3=3, potin=A0, en34=5,in12=12,in13=13, en12=6;

// inputValue holds the knob reading; speedValue holds the PWM value sent to the motor.
int inputValue=0,speedValue=0;

// setup() runs once: it prepares the output pins and starts the Serial Monitor.
void setup()
{
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(en34, OUTPUT);
  pinMode(en12, OUTPUT);
  Serial.begin(9600);
}

// loop() repeats forever: read the knob, convert it, display it, then drive the motor.
void loop()
{
  // Read the potentiometer (0 to 1023) and scale it to a motor speed (0 to 253).
  inputValue=analogRead(potin);
  speedValue=map(inputValue,0,1023,0,253);

  // Show both values in the Serial Monitor at 9600 baud.
  Serial.print("Input Value = ");
  Serial.print(inputValue);
  Serial.print("   speed Value = ");
  Serial.println(speedValue);

  // Set the speed with PWM, then set the direction.
  analogWrite(en12,speedValue);
  digitalWrite(in4,LOW);
  digitalWrite(in3,HIGH);

  // Short pause before the next reading.
  delay(100);
}
