/* 000239d0 all_lines_reset_asr */

void all_lines_reset_asr(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = DAT_00023a00;
  do {
    iVar2 = *piVar4;
    iVar1 = iVar3 + 1;
    piVar4 = piVar4 + 2;
    iVar3 = iVar3 + 1;
    if (iVar2 != 0) {
      handle_asr_acd_reset(iVar1);
    }
  } while (iVar3 < 8);
  return;
}


