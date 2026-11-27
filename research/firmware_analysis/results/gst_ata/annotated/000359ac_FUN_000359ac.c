/* 000359ac FUN_000359ac */

void FUN_000359ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = DAT_00035a4c;
  puVar3 = *(undefined4 **)(param_1 + 0x110);
  *puVar3 = DAT_00035a4c;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff,uVar1,puVar3,param_1,param_2);
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00035a50 /* "MLOGOUT" */,7);
  FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_00035a54 /* "operator " */);
  FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_00035a58 /* "CSQ " */);
  iVar2 = 1 - *DAT_00035a5c;
  if (1 < *DAT_00035a5c) {
    iVar2 = 0;
  }
  FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),iVar2);
  FUN_00019124(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c),1);
  FUN_0004dd9c(param_1,DAT_00035a64 /* "GSM INIT STATE" */,DAT_00035a68,3,1,DAT_00035a60 /* "GSMPWH" */);
  return;
}


