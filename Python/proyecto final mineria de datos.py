# -*- coding: utf-8 -*-
"""
Created on Sun Nov 23 14:46:57 2025

@author: Angel Alberto
"""
import pandas as pd
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import OneHotEncoder
from sklearn.compose import ColumnTransformer
from sklearn.pipeline import Pipeline
from sklearn.linear_model import LinearRegression
from sklearn.metrics import r2_score, mean_squared_error

df= pd.read_csv('fps_dataset.csv')

#Analisis exploratorio

#Verificar si el dataset se cargo correctamente mostrando la cabecera
df.head()
#Imprimir las columnas del dataset
list(df.columns)
#descripcion del dataset
df.describe()
#Verificar si existen valores nulos
df.isna().sum()
#Verificar si existen valores duplicados
df.duplicated().sum()
#Contar registros
num_registros = len(df)
print(f'el dataset tiene {num_registros} registros')

#Limpieza de datos

#Eliminar duplicados
df = df.drop_duplicates()
#Eliminar valores nulos
df.dropna()
#Detectar Outliers
n_cols = ["Min FPS", "Avg FPS", "Max FPS"]
for col in n_cols:
    outliers = df[(df[col] < 0) | (df[col] > df[col].quantile(0.99))]
    if len(outliers) > 0:
        print(f"Posibles outliers detectados en {col}: {len(outliers)}")

#Codificacion de categorias 
categorias= ["CPU", "GPU", "GPU Series", "Resolution", "Graphics Settings"]

#normalización de variables numericas

numericas= df.select_dtypes(include=['int64','float64']).columns.tolist()

#Regresion lineal (modelo de entrenamiento)
X = df[['CPU Cores','CPU Threads', 'GPU VRAM (GB)','GPU Bandwidth (GB/s)', 'GPU TDP (W)', 'GPU', 'RAM (GB)','Resolution', 'Graphics Settings', 'GPU Series', 'CPU',]]
y = df['Avg FPS']

#columnas numericas usadas
numeric= ['CPU Cores','CPU Threads','GPU VRAM (GB)','GPU Bandwidth (GB/s)','GPU TDP (W)','RAM (GB)']
preprocess = ColumnTransformer([
    ('cat', OneHotEncoder(handle_unknown='ignore'), categorias),
    ('num', 'passthrough', numeric)
])

model = Pipeline([
    ('prep', preprocess),
    ('reg', LinearRegression())
])

X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

model.fit(X_train, y_train)
pred = model.predict(X_test)

r2 = r2_score(y_test, pred)
mse = mean_squared_error(y_test, pred)

r2, mse

#grafica de regresión lineal
plt.figure(figsize=(10, 6))
# Gráfico de dispersión: Eje X = Real, Eje Y = Predicho
plt.scatter(y_test, pred, alpha=0.7, color='blue', edgecolors='k', label='Predicciones')
min_val = min(y_test.min(), pred.min())
max_val = max(y_test.max(), pred.max())
plt.plot([min_val, max_val], [min_val, max_val], 'r--', lw=2, label='Predicción Perfecta')
plt.xlabel('Valores Reales (Avg FPS)')
plt.ylabel('Valores Predichos (Avg FPS)')
plt.title('Regresión Lineal: Valores Reales vs Predichos')
texto_metricas = f'$R^2 = {r2:.4f}$\n$MSE = {mse:.2f}$'
plt.text(0.05, 0.95, texto_metricas, transform=plt.gca().transAxes, fontsize=12,
         verticalalignment='top', bbox=dict(boxstyle='round', facecolor='white', alpha=0.8))
plt.legend()
plt.grid(True, alpha=0.3)
# Mostrar gráfico
plt.show()