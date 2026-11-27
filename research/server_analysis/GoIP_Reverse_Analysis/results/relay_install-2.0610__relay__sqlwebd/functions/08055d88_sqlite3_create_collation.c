/* FUNCTION sqlite3_create_collation @ 08055d88 */

int32_t sqlite3_create_collation
                  (sqlite3 *db,char *zName,int32_t enc,void *pCtx,
                  _func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *xCompare)

{
  char cVar1;
  int32_t iVar2;
  CollSeq *pCVar3;
  uint uVar4;
  int32_t iVar5;
  char *pcVar6;
  u8 enc_00;
  int32_t rc;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
  rc = 0;
  iVar2 = sqlite3SafetyCheck(db);
  iVar5 = 0x15;
  if (iVar2 == 0) {
    if (enc == 4) {
      enc = ((char)sqlite3one == '\0') + 2;
    }
    if (enc - 1U < 3) {
      uVar4 = 0xffffffff;
      pcVar6 = zName;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      enc_00 = (u8)enc;
      pCVar3 = sqlite3FindCollSeq(db,enc_00,zName,~uVar4 - 1,0);
      if ((pCVar3 != (CollSeq *)0x0) &&
         (pCVar3->xCmp != (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0)) {
        if (db->activeVdbeCnt != 0) {
          sqlite3Error(db,5,"Unable to delete/modify collation sequence due to active statements",
                       db->activeVdbeCnt);
          return 5;
        }
        sqlite3ExpirePreparedStatements(db);
      }
      uVar4 = 0xffffffff;
      pcVar6 = zName;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pCVar3 = sqlite3FindCollSeq(db,enc_00,zName,~uVar4 - 1,1);
      if (pCVar3 == (CollSeq *)0x0) {
        rc = 7;
        pCtx = (void *)0x0;
      }
      else {
        pCVar3->xCmp = xCompare;
        pCVar3->pUser = pCtx;
        pCVar3->enc = enc_00;
      }
      sqlite3Error(db,rc,(char *)0x0,pCtx);
      iVar5 = rc;
    }
    else {
      sqlite3Error(db,1,
                   "Param 3 to sqlite3_create_collation() must be one of SQLITE_UTF8, SQLITE_UTF16, SQLITE_UTF16LE or SQLITE_UTF16BE"
                   ,0x15);
      iVar5 = 1;
    }
  }
  return iVar5;
}



