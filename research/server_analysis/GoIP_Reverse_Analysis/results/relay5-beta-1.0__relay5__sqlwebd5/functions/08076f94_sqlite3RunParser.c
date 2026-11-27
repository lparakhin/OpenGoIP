/* FUNCTION sqlite3RunParser @ 08076f94 */

int32_t sqlite3RunParser(Parse *pParse,char *zSql,char **pzErrMsg)

{
  char cVar1;
  void *yyp;
  uint uVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  sqlite3 *psVar7;
  int32_t lastTokenParsed;
  void *pEngine;
  int32_t nErr;
  int32_t tokenType;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)] */
  psVar7 = pParse->db;
  psVar7->flags = psVar7->flags & 0xfffffffb;
  pParse->rc = 0;
  nErr = 0;
  lastTokenParsed = -1;
  yyp = sqlite3ParserAlloc(sqlite3Malloc);
  iVar4 = 0;
  if (yyp == (void *)0x0) {
    sqlite3SetString(pzErrMsg,"out of memory",0,extraout_ECX);
    return 7;
  }
  bVar5 = sqlite3_malloc_failed == 0;
  pParse->zSql = zSql;
  pParse->zTail = zSql;
  if (bVar5) {
    if (*zSql == '\0') {
      cVar1 = '\0';
      goto LAB_0807721e;
    }
    do {
      (pParse->sLastToken).z = (uchar *)(zSql + iVar4);
      uVar2 = getToken((uchar *)(zSql + iVar4),&tokenType);
      (pParse->sLastToken).n = uVar2;
      iVar4 = iVar4 + (uVar2 & 0x7fffffff);
      if (tokenType == 3) {
LAB_08077284:
        if ((psVar7->flags & 4) == 0) goto LAB_0807707b;
        pParse->rc = 9;
        sqlite3SetString(pzErrMsg,"interrupt",0,psVar7);
LAB_08077218:
        cVar1 = zSql[iVar4];
        goto LAB_0807721e;
      }
      if (tokenType < 4) {
        if (tokenType == 2) {
          if (pzErrMsg != (char **)0x0) {
            sqlite3FreeX(*pzErrMsg);
            pcVar3 = sqlite3MPrintf("unrecognized token: \"%T\"",&pParse->sLastToken);
            *pzErrMsg = pcVar3;
          }
          nErr = 1;
          goto LAB_08077218;
        }
      }
      else {
        if (tokenType == 5) goto LAB_08077284;
        if (tokenType == 0xb) {
          pParse->zTail = zSql + iVar4;
        }
      }
      sqlite3Parser(yyp,tokenType,pParse->sLastToken,pParse);
      lastTokenParsed = tokenType;
      if (pParse->rc != 0) goto LAB_08077218;
LAB_0807707b:
      if (sqlite3_malloc_failed != 0) goto LAB_08077218;
    } while (zSql[iVar4] != '\0');
LAB_08077095:
    if ((nErr == 0) && (pParse->rc == 0)) {
      if (lastTokenParsed != 0xb) {
        sqlite3Parser(yyp,0xb,pParse->sLastToken,pParse);
        pParse->zTail = zSql + iVar4;
      }
      sqlite3Parser(yyp,0,pParse->sLastToken,pParse);
    }
  }
  else {
    cVar1 = *zSql;
LAB_0807721e:
    if (cVar1 == '\0') goto LAB_08077095;
  }
  sqlite3ParserFree(yyp,sqlite3FreeX);
  if (sqlite3_malloc_failed != 0) {
    pParse->rc = 7;
  }
  iVar4 = pParse->rc;
  if ((iVar4 == 0) || (iVar4 == 0x65)) {
LAB_08077208:
    pcVar3 = pParse->zErrMsg;
    if (pcVar3 == (char *)0x0) goto LAB_08077161;
  }
  else {
    pcVar3 = pParse->zErrMsg;
    if (pcVar3 == (char *)0x0) {
      uVar6 = 0;
      pcVar3 = sqlite3ErrStr(iVar4);
      sqlite3SetString(&pParse->zErrMsg,pcVar3,uVar6,psVar7);
      goto LAB_08077208;
    }
  }
  if ((pzErrMsg == (char **)0x0) || (*pzErrMsg != (char *)0x0)) {
    sqlite3FreeX(pParse->zErrMsg);
  }
  else {
    *pzErrMsg = pcVar3;
  }
  pParse->zErrMsg = (char *)0x0;
  if (nErr == 0) {
    nErr = 1;
  }
LAB_08077161:
  if (((pParse->pVdbe != (Vdbe *)0x0) && (0 < pParse->nErr)) && (pParse->nested == '\0')) {
    sqlite3VdbeDelete(pParse->pVdbe);
    pParse->pVdbe = (Vdbe *)0x0;
  }
  sqlite3DeleteTable(pParse->db,pParse->pNewTable);
  sqlite3DeleteTrigger(pParse->pNewTrigger);
  sqlite3FreeX(pParse->apVarExpr);
  if ((nErr != 0) && ((pParse->rc == 0 || (pParse->rc == 0x65)))) {
    pParse->rc = 1;
  }
  return nErr;
}



