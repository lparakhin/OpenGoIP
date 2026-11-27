/* 0004e874 FUN_0004e874 */

undefined4 FUN_0004e874(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e8e0 <= param_1;
  }
  if (!bVar2) {
    iVar1 = *(int *)(DAT_0004e8e4 + (param_2 + param_1 * 8) * 4);
    if (iVar1 < 0) {
      return 0xffffffea;
    }
    iVar1 = ioctl(iVar1,DAT_0004e8e8,param_3,DAT_0004e8e4,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    fprintf((FILE *)*DAT_0004e8ec,DAT_0004e8f0 /* "Warning in set_cid(%d:%d), system call fail. Check CID content.\n" */,param_1,param_2);
  }
  return 0xffffffea;
}


