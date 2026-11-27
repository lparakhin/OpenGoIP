/* 00017034 FUN_00017034 */

undefined4 FUN_00017034(int param_1)

{
  int iVar1;
  int __fd;
  int iVar2;
  
  iVar1 = DAT_0004e1dc;
  if (param_1 < *DAT_0001706c) {
    iVar2 = *(int *)(*DAT_00017074 + param_1 * 4) + *(int *)(*DAT_00017070 + param_1 * 4) * 8;
    __fd = *(int *)(DAT_0004e1dc + iVar2 * 4);
    if (-1 < __fd) {
      close(__fd);
      *(undefined4 *)(iVar1 + iVar2 * 4) = 0xffffffff;
    }
    return 0;
  }
  return 0xffffffff;
}


