# Créditos y notas de las prácticas

Hice estas prácticas durante el curso de Microcontroladores. Para los primeros cinco ejercicios trabajé con los registros del PIC directamente. Para el último también usé bibliotecas que me ayudaron a leer el sensor y a escribir en la pantalla.

## Bibliotecas de la práctica 06

Las bibliotecas para el ADC, I²C y la pantalla LCD llevan el crédito del **Ing. Abiezer Hernandez O.**, de Electrónica y Circuitos. Las conservé en mi copia local y las dejé fuera del repositorio porque no encontré una licencia que permitiera redistribuirlas.

Para reproducir la práctica desde un clon, coloca una copia autorizada de `adc.c`, `adc.h`, `i2c.c`, `i2c.h`, `lcd_i2c.c` y `lcd_i2c.h` en `labs/06-temperatura/temperatura.X/`. En el material de la materia corresponden a la carpeta `sensor.X` de la práctica 05 de ADC y LCD.

## Qué cambié al organizar los archivos

Mantuve los nombres de los archivos de código y mis comentarios de clase. Guardé el código en UTF-8, ajusté los nombres de los proyectos y dejé fuera los respaldos, los archivos compilados y la configuración local de MPLAB.

| Práctica | Ajuste |
|---|---|
| 01 y 02 | Lógica original sin cambios. |
| 03 | Segunda lectura al pulsar y soltar para reducir los conteos por rebote. |
| 04 | RA1 y RA0 como entradas, salidas inicializadas y consulta continua de ambos botones. |
| 05 | Inicialización de LATD antes de habilitar las salidas. |
| 06 | Se conservó AN0 analógico tras inicializar el ADC. Se ajustaron el tipo de lectura, el borrado de caracteres del LCD y el apagado de indicadores al volver a cero. |
