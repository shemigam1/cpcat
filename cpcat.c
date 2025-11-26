#include "main.h"

int cpcat(const char *src, const char *dst) {
  char buf[BUF_SIZE];

  //open source file
  int srcfd = open(src, O_RDONLY);
  if (srcfd == -1) {
    perror("open");
    exit(EXIT_FAILURE);
  }

  //set file permissions and flags
  int flags = O_CREAT | O_WRONLY | O_EXCL;
  mode_t mode  = S_IRUSR | S_IWUSR | S_IRGRP;
  //open destination file
  int dstfd = open(dst, flags, mode);
  if (dstfd == -1) {
    perror("open");
    exit(EXIT_FAILURE);
  }

  ssize_t nread;
  while ((nread = read(srcfd, buf, BUF_SIZE)) > 0) {
    ssize_t total = 0;
    while (total < nread) {
      ssize_t written = write(dstfd, buf + total, nread - total);
      if (written == -1) {
        perror("write");
        exit(EXIT_FAILURE);
        return -1;
      }
      total += written;
     }
  }
  if (nread == -1) {
    perror("read");
    exit(EXIT_FAILURE);
  }

  if (close(srcfd) == -1 || close(dstfd) == -1){
    perror("close");
    exit(EXIT_FAILURE);
  }

  return 0;
}
