/* 00015034 FUN_00015034 */

void FUN_00015034(int param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int local_78;
  char acStack_74 [32];
  char acStack_54 [16];
  char acStack_44 [32];
  
  local_78 = 0;
  bVar1 = 0;
  iVar11 = *(int *)(param_1 + 0x5c4);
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
        sprintf(acStack_44,DAT_000153a8 /* "LINE%d_GSM_OPER%d" */,*(int *)(param_1 + 0x2a4) + 1);
        FUN_00040f18(acStack_44,pcVar2);
        if (iVar4 == 2) {
          sprintf(acStack_44,DAT_000153ac /* "LINE%d_GSM_CUR_OPER" */,*(int *)(param_1 + 0x2a4) + 1);
          FUN_00040f18(acStack_44,pcVar2);
          snprintf((char *)(*(int *)(param_1 + 0x5c4) + 0x224),0x13,pcVar2);
          FUN_00025d08(param_1,DAT_000153b0 /* "operator %s" */,pcVar2);
          uVar5 = FUN_00026250(pcVar2);
          *DAT_000153b4 = uVar5;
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
        sprintf(acStack_44,DAT_000153b8 /* "LINE%d_GSM_OPER_CODE%d" */,*(int *)(param_1 + 0x2a4) + 1,local_78);
        FUN_00040f18(acStack_44,pcVar2);
        bVar7 = (bool)(bVar1 ^ 1);
        if (*(char *)(iVar11 + 0x262) == '\0') {
          bVar7 = false;
        }
        if (bVar7) {
          pcVar3 = (char *)FUN_0002540c(DAT_000153bc /* "L%d_GSM_OPERATOR" */,*(int *)(param_1 + 0x2a4) + 1);
          if ((pcVar3 == (char *)0x0) || (iVar6 = strcmp(pcVar2,pcVar3), iVar6 != 0)) {
            pcVar8 = pcVar3;
            if (pcVar3 != (char *)0x0) {
              pcVar8 = (char *)0x1;
            }
            if (iVar4 == 2) {
              uVar9 = (uint)pcVar8 & 1;
            }
            else {
              uVar9 = 0;
            }
            if ((uVar9 != 0) && (iVar4 = strcmp(pcVar2,pcVar3), iVar4 != 0)) {
              piVar10 = *(int **)(param_1 + 0x5d4);
              sprintf(acStack_44,DAT_000153c0 /* "AT+COPS=1,2,\"%s\"" */,pcVar3);
              bVar1 = 1;
              FUN_00009db4(iVar11,acStack_44,0xffffffff,DAT_000153c4 /* "AT+COPS" */,0);
              sprintf(acStack_74,DAT_000153c8 /* "LINE%d_%s" */,*(int *)(*piVar10 + 0x2a4) + 1,DAT_000153cc /* "GSM_CUR_OPER" */);
              FUN_00040f18(acStack_74,DAT_000153d0);
              *(undefined4 *)(iVar11 + 0x1a4) = 0xffffffff;
              thunk_FUN_0004137c(*(undefined4 *)(iVar11 + 0x17c));
              FUN_0002512c(param_1,DAT_000153d4 /* "HWF" */,3);
            }
          }
          else {
            sprintf(acStack_44,DAT_000153c0 /* "AT+COPS=1,2,\"%s\"" */,pcVar3);
            bVar1 = 1;
            FUN_00009db4(iVar11,acStack_44,0xffffffff,DAT_000153c4 /* "AT+COPS" */,0);
            thunk_FUN_0004137c(*(undefined4 *)(iVar11 + 0x17c));
          }
        }
      }
    } while (param_2 != (char *)0x0);
  }
  sprintf(acStack_54,DAT_000153d8,local_78);
  sprintf(acStack_44,DAT_000153dc /* "LINE%d_GSM_OPER_C" */,*(int *)(param_1 + 0x2a4) + 1);
  FUN_00040f18(acStack_44,acStack_54);
  return;
}


