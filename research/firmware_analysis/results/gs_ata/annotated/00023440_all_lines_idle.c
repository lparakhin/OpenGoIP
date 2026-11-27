/* 00023440 all_lines_idle */

undefined4 all_lines_idle(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0002347c;
  iVar2 = 0;
  do {
    iVar4 = *piVar1;
    iVar3 = iVar2 + 1;
    piVar1 = piVar1 + 2;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x65c) != 0)) {
      return 0;
    }
    iVar4 = iVar2 + -6;
    if (7 < iVar3) {
      param_1 = 1;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar4 < 0 != SBORROW4(iVar3,7));
  return param_1;
}


