/* 0002e718 FUN_0002e718 */

void FUN_0002e718(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  char acStack_34 [32];
  
  bVar7 = param_2 == 3;
  if ((int)param_2 < 4) {
    bVar7 = *(int *)(param_1 + 0x1b8) == 1;
  }
  if (bVar7) {
    do {
      param_2 = param_2 + 1;
      if ((*(int *)(param_1 + 0x1c4) >> (param_2 & 0xff) & 1U) == 0) {
        switch(param_2) {
        case 0:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          pcVar1 = DAT_0002e990 /* "L%d_GSM_CF_UNCND_ENABLE" */;
          break;
        case 1:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          pcVar1 = DAT_0002e994 /* "L%d_GSM_CF_BUSY_ENABLE" */;
          break;
        case 2:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          pcVar1 = DAT_0002e998 /* "L%d_GSM_CF_NOREPLY_ENABLE" */;
          break;
        case 3:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          pcVar1 = DAT_0002e99c /* "L%d_GSM_CF_NOTREACHABLE_ENABLE" */;
          break;
        default:
          goto switchD_0002e754_default;
        }
        sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_0002e754_default:
        pcVar1 = (char *)FUN_00040e80(acStack_34);
        if (pcVar1 == (char *)0x0) goto LAB_0002e904;
        iVar2 = strcmp(pcVar1,DAT_0002e9a0);
        if (iVar2 == 0) {
          switch(param_2) {
          case 0:
            iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
            pcVar1 = DAT_0002e9a4 /* "L%d_GSM_CF_UNCND_NUM" */;
            break;
          case 1:
            iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
            pcVar1 = DAT_0002e9a8 /* "L%d_GSM_CF_BUSY_NUM" */;
            break;
          case 2:
            iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
            pcVar1 = DAT_0002e9ac /* "L%d_GSM_CF_NOREPLY_NUM" */;
            break;
          case 3:
            iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
            pcVar1 = DAT_0002e9b0 /* "L%d_GSM_CF_NOTREACHABLE_NUM" */;
            break;
          default:
            goto switchD_0002e7dc_default;
          }
          sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_0002e7dc_default:
          pcVar1 = (char *)FUN_00040e80(acStack_34);
          if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) goto LAB_0002e904;
          FUN_0002e53c(param_1,param_2,3,pcVar1,0);
          uVar6 = 1;
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          iVar2 = 1 << (param_2 & 0xff);
        }
        else {
          iVar2 = strcmp(pcVar1,DAT_0002e9b4);
          if (iVar2 != 0) goto LAB_0002e904;
          iVar2 = 1 << (param_2 & 0xff);
          iVar4 = FUN_0002da54(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4),iVar2);
          if (iVar4 == 0) {
            FUN_0002e6bc(param_1,param_2,4);
          }
          else {
            FUN_0002e53c(param_1,param_2,4,0,0);
          }
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4);
          uVar6 = 0;
        }
        FUN_0002d9b8(uVar3,iVar2,uVar6);
        break;
      }
LAB_0002e904:
      bVar7 = param_2 == 3;
      if ((int)param_2 < 4) {
        bVar7 = *(int *)(param_1 + 0x1b8) == 1;
      }
    } while (bVar7);
  }
  if (3 < (int)param_2) {
    if (((*(int *)(param_1 + 0x1b8) == 1) && (*(int *)(param_1 + 0x1c4) != 0xf)) &&
       (**(uint **)(param_1 + 0x1c8) <= DAT_0002e9b8)) {
      thunk_FUN_0004137c();
      piVar5 = *(int **)(param_1 + 0x1c8);
      *piVar5 = *piVar5 + 60000;
      FUN_00041600(piVar5,1);
    }
    else {
      thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x1c8));
      **(undefined4 **)(param_1 + 0x1c8) = 1000;
      *(undefined4 *)(param_1 + 0x1b8) = 0;
    }
  }
  return;
}


