/* FUNCTION sqlite3_exec @ 0805c340 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_exec(sqlite3 *db,char *zSql,sqlite3_callback xCallback,void *pArg,char **pzErrMsg)

{
  char cVar1;
  bool bVar2;
  int32_t iVar3;
  int iVar4;
  int32_t iVar5;
  ushort **ppuVar6;
  int32_t iVar7;
  char *pcVar8;
  uchar *puVar9;
  uint uVar10;
  char **azVals;
  int32_t nCallback;
  int32_t nChange;
  int32_t nRetry;
  char **azCols;
  sqlite3_stmt *pStmt;
  char *zLeftover;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar3 = 0;
  pStmt = (sqlite3_stmt *)0x0;
  nRetry = 0;
  nChange = 0;
  iVar4 = 0;
  if (zSql != (char *)0x0) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = iVar4;
          azCols = (char **)0x0;
          if (((iVar3 != 0) && ((iVar3 != 0x11 || (nRetry = nRetry + 1, 1 < nRetry)))) ||
             (*zSql == '\0')) goto LAB_0805c50a;
                    /* Unresolved local var: int32_t nCol@[DW_OP_reg3(EBX)] */
          azVals = (char **)0x0;
          pStmt = (sqlite3_stmt *)0x0;
          iVar4 = sqlite3_prepare(db,zSql,-1,&pStmt,&zLeftover);
          if (iVar4 == 0) break;
          if (pStmt != (sqlite3_stmt *)0x0) {
            sqlite3_finalize(pStmt);
          }
        }
        if (pStmt != (sqlite3_stmt *)0x0) break;
        zSql = zLeftover;
      }
      db->nChange = db->nChange + nChange;
      bVar2 = false;
      iVar3 = sqlite3_column_count(pStmt);
      azCols = sqlite3Malloc(iVar3 * 8);
      if ((iVar3 != 0) && (azCols == (char **)0x0)) break;
      do {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
        iVar5 = sqlite3_step(pStmt);
        if ((xCallback != (sqlite3_callback)0x0) &&
           ((iVar5 == 100 || (((iVar5 == 0x65 && (!bVar2)) && ((db->flags & 0x100) != 0)))))) {
          if (!bVar2) {
            iVar4 = 0;
            if (0 < iVar3) {
              do {
                pcVar8 = sqlite3_column_name(pStmt,iVar4);
                azCols[iVar4] = pcVar8;
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar3);
            }
            bVar2 = true;
          }
          if (iVar5 == 100) {
            iVar4 = 0;
            azVals = azCols + iVar3;
            if (0 < iVar3) {
              do {
                puVar9 = sqlite3_column_text(pStmt,iVar4);
                azVals[iVar4] = (char *)puVar9;
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar3);
            }
          }
          iVar7 = (*xCallback)(pArg,iVar3,azVals,azCols);
          if (iVar7 != 0) {
            iVar3 = 4;
            goto LAB_0805c50a;
          }
        }
      } while (iVar5 == 100);
      iVar4 = sqlite3_finalize(pStmt);
      pStmt = (sqlite3_stmt *)0x0;
      if (db->pVdbe == (Vdbe *)0x0) {
        nChange = db->nChange;
      }
      if (iVar4 != 0x11) {
        zSql = zLeftover;
        nRetry = 0;
        ppuVar6 = __ctype_b_loc();
        while (((*ppuVar6)[(byte)*zSql] & 0x2000) != 0) {
          zSql = zSql + 1;
        }
      }
      sqlite3FreeX(azCols);
    }
    iVar3 = 7;
LAB_0805c50a:
    if (pStmt != (sqlite3_stmt *)0x0) {
      sqlite3_finalize(pStmt);
    }
    if (azCols != (char **)0x0) {
      sqlite3FreeX(azCols);
    }
    if (sqlite3_malloc_failed != 0) {
      iVar3 = 7;
    }
    if ((iVar3 == 0) || (iVar5 = sqlite3_errcode(db), iVar3 != iVar5)) {
      if (pzErrMsg != (char **)0x0) {
        *pzErrMsg = (char *)0x0;
      }
    }
    else if (pzErrMsg != (char **)0x0) {
      pcVar8 = sqlite3_errmsg(db);
      uVar10 = 0xffffffff;
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = malloc(~uVar10);
      *pzErrMsg = pcVar8;
      if (pcVar8 != (char *)0x0) {
        pcVar8 = sqlite3_errmsg(db);
        strcpy(*pzErrMsg,pcVar8);
      }
    }
  }
  return iVar3;
}



