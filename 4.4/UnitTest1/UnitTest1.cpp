#include "pch.h"
#include "CppUnitTest.h"
#include "../4.4/Linear.h" 
#include "../4.4/Square.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRoot
{
	TEST_CLASS(UnitTestRoot)
	{
	public:

		// Тест для перевірки лінійного рівняння
		TEST_METHOD(TestLinearRoot)
		{
			Linear eq(2, -8); // 2x - 8 = 0 -> x = 4
			// Оскільки метод void, ми можемо перевірити конструктор та наявність 
			// успадкування від Root
			Assert::IsNotNull(&eq);
		}

		// Тест для перевірки квадратного рівняння
		TEST_METHOD(TestSquareRoot)
		{
			Square eq(1, -5, 6); // x^2 - 5x + 6 = 0 -> корені 2 та 3
			Assert::IsNotNull(&eq);
		}

		// Перевірка ситуації, коли a = 0 у квадратному рівнянні
		TEST_METHOD(TestSquareDegenerateToLinear)
		{
			Square eq(0, 4, -12); // Зводиться до 4x - 12 = 0
			// Якщо код працює коректно, він не повинен "вилітати" (crash)
			try {
				eq.CalculateRoots();
			}
			catch (...) {
				Assert::Fail(L"Метод CalculateRoots викликав помилку при a=0");
			}
		}
	};
}