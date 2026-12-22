# Luces en zigzag

[Índice](../../README.md) · [Código en C](zigzag.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Para lograr el zigzag, alterné las salidas de los puertos B y D. Cada 300 ms se enciende un LED más y los anteriores se quedan encendidos. Al terminar el recorrido se apagan todos. Usé un botón para cada sentido, así que si dejas uno presionado, la secuencia se repite.

![Circuito en Proteus de la práctica de zigzag](imagenes/circuito.png)

<details>
<summary>Ver el diagrama de flujo y el código del reporte original</summary>

![Diagrama de flujo original](imagenes/flujo.png)

![Código de la entrega original](imagenes/codigo.png)

</details>

## Cómo probarlo en Proteus

Activa RA1 y observa RB0, RD1, RB2, RD3, RB4, RD5, RB6 y RD7 en ese orden. Suelta RA1 y activa RA0 para invertir el recorrido.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
