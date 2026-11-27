/* FUNCTION lockfile @ 0804c8d4 */

int lockfile(int fd)

{
  int iVar1;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  
                    /* Unresolved local var: flock fl@[???] */
  local_14 = 1;
  local_10 = 0;
  local_12 = 0;
  local_c = 0;
  iVar1 = fcntl(fd,6,&local_14);
  return iVar1;
}



