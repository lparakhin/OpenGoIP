/* 000153e0 FUN_000153e0 */

void FUN_000153e0(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *__s;
  char acStack_30 [32];
  
  pcVar1 = strchr(param_2,0x22);
  __s = pcVar1 + 1;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = strchr(__s,0x22);
    pcVar1 = DAT_00015488 /* "LINE%d_GSM_CUR_OPER" */;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      sprintf(acStack_30,pcVar1,*(int *)(param_1 + 0x2a4) + 1);
      FUN_00040f18(acStack_30,__s);
      snprintf((char *)(*(int *)(param_1 + 0x5c4) + 0x224),0x13,__s);
      FUN_00025d08(param_1,DAT_0001548c /* "operator %s" */,__s);
      uVar3 = FUN_00026250(__s);
      *DAT_00015490 = uVar3;
    }
  }
  return;
}


