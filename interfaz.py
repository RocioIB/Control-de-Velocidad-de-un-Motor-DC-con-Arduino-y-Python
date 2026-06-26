import serial
import tkinter as tk
from tkinter import ttk
# Configura tu puerto serie y velocidad
arduino = serial.Serial('COM6', 9600) 
# Función para actualizar datos
def update_data():
    if arduino.in_waiting > 0:
        try:
            data = arduino.readline().decode().strip()
            pot, speed = data.split(",")
            pot_var.set(f"Potenciómetro: {pot}")
            speed_var.set(f"Velocidad PWM: {speed}")
        except:
            pass
    root.after(100, update_data)

# Interfaz
root = tk.Tk()
root.title("Control Motor Arduino - Python")
pot_var = tk.StringVar()
speed_var = tk.StringVar()
ttk.Label(root, textvariable=pot_var, font=("Arial", 14)).pack(pady=10)
ttk.Label(root, textvariable=speed_var, font=("Arial", 14)).pack(pady=10)
update_data()
root.mainloop()