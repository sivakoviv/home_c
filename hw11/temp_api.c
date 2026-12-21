//приведение (void) убирает предупреждения о неисаользуемых параметрах 

#include <stdio.h>
#include "temp_api.h"

void print_month_avg_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month) {
    (void)records;
    (void)size;
    printf("[Заглушка] Среднемесячная температура за %04d-%02d\n", year, month);
}

void print_month_min_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month) {
    (void)records;
    (void)size;
    printf("[Заглушка] Минимальная температура за %04d-%02d\n", year, month);
}

void print_month_max_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month) {
    (void)records;
    (void)size;
    printf("[Заглушка] Максимальная температура за %04d-%02d\n", year, month);
}

void print_month_stats(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month) {
    printf("--- Статистика за %04d-%02d ---\n", year, month);
    print_month_avg_temp(records, size, year, month);
    print_month_min_temp(records, size, year, month);
    print_month_max_temp(records, size, year, month);
}

void print_year_avg_temp(const TemperatureRecord *records, size_t size, uint16_t year) {
    (void)records;
    (void)size;
    printf("[Заглушка] Среднегодовая температура за %04d год\n", year);
}

void print_year_min_temp(const TemperatureRecord *records, size_t size, uint16_t year) {
    (void)records;
    (void)size;
    printf("[Заглушка] Минимальная температура за %04d год\n", year);
}

void print_year_max_temp(const TemperatureRecord *records, size_t size, uint16_t year) {
    (void)records;
    (void)size;
    printf("[Заглушка] Максимальная температура за %04d год\n", year);
}

void print_year_stats(const TemperatureRecord *records, size_t size, uint16_t year) {
    printf("=== Статистика за %04d год ===\n", year);
    print_year_avg_temp(records, size, year);
    print_year_min_temp(records, size, year);
    print_year_max_temp(records, size, year);
}
