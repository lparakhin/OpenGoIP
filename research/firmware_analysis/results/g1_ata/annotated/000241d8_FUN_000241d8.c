/* 000241d8 FUN_000241d8 */

void FUN_000241d8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s;
  int iVar5;
  undefined1 auStack_218 [512];
  
  __s = (void *)(param_1 + 0x3ec);
  memset(auStack_218,0,0x200);
  memset((void *)(param_1 + 0x36c),0,0x80);
  memset((void *)(param_1 + 0x2ec),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  FUN_0001cf2c(*(undefined4 *)(param_1 + 0x2a4),auStack_218);
  FUN_0001cb10(param_2,auStack_218,__s);
  memset(__s,0,0x80);
  uVar3 = DAT_000242fc /* "fxo_state.c" */;
  uVar2 = DAT_000242f8 /* "gsm_dialing" */;
  uVar1 = DAT_000242f4;
  iVar5 = *DAT_000242ec;
  iVar4 = *DAT_000242f0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  if ((iVar4 < iVar5) || (iVar5 == *(int *)(param_1 + 0x2a4) + 1)) {
    FUN_0003e1e4(0,uVar2,uVar3,uVar1,DAT_00024300 /* "GSM%d dial out: %s" */,*(int *)(param_1 + 0x2a4) + 1,param_2);
  }
  FUN_00029f0c(param_1,DAT_00024304 /* "GSMDial" */,param_2);
  FUN_00013490(param_1,param_2);
  return;
}


