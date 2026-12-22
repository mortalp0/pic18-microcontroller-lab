# Temperatura con ADC y LCD por I²C

[Índice](../../README.md) · [Código en C](temperatura.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

La pantalla muestra la lectura digital y la temperatura estimada. Supuse una referencia de 5 V, un ADC de 10 bits y un sensor de 10 mV por grado. El cálculo es T = ADC × 500 / 1023. RD3 parpadea cinco veces con semiperiodos de 200, 100 o 50 ms según el intervalo.

## Prueba propuesta

Simula 0.10, 0.30 y 0.50 V en AN0. Espera aproximadamente 10, 30 y 50 °C respectivamente. Deben activarse RD0, RD1 y RD2 por separado. Vuelve a 0 V y comprueba que se apaguen.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.

Esta práctica requiere los [controladores externos](../../CREDITS.md).
