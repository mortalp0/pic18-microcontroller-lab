/*
 * File:   newmain.c
 * Author: Manuel Pabón
 *
 * Created on 21 de marzo de 2025, 09:03 AM
 */


#pragma config PLLDIV = 2, CPUDIV = OSC1_PLL2, USBDIV = 2
#pragma config FOSC = HSPLL_HS, FCMEN = OFF, IESO = OFF
#pragma config PWRT = OFF, BOR = OFF, BORV = 3, VREGEN = OFF
#pragma config WDT = OFF
#pragma config WDTPS = 32768
#pragma config CCP2MX = ON, PBADEN = OFF, LPT1OSC = OFF, MCLRE = ON
#pragma config STVREN = ON, LVP = OFF, ICPRT = OFF, XINST = OFF
#pragma config CP0 = OFF, CP1 = OFF, CP2 = OFF, CP3 = OFF
#pragma config CPB = OFF, CPD = OFF
#pragma config WRT0 = OFF, WRT1 = OFF, WRT2 = OFF, WRT3 = OFF
#pragma config WRTC = OFF, WRTB = OFF, WRTD = OFF
#pragma config EBTR0 = OFF, EBTR1 = OFF, EBTR2 = OFF, EBTR3 = OFF
#pragma config EBTRB = OFF

#include <xc.h>
#include <stdio.h>
#include "i2c.h"
#include "lcd_i2c.h"
#include "adc.h"

#define _XTAL_FREQ 48000000

char buffer[20];
unsigned int valor_adc;
float temperatura;
char i;

void main() {
    // Inicialización de ADC
    ADC_Init(AN0_ANALOG);  // Inicializa el ADC en el canal AN0
    TRISAbits.TRISA0 = 1; // Conservar AN0 analógico tras ADC_Init

    // Inicialización del I2C y LCD
    I2C_Init_Master(I2C_100KHZ);  // Inicializa I2C en modo maestro a 100 kHz
    Lcd_Init();  // Inicializa la pantalla LCD

    // Configuración de pines para LEDs
    TRISD = 0x00;  // Configura todos los pines del puerto D como salidas
    LATD = 0x00;   // Apaga todos los LEDs al inicio

    while(1) {
        // Leer el valor ADC del canal 0 (conectado al LM35)
        valor_adc = ADC_Read(0);

        // Convertir el valor ADC a temperatura en °C
        temperatura = (float)(valor_adc * 5.0) / 1023.0 / 0.01;

        // Mostrar el valor ADC en la primera línea del LCD
        Lcd_Set_Cursor(1, 1);  // Posiciona el cursor en la primera fila, primera columna
        sprintf(buffer, "ADC: %04u", valor_adc);  // Formatea el valor ADC en una cadena
        Lcd_Write_String(buffer);  // Escribe la cadena en el LCD

        // Mostrar la temperatura calculada en la segunda línea del LCD
        Lcd_Set_Cursor(2, 1);  // Posiciona el cursor en la segunda fila, primera columna
        sprintf(buffer, "Temp: %0.2fC  ", temperatura);  // Formatea la temperatura en una cadena
        Lcd_Write_String(buffer);  // Escribe la cadena en el LCD

        // Control de LEDs según la temperatura
        if (temperatura > 0 && temperatura <= 20) {
            LATDbits.LD0 = 1;  // Encender LED 0
            LATDbits.LD1 = 0;  // Apagar LED 1
            LATDbits.LD2 = 0;  // Apagar LED 2
            for (i = 0; i < 5; i++) {  // Parpadear LED 3 cinco veces
                LATDbits.LD3 = 1;
                __delay_ms(200);
                LATDbits.LD3 = 0;
                __delay_ms(200);
            }
        }
        else if (temperatura > 20 && temperatura <= 40) {
            LATDbits.LD0 = 0;  // Apagar LED 0
            LATDbits.LD1 = 1;  // Encender LED 1
            LATDbits.LD2 = 0;  // Apagar LED 2
            for (i = 0; i < 5; i++) {  // Parpadear LED 3 cinco veces
                LATDbits.LD3 = 1;
                __delay_ms(100);
                LATDbits.LD3 = 0;
                __delay_ms(100);
            }
        }
        else if (temperatura > 40) {
            LATDbits.LD0 = 0;  // Apagar LED 0
            LATDbits.LD1 = 0;  // Apagar LED 1
            LATDbits.LD2 = 1;  // Encender LED 2
            for (i = 0; i < 5; i++) {  // Parpadear LED 3 cinco veces
                LATDbits.LD3 = 1;
                __delay_ms(50);
                LATDbits.LD3 = 0;
                __delay_ms(50);
            }
        }

        else {
            LATD = 0; // Sin lectura positiva, apagar los indicadores
        }

        // Retardo para actualizar la pantalla cada 150 ms
        __delay_ms(150);
    }
}
