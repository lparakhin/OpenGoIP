/* 000265dc FUN_000265dc */

void FUN_000265dc(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + DAT_000267a4));
  *(undefined1 *)(param_1 + DAT_000267a8) = 1;
  if (*(int *)(param_1 + 0x6c0) == 0) {
    iVar3 = *(int *)(param_1 + 0x60c);
    FUN_0002646c(iVar3,*(undefined4 *)(param_1 + 0x2ac));
    if (*(char *)(iVar3 + 0x270) != '\0') {
      return;
    }
    *(undefined1 *)(iVar3 + 0x271) = 0;
    *(undefined1 *)(iVar3 + 0x273) = 0;
    *(undefined1 *)(iVar3 + 0x194) = 0;
    if (*(int *)(iVar3 + 0x268) != 0) {
      FUN_00009d44(iVar3,DAT_000267ac,1000);
      if (*DAT_000267b0 == 0) {
        uVar2 = DAT_000267c4;
        if (*(short *)(iVar3 + 0x19c) != 0x102) {
          uVar2 = DAT_000267c8;
        }
      }
      else {
        uVar2 = DAT_000267c0;
        if ((*DAT_000267b4 == 0) && (*DAT_000267b8 == 0)) {
          FUN_00009d44(iVar3,DAT_000267bc,0xffffffff);
          uVar2 = DAT_000267c0;
        }
      }
      FUN_00009d44(iVar3,uVar2,2000);
    }
    if (*DAT_000267cc == 0) {
      uVar2 = DAT_000267d8;
      if (*DAT_000267b0 == 0) {
        uVar2 = DAT_000267dc;
      }
      FUN_00009d44(iVar3,uVar2,DAT_000267d4);
    }
    else {
      FUN_0004de34(iVar3,DAT_000267d0,0);
    }
    FUN_00010634(iVar3);
    if (*(int *)(*(int *)(iVar3 + 0x10c) + 0x6dc) != 0) {
      snprintf(acStack_b0,0x80,DAT_000267e0);
      sVar1 = strlen(acStack_b0);
      FUN_0003129c(*(undefined4 *)(iVar3 + 0x10c),acStack_b0,sVar1);
    }
    sprintf(acStack_30,DAT_000267e4,*(int *)(*(int *)(iVar3 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_30,DAT_000267e8);
    FUN_00055218(*(undefined4 *)(iVar3 + 300),0xffffffff);
    *(undefined1 *)(param_1 + DAT_000267a8) = 0;
  }
  FUN_00055218(*(undefined4 *)(param_1 + DAT_000267a4),0xffffffff);
  return;
}


