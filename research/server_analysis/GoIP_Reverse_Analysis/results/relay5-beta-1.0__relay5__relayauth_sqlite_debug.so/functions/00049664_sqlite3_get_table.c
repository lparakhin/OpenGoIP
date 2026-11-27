/* FUNCTION sqlite3_get_table @ 00049664 */

int sqlite3_get_table(sqlite3 *db,char *zSql,char ***pazResult,int *pnRow,int *pnColumn,
                     char **pzErrMsg)

{
  uint uVar1;
  char *pcVar2;
  char **ppcVar3;
  int iVar4;
  TabResult res;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  iVar4 = 1;
  if (pazResult != (char ***)0x0) {
    *pazResult = (char **)0x0;
    if (pnColumn != (int *)0x0) {
      *pnColumn = 0;
    }
    if (pnRow != (int *)0x0) {
      *pnRow = 0;
    }
    res.zErrMsg = (char *)0x0;
    res.nResult = 0;
    res.nRow = 0;
    res.nColumn = 0;
    res.nData = 1;
    res.nAlloc = 0x14;
    res.rc = 0;
    res.azResult = sqlite3_malloc(0x50);
    iVar4 = 7;
    if (res.azResult != (char **)0x0) {
      *res.azResult = (char *)0x0;
      uVar1 = sqlite3_exec(db,zSql,sqlite3_get_table_cb,&res,pzErrMsg);
      if (res.azResult != (char **)0x0) {
        *res.azResult = (char *)res.nData;
      }
      if ((char)uVar1 == '\x04') {
        sqlite3_free_table(res.azResult + 1);
        if (res.zErrMsg != (char *)0x0) {
          if (pzErrMsg != (char **)0x0) {
            sqlite3_free(*pzErrMsg);
            pcVar2 = sqlite3_mprintf("%s",res.zErrMsg);
            *pzErrMsg = pcVar2;
          }
          sqlite3FreeX(res.zErrMsg);
        }
        db->errCode = res.rc;
        return res.rc & db->errMask;
      }
      sqlite3FreeX(res.zErrMsg);
      if (uVar1 != 0) {
        sqlite3_free_table(res.azResult + 1);
        return db->errMask & uVar1;
      }
      if (res.nData < res.nAlloc) {
                    /* Unresolved local var: char * * azNew@[DW_OP_reg2(EDX)] */
        ppcVar3 = sqlite3_realloc(res.azResult,res.nData * 4 + 4);
        if (ppcVar3 == (char **)0x0) {
          sqlite3_free_table(res.azResult + 1);
          return 7;
        }
        res.azResult = ppcVar3;
      }
      *pazResult = res.azResult + 1;
      if (pnColumn != (int *)0x0) {
        *pnColumn = res.nColumn;
      }
      if (pnRow != (int *)0x0) {
        *pnRow = res.nRow;
      }
      iVar4 = 0;
    }
  }
  return iVar4;
}



