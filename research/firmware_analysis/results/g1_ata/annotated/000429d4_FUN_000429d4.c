/* 000429d4 FUN_000429d4 */

void FUN_000429d4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0001b618(*(undefined4 *)(param_1 + 0x20c));
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0001b630(iVar1);
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar1 = FUN_0001b628(iVar1);
    } while (iVar1 != 0);
    return;
  }
  return;
}


