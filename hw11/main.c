#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include "temp_api.h"

#define SIZE 100

int main(void) {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");

    TemperatureRecord records[SIZE] = {
        {2025, 12, 21, 15, 30, -8},
        {2026, 12, 21, 15, 30, -5},
        {2026, 12, 22, 10, 00, -2}
    };
    size_t count = 3;

    print_month_stats(records, count, 2026, 12);
    printf("\n");
    print_year_stats(records, count, 2026);

    return 0;
}
