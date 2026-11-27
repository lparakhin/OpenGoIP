/* 0000cf10 FUN_0000cf10 */

void FUN_0000cf10(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char acStack_60 [68];
  
  memset(acStack_60,0,0x40);
  strncpy(acStack_60,param_3,0x3f);
  FUN_0000c620(acStack_60);
  FUN_0000c69c(param_4,param_2,0);
  pcVar3 = (char *)FUN_00054aa0(DAT_0000d048 /* "LINE1_GNUM_TYPE" */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = atoi(pcVar3), piVar1 = DAT_0000d04c, iVar4 == 2)) {
    for (iVar4 = 0; iVar4 < *piVar1; iVar4 = iVar4 + 1) {
      iVar5 = FUN_00022d38(iVar4);
      iVar7 = *(int *)(iVar5 + 0x60c);
      iVar8 = *(int *)(iVar5 + 0x5e4);
      iVar5 = strcmp(param_4,(char *)(iVar7 + 0x92d));
      if ((iVar5 == 0) && (*(int *)(iVar7 + 0x240) == 1)) {
        FUN_0000cb54(iVar7,acStack_60);
        *(undefined4 *)(iVar8 + 4) = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        return;
      }
    }
    FUN_000520dc(0,DAT_0000d054 /* "set_sim_num" */,DAT_0000d058 /* "auto_sms_ussd.c" */,DAT_0000d05c,DAT_0000d050 /* "not find imsi:%s, num:%s" */,param_4,acStack_60);
    puVar6 = (undefined4 *)malloc(0x18);
    if (puVar6 != (undefined4 *)0x0) {
      pcVar3 = strdup(acStack_60);
      puVar6[1] = pcVar3;
      pcVar3 = strdup(param_4);
      puVar2 = DAT_0000d060;
      *puVar6 = pcVar3;
      FUN_000234fc(*puVar2,puVar6);
    }
  }
  return;
}


