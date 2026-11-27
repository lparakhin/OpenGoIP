/* 000331a4 FUN_000331a4 */

void FUN_000331a4(int param_1,int param_2)

{
  char *__format;
  int iVar1;
  char acStack_b0 [32];
  char acStack_90 [128];
  
  iVar1 = *(int *)(param_1 + 0x5c4);
  if (*(int *)(iVar1 + 0x178) == 0) {
    FUN_0000e22c(iVar1,1,param_2);
  }
  else {
    *(char *)(*(int *)(iVar1 + 0x178) + 0x98) = (char)param_2;
  }
  if (*(int *)(iVar1 + 0x1a4) != 0) {
    FUN_0000cb8c(iVar1,1);
    FUN_0000c3fc(iVar1);
    FUN_0000c6d4(iVar1);
  }
  sprintf(acStack_90,DAT_00033250 /* "LINE%d_GSM_BST" */,*(int *)(param_1 + 0x2a4) + 1);
  __format = DAT_00033254 /* "POLL" */;
  if ((param_2 != 1) && (__format = DAT_00033258 /* "FIXED" */, param_2 != 2)) {
    __format = DAT_0003325c /* "AUTO" */;
  }
  sprintf(acStack_b0,__format);
  FUN_00040f18(acStack_90,acStack_b0);
  FUN_00041110();
  return;
}


