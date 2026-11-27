/* FUNCTION sqlite3RunParser @ 00049f08 */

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
      if (iVar3 != 0) goto LAB_00049ff9;
      if (zSql[iVar6] == '\0') goto LAB_0004a12e;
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
        goto LAB_00049ff9;
      }
      if (0x91 < tokenType) break;
      if (tokenType == 1) {
        pParse->zTail = zSql + iVar6;
      }
LAB_00049fca:
      sqlite3Parser(yyp,tokenType,pParse->sLastToken,pParse);
      lastTokenParsed = tokenType;
      if (pParse->rc != 0) goto LAB_00049ff9;
    }
    if ((tokenType != 0x92) && (tokenType != 0x94)) goto LAB_00049fca;
    iVar3 = (psVar2->u1).isInterrupted;
  } while (iVar3 == 0);
  pParse->rc = 9;
  sqlite3SetString(pzErrMsg,"interrupt",0,iVar3);
LAB_00049ff9:
  if ((zSql[iVar6] == '\0') && (nErr == 0)) {
LAB_0004a12e:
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
LAB_0004a1bb:
    pcVar5 = pParse->zErrMsg;
    if (pcVar5 != (char *)0x0) goto LAB_0004a04d;
    p = pParse->pVdbe;
    if (p != (Vdbe *)0x0) goto LAB_0004a087;
LAB_0004a1d1:
    if (pParse->nested == '\0') {
      sqlite3FreeX(pParse->aTableLock);
      uVar1 = pParse->declareVtab;
      pParse->aTableLock = (TableLock *)0x0;
      pParse->nTableLock = 0;
      goto joined_r0x0004a1ff;
    }
  }
  else {
    pcVar5 = pParse->zErrMsg;
    if (pcVar5 == (char *)0x0) {
      uVar7 = 0;
      pcVar5 = sqlite3ErrStr(iVar6);
      sqlite3SetString(&pParse->zErrMsg,pcVar5,uVar7,zSql);
      goto LAB_0004a1bb;
    }
LAB_0004a04d:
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
    if (p == (Vdbe *)0x0) goto LAB_0004a1d1;
LAB_0004a087:
    if (pParse->nErr < 1) goto LAB_0004a1d1;
    if (pParse->nested == '\0') {
      sqlite3VdbeDelete(p);
      pParse->pVdbe = (Vdbe *)0x0;
      goto LAB_0004a1d1;
    }
  }
  uVar1 = pParse->declareVtab;
joined_r0x0004a1ff:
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



