/* 0000b8f8 FUN_0000b8f8 */

void FUN_0000b8f8(void)

{
  int __fd;
  int iVar1;
  
  FUN_0000d510();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


