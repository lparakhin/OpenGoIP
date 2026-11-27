/* FUNCTION bindText @ 08058e64 */

int32_t bindText(sqlite3_stmt *pStmt,int32_t i,void *zData,int32_t nData,_func_void_void_ptr *xDel,
                int32_t encoding)

{
  int32_t iVar1;
  Mem *pMem;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: Mem * pVar@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if ((iVar1 == 0) && (zData != (void *)0x0)) {
    pMem = (Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40);
    iVar1 = sqlite3VdbeMemSetStr(pMem,zData,nData,(u8)encoding,xDel);
    if ((iVar1 == 0) && (encoding != 0)) {
      iVar1 = sqlite3VdbeChangeEncoding(pMem,(uint)*(byte *)(*(int *)pStmt + 0x10));
    }
  }
  return iVar1;
}



