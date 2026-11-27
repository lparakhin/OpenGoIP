/* 000152e4 basest_switching_check */

undefined4 basest_switching_check(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) ||
     ((iVar2 = *(int *)(param_1 + 0xb0), iVar2 == 0 && (*(int *)(param_1 + 0xb8) == 0)))) {
LAB_0001536c:
    uVar1 = 1;
  }
  else {
    if ((iVar2 < 1) || (*(int *)(param_1 + 0xb4) < iVar2)) {
      if ((*(int *)(param_1 + 0xb8) < 1) || (*(int *)(param_1 + 0xbc) < *(int *)(param_1 + 0xb8)))
      goto LAB_0001536c;
    }
    else {
      __debug_log(3,DAT_0001537c /* basest_switching_check */,DAT_00015380 /* basest.c */,0x278,DAT_00015378 /* CHECK POINT */);
    }
    basest_switching(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


