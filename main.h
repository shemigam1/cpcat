#ifndef MAIN_H
#define MAIN_H

#define BUF_SIZE 1024

#include <stdio.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int cpcat(const char *src, const char *dst);
#endif
