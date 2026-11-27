/* 0000b4c4 FUN_0000b4c4 */

void FUN_0000b4c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = DAT_0000b590;
  *(undefined4 *)(DAT_0000b590 + 0x24) = param_3;
  iVar2 = FUN_0000c410(param_1,param_2,iVar4 + 0x28,0xff,param_1,param_2);
  pvVar1 = DAT_0000b594;
  if (-1 < iVar2) {
    __n = 0;
    puVar6 = (undefined4 *)(iVar4 + 0x24);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar3 = FUN_0000c3c0(*puVar6);
      iVar4 = sprintf((char *)((int)pvVar1 + __n),DAT_0000b598 /* "%d: %s:[%p]\n" */,iVar5,uVar3,*puVar6);
      __n = __n + iVar4;
      puVar6 = puVar6 + 1;
    }
    FUN_0000b454(DAT_0000b594,__n);
    write(0,DAT_0000b594,__n);
    fsync(0);
    close(0);
    iVar4 = open(DAT_0000b59c /* "/dev/ttyS0" */,DAT_0000b5a0);
    if (-1 < iVar4) {
      write(iVar4,DAT_0000b594,__n);
      close(iVar4);
      return;
    }
  }
  return;
}


