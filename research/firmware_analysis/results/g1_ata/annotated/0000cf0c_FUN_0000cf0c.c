/* 0000cf0c FUN_0000cf0c */

void FUN_0000cf0c(int param_1,char *param_2)

{
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sscanf(param_2,DAT_0000cf94 /* "%d,%d,%x,%x,%d," */,auStack_54,auStack_58,auStack_5c,auStack_60,&local_64);
  snprintf(acStack_30,0x20,DAT_0000cf98 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  snprintf(acStack_50,0x20,DAT_0000cf9c,local_64);
  FUN_00040f18(acStack_30,acStack_50);
  return;
}


