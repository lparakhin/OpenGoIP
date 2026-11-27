/* 000170bc FUN_000170bc */

undefined4 FUN_000170bc(int param_1)

{
  int __fd;
  int iVar1;
  
  if (param_1 < *DAT_000170f4) {
    iVar1 = DAT_0004e294 +
            (*(int *)(*DAT_000170fc + param_1 * 4) + *(int *)(*DAT_000170f8 + param_1 * 4) * 8) * 4;
    __fd = *(int *)(iVar1 + 0x100);
    if (-1 < __fd) {
      close(__fd);
      *(undefined4 *)(iVar1 + 0x100) = 0xffffffff;
    }
    return 0;
  }
  return 0xffffffff;
}


