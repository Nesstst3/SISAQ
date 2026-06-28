# 🌡️ SISAQ — Smart Environmental Monitoring System

![AWS](https://img.shields.io/badge/AWS-IoT%20Cloud-orange?style=for-the-badge&logo=amazonaws)
![ESP32](https://img.shields.io/badge/ESP32-IoT%20Device-blue?style=for-the-badge&logo=espressif)
![MQTT](https://img.shields.io/badge/MQTT-Protocol-lightgrey?style=for-the-badge)
![Python](https://img.shields.io/badge/Python-Lambda%20Functions-yellow?style=for-the-badge&logo=python)
![MySQL](https://img.shields.io/badge/MySQL-Aurora%20DB-blue?style=for-the-badge&logo=mysql)
![Grafana](https://img.shields.io/badge/Grafana-Observability-orange?style=for-the-badge&logo=grafana)
![Status](https://img.shields.io/badge/Status-Production%20Prototype-success?style=for-the-badge)

---

## 🚀 Overview

SISAQ is an IoT-based distributed monitoring system for environmental supervision in critical areas such as surgical rooms.

It uses ESP32 sensors and sends data via MQTT to AWS Cloud for processing, storage, and visualization.

---

## 🧠 Architecture

ESP32 Nodes → MQTT → AWS IoT Core → AWS Lambda → Aurora MySQL → Grafana

---

## 🔧 Key Features

- Real-time monitoring (temperature, humidity, air quality, light)
- Multi-node ESP32 architecture
- MQTT communication (IoT Core / HiveMQ)
- Serverless processing with AWS Lambda
- Cloud database storage (Aurora MySQL)
- Grafana dashboards for visualization
- LED + buzzer alert system

---

## 🧪 Sensors Used

- DHT11 → Temperature / Humidity  
- MQ135 → Air quality (CO₂ estimation)  
- MLX90614 → Infrared temperature  
- BH1750 → Light intensity  

---

## ☁️ AWS Services

- AWS IoT Core  
- AWS Lambda  
- Amazon Aurora MySQL  
- IAM Roles  
- CloudWatch Logs  

---

## 🧱 Engineering Highlights
- Event-driven serverless ingestion pipeline
- Decoupled IoT ingestion layer
- Structured telemetry schema design
- Scalable multi-node architecture

---

## 📡 MQTT Topics
iot/PROYECTO/nodo1  
iot/PROYECTO/nodo2  
iot/PROYECTO/nodo3  

---

## 🚦 Alert Logic

- 🟢 Normal (< 400 CO₂)
- 🟡 Warning (400–800 CO₂)
- 🔴 Critical (> 800 CO₂)

---

## 📊 Grafana

Dashboards include:
- Temperature trends
- Humidity monitoring
- CO₂ levels
- Light intensity
- Node comparison

---

## 📁 Structure

firmware/ → ESP32 code  
cloud/ → AWS Lambda + DB  
docs/ → Documentation  

---

## 👨‍💻 Author

Joseph Sanchez Talamante 
