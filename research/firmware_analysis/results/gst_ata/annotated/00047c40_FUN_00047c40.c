/* 00047c40 FUN_00047c40 */

void FUN_00047c40(int *param_1)

{
  int iVar1;
  int iVar2;
  char acStack_50 [32];
  char acStack_30 [32];
  
  if ((param_1 != (int *)0x0) && (param_1[1] != -1)) {
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      param_1[1] = 0;
    }
    sprintf(acStack_30,DAT_00047cfc /* "LINE%d_SMS_REMAIN" */,*(int *)(*param_1 + 0x2ac) + 1);
    sprintf(acStack_50,DAT_00047d00,param_1[1]);
    FUN_00054b2c(acStack_30,acStack_50);
    iVar2 = *DAT_00047d04 + 1;
    *DAT_00047d04 = iVar2;
    iVar1 = *DAT_00047d08;
    if ((iVar2 + iVar1 * -10 < 0 == SBORROW4(iVar2,iVar1 * 10)) ||
       ((iVar2 + iVar1 * -2 < 0 == SBORROW4(iVar2,iVar1 * 2) && (iVar1 = FUN_00022e04(), iVar1 != 0)
        ))) {
      *DAT_00047d04 = 0;
    }
  }
  return;
}


