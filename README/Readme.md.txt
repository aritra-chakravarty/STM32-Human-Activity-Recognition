# STM32-Based Human Activity Recognition Using CNN

## Overview

This project implements a Human Activity Recognition (HAR) system using a Convolutional Neural Network (CNN) integrated with an STM32 microcontroller.

The system uses motion data collected from an MPU6050 accelerometer and gyroscope sensor to recognize human activities. A CNN model is trained using the WISDM dataset, followed by model optimization through INT8 quantization for embedded deployment.

## Hardware Components

- STM32F401RE Microcontroller
- MPU6050 Accelerometer and Gyroscope
- OLED Display
- I2C Communication Interface

## Machine Learning Implementation

- Dataset: WISDM Human Activity Recognition Dataset
- Model Architecture: Convolutional Neural Network (CNN)
- Classification: 4 Activity Classes
- Model Optimization: INT8 Quantization
- Approximate Quantized Model Size: 30 KB

## Performance

| Parameter | Result |
|---|---|
| Test Accuracy | 87.7% |
| Number of Classes | 4 |
| Quantization | INT8 |
| Model Size | Approximately 30 KB |

## System Architecture

1. Motion data acquisition using the MPU6050 sensor.
2. Communication between the sensor and STM32 through I2C.
3. Preprocessing of motion data.
4. CNN-based human activity classification.
5. Optimized model for resource-constrained embedded deployment.
6. Activity output through the OLED display.

## Repository Structure

```text
STM32-Human-Activity-Recognition/
│
├── README.md
├── Model_Training/
├── Hardware_Demo/
├── Results/
├── Dataset/
├── STM32_Firmware/
├── STM32_CubeAI/
├── Models/
└── .gitignore
```

## Technologies Used

- C / Embedded C
- Python
- TensorFlow / CNN
- NumPy
- STM32CubeIDE
- STM32Cube.AI
- I2C Communication

## Project Objective

The objective is to implement an efficient machine learning-based activity recognition system on an embedded platform while considering memory and computational constraints.

