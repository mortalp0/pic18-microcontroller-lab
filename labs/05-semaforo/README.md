# Semáforo con modo intermitente

[Índice](../../README.md) · [Código en C](semaforo.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Programé un semáforo con tres LED y agregué un botón en RA0 para hacer parpadear el de RD1. Un detalle de esta simulación es que el PIC revisa el botón al terminar cada ciclo. Si lo presionas y lo sueltas durante uno de los retardos, puede que el semáforo siga su secuencia normal.

![Circuito en Proteus de la práctica de semaforo](imagenes/circuito.png)

<details>
<summary>Ver el diagrama de flujo y el código del reporte original</summary>

![Diagrama de flujo original](imagenes/flujo.png)

![Código de la entrega original](imagenes/codigo.png)

</details>

## Cómo probarlo en Proteus

Con RA0 en bajo, comprueba RD0 durante 500 ms, RD1 durante 200 ms y RD2 durante 900 ms. Mantén RA0 en alto hasta terminar el ciclo. RD1 debe alternar 200 ms encendido y 200 ms apagado.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
