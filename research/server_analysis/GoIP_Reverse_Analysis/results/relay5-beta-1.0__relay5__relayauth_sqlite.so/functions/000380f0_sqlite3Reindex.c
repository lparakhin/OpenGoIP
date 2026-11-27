/* FUNCTION sqlite3Reindex @ 000380f0 */

void sqlite3Reindex(Parse *pParse,Token *pName1,Token *pName2)

{
  sqlite3 *db;
  int iVar1;
  CollSeq *pCVar2;
  char *pcVar3;
  char *zName;
  Table *pTab;
  Index *pIndex;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  char *zDb;
  char *z;
  Token *pObjName;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: Index * pIndex@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)] */
  db = pParse->db;
  iVar1 = sqlite3ReadSchema(pParse);
  if (iVar1 == 0) {
    if ((pName1 == (Token *)0x0) || (pName1->z == (uchar *)0x0)) {
      reindexDatabases(pParse,(char *)0x0);
    }
    else {
      if (((pName2 == (Token *)0x0) || (pName2->z == (uchar *)0x0)) &&
         (pCVar2 = sqlite3FindCollSeq(db,db->aDb->pSchema->enc,(char *)pName1->z,pName1->n,0),
         pCVar2 != (CollSeq *)0x0)) {
                    /* Unresolved local var: char * zColl@[DW_OP_reg6(ESI)] */
        pcVar3 = sqlite3StrNDup((char *)pName1->z,pName1->n);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        reindexDatabases(pParse,pcVar3);
        sqlite3FreeX(pcVar3);
        return;
      }
      iVar1 = sqlite3TwoPartName(pParse,pName1,pName2,&pObjName);
      if (-1 < iVar1) {
        zName = sqlite3NameFromToken(pObjName);
        pcVar3 = db->aDb[iVar1].zName;
        pTab = sqlite3FindTable(db,zName,pcVar3);
        if (pTab == (Table *)0x0) {
          uVar4 = extraout_EDX;
          pIndex = sqlite3FindIndex(db,zName,pcVar3);
          sqlite3FreeX(zName);
          if (pIndex == (Index *)0x0) {
            sqlite3ErrorMsg(pParse,"unable to identify the object to be reindexed",pcVar3,uVar4);
          }
          else {
            sqlite3BeginWriteOperation(pParse,0,iVar1);
            sqlite3RefillIndex(pParse,pIndex,-1);
          }
        }
        else {
          reindexTable(pParse,pTab,(char *)0x0);
          sqlite3FreeX(zName);
        }
      }
    }
  }
  return;
}



