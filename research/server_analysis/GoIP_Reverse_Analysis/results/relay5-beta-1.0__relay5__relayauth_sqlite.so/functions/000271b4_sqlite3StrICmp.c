/* FUNCTION sqlite3StrICmp @ 000271b4 */

int sqlite3StrICmp(char *zLeft,char *zRight)

{
  byte bVar1;
  byte bVar2;
  
                    /* Unresolved local var: uchar * a@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * b@[DW_OP_reg7(EDI)] */
  bVar2 = *zLeft;
  if (bVar2 == 0) {
    return (uint)sqlite3UpperToLower[0] - (uint)""[(byte)*zRight];
  }
  bVar1 = *zRight;
  if (""[bVar2] == ""[bVar1]) {
    do {
      zLeft = zLeft + 1;
      bVar2 = *zLeft;
      zRight = zRight + 1;
      if (bVar2 == 0) {
        bVar1 = *zRight;
        break;
      }
      bVar1 = *zRight;
    } while (""[bVar2] == ""[bVar1]);
  }
  return (uint)""[bVar2] - (uint)""[bVar1];
}



