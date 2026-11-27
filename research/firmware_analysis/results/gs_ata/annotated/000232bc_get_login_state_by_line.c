/* 000232bc get_login_state_by_line */

int get_login_state_by_line(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_000232fc;
  iVar4 = 0;
  do {
    iVar2 = *piVar3;
    iVar5 = iVar4 + 1;
    piVar3 = piVar3 + 2;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2ac) == param_1)) {
      return *(int *)(iVar2 + 0x2b0);
    }
    iVar1 = iVar4 + -6;
    if (7 < iVar5) {
      iVar2 = 0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 7 || iVar1 < 0 != SBORROW4(iVar5,7));
  return iVar2;
}


