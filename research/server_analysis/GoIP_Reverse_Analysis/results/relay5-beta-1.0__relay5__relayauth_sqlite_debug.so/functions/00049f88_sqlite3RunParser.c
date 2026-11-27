/* FUNCTION sqlite3RunParser @ 00049f88 */

int sqlite3RunParser(Parse *pParse,char *zSql,char **pzErrMsg)

{
  u8 uVar1;
  sqlite3 *psVar2;
  void *yyp;
  int iVar3;
  uint uVar4;
  Vdbe *p;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  sqlite3 *db;
  int lastTokenParsed;
  void *pEngine;
  int nErr;
  int tokenType;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  psVar2 = pParse->db;
  nErr = 0;
  lastTokenParsed = -1;
  if (psVar2->activeVdbeCnt == 0) {
    (psVar2->u1).isInterrupted = 0;
  }
  pParse->rc = 0;
  yyp = sqlite3ParserAlloc(sqlite3MallocX);
  iVar6 = 0;
  if (yyp == (void *)0x0) {
    return 7;
  }
  pParse->zSql = zSql;
  pParse->zTail = zSql;
  do {
    while( true ) {
      iVar3 = sqlite3MallocFailed();
      if (iVar3 != 0) goto LAB_0004a079;
      if (zSql[iVar6] == '\0') goto LAB_0004a1ae;
      (pParse->sLastToken).z = (uchar *)(zSql + iVar6);
      uVar4 = getToken((uchar *)(zSql + iVar6),&tokenType);
      (pParse->sLastToken).n = uVar4;
      iVar6 = iVar6 + (uVar4 & 0x7fffffff);
      if (tokenType == 0x91) {
        if (pzErrMsg != (char **)0x0) {
          sqlite3FreeX(*pzErrMsg);
          pcVar5 = sqlite3MPrintf("unrecognized token: \"%T\"",&pParse->sLastToken);
          *pzErrMsg = pcVar5;
        }
        nErr = 1;
        goto LAB_0004a079;
      }
      if (0x91 < tokenType) break;
      if (tokenType == 1) {
        pParse->zTail = zSql + iVar6;
      }
LAB_0004a04a:
      sqlite3Parser(yyp,tokenType,pParse->sLastToken,pParse);
      lastTokenParsed = tokenType;
      if (pParse->rc != 0) goto LAB_0004a079;
    }
    if ((tokenType != 0x92) && (tokenType != 0x94)) goto LAB_0004a04a;
    iVar3 = (psVar2->u1).isInterrupted;
  } while (iVar3 == 0);
  pParse->rc = 9;
  sqlite3SetString(pzErrMsg,"interrupt",0,iVar3);
LAB_0004a079:
  if ((zSql[iVar6] == '\0') && (nErr == 0)) {
LAB_0004a1ae:
    if (pParse->rc == 0) {
      if (lastTokenParsed != 1) {
        sqlite3Parser(yyp,1,pParse->sLastToken,pParse);
        pParse->zTail = zSql + iVar6;
      }
      sqlite3Parser(yyp,0,pParse->sLastToken,pParse);
    }
  }
  sqlite3ParserFree(yyp,sqlite3FreeX);
  iVar6 = sqlite3MallocFailed();
  if (iVar6 != 0) {
    pParse->rc = 7;
  }
  iVar6 = pParse->rc;
  if ((iVar6 == 0) || (iVar6 == 0x65)) {
LAB_0004a23b:
    pcVar5 = pParse->zErrMsg;
    if (pcVar5 != (char *)0x0) goto LAB_0004a0cd;
    p = pParse->pVdbe;
    if (p != (Vdbe *)0x0) goto LAB_0004a107;
LAB_0004a251:
    if (pParse->nested == '\0') {
      sqlite3FreeX(pParse->aTableLock);
      uVar1 = pParse->declareVtab;
      pParse->aTableLock = (TableLock *)0x0;
      pParse->nTableLock = 0;
      goto joined_r0x0004a27f;
    }
  }
  else {
    pcVar5 = pParse->zErrMsg;
    if (pcVar5 == (char *)0x0) {
      uVar7 = 0;
      pcVar5 = sqlite3ErrStr(iVar6);
      sqlite3SetString(&pParse->zErrMsg,pcVar5,uVar7,zSql);
      goto LAB_0004a23b;
    }
LAB_0004a0cd:
    if ((pzErrMsg == (char **)0x0) || (*pzErrMsg != (char *)0x0)) {
      sqlite3FreeX(pParse->zErrMsg);
    }
    else {
      *pzErrMsg = pcVar5;
    }
    pParse->zErrMsg = (char *)0x0;
    if (nErr == 0) {
      nErr = 1;
    }
    p = pParse->pVdbe;
    if (p == (Vdbe *)0x0) goto LAB_0004a251;
LAB_0004a107:
    if (pParse->nErr < 1) goto LAB_0004a251;
    if (pParse->nested == '\0') {
      sqlite3VdbeDelete(p);
      pParse->pVdbe = (Vdbe *)0x0;
      goto LAB_0004a251;
    }
  }
  uVar1 = pParse->declareVtab;
joined_r0x0004a27f:
  if (uVar1 == '\0') {
    sqlite3DeleteTable(pParse->db,pParse->pNewTable);
  }
  sqlite3DeleteTrigger(pParse->pNewTrigger);
  sqlite3FreeX(pParse->apVarExpr);
  if ((nErr != 0) && ((pParse->rc == 0 || (pParse->rc == 0x65)))) {
    pParse->rc = 1;
  }
  return nErr;
}



