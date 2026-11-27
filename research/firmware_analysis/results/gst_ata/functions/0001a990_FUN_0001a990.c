/* 0001a990 FUN_0001a990 */

void FUN_0001a990(int param_1)

{
  int iVar1;
  int *piVar2;
  char acStack_70 [64];
  char acStack_30 [36];
  
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_0001ab44,3);
  iVar1 = sprintf(acStack_70,DAT_0001ab48,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x524));
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),acStack_70,iVar1);
  if (*(int *)(*(int *)(param_1 + 0x10c) + 0xff4) == 1) {
    FUN_000310d4(*(int *)(param_1 + 0x10c),DAT_0001ab4c,3);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_0001ab50,0xb);
  }
  iVar1 = *(int *)(param_1 + 0x10c);
  if ((((((*(int *)(iVar1 + 0x298) == 0) || (*(int *)(*(int *)(iVar1 + 0x298) + 0x18) != 0)) &&
        (*(int *)(*(int *)(iVar1 + 0x2a8) + 4) != 0)) &&
       ((*(int *)(iVar1 + 0x29c) == 0 || (*(int *)(*(int *)(iVar1 + 0x29c) + 0x10) != 0)))) &&
      (((*(int *)(iVar1 + 0xff4) == 0 &&
        ((iVar1 = FUN_00031434(), iVar1 == 0 ||
         (iVar1 = FUN_000313e0(*(undefined4 *)(param_1 + 0x10c)), iVar1 == 0)))) &&
       (*(int *)(*(int *)(param_1 + 0x10c) + DAT_0001ab54) == 0)))) &&
     (*(int *)(*(int *)(param_1 + 0x9a0) + 0x10) == 0)) {
    FUN_000310d4(*(int *)(param_1 + 0x10c),DAT_0001ab4c,3);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_0001ab58,4);
  }
  iVar1 = *(int *)(param_1 + 0x10c);
  if ((((*(int *)(iVar1 + 0x298) != 0) && (*(int *)(*(int *)(iVar1 + 0x298) + 0x18) == 0)) ||
      ((*(int *)(iVar1 + 0x29c) != 0 && (*(int *)(*(int *)(iVar1 + 0x29c) + 0x10) == 0)))) &&
     (*DAT_0001ab5c == 1)) {
    piVar2 = *(int **)(iVar1 + 0x61c);
    FUN_000310d4(iVar1,DAT_0001ab4c,3);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_0001ab60,0xb);
    sprintf(acStack_30,DAT_0001ab64,*(int *)(*piVar2 + 0x2ac) + 1,DAT_0001ab68);
    FUN_00054b2c(acStack_30,DAT_0001ab6c);
  }
  return;
}


