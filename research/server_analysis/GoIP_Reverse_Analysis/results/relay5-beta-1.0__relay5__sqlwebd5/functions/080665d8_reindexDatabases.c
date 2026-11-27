/* FUNCTION reindexDatabases @ 080665d8 */

/* WARNING: Unknown calling convention */

void reindexDatabases(Parse *pParse,CollSeq *pColl)

{
  sqlite3 *psVar1;
  int iVar2;
  HashElem *pHVar3;
  Db *pDVar4;
  int iVar5;
  sqlite3 *db;
  
                    /* Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg7(EDI)]
                       Unresolved local var: HashElem * k@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[???] */
  psVar1 = pParse->db;
  iVar5 = 0;
  pDVar4 = psVar1->aDb;
  iVar2 = psVar1->nDb;
  if (0 < iVar2) {
    do {
      if ((pDVar4 != (Db *)0x0) && (pHVar3 = (pDVar4->tblHash).first, pHVar3 != (HashElem *)0x0)) {
        do {
          reindexTable(pParse,pHVar3->data,pColl);
          pHVar3 = pHVar3->next;
        } while (pHVar3 != (HashElem *)0x0);
        iVar2 = psVar1->nDb;
      }
      iVar5 = iVar5 + 1;
      pDVar4 = pDVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return;
}



