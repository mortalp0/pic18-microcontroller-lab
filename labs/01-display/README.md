# Contador de siete segmentos

[Índice](../../README.md) · [Código en C](display.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Usé dos botones para subir y bajar el número del display. Conecté el de subir a RB0 y el de bajar a RB1. El número cambia al soltar el botón. Para elegir qué segmentos encender, guardé en el arreglo `led` un valor por cada dígito y lo envié al puerto D.

![Circuito en Proteus de la práctica de display](imagenes/circuito.png)

![Contador en funcionamiento con el dígito 4](imagenes/simulacion.png)

<details>
<summary>Ver el código del reporte original</summary>

![Código de la entrega original](imagenes/codigo.jpg)

</details>

## Cómo probarlo en Proteus

Arranca en 0. Pulsa y suelta RB1 y comprueba que sigue en 0. Repite con RB0 diez veces y confirma que se detiene en 9.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
