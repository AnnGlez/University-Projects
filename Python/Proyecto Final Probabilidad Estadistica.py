# -*- coding: utf-8 -*-
"""
Created on Tue May 13 02:09:39 2025

@author: angel_alberto
"""

import pandas as pd #Importaciond de libreria pandas y renombre para simplificacion
import matplotlib.pyplot as mpl #libreria que genera gráficos como el del histograma
import numpy as np #Libreria para calculos dentro del programa
import scipy.stats as stats #libreria que obtiene la distribucion normal
import math #Libreria para calcular el Error estandar 

#Read archivo.csv

df = pd.read_csv("accuracy.csv", delimiter=",")

#Extraer datos de la columna presicion 
Presicion = df["Presición"]
#Ordenar los datos
ordenados = np.sort(Presicion)[::-1]

Media=np.mean(Presicion) #Funcion de numpy para la media 
Desvest=np.std(Presicion) #Funcion de numpy para la desviacion estandar
Varianza=np.var(Presicion) #Funcion de numpy para la varianza
Moda= stats.mode(Presicion, keepdims=False).mode  #Funcion de stats para la moda
Rango = np.max(Presicion) - np.min(Presicion) #Funcion de np para el rango de los datos
Mediana= np.median(Presicion) #Funcion para calcular la mediana
#calcular el error estandar
n=100
ES= Desvest/math.sqrt(n)

# Crear eje x para la curva normal
x = np.linspace(min(Presicion), max(Presicion), 1000)

#Representacion Histograma
mpl.hist(Presicion, bins=10,color="mediumslateblue", edgecolor="black")

#Representar el eje de la densidad de la curva y
curva_normal = stats.norm.pdf(x, Media, Desvest) * len(Presicion) * (max(Presicion) -min(Presicion)) /9


# Graficar el histograma con la curva de la distrubucion normal
mpl.plot(x, curva_normal, 'red', linewidth=2, label='Distribución normal')

#Representacion del histograma
mpl.title("Representación para la distribución normal (Histograma)")
mpl.xlabel("Presición")
mpl.ylabel("frecuencia")
mpl.legend()
mpl.show()


# Gráfico circular (por intervalos)
bins = [75, 80, 85, 90, 95]  # Intervalos de precisión para el grafico de pasteles
labels = ['75-80', '80-85', '85-90', '90-95']
categorias = pd.cut(Presicion, bins=bins, labels=labels, include_lowest=True) #Secciones del grafico

conteo = categorias.value_counts().sort_index()
colores=['mediumpurple','cornflowerblue','violet','slateblue','plum']
# Gráfico circular
mpl.figure(figsize=(6, 6))
mpl.pie(conteo, labels=conteo.index, autopct='%1.1f%%', startangle=90, colors=colores)
mpl.title("Representación de precisión por grafico cicurlar %")
mpl.axis('equal')  # Para que sea perfectamente circular
mpl.tight_layout()
mpl.show()

print("Calculo de probabilidad")
try:
    valor=float(input("Ingrese en numero entero el porcentaje de presicion(%) que desea predecir:  "))
    probabilidad = stats.norm.pdf(valor, Media, Desvest)
    print(f"\nLa probabilidad de obtener exactamente {valor}% es aproximadamente: {probabilidad:.5f}")
    
    rango_min = valor - 0.5
    rango_max = valor + 0.5
    prob_intervalo = stats.norm.cdf(rango_max, Media, Desvest) - stats.norm.cdf(rango_min, Media, Desvest)
    print(f"La probabilidad de que la precisión esté entre {rango_min:.1f}% y {rango_max:.1f}% es aproximadamente: {prob_intervalo:.5%}")

except ValueError:
    print("ingrese un numero válido.")


