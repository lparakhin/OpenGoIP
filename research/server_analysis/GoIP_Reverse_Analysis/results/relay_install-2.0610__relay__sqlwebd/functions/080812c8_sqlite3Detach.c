/* FUNCTION sqlite3Detach @ 080812c8 */

void sqlite3Detach(Parse *pParse,Token *pDbname)

{
  sqlite3 *db_00;
  Vdbe *p;
  char *zRight;
  int32_t iVar1;
  int iVar2;
  int iVar3;
  char *zFormat;
  char *zName;
  Db *pDb;
  sqlite3 *db;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
  pDb = (Db *)0x0;
  p = sqlite3GetVdbe(pParse);
  if (p == (Vdbe *)0x0) {
    return;
  }
  sqlite3VdbeAddOp(p,0x11,0,0);
  sqlite3VdbeAddOp(p,0x1a,0,0);
  if (pParse->explain != '\0') {
    return;
  }
  db_00 = pParse->db;
  zRight = sqlite3NameFromToken(pDbname);
  if (zRight == (char *)0x0) {
    return;
  }
  iVar1 = db_00->nDb;
  iVar3 = 0;
  if (iVar1 < 1) {
LAB_0808138c:
    if (iVar3 < iVar1) {
      if (1 < iVar3) {
        sqlite3FreeX(zRight);
        if (db_00->autoCommit == '\0') {
          sqlite3ErrorMsg(pParse,"cannot DETACH database within transaction");
          pParse->rc = 1;
          return;
        }
        iVar1 = sqlite3AuthCheck(pParse,0x19,db_00->aDb[iVar3].zName,(char *)0x0,(char *)0x0);
        if (iVar1 == 0) {
          sqlite3BtreeClose(pDb->pBt);
          pDb->pBt = (Btree *)0x0;
          sqlite3ResetInternalSchema(db_00,0);
          return;
        }
        return;
      }
      zFormat = "cannot detach database %z";
      goto LAB_08081363;
    }
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    do {
      pDb = (Db *)((int)&db_00->aDb->zName + iVar2);
      if (pDb->pBt != (Btree *)0x0) {
        iVar1 = sqlite3StrICmp(pDb->zName,zRight);
        if (iVar1 == 0) {
          iVar1 = db_00->nDb;
          goto LAB_0808138c;
        }
        iVar1 = db_00->nDb;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x70;
    } while (iVar3 < iVar1);
  }
  zFormat = "no such database: %z";
LAB_08081363:
  sqlite3ErrorMsg(pParse,zFormat,zRight,iVar1);
  return;
}



