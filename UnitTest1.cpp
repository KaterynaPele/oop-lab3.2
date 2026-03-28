#include "pch.h"
#include "CppUnitTest.h"

#include "../Vector.h"
#include "../SafeVector.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// функція як у твоєму main
Vector processVector(Vector v) {
	for (int i = 0; i < v.getSize(); i++) {
		v.set(i, v.get(i) + 1);
	}
	return v;
}

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestVectorSetGet)
		{
			Vector v(3);

			v.set(0, 1);
			v.set(1, 2);
			v.set(2, 3);

			Assert::AreEqual(1, v.get(0));
			Assert::AreEqual(2, v.get(1));
			Assert::AreEqual(3, v.get(2));
		}

		TEST_METHOD(TestSafeVectorBounds)
		{
			SafeVector sv(1, 3);

			sv.set(1, 10);
			sv.set(2, 20);
			sv.set(3, 30);

			Assert::AreEqual(10, sv.get(1));
			Assert::AreEqual(20, sv.get(2));
			Assert::AreEqual(30, sv.get(3));
		}

		TEST_METHOD(TestCopyConstructor)
		{
			SafeVector sv(1, 3);

			sv.set(1, 5);
			sv.set(2, 6);
			sv.set(3, 7);

			SafeVector copy(sv);

			Assert::AreEqual(5, copy.get(1));
			Assert::AreEqual(6, copy.get(2));
			Assert::AreEqual(7, copy.get(3));
		}

		TEST_METHOD(TestAssignment)
		{
			Vector v1(2);
			v1.set(0, 9);
			v1.set(1, 8);

			Vector v2;
			v2 = v1;

			Assert::AreEqual(9, v2.get(0));
			Assert::AreEqual(8, v2.get(1));
		}

		TEST_METHOD(TestProcessVector)
		{
			SafeVector sv(1, 3);

			sv.set(1, 1);
			sv.set(2, 2);
			sv.set(3, 3);

			Vector result = processVector(sv);

			Assert::AreEqual(2, result.get(0));
			Assert::AreEqual(3, result.get(1));
			Assert::AreEqual(4, result.get(2));
		}

		TEST_METHOD(TestStringConversion)
		{
			Vector v(2);
			v.set(0, 4);
			v.set(1, 5);

			std::string s = (std::string)v;

			Assert::AreEqual(std::string("[ 4 5 ]"), s);
		}
	};
}