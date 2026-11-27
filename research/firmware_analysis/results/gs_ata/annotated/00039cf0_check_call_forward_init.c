/* 00039cf0 check_call_forward_init */

void check_call_forward_init(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  bool bVar5;
  char acStack_34 [32];
  
  bVar5 = param_2 == 2;
  if ((int)param_2 < 3) {
    bVar5 = *(int *)(param_1 + 0x1a0) == 1;
  }
  if (bVar5) {
    do {
      param_2 = param_2 + 1;
      switch(param_2) {
      case 0:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ed8 /* L%d_GSM_CF_UNCND_ENABLE */;
        break;
      case 1:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039edc /* L%d_GSM_CF_BUSY_ENABLE */;
        break;
      case 2:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ee0 /* L%d_GSM_CF_NOREPLY_ENABLE */;
        break;
      case 3:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ee4 /* L%d_GSM_CF_NOTREACHABLE_ENABLE */;
        break;
      default:
        goto switchD_00039d1c_default;
      }
      sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_00039d1c_default:
      pcVar1 = (char *)getsyscfg(acStack_34);
      if (pcVar1 != (char *)0x0) {
        iVar2 = strcmp(pcVar1,DAT_00039ee8);
        if (iVar2 != 0) {
          iVar2 = strcmp(pcVar1,DAT_00039efc);
          if (iVar2 == 0) {
            set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),1 << (param_2 & 0xff),0);
            iVar2 = fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
            if (iVar2 == 0) {
              return;
            }
            uVar4 = 4;
            pcVar1 = (char *)0x0;
            goto LAB_00039eac;
          }
          goto LAB_00039eb4;
        }
        switch(param_2) {
        case 0:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039eec /* L%d_GSM_CF_UNCND_NUM */;
          break;
        case 1:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef0 /* L%d_GSM_CF_BUSY_NUM */;
          break;
        case 2:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef4 /* L%d_GSM_CF_NOREPLY_NUM */;
          break;
        case 3:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef8 /* L%d_GSM_CF_NOTREACHABLE_NUM */;
          break;
        default:
          goto switchD_00039da4_default;
        }
        sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_00039da4_default:
        pcVar1 = (char *)getsyscfg(acStack_34);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),1 << (param_2 & 0xff));
          uVar4 = 3;
LAB_00039eac:
          set_call_forward(param_1,param_2,uVar4,pcVar1,0);
          return;
        }
      }
LAB_00039eb4:
      bVar5 = param_2 == 2;
      if ((int)param_2 < 3) {
        bVar5 = *(int *)(param_1 + 0x1a0) == 1;
      }
    } while (bVar5);
  }
  if (2 < (int)param_2) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  return;
}


