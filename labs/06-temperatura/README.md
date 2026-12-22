# Temperatura con ADC y LCD por I²C

[Índice](../../README.md) · [Código en C](temperatura.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Quería ver en la pantalla tanto la lectura del ADC como su equivalente en grados Celsius. Para convertirla usé una referencia de 5 V, un ADC de 10 bits y un sensor de 10 mV por grado. Con esos valores, la fórmula queda así

**T (°C) = lectura del ADC × 500 / 1023**

También programé el LED de RD3 para que parpadeara cinco veces. Según la temperatura, lo dejé encendido y apagado durante 200, 100 o 50 ms por estado.

![Circuito en Proteus de la práctica de temperatura](imagenes/circuito.png)

![Montaje del circuito en protoboard](imagenes/montaje.png)

<details>
<summary>Ver el diagrama de flujo y el código del reporte original</summary>

![Diagrama de flujo original](imagenes/flujo.png)

![Código de la entrega original](imagenes/codigo.png)

</details>

## Cómo probarlo en Proteus

Simula 0.10, 0.30 y 0.50 V en AN0. Espera aproximadamente 10, 30 y 50 °C respectivamente. Deben activarse RD0, RD1 y RD2 por separado. Vuelve a 0 V y comprueba que se apaguen.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.

Esta práctica requiere los [controladores externos](../../CREDITS.md).
