#include <iostream>

int main()
{
    //Reset the LEDs
    yellowLED = 0;
    greenLED = 0;

    while (true) {
        //Red
        redLED = 1;
        wait_us(2000000);

        //Red+Yellow
        redLED = 1;
        yellowLED = 1;
        wait_us(2000000);    

        //Green
        redLED = 0;
        yellowLED = 0;
        greenLED = 1;
        wait_us(2000000);

        //Flash the yellow
        greenLED = 0;
        int count = 0;
        while (true) {
            yellowLED = 1;
            wait_us(10000);
            yellowLED = 0;
            wait_us(10000);   
            count = count + 1;
            
            lcd.cls();
            lcd.locate(1, 0);
            lcd.printf("%d", count);

            lcd.locate(0, 0);
            lcd.printf("Count to infinity");
        }

        //The whole routine now repeats

    }
}


