#ifndef __STATS_H__
#define __STATS_H__

#include <stdio.h>

#define SIZE (40)

void print_statistics(unsigned char *data, unsigned int length);
void print_array(unsigned char *data, unsigned int length);

unsigned char find_median(unsigned char *data, unsigned int length);
unsigned char find_mean(unsigned char *data, unsigned int length);
unsigned char find_maximum(unsigned char *data, unsigned int length);
unsigned char find_minimum(unsigned char *data, unsigned int length);

void sort_array(unsigned char *data, unsigned int length);

#endif
