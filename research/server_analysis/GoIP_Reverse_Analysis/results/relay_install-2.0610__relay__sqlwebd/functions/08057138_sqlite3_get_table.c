/* FUNCTION sqlite3_get_table @ 08057138 */

int32_t sqlite3_get_table(sqlite3 *db,char *zSql,char ***pazResult,int32_t *pnRow,int32_t *pnColumn,
                         char **pzErrMsg)

{
  int32_t iVar1;
  char **ppcVar2;
  char *pcVar3;
  TabResult res;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar1 = 1;
  if (pazResult != (char ***)0x0) {
    *pazResult = (char **)0x0;
    if (pnColumn != (int32_t *)0x0) {
      *pnColumn = 0;
    }
    if (pnRow != (int32_t *)0x0) {
      *pnRow = 0;
    }
    res.zErrMsg = (char *)0x0;
    res.nResult = 0;
    res.nRow = 0;
    res.nColumn = 0;
    res.nData = 1;
    res.nAlloc = 0x14;
    res.rc = 0;
    res.azResult = malloc(0x50);
    iVar1 = 7;
    if (res.azResult != (char **)0x0) {
      *res.azResult = (char *)0x0;
      iVar1 = sqlite3_exec(db,zSql,sqlite3_get_table_cb,&res,pzErrMsg);
      if (res.azResult != (char **)0x0) {
        *res.azResult = (char *)res.nData;
      }
      if (iVar1 == 4) {
        sqlite3_free_table(res.azResult + 1);
        if (res.zErrMsg != (char *)0x0) {
          if (pzErrMsg != (char **)0x0) {
            free(*pzErrMsg);
            pcVar3 = sqlite3_mprintf("%s",res.zErrMsg);
            *pzErrMsg = pcVar3;
          }
          sqlite3FreeX(res.zErrMsg);
        }
        db->errCode = res.rc;
        iVar1 = res.rc;
      }
      else {
        sqlite3FreeX(res.zErrMsg);
        if (iVar1 == 0) {
          if (res.nData < res.nAlloc) {
                    /* Unresolved local var: char * * azNew@[DW_OP_reg2(EDX)] */
            ppcVar2 = realloc(res.azResult,res.nData * 4 + 4);
            if (ppcVar2 == (char **)0x0) {
              sqlite3_free_table(res.azResult + 1);
              return 7;
            }
            res.azResult = ppcVar2;
          }
          *pazResult = res.azResult + 1;
          if (pnColumn != (int32_t *)0x0) {
            *pnColumn = res.nColumn;
          }
          if (pnRow != (int32_t *)0x0) {
            *pnRow = res.nRow;
          }
        }
        else {
          sqlite3_free_table(res.azResult + 1);
        }
      }
    }
  }
  return iVar1;
}



