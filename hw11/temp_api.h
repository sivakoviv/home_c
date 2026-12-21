#ifndef TEMP_API_H // защита от повторного включения заголовочного файла
#define TEMP_API_H

#include <stdint.h>
#include <stddef.h> //для size_t (хранение размера массва)

typedef struct { //typedef чтобы при объявлении переменной не писать слово struct.
    uint16_t year;      // dddd — год (4 цифры)
    uint8_t month;      // mm — месяц (2 цифры)
    uint8_t day;        // dd — день (2 цифры)
    uint8_t hour;       // hh — часы (2 цифры)
    uint8_t minute;     // mm — минуты (2 цифры)
    int8_t temperature; // temperature — целое от -99 до 99
} TemperatureRecord;

// Статистика по конкретному месяцу
void print_month_avg_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month); //средняя
void print_month_min_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month); //минмальная 
void print_month_max_temp(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month); //максимальная
void print_month_stats(const TemperatureRecord *records, size_t size, uint16_t year, uint8_t month); //вывод статистики

// Статистика за год
void print_year_avg_temp(const TemperatureRecord *records, size_t size, uint16_t year); //средняя
void print_year_min_temp(const TemperatureRecord *records, size_t size, uint16_t year); //минимальная
void print_year_max_temp(const TemperatureRecord *records, size_t size, uint16_t year); // максимальная
void print_year_stats(const TemperatureRecord *records, size_t size, uint16_t year); // вывод

#endif // TEMP_API_H
