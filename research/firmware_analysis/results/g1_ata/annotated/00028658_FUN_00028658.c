/* 00028658 FUN_00028658 */

void FUN_00028658(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x25c);
  iVar2 = iVar1 + 1;
  bVar4 = SBORROW4(iVar2,0x1d);
  bVar3 = iVar2 != 0x1d;
  *(int *)(param_1 + 0x25c) = iVar2;
  if (0x1d < iVar2) {
    iVar2 = 0;
  }
  if (bVar3 && iVar1 + -0x1c < 0 == bVar4) {
    *(int *)(param_1 + 0x25c) = iVar2;
  }
  if (*(int *)(param_1 + 0x25c) == 0) {
    FUN_00027478();
    return;
  }
  if (*(int *)(param_1 + 0x25c) != 0xf) {
    return;
  }
  if (*DAT_000286e0 == 0) {
    if (*DAT_000286e4 == 0) {
      if (*DAT_000286e8 == 0) {
        FUN_00009d30(param_1,DAT_000286ec /* "AT+CLCC=1" */,0xffffffff);
      }
      FUN_00009d30(param_1,DAT_000286f0 /* "ATS94=0" */,0xffffffff);
      return;
    }
    return;
  }
  return;
}


