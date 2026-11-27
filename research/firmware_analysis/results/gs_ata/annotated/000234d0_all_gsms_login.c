/* 000234d0 all_gsms_login */

int all_gsms_login(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_00023518;
  do {
    iVar3 = *piVar4;
    iVar2 = iVar1 + 1;
    piVar4 = piVar4 + 2;
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x5ac), *(int *)(iVar3 + 0x200) != 0)) &&
       (param_1 = *(int *)(iVar3 + 0x18c), param_1 == 0)) {
      return 0;
    }
    iVar3 = iVar1 + -6;
    if (7 < iVar2) {
      param_1 = 1;
    }
    iVar1 = iVar2;
  } while (iVar2 == 7 || iVar3 < 0 != SBORROW4(iVar2,7));
  return param_1;
}


