/* FUNCTION sqlite3LocateCollSeq @ 08063cac */

CollSeq * sqlite3LocateCollSeq(Parse *pParse,char *zName,int32_t nName)

{
  char cVar1;
  byte bVar2;
  sqlite3 *db;
  CollSeq *pColl;
  uint uVar3;
  char *pcVar4;
  u8 initbusy;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 enc@[???]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg6(ESI)] */
  db = pParse->db;
  bVar2 = (db->init).busy;
  pColl = sqlite3FindCollSeq(db,db->enc,zName,nName,(uint)bVar2);
  if ((bVar2 == 0) &&
     ((pColl == (CollSeq *)0x0 ||
      (pColl->xCmp == (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0)))) {
    pColl = sqlite3GetCollSeq(db,pColl,zName,nName);
    if (pColl == (CollSeq *)0x0) {
      if (nName < 0) {
        uVar3 = 0xffffffff;
        pcVar4 = zName;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        nName = ~uVar3 - 1;
      }
      sqlite3ErrorMsg(pParse,"no such collation sequence: %.*s",nName,zName);
    }
  }
  return pColl;
}



