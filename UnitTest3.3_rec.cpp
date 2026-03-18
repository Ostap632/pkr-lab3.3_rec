#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.3_rec/lab3.3_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33rec
{
	TEST_CLASS(UnitTest33rec)
	{
	public:
		
		TEST_METHOD(TestEnqueueAddsFirstElementCorrectly)
        {
            Elem* first = nullptr;
            Elem* last = nullptr;
            int testValue = 42;

            enqueue(first, last, testValue);

            Assert::IsNotNull(first);
            Assert::IsNotNull(last);
            
            Assert::IsTrue(first == last);
            
            Assert::AreEqual(testValue, first->info);
            
            Assert::IsNull(first->next);
            Assert::IsNull(first->prev);

            delete first;
        }
	};
}
