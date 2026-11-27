/* FUNCTION sqlite3Analyze @ 0808124c */

void sqlite3Analyze(Parse *pParse,Token *pName1,Token *pName2)

{
  sqlite3 *db;
  int32_t iVar1;
  char *zName;
  Table *pTab;
  int iDb;
  char *zDbase;
  Token *pTableName;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  iVar1 = sqlite3ReadSchema(pParse);
  if (iVar1 == 0) {
    if (pName1 == (Token *)0x0) {
      iVar1 = db->nDb;
      iDb = 0;
      if (0 < iVar1) {
        do {
          if (iDb != 1) {
            analyzeDatabase(pParse,iDb);
            iVar1 = db->nDb;
          }
          iDb = iDb + 1;
        } while (iDb < iVar1);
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



