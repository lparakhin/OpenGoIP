/* FUNCTION sqlite3FindCollSeq @ 08066a34 */

CollSeq * sqlite3FindCollSeq(sqlite3 *db,u8 enc,char *zName,int32_t nName,int32_t create)

{
  CollSeq *pCVar1;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
  pCVar1 = findCollSeqEntry(db,zName,nName,create);
  if (pCVar1 != (CollSeq *)0x0) {
    pCVar1 = pCVar1 + (enc - 1);
  }
  return pCVar1;
}



