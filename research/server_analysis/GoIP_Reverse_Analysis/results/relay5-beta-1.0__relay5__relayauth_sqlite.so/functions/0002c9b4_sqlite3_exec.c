/* FUNCTION sqlite3_exec @ 0002c9b4 */

int sqlite3_exec(sqlite3 *db,char *zSql,sqlite3_callback xCallback,void *pArg,char **pzErrMsg)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  ushort **ppuVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  char **azVals;
  int nCallback;
  int nChange;
  int nRetry;
  char **azCols;
  int rc;
  sqlite3_stmt *pStmt;
  char *zLeftover;
  
  rc = 0;
  pStmt = (sqlite3_stmt *)0x0;
  nRetry = 0;
  nChange = 0;
  if (zSql == (char *)0x0) {
    return 0;
  }
LAB_0002c9ed:
  azCols = (char **)0x0;
  if (rc == 0) goto LAB_0002ca0b;
  while ((rc == 0x11 && (nRetry = nRetry + 1, nRetry < 2))) {
LAB_0002ca0b:
    while( true ) {
      if (*zSql == 0) goto LAB_0002cabe;
                    /* Unresolved local var: int nCol@[DW_OP_reg6(ESI)] */
      azVals = (char **)0x0;
      pStmt = (sqlite3_stmt *)0x0;
      rc = sqlite3_prepare(db,zSql,-1,&pStmt,&zLeftover);
      if (rc != 0) break;
      if (pStmt != (sqlite3_stmt *)0x0) {
        db->nChange = db->nChange + nChange;
        bVar3 = false;
        iVar4 = sqlite3_column_count(pStmt);
        azCols = sqlite3Malloc(iVar4 * 8 + 1,1);
        if (azCols == (char **)0x0) goto LAB_0002cabe;
        ppcVar1 = azCols + iVar4;
        goto LAB_0002cb67;
      }
      zSql = zLeftover;
    }
  }
LAB_0002cabe:
  if (pStmt != (sqlite3_stmt *)0x0) {
    sqlite3_finalize(pStmt);
  }
  if (azCols != (char **)0x0) {
    sqlite3FreeX(azCols);
  }
  iVar4 = sqlite3ApiExit((sqlite3 *)0x0,rc);
  if ((iVar4 == 0) || (iVar5 = sqlite3_errcode(db), iVar5 != iVar4)) {
    if (pzErrMsg != (char **)0x0) {
      *pzErrMsg = (char *)0x0;
    }
  }
  else if (pzErrMsg != (char **)0x0) {
    pcVar8 = sqlite3_errmsg(db);
    uVar9 = 0xffffffff;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    pcVar8 = sqlite3_malloc(~uVar9);
    *pzErrMsg = pcVar8;
    if (pcVar8 != (char *)0x0) {
      pcVar8 = sqlite3_errmsg(db);
      strcpy(*pzErrMsg,pcVar8);
      return iVar4;
    }
  }
  return iVar4;
LAB_0002cb67:
  do {
    iVar5 = sqlite3_step(pStmt);
    if (xCallback != (sqlite3_callback)0x0) {
      if (iVar5 == 100) {
        if (bVar3) {
          bVar12 = true;
        }
        else {
LAB_0002ca6c:
          iVar11 = 0;
          if (0 < iVar4) {
            do {
              pcVar8 = sqlite3_column_name(pStmt,iVar11);
              azCols[iVar11] = pcVar8;
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar4);
          }
          bVar12 = iVar5 == 100;
          bVar3 = true;
        }
        if ((bVar12) && (iVar11 = 0, azVals = ppcVar1, 0 < iVar4)) {
          do {
            puVar6 = sqlite3_column_text(pStmt,iVar11);
            ppcVar1[iVar11] = (char *)puVar6;
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar4);
        }
        iVar11 = (*xCallback)(pArg,iVar4,azVals,azCols);
        if (iVar11 != 0) {
          rc = 4;
          goto LAB_0002cabe;
        }
      }
      else if (iVar5 == 0x65) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
        if ((!bVar3) && ((db->flags & 0x100) != 0)) goto LAB_0002ca6c;
        break;
      }
    }
  } while (iVar5 == 100);
  rc = sqlite3_finalize(pStmt);
  pbVar10 = (byte *)zLeftover;
  pStmt = (sqlite3_stmt *)0x0;
  if (db->pVdbe == (Vdbe *)0x0) {
    nChange = db->nChange;
  }
  if (rc != 0x11) {
    nRetry = 0;
    ppuVar7 = __ctype_b_loc();
    while (zSql = (char *)pbVar10, (*(byte *)((int)*ppuVar7 + (uint)*pbVar10 * 2 + 1) & 0x20) != 0)
    {
      pbVar10 = pbVar10 + 1;
    }
  }
  sqlite3FreeX(azCols);
  goto LAB_0002c9ed;
}



