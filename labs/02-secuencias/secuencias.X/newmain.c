/*
 * File:   newmain.c
 * Author: Manuel Pabón
 *
 * Created on 26 de enero de 2025, 10:58 AM
 */

// CONFIG1L
#pragma config PLLDIV = 2       // PLL Prescaler Selection bits (Divide by 2 (8 MHz oscillator input))
#pragma config CPUDIV = OSC1_PLL2// System Clock Postscaler Selection bits ([Primary Oscillator Src: /1][96 MHz PLL Src: /2])
#pragma config USBDIV = 2       // USB Clock Selection bit (used in Full-Speed USB mode only; UCFG:FSEN = 1) (USB clock source comes from the 96 MHz PLL divided by 2)

// CONFIG1H
#pragma config FOSC = HSPLL_HS  // Oscillator Selection bits (HS oscillator, PLL enabled (HSPLL))
#pragma config FCMEN = OFF      // Fail-Safe Clock Monitor Enable bit (Fail-Safe Clock Monitor disabled)
#pragma config IESO = OFF       // Internal/External Oscillator Switchover bit (Oscillator Switchover mode disabled)

// CONFIG2L
#pragma config PWRT = OFF       // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOR = OFF        // Brown-out Reset Enable bits (Brown-out Reset disabled in hardware and software)
#pragma config BORV = 3         // Brown-out Reset Voltage bits (Minimum setting 2.05V)
#pragma config VREGEN = OFF     // USB Voltage Regulator Enable bit (USB voltage regulator disabled)

// CONFIG2H
#pragma config WDT = OFF        // Watchdog Timer Enable bit (WDT disabled (control is placed on the SWDTEN bit))
#pragma config WDTPS = 32768    // Watchdog Timer Postscale Select bits (1:32768)

// CONFIG3H
#pragma config CCP2MX = ON      // CCP2 MUX bit (CCP2 input/output is multiplexed with RC1)
#pragma config PBADEN = OFF     // PORTB A/D Enable bit (PORTB<4:0> pins are configured as digital I/O on Reset)
#pragma config LPT1OSC = OFF    // Low-Power Timer 1 Oscillator Enable bit (Timer1 configured for higher power operation)
#pragma config MCLRE = OFF       // MCLR Pin Enable bit (MCLR pin enabled; RE3 input pin disabled)

// CONFIG4L
#pragma config STVREN = ON      // Stack Full/Underflow Reset Enable bit (Stack full/underflow will cause Reset)
#pragma config LVP = ON         // Single-Supply ICSP Enable bit (Single-Supply ICSP enabled)
#pragma config ICPRT = OFF      // Dedicated In-Circuit Debug/Programming Port (ICPORT) Enable bit (ICPORT disabled)
#pragma config XINST = OFF      // Extended Instruction Set Enable bit (Instruction set extension and Indexed Addressing mode disabled (Legacy mode))

// CONFIG5L
#pragma config CP0 = OFF        // Code Protection bit (Block 0 (000800-001FFFh) is not code-protected)
#pragma config CP1 = OFF        // Code Protection bit (Block 1 (002000-003FFFh) is not code-protected)
#pragma config CP2 = OFF        // Code Protection bit (Block 2 (004000-005FFFh) is not code-protected)
#pragma config CP3 = OFF        // Code Protection bit (Block 3 (006000-007FFFh) is not code-protected)

// CONFIG5H
#pragma config CPB = OFF        // Boot Block Code Protection bit (Boot block (000000-0007FFh) is not code-protected)
#pragma config CPD = OFF        // Data EEPROM Code Protection bit (Data EEPROM is not code-protected)

// CONFIG6L
#pragma config WRT0 = OFF       // Write Protection bit (Block 0 (000800-001FFFh) is not write-protected)
#pragma config WRT1 = OFF       // Write Protection bit (Block 1 (002000-003FFFh) is not write-protected)
#pragma config WRT2 = OFF       // Write Protection bit (Block 2 (004000-005FFFh) is not write-protected)
#pragma config WRT3 = OFF       // Write Protection bit (Block 3 (006000-007FFFh) is not write-protected)

