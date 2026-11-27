/* 000467e0 FUN_000467e0 */

void FUN_000467e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_50 [32];
  char acStack_30 [36];
  
  iVar2 = *(int *)(param_1 + 0x298);
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x18) < 0)) || (*(int *)(iVar2 + 0x24) != 0)) {
    strcpy(acStack_50,DAT_00046870 /* "NO LIMIT" */);
  }
  else {
    uVar1 = FUN_00058548(*(int *)(iVar2 + 0x18),0x3c);
    sprintf(acStack_50,DAT_0004686c,uVar1);
    FUN_00045598(param_1);
  }
  sprintf(acStack_30,DAT_00046874 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(param_1 + 0x2ac) + 1);
  FUN_00054b2c(acStack_30,acStack_50);
  return;
}


