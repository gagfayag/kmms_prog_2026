#!/bin/bash
set -e

echo "1. Проверка/загрузка GoogleTest..."
if [ ! -d "lib/googletest" ]; then
    mkdir -p lib
    git clone https://github.com/google/googletest.git lib/googletest
fi

echo "2. Генерация тестовых файлов..."
python3 generate_tests.py

echo "3. Настройка и сборка проекта..."
mkdir -p build
cd build

if command -v ninja &> /dev/null; then
    echo "Используем Ninja..."
    cmake -G Ninja ..
    ninja
else
    echo "Используем Make..."
    cmake ..
    make -j$(nproc)
fi

echo "✅ Сборка успешно завершена!"
echo "👉 Для запуска всех тестов: ctest --test-dir ."
echo "👉 Для запуска бенчмарка: ./benchmark"
