# Cuatro secuencias de luces

[Índice](../../README.md) · [Código en C](secuencias.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Cada entrada selecciona un patrón de ocho LED. Cada patrón se repite cuatro veces con pasos de 100 ms. Si hay dos entradas activas, se atiende primero la de menor índice.

## Prueba propuesta

Activa una entrada por vez. RA0 recorre RD0 a RD7, RA1 invierte el recorrido, RA2 mueve dos luces hacia el centro y de vuelta, RA3 alterna dos grupos de cuatro.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
