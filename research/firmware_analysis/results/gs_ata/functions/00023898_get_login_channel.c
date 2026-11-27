/* 00023898 get_login_channel */

int get_login_channel(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_000238d4;
  iVar4 = 0;
  do {
    iVar2 = *piVar3;
    iVar5 = iVar4 + 1;
    piVar3 = piVar3 + 2;
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c) != 0)) {
      return iVar2;
    }
    iVar1 = iVar4 + -6;
    if (7 < iVar5) {
      iVar2 = 0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 7 || iVar1 < 0 != SBORROW4(iVar5,7));
  return iVar2;
}


