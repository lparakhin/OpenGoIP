/* FUNCTION sqlite3VdbeIntValue @ 0805b4a0 */

i64 sqlite3VdbeIntValue(Mem *pMem)

{
  ulonglong uVar1;
  ushort uVar2;
  uint uVar3;
  int32_t iVar4;
  i64 value;
  
                    /* Unresolved local var: int32_t flags@[DW_OP_reg0(EAX)] */
  uVar2 = pMem->flags;
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 8) == 0) {
      if ((uVar2 & 0x12) == 0) {
        uVar3 = 0;
      }
      else {
        iVar4 = sqlite3VdbeChangeEncoding(pMem,1);
        if ((iVar4 == 0) && (iVar4 = sqlite3VdbeMemNulTerminate(pMem), iVar4 == 0)) {
          sqlite3atoi64(pMem->z,&value);
          return CONCAT44(value._4_4_,(undefined4)value);
        }
        uVar3 = 7;
      }
      uVar1 = (ulonglong)uVar3;
    }
    else {
      uVar1 = (ulonglong)ROUND(pMem->r);
    }
  }
  else {
    uVar1 = pMem->i;
  }
  return uVar1;
}



