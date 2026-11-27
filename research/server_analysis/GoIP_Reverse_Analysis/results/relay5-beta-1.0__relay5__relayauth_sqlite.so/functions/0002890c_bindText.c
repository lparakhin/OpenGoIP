/* FUNCTION bindText @ 0002890c */

int __regparm2
bindText(sqlite3_stmt *pStmt,int i,void *zData,int nData,_func_void_void_ptr *xDel,int encoding)

{
  int iVar1;
  int err_code;
  Mem *pMem;
  int encoding_local;
  _func_void_void_ptr *xDel_local;
  int nData_local;
  void *zData_local;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: Mem * pVar@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if ((iVar1 != 0) || (zData == (void *)0x0)) {
    return iVar1;
  }
  pMem = (Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40);
  err_code = sqlite3VdbeMemSetStr(pMem,zData,nData,(u8)encoding,xDel);
  iVar1 = err_code;
  if ((err_code == 0) && (iVar1 = 0, encoding != 0)) {
    iVar1 = sqlite3VdbeChangeEncoding
                      (pMem,(uint)*(byte *)(*(int *)(*(int *)(*(int *)pStmt + 4) + 0x14) + 0x79));
    err_code = iVar1;
  }
  sqlite3Error(*(sqlite3 **)pStmt,err_code,(char *)0x0,iVar1);
  iVar1 = sqlite3ApiExit(*(sqlite3 **)pStmt,err_code);
  return iVar1;
}



