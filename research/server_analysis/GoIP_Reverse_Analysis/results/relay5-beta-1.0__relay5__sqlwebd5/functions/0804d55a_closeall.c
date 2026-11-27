/* FUNCTION closeall @ 0804d55a */

void closeall(int fd)

{
  long lVar1;
  
                    /* Unresolved local var: int fdlimit@[???] */
  lVar1 = sysconf(4);
  while (fd < lVar1) {
    close(fd);
    fd = fd + 1;
  }
  return;
}



