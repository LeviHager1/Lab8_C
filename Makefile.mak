# Makefile for Lab 8 - EECS 348

CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: football temperature

football: football.c
	$(CC) $(CFLAGS) -o football Task_1.c

temperature: temperature.c
	$(CC) $(CFLAGS) -o temperature Task_2.c

clean:
	rm -f football temperature
