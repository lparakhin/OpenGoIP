/* FUNCTION sqlite3VarintLen @ 08057fd0 */

int32_t sqlite3VarintLen(u64 v)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
  iVar3 = 0;
  do {
    uVar4 = (uint)v;
    uVar2 = v & 0x7f00000000;
    uVar1 = v >> 7;
    v = v >> 7;
    iVar3 = iVar3 + 1;
    if ((int)(uVar1 >> 0x20) == 0 && (uVar4 >> 7 == 0 && uVar2 == 0)) {
      return iVar3;
    }
  } while (iVar3 < 9);
  return iVar3;
}



