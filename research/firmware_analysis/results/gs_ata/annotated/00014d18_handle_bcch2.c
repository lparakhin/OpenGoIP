/* 00014d18 handle_bcch2 */

void handle_bcch2(int *param_1,char *param_2)

{
  char *__format;
  char *pcVar1;
  char acStack_34 [32];
  
  __debug_log(4,DAT_00014ddc /* handle_bcch2 */,DAT_00014dd4 /* basest.c */,DAT_00014dd8,DAT_00014dd0,param_2);
  pcVar1 = strchr(param_2,0x2c);
  __format = DAT_00014de0 /* LINE%d_GSM_CUR_BST */;
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    snprintf(acStack_34,0x20,__format,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_34,param_2 + 6);
    snprintf(acStack_34,0x20,DAT_00014de4 /* LINE%d_NB_BST */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_34,pcVar1 + 1);
  }
  return;
}


