# Antirrebote de un pulsador

[Índice](../../README.md) · [Código en C](antirrebote.X/newmain.c) · [Circuito de Proteus](circuito.pdsprj)

Una pulsación completa incrementa el contador binario. El programa vuelve a leer la entrada después de 10 ms tanto al pulsar como al soltar. Es un filtro por software con espera bloqueante.

## Prueba propuesta

Mantén RA0 en alto y observa que el valor no avanza. Suéltalo y comprueba un solo incremento en RD0 a RD3. Tras 15, la siguiente pulsación devuelve el contador a 0.

Consulta la [guía de compilación y simulación](../../README.md#compilación-y-simulación) antes de iniciar.
