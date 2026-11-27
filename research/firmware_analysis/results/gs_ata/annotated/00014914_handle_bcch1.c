/* 00014914 handle_bcch1 */

void handle_bcch1(int *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  char acStack_38 [32];
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    param_2 = param_2 + 7;
    snprintf(acStack_38,0x20,DAT_00014af4 /* LINE%d_GSM_CUR_BST */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_38,param_2);
    __debug_log(4,DAT_00014b00 /* handle_bcch1 */,DAT_00014b04 /* basest.c */,DAT_00014afc,DAT_00014af8 /* setsyscfg %s=%s */,acStack_38,param_2);
    uVar2 = strtoul(param_2,(char **)0x0,0);
    uVar4 = param_1[0x27];
    if ((uVar4 != 0) && (uVar4 != uVar2)) {
      iVar3 = *param_1;
      __debug_log(4,DAT_00014b00 /* handle_bcch1 */,DAT_00014b04 /* basest.c */,DAT_00014b0c,DAT_00014b08 /* channel%d cur_bst=%d fixed_bst=%d */,
                  *(int *)(*(int *)(iVar3 + 0x10c) + 0x2ac) + 1,uVar2,uVar4);
      if (uVar2 == DAT_00014b10) {
        basest_unlock(*param_1,1);
      }
      param_1[0x29] = 1;
      if (*(int *)(*(int *)(iVar3 + 0x10c) + 0x65c) == 0) {
        basest_lock2(iVar3);
      }
    }
    param_2 = pcVar1 + 1;
  }
  pcVar1 = strstr(param_2,DAT_00014b14 /* LAC */);
  if (pcVar1 != (char *)0x0) {
    snprintf(acStack_38,0x20,DAT_00014b18 /* LINE%d_LAC */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_38,pcVar1);
    __debug_log(4,DAT_00014b00 /* handle_bcch1 */,DAT_00014b04 /* basest.c */,DAT_00014b1c,DAT_00014af8 /* setsyscfg %s=%s */,acStack_38,pcVar1);
  }
  pcVar1 = strstr(param_2,DAT_00014b20 /* CELL ID */);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 8,(char **)0x0,0x10);
    if (uVar2 == 0) {
      param_1[0x29] = 1;
      basest_lock2(*param_1);
    }
    else if (uVar2 == DAT_00014b24) {
      basest_unlock(*param_1,1);
    }
  }
  return;
}


