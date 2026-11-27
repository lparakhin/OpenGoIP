/* 00045238 FUN_00045238 */

void FUN_00045238(int param_1,int param_2)

{
  char *__src;
  int iVar1;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  iVar1 = *(int *)(param_1 + 0x60c);
  if (*(int *)(iVar1 + 0x16c) == 0) {
    FUN_0000f818(iVar1,1,param_2);
  }
  else {
    *(char *)(*(int *)(iVar1 + 0x16c) + 0x98) = (char)param_2;
  }
  if (*(int *)(iVar1 + 0x1ac) != 0) {
    FUN_0000e520(iVar1,1);
    FUN_0000d924(iVar1);
    FUN_0000dac0(iVar1);
  }
  sprintf(acStack_b0,DAT_000452e0 /* "LINE%d_GSM_BST" */,*(int *)(param_1 + 0x2ac) + 1);
  __src = DAT_000452e4 /* "POLL" */;
  if ((param_2 != 1) && (__src = DAT_000452e8 /* "FIXED" */, param_2 != 2)) {
    __src = DAT_000452ec /* "AUTO" */;
  }
  strcpy(acStack_30,__src);
  FUN_00054b2c(acStack_b0,acStack_30);
  return;
}


