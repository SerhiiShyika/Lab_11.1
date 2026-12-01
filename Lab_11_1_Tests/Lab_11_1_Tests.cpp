#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11.1/Files.h"
#include <fstream>
#include <cstdio>
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace Lab111Tests
{
    TEST_CLASS(Lab111Tests)
    {
    private:

        void CreateTestFile(const char* text)
        {
            ofstream f("test.txt");
            f << text;
            f.close();
        }

    public:

        TEST_METHOD_CLEANUP(Cleanup)
        {
            remove("test.txt");
        }

        TEST_METHOD(Test01_OGO)
        {
            CreateTestFile("OGO");
            Assert::IsTrue(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test02_AGA)
        {
            CreateTestFile("AGA");
            Assert::IsTrue(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test03_Both)
        {
            CreateTestFile("OGO AGA");
            Assert::IsTrue(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test04_NotFound)
        {
            CreateTestFile("Hello world");
            Assert::IsFalse(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test05_EmptyFile)
        {
            CreateTestFile("");
            Assert::IsFalse(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test06_ShortText)
        {
            CreateTestFile("OG");
            Assert::IsFalse(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test07_InsideText)
        {
            CreateTestFile("XXOGOXX");
            Assert::IsTrue(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test08_Lowercase)
        {
            CreateTestFile("ogo aga");
            Assert::IsFalse(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test09_NewLine)
        {
            CreateTestFile("OG\nO");
            Assert::IsFalse(SearchTXT("test.txt"));
        }

        TEST_METHOD(Test10_FileNotFound)
        {
            remove("test.txt");

            Assert::ExpectException<runtime_error>(
                []()
                {
                    SearchTXT("test.txt");
                }
            );
        }
    };
}