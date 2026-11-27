/* 0001d654 handle_cops */

void handle_cops(int param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int local_78;
  char acStack_74 [32];
  char acStack_54 [16];
  char acStack_44 [32];
  
  local_78 = 0;
  bVar1 = 0;
  iVar10 = *(int *)(param_1 + 0x5ac);
  if (param_2 != (char *)0x0) {
    do {
      pcVar2 = strchr(param_2,0x28);
      if (pcVar2 == (char *)0x0) break;
      pcVar3 = strchr(pcVar2 + 1,0x2c);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = '\0';
      iVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar3 + 1,0x22);
      if (pcVar2 == (char *)0x0) break;
      pcVar2 = pcVar2 + 1;
      pcVar3 = strchr(pcVar2,0x22);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = '\0';
      if (iVar4 - 1U < 2) {
        local_78 = local_78 + 1;
        sprintf(acStack_44,DAT_0001d9c0 /* LINE%d_GSM_OPER%d */,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_44,pcVar2);
        if (iVar4 == 2) {
          sprintf(acStack_44,DAT_0001d9c4 /* LINE%d_GSM_CUR_OPER */,*(int *)(param_1 + 0x2ac) + 1);
          setsyscfg(acStack_44,pcVar2);
          snprintf((char *)(*(int *)(param_1 + 0x5ac) + 0x1ec),0x13,pcVar2);
          smb_log(param_1,DAT_0001d9c8 /* operator %s */,pcVar2);
        }
      }
      pcVar2 = strchr(pcVar3 + 1,0x2c);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      pcVar2 = strchr(pcVar2 + 1,0x2c);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      pcVar2 = strchr(pcVar2 + 1,0x22);
      if (pcVar2 == (char *)0x0) break;
      pcVar2 = pcVar2 + 1;
      pcVar3 = strchr(pcVar2,0x22);
      if (pcVar3 == (char *)0x0) break;
      param_2 = pcVar3 + 1;
      *pcVar3 = '\0';
      if (iVar4 - 1U < 2) {
        sprintf(acStack_44,DAT_0001d9cc /* LINE%d_GSM_OPER_CODE%d */,*(int *)(param_1 + 0x2ac) + 1,local_78);
        setsyscfg(acStack_44,pcVar2);
        bVar6 = (bool)(bVar1 ^ 1);
        if (*(char *)(iVar10 + 0x22a) == '\0') {
          bVar6 = false;
        }
        if (bVar6) {
          pcVar3 = (char *)get_syscfg(DAT_0001d9d0 /* L%d_GSM_OPERATOR */,*(int *)(param_1 + 0x2ac) + 1);
          if ((pcVar3 == (char *)0x0) || (iVar5 = strcmp(pcVar2,pcVar3), iVar5 != 0)) {
            pcVar7 = pcVar3;
            if (pcVar3 != (char *)0x0) {
              pcVar7 = (char *)0x1;
            }
            if (iVar4 == 2) {
              uVar8 = (uint)pcVar7 & 1;
            }
            else {
              uVar8 = 0;
            }
            if ((uVar8 != 0) && (iVar4 = strcmp(pcVar2,pcVar3), iVar4 != 0)) {
              piVar9 = *(int **)(param_1 + 0x5bc);
              sprintf(acStack_44,DAT_0001d9d4 /* AT+COPS=1,2,"%s" */,pcVar3);
              bVar1 = 1;
              gsm_push_command2(iVar10,acStack_44,0xffffffff,DAT_0001d9d8 /* AT+COPS */,0);
              sprintf(acStack_74,DAT_0001d9dc /* LINE%d_%s */,*(int *)(*piVar9 + 0x2ac) + 1,DAT_0001d9e0 /* GSM_CUR_OPER */);
              setsyscfg(acStack_74,DAT_0001d9e4);
              *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
              stop_timer(*(undefined4 *)(iVar10 + 0x164));
              unix_write(param_1,DAT_0001d9e8 /* HWF */,3);
            }
          }
          else {
            sprintf(acStack_44,DAT_0001d9d4 /* AT+COPS=1,2,"%s" */,pcVar3);
            bVar1 = 1;
            gsm_push_command2(iVar10,acStack_44,0xffffffff,DAT_0001d9d8 /* AT+COPS */,0);
            stop_timer(*(undefined4 *)(iVar10 + 0x164));
          }
        }
      }
    } while (param_2 != (char *)0x0);
  }
  sprintf(acStack_54,DAT_0001d9ec,local_78);
  sprintf(acStack_44,DAT_0001d9f0 /* LINE%d_GSM_OPER_C */,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_44,acStack_54);
  return;
}


