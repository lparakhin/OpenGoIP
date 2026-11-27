/* 00031598 FUN_00031598 */

void FUN_00031598(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_30 [36];
  
  uVar1 = DAT_000315f8 /* "unmute" */;
  if (*(int *)(DAT_000315f4 + 4) != param_2) {
    *(int *)(DAT_000315f4 + 4) = param_2;
    uVar3 = DAT_00031600 /* "mute" */;
    if (param_2 == 0) {
      uVar3 = uVar1;
    }
    iVar2 = sprintf(acStack_30,DAT_000315fc /* "dtmf%s" */,uVar3);
    FUN_000310d4(param_1,acStack_30,iVar2);
  }
  return;
}


