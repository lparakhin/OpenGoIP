/* 0001abe0 FUN_0001abe0 */

void FUN_0001abe0(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  char acStack_78 [32];
  char acStack_58 [32];
  char acStack_38 [20];
  
  iVar5 = *(int *)(param_1 + 0x60c);
  pcVar7 = (char *)0x0;
  iVar9 = 0;
LAB_0001aeec:
  do {
    do {
      if ((param_2 == (char *)0x0) || (pcVar1 = strchr(param_2,0x28), pcVar1 == (char *)0x0)) {
LAB_0001aef4:
        sprintf(acStack_38,DAT_0001af78,iVar9);
        sprintf(acStack_58,DAT_0001af7c /* "LINE%d_GSM_OPER_C" */,*(int *)(param_1 + 0x2ac) + 1);
        FUN_00054b2c(acStack_58,acStack_38);
        return;
      }
      pcVar2 = strchr(pcVar1 + 1,0x2c);
      if (pcVar2 == (char *)0x0) goto LAB_0001aef4;
      *pcVar2 = '\0';
      iVar3 = atoi(pcVar1 + 1);
      pcVar1 = strchr(pcVar2 + 1,0x22);
      if (pcVar1 == (char *)0x0) goto LAB_0001aef4;
      pcVar1 = pcVar1 + 1;
      pcVar2 = strchr(pcVar1,0x22);
      if (pcVar2 == (char *)0x0) goto LAB_0001aef4;
      *pcVar2 = '\0';
      if (iVar3 - 1U < 2) {
        iVar9 = iVar9 + 1;
        sprintf(acStack_58,DAT_0001af34 /* "LINE%d_GSM_OPER%d" */,*(int *)(param_1 + 0x2ac) + 1,iVar9);
        FUN_00054b2c(acStack_58,pcVar1);
        if (iVar3 == 2) {
          sprintf(acStack_58,DAT_0001af38 /* "LINE%d_GSM_CUR_OPER" */,*(int *)(param_1 + 0x2ac) + 1);
          FUN_00054b2c(acStack_58,pcVar1);
          snprintf((char *)(*(int *)(param_1 + 0x60c) + 0x22c),0x13,pcVar1);
          FUN_0003202c(param_1,DAT_0001af3c /* "operator %s" */,pcVar1);
          uVar4 = FUN_000326a0(pcVar1);
          *DAT_0001af40 = uVar4;
        }
      }
      pcVar1 = strchr(pcVar2 + 1,0x2c);
      if (pcVar1 == (char *)0x0) {
        return;
      }
      pcVar1 = strchr(pcVar1 + 1,0x2c);
      if (pcVar1 == (char *)0x0) {
        return;
      }
      pcVar1 = strchr(pcVar1 + 1,0x22);
      if (pcVar1 == (char *)0x0) goto LAB_0001aef4;
      pcVar1 = pcVar1 + 1;
      pcVar2 = strchr(pcVar1,0x22);
      if (pcVar2 == (char *)0x0) goto LAB_0001aef4;
      param_2 = pcVar2 + 1;
      *pcVar2 = '\0';
    } while (1 < iVar3 - 1U);
    sprintf(acStack_58,DAT_0001af44 /* "LINE%d_GSM_OPER_CODE%d" */,*(int *)(param_1 + 0x2ac) + 1,iVar9);
    FUN_00054b2c(acStack_58,pcVar1);
    iVar6 = 1 - (int)pcVar7;
    if ((char *)0x1 < pcVar7) {
      iVar6 = 0;
    }
    if (*(char *)(iVar5 + 0x272) == '\0') {
      iVar6 = 0;
    }
  } while (iVar6 == 0);
  pcVar2 = (char *)FUN_00031390(DAT_0001af48 /* "L%d_GSM_OPERATOR" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar2 == (char *)0x0) || (iVar6 = strcmp(pcVar1,pcVar2), iVar6 != 0)) {
    pcVar7 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar7 = (char *)0x1;
    }
    if (iVar3 != 2) {
      pcVar7 = (char *)0x0;
    }
    if ((pcVar7 == (char *)0x0) || (pcVar7 = (char *)strcmp(pcVar1,pcVar2), pcVar7 == (char *)0x0))
    goto LAB_0001aeec;
    piVar8 = *(int **)(param_1 + 0x61c);
    sprintf(acStack_58,DAT_0001af4c /* "AT+COPS=1,2,\"%s\"" */,pcVar2);
    FUN_00009da8(iVar5,acStack_58,0xffffffff,DAT_0001af54 /* "AT+COPS" */,0,0xffffffff);
    sprintf(acStack_78,DAT_0001af58 /* "LINE%d_%s" */,*(int *)(*piVar8 + 0x2ac) + 1,DAT_0001af5c /* "GSM_CUR_OPER" */);
    FUN_00054b2c(acStack_78,DAT_0001af60);
    *(undefined4 *)(iVar5 + 0x1ac) = 0xffffffff;
    FUN_000520dc(0,DAT_0001af68 /* "handle_cops" */,DAT_0001af6c /* "console.c" */,DAT_0001af70,DAT_0001af64 /* "channel%d GSM cops state=2, send HWF" */,*(int *)(param_1 + 0x2ac) + 1
                );
    FUN_000310d4(param_1,DAT_0001af74 /* "HWF" */,3);
  }
  else {
    sprintf(acStack_58,DAT_0001af4c /* "AT+COPS=1,2,\"%s\"" */,pcVar2);
    FUN_00009da8(iVar5,acStack_58,0xffffffff,DAT_0001af54 /* "AT+COPS" */,0,DAT_0001af50);
  }
  pcVar7 = (char *)0x1;
  goto LAB_0001aeec;
}


