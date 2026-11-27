/* 00010260 FUN_00010260 */

void FUN_00010260(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_000100d8(param_1,4);
  FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
  iVar4 = *DAT_000102a0;
  *DAT_000102a0 = iVar4 + 1;
  if (9 < iVar4 + 1) {
    FUN_0001cf1c(*(undefined4 *)(param_1 + 4),param_1,DAT_00010244);
    close(*(int *)(param_1 + 4));
    iVar4 = *DAT_00010248;
    *DAT_00010248 = iVar4 + 0x14;
    iVar4 = FUN_00022aa0(iVar4 - 0x2518U & 0xffff);
    uVar3 = DAT_00010254;
    uVar2 = DAT_00010250 /* "manager.c" */;
    uVar1 = DAT_0001024c /* "manager_change_local_port" */;
    *(int *)(param_1 + 4) = iVar4;
    if (iVar4 < 0) {
      FUN_0001f944(0,uVar1,uVar2,uVar3,DAT_00010258 /* "listen sock failed!: %m" */,unaff_r4,unaff_lr);
    }
    FUN_0001cf6c(*(undefined4 *)(param_1 + 4),1,param_1,DAT_00010244);
    *DAT_0001025c = 0;
    FUN_000100d8(param_1,4);
    FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
    return;
  }
  return;
}


