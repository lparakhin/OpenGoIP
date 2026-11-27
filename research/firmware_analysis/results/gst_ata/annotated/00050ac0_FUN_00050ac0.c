/* 00050ac0 FUN_00050ac0 */

void FUN_00050ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = DAT_00050b8c;
  *(undefined4 *)(DAT_00050b8c + 0x24) = param_3;
  iVar2 = FUN_00051a0c(param_1,param_2,iVar4 + 0x28,0xff,param_1,param_2);
  pvVar1 = DAT_00050b90;
  if (-1 < iVar2) {
    __n = 0;
    puVar6 = (undefined4 *)(iVar4 + 0x24);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar3 = FUN_000519bc(*puVar6);
      iVar4 = sprintf((char *)((int)pvVar1 + __n),DAT_00050b94 /* "%d: %s:[%p]\n" */,iVar5,uVar3,*puVar6);
      __n = __n + iVar4;
      puVar6 = puVar6 + 1;
    }
    FUN_00050a50(DAT_00050b90,__n);
    write(0,DAT_00050b90,__n);
    fsync(0);
    close(0);
    iVar4 = open(DAT_00050b98 /* "/dev/ttyS0" */,DAT_00050b9c);
    if (-1 < iVar4) {
      write(iVar4,DAT_00050b90,__n);
      close(iVar4);
      return;
    }
  }
  return;
}


