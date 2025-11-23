#include "base_interface.hpp"
#include "gtest/gtest.h"

// Тест на извлечение типа по индексу
TEST(GetTypeAtIndexTest, ExtractsCorrectType) {
using MyList = TypeList<int, double, float, char>;

// Проверяем, что тип на позиции 0 - int
using Type0 = typename GetTypeAtIndex<0, MyList>::type;
EXPECT_TRUE((std::is_same_v<Type0, int>));

// Проверяем, что тип на позиции 1 - double
using Type1 = typename GetTypeAtIndex<1, MyList>::type;
EXPECT_TRUE((std::is_same_v<Type1, double>));

// Проверяем, что тип на позиции 2 - float
using Type2 = typename GetTypeAtIndex<2, MyList>::type;
EXPECT_TRUE((std::is_same_v<Type2, float>));

// Проверяем, что тип на позиции 3 - char
using Type3 = typename GetTypeAtIndex<3, MyList>::type;
EXPECT_TRUE((std::is_same_v<Type3, char>));
}

// Проверка граничного случая (список из одного элемента)
TEST(GetTypeAtIndexTest, SingleElementList) {
using SingleList = TypeList<int>;

EXPECT_TRUE((std::is_same_v<typename GetTypeAtIndex<0, SingleList>::type, int>));
}
