/* 0002dfc8 FUN_0002dfc8 */

void FUN_0002dfc8(int param_1)

{
  undefined4 uVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  *(undefined4 *)(param_1 + 0x554) = 1;
  if (((*(int *)(*(int *)(param_1 + 0x60c) + 0x1ac) < 1) ||
      ((*(int *)(param_1 + 0x298) != 0 && (*(int *)(*(int *)(param_1 + 0x298) + 0x18) == 0)))) ||
     ((*(int *)(param_1 + 0x29c) != 0 && (*(int *)(*(int *)(param_1 + 0x29c) + 0x10) == 0)))) {
    FUN_000310d4(param_1,DAT_0002e124,2);
    FUN_000520dc(0,DAT_0002e12c,DAT_0002e130,DAT_0002e134,DAT_0002e128,*(int *)(param_1 + 0x2ac) + 1
                );
    uVar1 = DAT_0002e138;
    if ((0 < *(int *)(*(int *)(param_1 + 0x60c) + 0x1ac)) &&
       (uVar1 = DAT_0002e140, *DAT_0002e13c == 0)) {
      uVar1 = DAT_0002e138;
    }
    FUN_000310d4(param_1,uVar1);
    FUN_0002dd10(param_1);
    snprintf(acStack_30,0x20,DAT_0002e14c,DAT_0002e148,DAT_0002e144);
    sprintf(acStack_50,DAT_0002e150,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_50,acStack_30);
  }
  else {
    *(undefined4 *)(param_1 + 0x504) = 0;
    FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_0002e154,800);
    FUN_00027578(param_1,DAT_0002e158,DAT_0002e15c,2,1);
  }
  return;
}


