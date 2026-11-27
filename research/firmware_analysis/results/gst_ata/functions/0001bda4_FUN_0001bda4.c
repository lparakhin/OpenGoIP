/* 0001bda4 FUN_0001bda4 */

void FUN_0001bda4(int *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char acStack_b8 [128];
  char acStack_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  
  pcVar2 = acStack_b8;
  if ((param_2 == (char *)0x0) || (pcVar1 = strchr(param_2,0x22), pcVar1 == (char *)0x0)) {
    sprintf(acStack_38,DAT_0001bebc,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001bec0);
    FUN_00054b2c(acStack_38,DAT_0001bec4);
    sprintf(acStack_38,DAT_0001bebc,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001bec8);
    pcVar2 = DAT_0001bec4;
  }
  else {
    sscanf(param_2,DAT_0001becc,&local_14,&local_18);
    sprintf(acStack_b8,DAT_0001bed0,local_14,local_18);
    sprintf(acStack_38,DAT_0001bebc,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001bec0);
    FUN_00054b2c(acStack_38,acStack_b8);
    sprintf(acStack_b8,DAT_0001bed4,local_14,local_18);
    sprintf(acStack_38,DAT_0001bebc,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001bed8);
  }
  FUN_00054b2c(acStack_38,pcVar2);
  return;
}


