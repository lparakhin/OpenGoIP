/* 0001af80 FUN_0001af80 */

void FUN_0001af80(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_30 [32];
  
  pcVar1 = strchr(param_2,0x22);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 1;
    pcVar2 = strchr(pcVar1,0x22);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      sprintf(acStack_30,DAT_0001b020 /* "LINE%d_GSM_CUR_OPER" */,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_30,pcVar1);
      snprintf((char *)(*(int *)(param_1 + 0x60c) + 0x22c),0x13,pcVar1);
      FUN_0003202c(param_1,DAT_0001b024 /* "operator %s" */,pcVar1);
      uVar3 = FUN_000326a0(pcVar1);
      *DAT_0001b028 = uVar3;
    }
  }
  return;
}


