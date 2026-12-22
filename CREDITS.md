# Autoría y procedencia

**Manuel Eduardo Pabón Rodrigo** es el único autor de las seis prácticas académicas de la materia de Microcontroladores, cursada en Ingeniería Biomédica en 2025.

## Dependencias de la práctica 06

Los controladores ADC, I²C y LCD por I²C son obra del **Ing. Abiezer Hernandez O.**, de Electrónica y Circuitos, según las cabeceras originales. La copia local de trabajo conserva sus archivos y créditos. Se excluyen de Git porque no se identificó una licencia de redistribución.

Para reproducir la práctica desde un clon, coloca una copia autorizada de `adc.c`, `adc.h`, `i2c.c`, `i2c.h`, `lcd_i2c.c` y `lcd_i2c.h` en `labs/06-temperatura/temperatura.X/`. En el material de la materia corresponden a la carpeta `sensor.X` de la práctica 05 de ADC y LCD.

## Edición para el portafolio

Se conservaron los nombres de los archivos fuente y los comentarios del estudiante. Se normalizaron la codificación a UTF-8 y los nombres de los proyectos. Se retiraron respaldos, compilaciones y configuraciones privadas de MPLAB.

| Práctica | Ajuste |
|---|---|
| 01 y 02 | Lógica original sin cambios. |
| 03 | Segunda lectura al pulsar y soltar para reducir los conteos por rebote. |
| 04 | RA1 y RA0 como entradas, salidas inicializadas y consulta continua de ambos botones. |
| 05 | Inicialización de LATD antes de habilitar las salidas. |
| 06 | Se conservó AN0 analógico tras inicializar el ADC. Se ajustaron el tipo de lectura, el borrado de caracteres del LCD y el apagado de indicadores al volver a cero. |
