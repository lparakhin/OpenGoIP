/* FUNCTION sqlite3StrNICmp @ 08057c00 */

int32_t sqlite3StrNICmp(char *zLeft,char *zRight,int32_t N)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  
                    /* Unresolved local var: uchar * a@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * b@[DW_OP_reg6(ESI)] */
  iVar1 = N + -1;
  if (((0 < N) && (*zLeft != 0)) && (iVar2 = iVar1, ""[(byte)*zLeft] == ""[(byte)*zRight])) {
    do {
      zLeft = zLeft + 1;
      zRight = zRight + 1;
      iVar1 = iVar2 + -1;
      if ((iVar2 < 1) || (*zLeft == 0)) break;
      iVar2 = iVar1;
    } while (""[(byte)*zLeft] == ""[(byte)*zRight]);
  }
  if (iVar1 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (uint)""[(byte)*zLeft] - (uint)""[(byte)*zRight];
  }
  return iVar3;
}



