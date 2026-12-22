# Cuatro secuencias de luces

[Índice](../../README.md) · [Código en C](secuencias.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Programé cuatro secuencias para los mismos ocho LED y asigné un botón a cada una. Cada secuencia se repite cuatro veces y cambia cada 100 ms. Como reviso las entradas en orden, si presionas dos botones a la vez, el programa le da prioridad al que aparece primero, de RA0 a RA3.

![Circuito en Proteus de la práctica de secuencias](imagenes/circuito.png)

<details>
<summary>Ver el diagrama de flujo y el código del reporte original</summary>

![Diagrama de flujo original](imagenes/flujo.png)

![Código de la entrega original](imagenes/codigo.png)

</details>

## Cómo probarlo en Proteus

Activa una entrada por vez. RA0 recorre RD0 a RD7, RA1 invierte el recorrido, RA2 mueve dos luces hacia el centro y de vuelta, RA3 alterna dos grupos de cuatro.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
