/* FUNCTION sqlite3Reindex @ 08066630 */

void sqlite3Reindex(Parse *pParse,Token *pName1,Token *pName2)

{
  sqlite3 *db;
  int32_t iVar1;
  char *zName;
  Table *pTab;
  Index *pIndex;
  CollSeq *pColl;
  char *zDatabase;
  char *zDb;
  char *z;
  Token *pObjName;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: Index * pIndex@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)] */
  db = pParse->db;
  iVar1 = sqlite3ReadSchema(pParse);
  if (iVar1 != 0) {
    return;
  }
  if ((pName1 == (Token *)0x0) || (pName1->z == (uchar *)0x0)) {
    pColl = (CollSeq *)0x0;
  }
  else if (((pName2 != (Token *)0x0) && (pName2->z != (uchar *)0x0)) ||
          (pColl = sqlite3FindCollSeq(db,db->enc,(char *)pName1->z,pName1->n,0),
          pColl == (CollSeq *)0x0)) {
    iVar1 = sqlite3TwoPartName(pParse,pName1,pName2,&pObjName);
    if (iVar1 < 0) {
      return;
    }
    zName = sqlite3NameFromToken(pObjName);
    zDatabase = db->aDb[iVar1].zName;
    pTab = sqlite3FindTable(db,zName,zDatabase);
    if (pTab != (Table *)0x0) {
      reindexTable(pParse,pTab,(CollSeq *)0x0);
      sqlite3FreeX(zName);
      return;
    }
    pIndex = sqlite3FindIndex(db,zName,zDatabase);
    sqlite3FreeX(zName);
    if (pIndex == (Index *)0x0) {
      sqlite3ErrorMsg(pParse,"unable to identify the object to be reindexed",zDatabase,pTab);
      return;
    }
    sqlite3BeginWriteOperation(pParse,0,iVar1);
    sqlite3RefillIndex(pParse,pIndex,-1);
    return;
  }
  reindexDatabases(pParse,pColl);
  return;
}



