/* 0003bedc FUN_0003bedc */

void FUN_0003bedc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0003bfbc;
  puVar5 = DAT_0003bfbc + 1;
  *DAT_0003bfbc = param_3;
  iVar2 = FUN_0003d9a8(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0003d824(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0003bfc0),DAT_0003bfc4 /* "%d: %s:[%p]\n" */,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0003be54(DAT_0003bfc0,__n);
    write(0,DAT_0003bfc0,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0003bfc8 /* "/dev/ttyS0" */,DAT_0003bfcc);
    if (-1 < iVar2) {
      write(iVar2,DAT_0003bfc0,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


