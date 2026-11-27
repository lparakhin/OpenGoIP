/* 0000f160 FUN_0000f160 */

void FUN_0000f160(int *param_1,char *param_2)

{
  char *pcVar1;
  char acStack_38 [36];
  
  FUN_000520dc(0,DAT_0000f218 /* "handle_bcch2" */,DAT_0000f214 /* "basest.c" */,DAT_0000f21c,DAT_0000f210,param_2);
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    snprintf(acStack_38,0x20,DAT_0000f220 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_38,param_2 + 6);
    snprintf(acStack_38,0x20,DAT_0000f224 /* "LINE%d_NB_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_38,pcVar1 + 1);
  }
  return;
}


