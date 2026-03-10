#include "pch.h"
#include "CppUnitTest.h"
#include "../PR.1.4/Vector3D.h"   // шлях до твого класу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest14
{
	TEST_CLASS(UnitTest14)
	{
	public:

		TEST_METHOD(TestAddition)
		{
			Vector3D v1(0, 0, 0, 1, 2, 3);
			Vector3D v2(0, 0, 0, 4, 5, 6);

			Vector3D result = v1.add(v2);

			Assert::AreEqual(5.0, result.getX());
			Assert::AreEqual(7.0, result.getY());
			Assert::AreEqual(9.0, result.getZ());
		}

		TEST_METHOD(TestSubtraction)
		{
			Vector3D v1(0, 0, 0, 5, 7, 9);
			Vector3D v2(0, 0, 0, 1, 2, 3);

			Vector3D result = v1.subtract(v2);

			Assert::AreEqual(4.0, result.getX());
			Assert::AreEqual(5.0, result.getY());
			Assert::AreEqual(6.0, result.getZ());
		}

		TEST_METHOD(TestDotProduct)
		{
			Vector3D v1(0, 0, 0, 1, 2, 3);
			Vector3D v2(0, 0, 0, 4, 5, 6);

			double result = v1.dotProduct(v2);

			Assert::AreEqual(32.0, result);
		}

		TEST_METHOD(TestLength)
		{
			Vector3D v(0, 0, 0, 3, 4, 0);

			double len = v.length();

			Assert::AreEqual(5.0, len);
		}

		TEST_METHOD(TestCosine)
		{
			Vector3D v1(0, 0, 0, 1, 0, 0);
			Vector3D v2(0, 0, 0, 0, 1, 0);

			double cosValue = v1.cosine(v2);

			Assert::AreEqual(0.0, cosValue);
		}
	};
}