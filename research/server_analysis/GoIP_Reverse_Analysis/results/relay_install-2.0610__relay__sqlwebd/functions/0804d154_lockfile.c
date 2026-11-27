/* FUNCTION lockfile @ 0804d154 */

int lockfile(int fd)

{
  int iVar1;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  
                    /* Unresolved local var: flock fl@[???] */
  local_1c = 1;
  local_18 = 0;
  local_1a = 0;
  local_14 = 0;
  iVar1 = fcntl(fd,6,&local_1c);
  return iVar1;
}



