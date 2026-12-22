# Antirrebote de un pulsador

[Índice](../../README.md) · [Código en C](antirrebote.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

La idea era que el contador avanzara una sola vez por cada pulsación. El detalle es que los contactos del botón pueden rebotar y el PIC puede detectar varios cambios seguidos. Para reducir ese efecto, hice que el programa esperara 10 ms antes de volver a leer RA0, tanto al presionar como al soltar el botón. Mientras espera, el programa se queda en ese paso.

![Circuito en Proteus de la práctica de antirrebote](imagenes/circuito.png)

<details>
<summary>Ver el diagrama de flujo y el código del reporte original</summary>

![Diagrama de flujo original](imagenes/flujo.png)

![Código de la entrega original](imagenes/codigo.png)

</details>

## Cómo probarlo en Proteus

Mantén RA0 en alto y observa que el valor no avanza. Suéltalo y comprueba un solo incremento en RD0 a RD3. Tras 15, la siguiente pulsación devuelve el contador a 0.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
