# Prácticas con el PIC18F4550

Aquí reuní seis prácticas que hice para la materia de **Microcontroladores** en el octavo cuatrimestre de Ingeniería Biomédica, entre enero y marzo de 2025.

Empecé con un contador que podía subir o bajar del 0 al 9 con dos botones. Después trabajé con secuencias de luces y con el rebote de los botones. Para la última práctica usé el PIC para leer el voltaje de un sensor, calcular la temperatura y mostrarla en una pantalla LCD por I²C.

## Prácticas

En cada carpeta dejé el programa en C, el proyecto de MPLAB X y el circuito de Proteus. Ordené las prácticas de la más sencilla a la más completa.

| Práctica | Entrada | Comportamiento esperado |
|---|---|---|
| [01 · Contador de siete segmentos](labs/01-display/) | RB0 y RB1 | Al soltar RB0 aumenta el dígito. RB1 lo reduce. |
| [02 · Cuatro secuencias de luces](labs/02-secuencias/) | RA0 a RA3 | Cada entrada selecciona un patrón de ocho LED. |
| [03 · Antirrebote de un pulsador](labs/03-antirrebote/) | RA0 | Una pulsación completa incrementa el contador binario. |
| [04 · Luces en zigzag](labs/04-zigzag/) | RA1 y RA0 | Los LED se encienden de forma acumulativa en dos sentidos. |
| [05 · Semáforo con modo intermitente](labs/05-semaforo/) | RA0 | El botón alterna entre el ciclo normal y el parpadeo de RD1. |
| [06 · Temperatura con ADC y LCD por I²C](labs/06-temperatura/) | AN0 | La pantalla muestra la lectura digital y la temperatura estimada. |

## Imágenes de las prácticas

En cada práctica incluí las capturas de Proteus y del código que entregué en clase. En las prácticas 02 a 06 también dejé los diagramas de flujo. Las capturas conservan la versión original, anterior a los [ajustes del código](CREDITS.md).

[![Montaje en protoboard de la práctica de temperatura](labs/06-temperatura/imagenes/montaje.png)](labs/06-temperatura/)

*Práctica 06 · Montaje del sensor de temperatura con pantalla LCD.*

## Compilación y simulación

1. Abre la carpeta con extensión `.X` de la práctica en MPLAB X IDE. Selecciona PIC18F4550 y XC8. Los proyectos originales registran XC8 3.00.
2. Para el sensor, revisa primero las [dependencias de la práctica 06](CREDITS.md). Las otras cinco prácticas solo requieren el encabezado de dispositivo de XC8.
3. Ejecuta **Clean and Build Project** desde el IDE para regenerar los archivos de construcción. Localiza el archivo `.hex` en `dist/default/production/`.
4. Abre `circuito.pdsprj` en Proteus. En las propiedades del PIC, cambia **Program File** por el HEX recién generado. Los circuitos conservan la ruta de mi equipo universitario. El código calcula los retardos para una frecuencia de CPU de 48 MHz.
5. Ejecuta la simulación y compara las salidas con la prueba de cada carpeta.

## Sobre esta versión

Conservé los circuitos que usé en clase. Al organizar los archivos para GitHub hice [algunos ajustes en el código](CREDITS.md). Si quieres comparar las dos versiones, en el primer commit está el código original.

En cada práctica explico qué debería pasar al simularla. Todavía me falta compilar esta versión con XC8 y probarla en Proteus.
