/* 00023480 all_gsms_logout */

void all_gsms_logout(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_000234cc;
  iVar2 = 0;
  do {
    iVar4 = *piVar1;
    iVar3 = iVar2 + 1;
    piVar1 = piVar1 + 2;
    if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x5ac), *(int *)(iVar4 + 0x200) != 0)) &&
       (*(int *)(iVar4 + 0x18c) != 0)) {
      return;
    }
    iVar4 = iVar2 + -6;
    if (7 < iVar3) {
      piVar1 = (int *)0x1;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar4 < 0 != SBORROW4(iVar3,7));
  return;
}


