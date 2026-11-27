/* 0001de0c FUN_0001de0c */

undefined4 FUN_0001de0c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_74 [32];
  char acStack_54 [64];
  
  snprintf(acStack_54,0x40,DAT_0001def4 /* "/dev/vpdspctl%d" */,*(undefined4 *)(param_1 + 0x2a4));
  iVar1 = open(acStack_54,DAT_0001def8);
  uVar4 = DAT_0001defc;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003e1e4(0,DAT_0001df04 /* "channel_open_dsp" */,DAT_0001df08 /* "fxo.c" */,0x1d4,DAT_0001df00 /* "%s:%s" */,acStack_54,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x1a8) = iVar1;
    FUN_0003bbf0(iVar1,1,param_1,uVar4);
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0x81c) == '\0') {
        iVar1 = sprintf(acStack_74,DAT_0001df0c /* "MGOPEN%d" */,*(undefined4 *)(param_1 + 0x2a4));
        FUN_0003b0d4(param_1,DAT_0001df10 /* "HookDown" */,0);
        FUN_0002512c(param_1,acStack_74,iVar1);
        *(undefined1 *)(param_1 + 0x81c) = 1;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


