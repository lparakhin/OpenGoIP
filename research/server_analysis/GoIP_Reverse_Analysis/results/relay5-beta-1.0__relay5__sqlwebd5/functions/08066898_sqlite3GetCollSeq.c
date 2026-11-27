/* FUNCTION sqlite3GetCollSeq @ 08066898 */

CollSeq * sqlite3GetCollSeq(sqlite3 *db,CollSeq *pColl,char *zName,int32_t nName)

{
  int32_t iVar1;
  
                    /* Unresolved local var: CollSeq * p@[DW_OP_reg3(EBX)] */
  if (((pColl == (CollSeq *)0x0) &&
      (pColl = sqlite3FindCollSeq(db,db->enc,zName,nName,0), pColl == (CollSeq *)0x0)) ||
     (pColl->xCmp == (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0)) {
    callCollNeeded(db,zName,nName);
    pColl = sqlite3FindCollSeq(db,db->enc,zName,nName,0);
  }
  if ((pColl != (CollSeq *)0x0) &&
     (pColl->xCmp == (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0)) {
    iVar1 = synthCollSeq(db,pColl);
    pColl = (CollSeq *)((uint)pColl & (iVar1 != 0) - 1);
  }
  return pColl;
}



