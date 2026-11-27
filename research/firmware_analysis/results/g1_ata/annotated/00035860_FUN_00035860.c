/* 00035860 FUN_00035860 */

void FUN_00035860(int *param_1)

{
  char *__format;
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  piVar1 = DAT_00035914;
  __format = DAT_00035910 /* "LINE%d_SMS_REMAIN" */;
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[1];
    iVar2 = iVar3 + -1;
    if (iVar3 != -1) {
      if (iVar2 < 0) {
        iVar3 = 0;
      }
      param_1[1] = iVar2;
      if (iVar2 < 0) {
        param_1[1] = iVar3;
      }
      sprintf(acStack_34,__format,*(int *)(*param_1 + 0x2a4) + 1);
      sprintf(acStack_54,DAT_00035918,param_1[1]);
      FUN_00040f18(acStack_34,acStack_54);
      iVar2 = *piVar1 + 1;
      *piVar1 = iVar2;
      if ((9 < iVar2) || ((0x27 < iVar2 && (iVar2 = FUN_0001ace4(), iVar2 != 0)))) {
        FUN_00041110();
        *piVar1 = 0;
      }
    }
  }
  return;
}


