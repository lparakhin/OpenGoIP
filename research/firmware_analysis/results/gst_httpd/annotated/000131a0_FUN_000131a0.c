/* 000131a0 FUN_000131a0 */

undefined4 FUN_000131a0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,DAT_000131dc /* "contentType" */);
  if (iVar1 == 0) {
    strcpy((char *)(*(int *)(param_1 + 0x14) + 0x354d),param_3);
  }
  return 0;
}


