/* FUNCTION getDigits @ 08081980 */

int32_t getDigits(char *zDate,...)

{
  va_list pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort **ppuVar7;
  int iVar8;
  int iVar9;
  char cStack00000008;
  int32_t cnt;
  int32_t *pVal;
  int32_t nextC;
  int32_t max;
  int32_t min;
  va_list ap;
  
                    /* Unresolved local var: int32_t val@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t N@[DW_OP_reg3(EBX)] */
  ap = &cStack00000008;
  cnt = 0;
  while( true ) {
    iVar3 = *(int *)(ap + 4);
    iVar4 = *(int *)(ap + 8);
    iVar8 = *(int *)ap + -1;
    pcVar1 = ap + 0x10;
    iVar5 = *(int *)(ap + 0xc);
    iVar9 = 0;
    ap = ap + 0x14;
    piVar6 = *(int **)pcVar1;
    if (iVar8 != -1) {
      ppuVar7 = __ctype_b_loc();
      do {
        bVar2 = *zDate;
        if (((*ppuVar7)[bVar2] & 0x800) == 0) {
          return cnt;
        }
        iVar8 = iVar8 + -1;
        zDate = zDate + 1;
        iVar9 = (char)bVar2 + -0x30 + iVar9 * 10;
      } while (iVar8 != -1);
    }
    if (iVar9 < iVar3) {
      return cnt;
    }
    if (iVar4 < iVar9) {
      return cnt;
    }
    if ((iVar5 != 0) && (iVar5 != *zDate)) break;
    *piVar6 = iVar9;
    zDate = zDate + 1;
    cnt = cnt + 1;
    if (iVar5 == 0) {
      return cnt;
    }
  }
  return cnt;
}



