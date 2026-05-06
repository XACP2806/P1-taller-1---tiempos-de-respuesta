import random

sucursales = [f"Sucursal {i+1}" for i in range(25)]
ventas = [random.uniform(1000, 5000) for _ in range(25)]
promedio_ventas = sum(ventas) / 25
print(f"Promedio general de ventas: ${promedio_ventas:.2f}")
print("Sucursales con ventas mayores al promedio:")
for i in range(25):
    if ventas[i] > promedio_ventas:
        print(f"- {sucursales[i]} (${ventas[i]:.2f})")