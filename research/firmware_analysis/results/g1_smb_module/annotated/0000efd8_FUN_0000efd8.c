/* 0000efd8 FUN_0000efd8 */

void FUN_0000efd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000f0b8;
  puVar5 = DAT_0000f0b8 + 1;
  *DAT_0000f0b8 = param_3;
  iVar2 = FUN_0001084c(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_000106c8(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000f0bc),DAT_0000f0c0 /* "%d: %s:[%p]\n" */,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000ef50(DAT_0000f0bc,__n);
    write(0,DAT_0000f0bc,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000f0c4 /* "/dev/ttyS0" */,DAT_0000f0c8);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000f0bc,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


