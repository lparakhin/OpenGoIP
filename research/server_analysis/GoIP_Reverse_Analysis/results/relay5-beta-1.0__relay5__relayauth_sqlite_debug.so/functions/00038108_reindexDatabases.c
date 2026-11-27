/* FUNCTION reindexDatabases @ 00038108 */

void __regparm3 reindexDatabases(Parse *pParse,char *zColl)

{
  sqlite3 *psVar1;
  int iVar2;
  HashElem *pHVar3;
  sqlite3 *db;
  int iDb;
  Db *pDb;
  
                    /* Unresolved local var: HashElem * k@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg2(EDX)] */
  psVar1 = pParse->db;
  iVar2 = psVar1->nDb;
  pDb = psVar1->aDb;
  iDb = 0;
  if (0 < iVar2) {
    do {
      pHVar3 = (pDb->pSchema->tblHash).first;
      if (pHVar3 != (HashElem *)0x0) {
        do {
          reindexTable(pParse,pHVar3->data,zColl);
          pHVar3 = pHVar3->next;
        } while (pHVar3 != (HashElem *)0x0);
        iVar2 = psVar1->nDb;
      }
      iDb = iDb + 1;
      pDb = pDb + 1;
    } while (iDb < iVar2);
  }
  return;
}



