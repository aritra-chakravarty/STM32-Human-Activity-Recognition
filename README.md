# STM32 Human Activity Recognition using TinyML

Real-time Human Activity Recognition on a microcontroller using TinyML — no cloud, no server, just a 30 KB model running on an STM32.

An embedded Human Activity Recognition (HAR) system using an MPU6050 inertial measurement sensor and a 1D Convolutional Neural Network (CNN), deployed on the STM32F401RE microcontroller. The project combines machine learning, sensor data processing, model quantization and embedded firmware development to perform activity classification on an STM32 platform.

---

## Activity Classes

The system classifies four human activities:
- Standing
- Jogging
- Running
- Stairs

---

## System Overview

The development workflow consists of:

1. **Data Processing:** Processing accelerometer and gyroscope readings from the WISDM activity recognition dataset.
2. **Model Training:** Developing and training a 1D CNN using Python.
3. **Model Conversion:** Converting the trained model into TensorFlow Lite format.
4. **Quantization:** Applying INT8 quantization to reduce model size for embedded deployment.
5. **Embedded Deployment:** Using STM32Cube.AI to generate the network interface and integrate the model into STM32 firmware.
6. **Hardware Inference:** Acquiring sensor readings through the MPU6050 and performing activity classification on the STM32F401RE.

> Edge deployment enables real-time inference without internet dependency, making it suitable for wearables, healthcare monitoring, and IoT applications.

---

## Hardware

- STM32 Nucleo-F401RE
- MPU6050 accelerometer and gyroscope sensor

---

## Software and Tools

- Python
- TensorFlow / Keras
- TensorFlow Lite
- STM32Cube.AI
- STM32CubeIDE
- Embedded C

---

## Model Performance

| Metric | Value |
|---|---|
| Model | 1D Convolutional Neural Network |
| Test Accuracy | ~87.7% |
| Quantized Model Size | ~30 KB |
| Quantization | INT8 |
| Input Channels | 4 (X, Y, Z, magnitude) |

---

## Hardware Demonstration

Hardware testing demonstrates activity classification using live MPU6050 sensor readings on the STM32F401RE.

---

## Repository Contents

Source code, model files, firmware, training notebooks, evaluation results and hardware demonstration media will be organized in this repository.
