/* 000110c0 check_sms_count */

undefined4 check_sms_count(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar1 = iVar2;
  if (param_3 != -1) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return 1;
      }
    }
  }
  if (param_2 == 0) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
    }
    if (iVar4 + *DAT_0001118c * -5 < 0 == SBORROW4(iVar4,*DAT_0001118c * 5)) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    do {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    if (9 < iVar4) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00011188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(1);
  return uVar3;
}


