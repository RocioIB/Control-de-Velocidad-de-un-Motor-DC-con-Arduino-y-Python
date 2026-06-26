# Control de Velocidad de un Motor DC con Arduino y Python

## Descripción
Este proyecto implementa el control de velocidad de un motor DC mediante un potenciómetro utilizando un Arduino UNO. La velocidad configurada se envía por comunicación serial y se visualiza en una interfaz gráfica desarrollada en Python con Tkinter.

## Características
- Control de velocidad mediante PWM.
- Lectura del valor del potenciómetro.
- Comunicación serial entre Arduino y Python.
- Interfaz gráfica para visualizar los datos en tiempo real.

## Hardware utilizado
- Arduino UNO
- Motor DC
- Puente H L298N
- Potenciómetro 10 kΩ
- Protoboard y cables
- Fuente de alimentación (si es necesaria)

## Software utilizado
- Arduino IDE
- Python 3
- Tkinter
- PySerial

## Estructura del proyecto

```
Proyecto/
│── Arduino/
│   └── motor_dc.ino
│── Python/
│   └── interfaz.py
│── Documentacion/
│   └── Control de velocidad motor DC.pdf
│── README.md
```

## Cómo ejecutar

1. Cargar el programa de Arduino en la placa.
2. Conectar el circuito.
3. Instalar PySerial:
   ```bash
   pip install pyserial
   ```
4. Ejecutar el programa de Python:
   ```bash
   python interfaz.py
   ```

## Funcionamiento
- El potenciómetro ajusta la velocidad del motor.
- Arduino genera la señal PWM.
- Los datos se envían por el puerto serial.
- Python recibe la información y la muestra en la interfaz gráfica.

## Documentación
La documentación completa de la práctica se encuentra en:
- Control de velocidad motor DC.pdf
