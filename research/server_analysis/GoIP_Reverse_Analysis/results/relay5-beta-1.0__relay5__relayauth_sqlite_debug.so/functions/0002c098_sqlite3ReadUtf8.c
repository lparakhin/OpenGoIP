/* FUNCTION sqlite3ReadUtf8 @ 0002c098 */

int sqlite3ReadUtf8(uchar *z)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
                    /* Unresolved local var: int c@[DW_OP_reg0(EAX)] */
                    /* Unresolved local var: int xtra@[DW_OP_reg3(EBX)] */
  uVar1 = (uint)*z;
  uVar3 = (uint)""[uVar1];
  pbVar2 = z + 1;
  if (uVar3 != 2) {
    if (uVar3 < 3) {
      if (uVar3 != 1) {
        return uVar1;
      }
      goto LAB_0002c0e4;
    }
    if (uVar3 != 3) {
      if (uVar3 == 0xff) {
        return 0xfffd;
      }
      return uVar1;
    }
    uVar1 = uVar1 * 0x40 + (uint)*pbVar2;
    pbVar2 = z + 2;
  }
  uVar1 = uVar1 * 0x40 + (uint)*pbVar2;
  pbVar2 = pbVar2 + 1;
LAB_0002c0e4:
  return (uVar1 * 0x40 + (uint)*pbVar2) - xtra_utf8_bits[uVar3];
}



