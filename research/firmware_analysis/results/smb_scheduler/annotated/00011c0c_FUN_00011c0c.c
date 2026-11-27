/* 00011c0c FUN_00011c0c */

void FUN_00011c0c(void)

{
  int iVar1;
  char acStack_2c [32];
  
  iVar1 = 1;
  do {
    sprintf(acStack_2c,DAT_00011c84 /* "S%d_B" */,iVar1);
    FUN_00023748(acStack_2c,DAT_00011c88);
    sprintf(acStack_2c,DAT_00011c8c /* "S%d_L" */,iVar1);
    FUN_00023748(acStack_2c,DAT_00011c90);
    sprintf(acStack_2c,DAT_00011c94 /* "S%d_GSM_R" */,iVar1);
    iVar1 = iVar1 + 1;
    FUN_00023748(acStack_2c,DAT_00011c90);
  } while (iVar1 < 0x81);
  return;
}


