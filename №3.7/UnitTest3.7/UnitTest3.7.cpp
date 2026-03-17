#include "pch.h"
#include "CppUnitTest.h"
#include "../№3.7/Source.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// Припускаємо, що структури Node та функції доступні в проекті
namespace UnitTestMatrixList
{
	TEST_CLASS(UnitTestMatrixList)
	{
	public:

		TEST_METHOD(TestDiagonalElements)
		{
			// Створюємо тестову матрицю 2x2:
			// 1 2
			// 3 4
			Node* head = nullptr;
			Node* tail = nullptr;

			// Додаємо елементи (використовуємо вашу функцію addToTail)
			addToTail(head,1);
			addToTail(head, 2);
			addToTail(head, 3);
			addToTail(head, 4);

			Node* diagHead = nullptr;
			buildDiagonalList(head,  2, 2);

			// Перевіряємо, чи в списку діагоналі є 1 та 4
			Assert::IsNotNull(diagHead);
			Assert::AreEqual(1, diagHead->data);
			Assert::AreEqual(4, diagHead->next->data);
			Assert::IsNull(diagHead->next->next); // Список має закінчуватися
		}

		TEST_METHOD(TestTransposeSmall)
		{
			// Матриця 2x1 (стовпець):
			// 5
			// 6
			Node* head = nullptr;
			Node* tail = nullptr;
			addToTail(head,  5);
			addToTail(head,  6);

			Node* transHead = nullptr;
			buildTransposedList(head,  2, 1);

			// Після транспонування це має бути рядок 5 6
			// У списку порядок не зміниться, але логіка має бути перевірена
			Assert::AreEqual(5, transHead->data);
			Assert::AreEqual(6, transHead->next->data);
		}
	};
}