#ifndef RANDOM_HPP
#define RANDOM_HPP

#include <random>

namespace Random
{
    // Función para obtener un entero aleatorio entre [min, max]
    static int get(int min, int max)
    {
        // 'static' asegura que el generador se cree una sola vez
        static std::random_device rd;
        static std::mt19937 mt(rd());

        std::uniform_int_distribution<int> dist(min, max);
        return dist(mt);
    }

    // Sobrecarga opcional: si necesitas decimales entre [min, max]
    static double get(double min, double max)
    {
        static std::random_device rd;
        static std::mt19937 mt(rd());

        std::uniform_real_distribution<double> dist(min, max);
        return dist(mt);
    }
}

#endif