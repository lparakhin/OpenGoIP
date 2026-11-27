/* 000238d8 all_lines_set_rct */

void all_lines_set_rct(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = DAT_00023914;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x520) == 0)) {
      set_rct(iVar2 + 1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  return;
}


