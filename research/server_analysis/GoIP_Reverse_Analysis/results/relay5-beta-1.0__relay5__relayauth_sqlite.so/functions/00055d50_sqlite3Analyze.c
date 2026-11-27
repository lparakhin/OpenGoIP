/* FUNCTION sqlite3Analyze @ 00055d50 */

void sqlite3Analyze(Parse *pParse,Token *pName1,Token *pName2)

{
  sqlite3 *db;
  int iVar1;
  Table *pTab;
  char *zName;
  int iDb;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char *zDbase;
  Token *pTableName;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  iVar1 = sqlite3ReadSchema(pParse);
  if (iVar1 == 0) {
    if (pName1 == (Token *)0x0) {
      iVar1 = db->nDb;
      iDb = 0;
      bVar4 = false;
      bVar3 = iVar1 < 0;
      bVar2 = iVar1 == 0;
      while (!bVar2 && bVar4 == bVar3) {
        if (iDb == 1) {
          iDb = 2;
          bVar4 = SBORROW4(iVar1,2);
          bVar3 = iVar1 + -2 < 0;
          bVar2 = iVar1 == 2;
        }
        else {
          analyzeDatabase(pParse,iDb);
          iDb = iDb + 1;
          iVar1 = db->nDb;
          bVar4 = SBORROW4(iVar1,iDb);
          bVar3 = iVar1 - iDb < 0;
          bVar2 = iVar1 == iDb;
        }
      }
    }
    else {
      if ((pName2 == (Token *)0x0) || (pName2->n == 0)) {
        iVar1 = sqlite3FindDb(db,pName1);
        if (-1 < iVar1) {
          analyzeDatabase(pParse,iVar1);
          return;
        }
        zName = sqlite3NameFromToken(pName1);
        zDbase = (char *)0x0;
      }
      else {
        iVar1 = sqlite3TwoPartName(pParse,pName1,pName2,&pTableName);
        if (iVar1 < 0) {
          return;
        }
        zDbase = db->aDb[iVar1].zName;
        zName = sqlite3NameFromToken(pTableName);
      }
      pTab = sqlite3LocateTable(pParse,zName,zDbase);
      sqlite3FreeX(zName);
      if (pTab != (Table *)0x0) {
        analyzeTable(pParse,pTab);
      }
    }
  }
  return;
}



