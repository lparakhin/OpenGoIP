/* 0001d63c FUN_0001d63c */

void FUN_0001d63c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  FUN_00044d98();
  iVar1 = atoi(param_2);
  sprintf(acStack_30,DAT_0001d694 /* "LINE%d_GPRS_ATT" */,*(int *)(param_1 + 0x2ac) + 1);
  uVar2 = DAT_0001d69c;
  if (iVar1 == 1) {
    uVar2 = DAT_0001d698;
  }
  FUN_00054b2c(acStack_30,uVar2);
  return;
}


