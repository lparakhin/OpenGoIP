/* 0000b750 FUN_0000b750 */

void FUN_0000b750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000b830;
  puVar5 = DAT_0000b830 + 1;
  *DAT_0000b830 = param_3;
  iVar2 = FUN_0000ce3c(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0000ccb8(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000b834),DAT_0000b838 /* "%d: %s:[%p]\n" */,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000b6fc(DAT_0000b834,__n);
    write(0,DAT_0000b834,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000b83c /* "/dev/ttyS0" */,DAT_0000b840);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000b834,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


