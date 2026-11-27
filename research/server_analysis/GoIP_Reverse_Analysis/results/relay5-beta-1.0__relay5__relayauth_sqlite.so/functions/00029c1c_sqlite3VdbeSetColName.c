/* FUNCTION sqlite3VdbeSetColName @ 00029c1c */

int sqlite3VdbeSetColName(Vdbe *p,int idx,int var,char *zName,int N)

{
  int iVar1;
  int iVar2;
  Mem *pMem;
  _func_void_void_ptr *xDel;
  
                    /* Unresolved local var: int rc@[DW_OP_reg2(EDX)]
                       Unresolved local var: Mem * pColName@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3MallocFailed();
  iVar2 = 7;
  if (iVar1 == 0) {
    pMem = p->aColName + var * p->nResColumn + idx;
    if (N + 2U < 2) {
      xDel = (_func_void_void_ptr *)0x0;
      iVar1 = -1;
    }
    else {
      xDel = (_func_void_void_ptr *)0xffffffff;
      iVar1 = N;
    }
    iVar2 = sqlite3VdbeMemSetStr(pMem,zName,iVar1,'\x01',xDel);
    if ((iVar2 == 0) && (N == -1)) {
      pMem->flags = pMem->flags & 0xff7f | 0x40;
      pMem->xDel = (_func_void_void_ptr *)0x0;
      return 0;
    }
  }
  return iVar2;
}



