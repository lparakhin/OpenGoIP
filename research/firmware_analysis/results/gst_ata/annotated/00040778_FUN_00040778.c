/* 00040778 FUN_00040778 */

void FUN_00040778(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  char acStack_38 [36];
  
LAB_00040964:
  do {
    do {
      do {
        bVar6 = param_2 == 3;
        if ((int)param_2 < 4) {
          bVar6 = *(int *)(param_1 + 0x1c0) == 1;
        }
        if (!bVar6) goto LAB_00040974;
        param_2 = param_2 + 1;
      } while ((*(int *)(param_1 + 0x1cc) >> (param_2 & 0xff) & 1U) != 0);
      switch(param_2) {
      case 0:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_000409f4 /* "L%d_GSM_CF_UNCND_ENABLE" */;
        break;
      case 1:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_000409f8 /* "L%d_GSM_CF_BUSY_ENABLE" */;
        break;
      case 2:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_000409fc /* "L%d_GSM_CF_NOREPLY_ENABLE" */;
        break;
      case 3:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00040a00 /* "L%d_GSM_CF_NOTREACHABLE_ENABLE" */;
        break;
      default:
        goto switchD_000407a8_default;
      }
      sprintf(acStack_38,pcVar1,iVar2 + 1);
switchD_000407a8_default:
      pcVar1 = (char *)FUN_00054aa0(acStack_38);
    } while (pcVar1 == (char *)0x0);
    iVar2 = strcmp(pcVar1,DAT_00040a04);
    if (iVar2 == 0) {
      switch(param_2) {
      case 0:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00040a08 /* "L%d_GSM_CF_UNCND_NUM" */;
        break;
      case 1:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00040a0c /* "L%d_GSM_CF_BUSY_NUM" */;
        break;
      case 2:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00040a10 /* "L%d_GSM_CF_NOREPLY_NUM" */;
        break;
      case 3:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00040a14 /* "L%d_GSM_CF_NOTREACHABLE_NUM" */;
        break;
      default:
        goto switchD_00040838_default;
      }
      sprintf(acStack_38,pcVar1,iVar2 + 1);
switchD_00040838_default:
      pcVar1 = (char *)FUN_00054aa0(acStack_38);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        FUN_000401cc(param_1,param_2,3,pcVar1,0);
        uVar5 = 1;
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        iVar2 = 1 << (param_2 & 0xff);
        goto LAB_0004095c;
      }
      goto LAB_00040964;
    }
    iVar2 = strcmp(pcVar1,DAT_00040a18);
    if (iVar2 == 0) {
      iVar2 = 1 << (param_2 & 0xff);
      iVar4 = FUN_0003fe64(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),iVar2);
      if (iVar4 == 0) {
        FUN_00040358(param_1,param_2,4);
      }
      else {
        FUN_000401cc(param_1,param_2,4,0,0);
      }
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      uVar5 = 0;
LAB_0004095c:
      FUN_0003fdd0(uVar3,iVar2,uVar5);
LAB_00040974:
      if (3 < (int)param_2) {
        if (((*(int *)(param_1 + 0x1c0) == 1) && (*(int *)(param_1 + 0x1cc) != 0xf)) &&
           (**(uint **)(param_1 + 0x1d0) <= DAT_00040a1c)) {
          thunk_FUN_00054f38();
          **(int **)(param_1 + 0x1d0) = **(int **)(param_1 + 0x1d0) + 60000;
          FUN_00055218(*(undefined4 *)(param_1 + 0x1d0),1);
        }
        else {
          thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x1d0));
          **(undefined4 **)(param_1 + 0x1d0) = 1000;
          *(undefined4 *)(param_1 + 0x1c0) = 0;
        }
      }
      return;
    }
  } while( true );
}


