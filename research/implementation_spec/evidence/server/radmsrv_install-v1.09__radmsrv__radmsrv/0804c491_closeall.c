/* FUNCTION closeall @ 0804c491 */

void closeall(int fd)

{
  long lVar1;
  
                    /* Unresolved local var: int fdlimit@[???] */
  lVar1 = sysconf(4);
  for (; fd < lVar1; fd = fd + 1) {
    close(fd);
  }
  return;
}



