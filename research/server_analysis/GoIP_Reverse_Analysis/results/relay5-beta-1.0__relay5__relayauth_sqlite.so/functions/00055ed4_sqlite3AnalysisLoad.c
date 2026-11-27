/* FUNCTION sqlite3AnalysisLoad @ 00055ed4 */

void sqlite3AnalysisLoad(sqlite3 *db,int iDb)

{
  Table *pTVar1;
  char *pcVar2;
  Db *pDVar3;
  HashElem *pHVar4;
  analysisInfo sInfo;
  
                    /* Unresolved local var: HashElem * i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zSql@[DW_OP_reg3(EBX)] */
  pDVar3 = db->aDb;
  pHVar4 = ((pDVar3[iDb].pSchema)->idxHash).first;
  if (pHVar4 != (HashElem *)0x0) {
    do {
                    /* Unresolved local var: Index * pIdx@[???] */
      sqlite3DefaultRowEst(pHVar4->data);
      pHVar4 = pHVar4->next;
    } while (pHVar4 != (HashElem *)0x0);
    pDVar3 = db->aDb;
  }
  pcVar2 = pDVar3[iDb].zName;
  sInfo.db = db;
  sInfo.zDatabase = pcVar2;
  pTVar1 = sqlite3FindTable(db,"sqlite_stat1",pcVar2);
  if (pTVar1 == (Table *)0x0) {
    return;
  }
  pcVar2 = sqlite3MPrintf("SELECT idx, stat FROM %Q.sqlite_stat1",sInfo.zDatabase,pcVar2,pDVar3);
  sqlite3SafetyOff(db);
  sqlite3_exec(db,pcVar2,analysisLoader,&sInfo,(char **)0x0);
  sqlite3SafetyOn(db);
  sqlite3FreeX(pcVar2);
  return;
}



