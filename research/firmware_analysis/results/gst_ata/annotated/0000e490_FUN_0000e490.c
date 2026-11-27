/* 0000e490 FUN_0000e490 */

undefined8 FUN_0000e490(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  thunk_FUN_00054f38(param_1[1]);
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  iVar1 = FUN_0000d8c8(param_1[0x29],param_1[0x2a],0x3c);
  *(int *)param_1[1] = iVar1 * 1000;
  FUN_0000e2a0(*param_1);
  iVar2 = *(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1;
  uVar3 = DAT_0000e510 /* "channel%d basest switching, next switching interval=%ds\n" */;
  FUN_000520dc(0,DAT_0000e514 /* "basest_switching" */,DAT_0000e518 /* "basest.c" */,DAT_0000e51c,DAT_0000e510 /* "channel%d basest switching, next switching interval=%ds\n" */,iVar2,iVar1,param_4);
  return CONCAT44(iVar2,uVar3);
}


