/* FUNCTION sqlite3VdbeIntValue @ 0002b584 */

i64 sqlite3VdbeIntValue(Mem *pMem)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  i64 value;
  
                    /* Unresolved local var: int flags@[DW_OP_reg1(ECX)] */
  uVar1 = pMem->flags;
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 8) != 0) {
      return (longlong)ROUND(pMem->r);
    }
    uVar2 = 0;
    uVar4 = 0;
    if ((uVar1 & 0x12) != 0) {
      iVar3 = sqlite3VdbeChangeEncoding(pMem,1);
      if (iVar3 == 0) {
        iVar3 = sqlite3VdbeMemNulTerminate(pMem);
        if (iVar3 == 0) {
          sqlite3atoi64(pMem->z,&value);
          return value;
        }
      }
      return 0;
    }
  }
  else {
    uVar2 = (undefined4)pMem->i;
    uVar4 = *(undefined4 *)((int)&pMem->i + 4);
  }
  return CONCAT44(uVar4,uVar2);
}



