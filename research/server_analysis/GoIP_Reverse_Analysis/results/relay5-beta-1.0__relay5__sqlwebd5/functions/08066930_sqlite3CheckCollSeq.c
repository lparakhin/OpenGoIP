/* FUNCTION sqlite3CheckCollSeq @ 08066930 */

int32_t sqlite3CheckCollSeq(Parse *pParse,CollSeq *pColl)

{
  char *zName;
  CollSeq *pCVar1;
  int iVar2;
  
  if (pColl != (CollSeq *)0x0) {
                    /* Unresolved local var: char * zName@[DW_OP_reg3(EBX)]
                       Unresolved local var: CollSeq * p@[DW_OP_reg0(EAX)] */
    zName = pColl->zName;
    pCVar1 = sqlite3GetCollSeq(pParse->db,pColl,zName,-1);
    if (pCVar1 == (CollSeq *)0x0) {
      iVar2 = pParse->nErr;
      if (iVar2 == 0) {
        sqlite3ErrorMsg(pParse,"no such collation sequence: %s",zName,0);
        iVar2 = pParse->nErr;
      }
      pParse->nErr = iVar2 + 1;
      return 1;
    }
  }
  return 0;
}



