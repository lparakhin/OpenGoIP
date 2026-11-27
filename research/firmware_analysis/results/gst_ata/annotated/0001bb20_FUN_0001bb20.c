/* 0001bb20 FUN_0001bb20 */

void FUN_0001bb20(undefined4 param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char acStack_38 [36];
  
  if (*(int *)(param_2 + 0x1b0) != 0) {
    *(undefined4 *)(param_2 + 0x1b0) = 0;
    return;
  }
  if (param_5 == 3) {
    iVar1 = strncmp(param_4 + 7,DAT_0001bd80 /* "READY" */,5);
    if (iVar1 == 0) {
      FUN_0000b398(param_2);
      FUN_0000b338(param_2);
      sprintf(acStack_38,DAT_0001bd84 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001bd88 /* "GSM_SIM" */);
      FUN_00054b2c(acStack_38,DAT_0001bd8c /* "INSERTED" */);
      *(undefined4 *)(param_2 + 0x240) = 1;
      **(undefined4 **)(param_2 + 0x128) = DAT_0001bd90;
      uVar2 = *(undefined4 *)(param_2 + 0x128);
    }
    else {
      iVar1 = strncmp(param_4 + 7,DAT_0001bd94 /* "NOT INSERTED" */,0xc);
      if (iVar1 != 0) {
        if (*(char *)(param_2 + 0x270) == '\0') {
          sprintf(acStack_38,DAT_0001bd84 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001bd88 /* "GSM_SIM" */);
          FUN_00054b2c(acStack_38,DAT_0001bd94 /* "NOT INSERTED" */);
        }
        goto LAB_0001bd70;
      }
      if (*(char *)(param_2 + 0x270) == '\0') {
        sprintf(acStack_38,DAT_0001bd84 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001bd88 /* "GSM_SIM" */);
        FUN_00054b2c(acStack_38,DAT_0001bd94 /* "NOT INSERTED" */);
      }
      if ((((*DAT_0001bd98 == 0) || (*DAT_0001bd9c == 0)) || (*(int *)(param_2 + 0x244) < 1)) ||
         (((*(int *)(param_2 + 0x268) != 0 || (*(char *)(param_2 + 0x270) != '\0')) ||
          ((*(int *)(param_2 + 0x99c) != 0 || (*(int *)(DAT_0001bda0 + 4) != 0))))))
      goto LAB_0001bd70;
      uVar2 = *(undefined4 *)(param_2 + 0x984);
      *(undefined4 *)(param_2 + 0x99c) = 1;
    }
    FUN_00055218(uVar2,0xffffffff);
    goto LAB_0001bd70;
  }
  iVar1 = 0;
  if (param_5 == 4) {
LAB_0001bd40:
    sprintf(acStack_38,DAT_0001bd84 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001bd88 /* "GSM_SIM" */);
    pcVar3 = DAT_0001bd94 /* "NOT INSERTED" */;
  }
  else {
    if (param_5 == 5) {
      param_4 = strchr(param_4,0x20);
      if (param_4 == (char *)0x0) goto LAB_0001bd70;
      param_4 = param_4 + 1;
    }
    else {
      if (param_5 != 6) goto LAB_0001bd70;
      param_4 = param_4 + 6;
    }
    iVar1 = atoi(param_4);
    if (iVar1 != 1) {
      if (iVar1 != 0) goto LAB_0001bd70;
      goto LAB_0001bd40;
    }
    sprintf(acStack_38,DAT_0001bd84 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001bd88 /* "GSM_SIM" */);
    pcVar3 = DAT_0001bd8c /* "INSERTED" */;
  }
  FUN_00054b2c(acStack_38,pcVar3);
  *(int *)(param_2 + 0x240) = iVar1;
LAB_0001bd70:
  FUN_00047354(param_2);
  return;
}


