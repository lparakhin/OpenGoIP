/* 0001d9f4 handle_cops2 */

void handle_cops2(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s;
  char acStack_30 [32];
  
  pcVar1 = strchr(param_2,0x22);
  __s = pcVar1 + 1;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = strchr(__s,0x22);
    pcVar1 = DAT_0001da8c /* LINE%d_GSM_CUR_OPER */;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      sprintf(acStack_30,pcVar1,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_30,__s);
      snprintf((char *)(*(int *)(param_1 + 0x5ac) + 0x1ec),0x13,__s);
      smb_log(param_1,DAT_0001da90 /* operator %s */,__s);
    }
  }
  return;
}


