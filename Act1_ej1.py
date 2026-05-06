import time

valores = []
print("--- Ingreso de Valores ---")
for i in range(10):
    valor = float(input(f"Ingrese el valor {i+1}: "))
    valores.append(valor)

inicio = time.time()
suma = sum(valores)
promedio = suma / 10
fin = time.time()

print(f"\nSuma total: {suma}")
print(f"Promedio: {promedio}")
print(f"Tiempo de cálculo interno: {fin - inicio:.10f} segundos")