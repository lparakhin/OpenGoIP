/* 0000d878 FUN_0000d878 */

void FUN_0000d878(int *param_1,char *param_2)

{
  char *__format;
  char *pcVar1;
  char acStack_34 [32];
  
  FUN_0003e1e4(0,DAT_0000d93c,DAT_0000d934,DAT_0000d938,DAT_0000d930,param_2);
  pcVar1 = strchr(param_2,0x2c);
  __format = DAT_0000d940;
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    snprintf(acStack_34,0x20,__format,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_34,param_2 + 6);
    snprintf(acStack_34,0x20,DAT_0000d944,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_34,pcVar1 + 1);
  }
  return;
}


