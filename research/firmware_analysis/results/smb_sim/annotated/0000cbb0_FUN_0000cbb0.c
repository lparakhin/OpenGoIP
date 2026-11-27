/* 0000cbb0 FUN_0000cbb0 */

void FUN_0000cbb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  thunk_FUN_00015ac0(param_1[5]);
  iVar2 = FUN_0000c440(*(undefined4 *)(iVar4 + 0x494));
  if ((iVar2 == 0) && (param_1[3] != 0)) {
    if (param_1[2] == 0) {
      FUN_000117f0(0,DAT_0000cce0 /* "key_detecting" */,DAT_0000ccdc /* "simkey.c" */,0xde,DAT_0000cce4 /* "id:%d POWER_OFF" */,param_1[1]);
      FUN_0000c5b0(iVar4,1);
      FUN_0000c518(iVar4,0);
      *(undefined1 *)(iVar4 + 0x488) = 0;
      *(undefined4 *)(iVar4 + 0x49c) = 0;
      FUN_0000c520(iVar4,*DAT_0000cce8 == 0);
      FUN_0000a058(iVar4,0xb);
    }
    else {
      FUN_000117f0(0,DAT_0000cce0 /* "key_detecting" */,DAT_0000ccdc /* "simkey.c" */,0xea,DAT_0000ccec /* "id:%d POWER_ON" */,param_1[1]);
      FUN_0000c5b0(iVar4,0);
      iVar1 = DAT_0000ccf0;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x224) + 0x18);
      *(undefined4 *)(iVar4 + 0x49c) = 1;
      *(undefined4 *)(iVar3 + iVar1) = 1;
      *(undefined1 *)(iVar4 + 0x489) = 0;
      FUN_0000b058(iVar4);
    }
    thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x224) + 0x18) + 0xc));
    iVar4 = param_1[2] + 1;
    if (1 < iVar4) {
      iVar4 = 0;
    }
    param_1[2] = iVar4;
  }
  param_1[3] = iVar2;
  FUN_00015d0c(param_1[5],0xffffffff);
  return;
}


