/* FUNCTION sqlite3VdbeSetColName @ 08059974 */

int32_t sqlite3VdbeSetColName(Vdbe *p,int32_t idx,char *zName,int32_t N)

{
  int32_t iVar1;
  Mem *pMem;
  _func_void_void_ptr *xDel;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg2(EDX)]
                       Unresolved local var: Mem * pColName@[DW_OP_reg3(EBX)] */
  if (sqlite3_malloc_failed == 0) {
    pMem = p->aColName + idx;
    if (N + 2U < 2) {
      xDel = (_func_void_void_ptr *)0x0;
      iVar1 = -1;
    }
    else {
      xDel = (_func_void_void_ptr *)0xffffffff;
      iVar1 = N;
    }
    iVar1 = sqlite3VdbeMemSetStr(pMem,zName,iVar1,'\x01',xDel);
    if ((iVar1 == 0) && (N == -1)) {
      pMem->flags = pMem->flags & 0xff7f | 0x40;
      pMem->xDel = (_func_void_void_ptr *)0x0;
    }
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}



