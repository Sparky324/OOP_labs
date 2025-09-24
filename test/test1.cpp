#include "../include/ccalc.h"
#include <gtest/gtest.h>

// Тест 1: Основные функциональные тесты
TEST(BreakChocolateTest, BasicFunctionality) {
    EXPECT_EQ(numberOfBreaks(2, 1), 1);
    EXPECT_EQ(numberOfBreaks(3, 1), 2);
    
    EXPECT_EQ(numberOfBreaks(1, 1), 0);  
    EXPECT_EQ(numberOfBreaks(2, 2), 3);  
    EXPECT_EQ(numberOfBreaks(3, 3), 8);  
    EXPECT_EQ(numberOfBreaks(4, 5), 19); 
}

// Тест 2: Граничные случаи и недопустимые входные данные
TEST(BreakChocolateTest, EdgeCasesAndInvalidInput) {
    EXPECT_EQ(numberOfBreaks(0, 5), 0);
    EXPECT_EQ(numberOfBreaks(5, 0), 0);
    EXPECT_EQ(numberOfBreaks(0, 0), 0);
    
    EXPECT_EQ(numberOfBreaks(-1, 5), 0);
    EXPECT_EQ(numberOfBreaks(5, -1), 0);
    EXPECT_EQ(numberOfBreaks(-1, -1), 0);
    
    EXPECT_EQ(numberOfBreaks(1000, 1000), 1000 * 1000 - 1);
    
    EXPECT_EQ(numberOfBreaks(1, 100), 99);
    EXPECT_EQ(numberOfBreaks(100, 1), 99);
}