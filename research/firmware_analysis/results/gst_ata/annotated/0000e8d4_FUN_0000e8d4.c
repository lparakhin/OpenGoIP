/* 0000e8d4 FUN_0000e8d4 */

void FUN_0000e8d4(int param_1,char *param_2)

{
  char acStack_64 [32];
  char acStack_44 [32];
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  
  sscanf(param_2,DAT_0000e958 /* "%d,%d,%x,%x,%d," */,auStack_14,auStack_18,auStack_1c,auStack_20,&local_24);
  snprintf(acStack_44,0x20,DAT_0000e95c /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_64,0x20,DAT_0000e960,local_24);
  FUN_00054b2c(acStack_44,acStack_64);
  return;
}


