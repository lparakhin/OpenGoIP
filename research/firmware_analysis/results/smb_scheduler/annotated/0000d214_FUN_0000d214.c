/* 0000d214 FUN_0000d214 */

void FUN_0000d214(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    return;
  }
  thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x40));
  iVar1 = 0;
  if (0 < *(int *)(iVar4 + 0xf0)) {
    do {
      iVar3 = *(int *)(iVar4 + iVar1 * 4);
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 0x228);
        if ((iVar2 == 0) || (*(int *)(iVar4 + 0xe4) == iVar3)) {
          if (((iVar3 == 0) || (iVar2 == 0)) || (*(int *)(iVar4 + 0xe4) != iVar3))
          goto LAB_0000d28c;
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x54) + 1;
        }
        *(int *)(iVar2 + 0x54) = iVar3;
      }
LAB_0000d28c:
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(iVar4 + 0xf0));
  }
  FUN_00023df8(*(undefined4 *)(iVar4 + 0x40),0xffffffff);
  return;
}


