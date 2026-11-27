/* 0000f180 FUN_0000f180 */

void FUN_0000f180(void)

{
  int __fd;
  int iVar1;
  
  FUN_000116e0(0,DAT_0000f1d4,DAT_0000f1d8,DAT_0000f1dc,DAT_0000f1d0);
  FUN_00011578();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


