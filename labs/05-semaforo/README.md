# Semáforo con modo intermitente

[Índice](../../README.md) · [Código en C](semaforo.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

El botón alterna entre el ciclo normal y el parpadeo de RD1. La consulta del botón ocurre entre ciclos. Una pulsación breve durante un retardo puede pasar inadvertida. Es una simulación didáctica.

## Prueba propuesta

Con RA0 en bajo, comprueba RD0 durante 500 ms, RD1 durante 200 ms y RD2 durante 900 ms. Mantén RA0 en alto hasta terminar el ciclo. RD1 debe alternar 200 ms encendido y 200 ms apagado.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
