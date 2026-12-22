# Microcontroladores · PIC18F4550

**Manuel Eduardo Pabón Rodrigo** · Autor único de las prácticas

Ingeniería Biomédica · Octavo cuatrimestre · Enero a marzo de 2025

Desarrollé estas seis prácticas para la materia de **Microcontroladores**. Empecé con dos botones y un display de siete segmentos. En la última práctica usé el convertidor analógico-digital para leer un sensor y mostrar la temperatura en una pantalla LCD por I²C.

## Prácticas

Cada carpeta reúne el código en C, el proyecto de MPLAB X y el circuito de Proteus. La numeración indica el orden de lectura del repositorio.

| Práctica | Entrada | Comportamiento esperado |
|---|---|---|
| [01 · Contador de siete segmentos](labs/01-display/) | RB0 y RB1 | Al soltar RB0 aumenta el dígito. RB1 lo reduce. |
| [02 · Cuatro secuencias de luces](labs/02-secuencias/) | RA0 a RA3 | Cada entrada selecciona un patrón de ocho LED. |
| [03 · Antirrebote de un pulsador](labs/03-antirrebote/) | RA0 | Una pulsación completa incrementa el contador binario. |
| [04 · Luces en zigzag](labs/04-zigzag/) | RA1 y RA0 | Los LED se encienden de forma acumulativa en dos sentidos. |
| [05 · Semáforo con modo intermitente](labs/05-semaforo/) | RA0 | El botón alterna entre el ciclo normal y el parpadeo de RD1. |
| [06 · Temperatura con ADC y LCD por I²C](labs/06-temperatura/) | AN0 | La pantalla muestra la lectura digital y la temperatura estimada. |

## Compilación y simulación

1. Abre la carpeta con extensión `.X` de la práctica en MPLAB X IDE. Selecciona PIC18F4550 y XC8. Los proyectos originales registran XC8 3.00.
2. Para el sensor, revisa primero las [dependencias de la práctica 06](CREDITS.md). Las otras cinco prácticas solo requieren el encabezado de dispositivo de XC8.
3. Ejecuta **Clean and Build Project** desde el IDE para regenerar los archivos de construcción. Localiza el archivo `.hex` en `dist/default/production/`.
4. Abre `circuito.pdsprj` en Proteus. En las propiedades del PIC, cambia **Program File** por el HEX recién generado. Los circuitos conservan la ruta de mi equipo universitario. El código calcula los retardos para una frecuencia de CPU de 48 MHz.
5. Ejecuta la simulación y compara las salidas con la prueba de cada carpeta.

## Alcance de la revisión

Conservé los circuitos originales y la estructura de los programas. El primer commit permite consultar el código anterior a los ajustes. En la versión de portafolio revisé la lectura de los pulsadores, el estado inicial de las salidas y el canal analógico del sensor.

Las pruebas descritas son resultados esperados a partir del código. Queda pendiente verificar la compilación con XC8 y ejecutar los circuitos en Proteus.

[Autoría, dependencias y cambios](CREDITS.md)
