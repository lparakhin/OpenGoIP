/* 000377b4 FUN_000377b4 */

void FUN_000377b4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_1 + 0x26c);
  iVar4 = iVar3 + 1;
  bVar6 = SBORROW4(iVar4,0x1d);
  bVar5 = iVar4 != 0x1d;
  *(int *)(param_1 + 0x26c) = iVar4;
  if (0x1d < iVar4) {
    iVar4 = 0;
  }
  if (bVar5 && iVar3 + -0x1c < 0 == bVar6) {
    *(int *)(param_1 + 0x26c) = iVar4;
  }
  piVar1 = DAT_00037888;
  if (*(int *)(param_1 + 0x26c) == 0) {
    FUN_00037364();
    return;
  }
  if (*(int *)(param_1 + 0x26c) != 0xf) {
    return;
  }
  uVar2 = DAT_0003787c /* "AT^DSCI=1" */;
  if (*DAT_00037878 == 0) {
    if (*DAT_00037880 != 0) {
      return;
    }
    if (*DAT_00037884 != 0) {
      return;
    }
    if (*DAT_00037888 != 0) {
      return;
    }
    if (*DAT_0003788c != 0) {
      return;
    }
    FUN_00009d44(param_1,DAT_00037890 /* "AT+CLCC=1" */,0xffffffff);
    uVar2 = DAT_00037894 /* "ATS94=0" */;
    if (*piVar1 != 0) {
      return;
    }
  }
  FUN_00009d44(param_1,uVar2,0xffffffff);
  return;
}