// CONFIG6H
#pragma config WRTC = OFF       // Configuration Register Write Protection bit (Configuration registers (300000-3000FFh) are not write-protected)
#pragma config WRTB = OFF       // Boot Block Write Protection bit (Boot block (000000-0007FFh) is not write-protected)
#pragma config WRTD = OFF       // Data EEPROM Write Protection bit (Data EEPROM is not write-protected)

// CONFIG7L
#pragma config EBTR0 = OFF      // Table Read Protection bit (Block 0 (000800-001FFFh) is not protected from table reads executed in other blocks)
#pragma config EBTR1 = OFF      // Table Read Protection bit (Block 1 (002000-003FFFh) is not protected from table reads executed in other blocks)
#pragma config EBTR2 = OFF      // Table Read Protection bit (Block 2 (004000-005FFFh) is not protected from table reads executed in other blocks)
#pragma config EBTR3 = OFF      // Table Read Protection bit (Block 3 (006000-007FFFh) is not protected from table reads executed in other blocks)

// CONFIG7H
#pragma config EBTRB = OFF      // Boot Block Table Read Protection bit (Boot block (000000-0007FFh) is not protected from table reads executed in other blocks)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF.



#define _XTAL_FREQ 48000000
#include <xc.h>

void main() {
    ADCON1bits.PCFG = 0x0F;  //Todos pines como digitales
    TRISAbits.RA0 = 1; //Puerto A como entrada
    TRISAbits.RA1 = 1; //Puerto A como entrada
    TRISAbits.RA2 = 1; //Puerto A como entrada
    TRISAbits.RA3 = 1; //Puerto A como entrada
    TRISD = 0x00; //Puerto D como salida
    LATD = 0x00; //Limpiar puerto D
    int i = 0; //Contador para el ciclo for
    
    while(1){ //Bucle infinito
        if(PORTAbits.RA0 == 1){ //Si se presiona el boton P1
            for(i=0 ; i<4 ; i++){ //Bucle de cuatro
                LATD = 0b00000001; //Encender led en D7
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00000010; //Encender led en D6
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00000100; //Encender led en D5
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00001000; //Encender led en D4
                __delay_ms(100); // Tiempo de espera
                LATD = 0b0010000; //Encender led en D3
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00100000; //Encender led en D2
                __delay_ms(100); // Tiempo de espera
                LATD = 0b01000000; //Encender led en D1
                __delay_ms(100); // Tiempo de espera
                LATD = 0b10000000; //Encender led en D0
                __delay_ms(100); // Tiempo de espera
            }   
        }

        else if(PORTAbits.RA1 == 1){ //Si se presiona el boton P2
            for(i=0 ; i<4 ; i++){ //Bucle de cuatro
                LATD = 0b10000000; //Encender led en D0
                __delay_ms(100); // Tiempo de espera
                LATD = 0b01000000; //Encender led en D1
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00100000; //Encender led en D2
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00010000; //Encender led en D3
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00001000; //Encender led en D4
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00000100; //Encender led en D5
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00000010; //Encender led en D6
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00000001; //Encender led en D7
                __delay_ms(100); // Tiempo de espera
            }    
          }
        
        else if(PORTAbits.RA2 == 1){ //Si se presiona el boton P3
            for(i=0 ; i<4 ; i++){ //Bucle de cuatro
                LATD = 0b10000001; //Encender led en D0 D7
                __delay_ms(100); // Tiempo de espera
                LATD = 0b01000010; //Encender led en D1 D6
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00100100; //Encender led en D2 D5
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00011000; //Encender led en D3 D4
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00100100; //Encender led en D4 D3
                __delay_ms(100); // Tiempo de espera
                LATD = 0b01000010; //Encender led en D5 D2
                __delay_ms(100); // Tiempo de espera
                LATD = 0b10000001; //Encender led en D6 D1
                __delay_ms(100); // Tiempo de espera
            }    
          }
        
        else if(PORTAbits.RA3 == 1){ //Si se presiona el boton P4
            for(i=0 ; i<4 ; i++){ //Bucle de cuatro
                LATD = 0b11110000; //Encender led en D0 D1 D2 D3
                __delay_ms(100); // Tiempo de espera
                LATD = 0b00001111; //Encender led en D4 D5 D6 D7
                __delay_ms(100); // Tiempo de espera
            }    
          }
        
        else{
            LATD = 0b00000000; //Limpiar puerto D
        }
    }
}
