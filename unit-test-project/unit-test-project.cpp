#include "pch.h"
#include "CppUnitTest.h"
#include "../main_project/structs.h"
#include "../main_project/processing.h"
#include <cstring>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace unittestproject
{
    TEST_CLASS(unittestproject)
    {
    public:
        // Тест 1: Пустой массив
        TEST_METHOD(TestEmptyArray)
        {
            double result = calculateAverageSpeed(nullptr, 0);
            Assert::AreEqual(0.0, result, 0.001, L"Для пустого массива должна возвращаться 0");
        }

        // Тест 2: Один элемент
        TEST_METHOD(TestSingleElement)
        {
            wind* testData[1];
            wind* w = new wind;
            w->DATE.day = 1;
            w->DATE.month = 3;
            strcpy_s(w->DIR.dir, "North");
            w->SPEED.speed = 5.5f;
            testData[0] = w;

            double result = calculateAverageSpeed(testData, 1);
            Assert::AreEqual(5.5, result, 0.001, L"Средняя скорость для одного элемента должна быть равна его скорости");

            delete w;
        }

        // Тест 3: Несколько элементов
        TEST_METHOD(TestMultipleElements)
        {
            wind* testData[3];

            wind* w1 = new wind;
            w1->SPEED.speed = 4.0f;
            testData[0] = w1;

            wind* w2 = new wind;
            w2->SPEED.speed = 6.0f;
            testData[1] = w2;

            wind* w3 = new wind;
            w3->SPEED.speed = 8.0f;
            testData[2] = w3;

            double result = calculateAverageSpeed(testData, 3);
            // (4 + 6 + 8) / 3 = 6.0
            Assert::AreEqual(6.0, result, 0.001, L"Средняя скорость должна быть 6.0");

            delete w1;
            delete w2;
            delete w3;
        }
    };
}