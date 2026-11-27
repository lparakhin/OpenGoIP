/* FUNCTION sqlite3_prepare @ 08070ee4 */

int32_t sqlite3_prepare(sqlite3 *db,char *zSql,int32_t nBytes,sqlite3_stmt **ppStmt,char **pzTail)

{
  int32_t iVar1;
  int32_t iVar2;
  char *zName;
  char *zErrMsg;
  Parse sParse;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  zErrMsg = (char *)0x0;
  if (sqlite3_malloc_failed == 0) {
    *ppStmt = (sqlite3_stmt *)0x0;
    iVar1 = sqlite3SafetyOn(db);
    iVar2 = 0x15;
    if (iVar1 == 0) {
                    /* Unresolved local var: void * __s@[DW_OP_reg3(EBX)] */
      memset(&sParse,0,0xa4);
      sParse.db = db;
      sqlite3RunParser(&sParse,zSql,&zErrMsg);
      if (sqlite3_malloc_failed == 0) {
        if (sParse.rc == 0x65) {
          sParse.rc = 0;
        }
        if (((sParse.rc != 0) && (sParse.checkSchema != '\0')) &&
           (iVar2 = schemaIsValid(db), iVar2 == 0)) {
          sParse.rc = 0x11;
        }
        if (sParse.rc == 0x11) {
          sqlite3ResetInternalSchema(db,0);
        }
        iVar2 = sParse.rc;
        if (pzTail != (char **)0x0) {
          *pzTail = sParse.zTail;
        }
        if (((sParse.rc == 0) && (sParse.pVdbe != (Vdbe *)0x0)) && (sParse.explain != '\0')) {
          if (sParse.explain == '\x02') {
            sqlite3VdbeSetNumCols(sParse.pVdbe,3);
            sqlite3VdbeSetColName(sParse.pVdbe,0,"order",-2);
            sqlite3VdbeSetColName(sParse.pVdbe,1,"from",-2);
            zName = "detail";
            iVar1 = 2;
          }
          else {
            sqlite3VdbeSetNumCols(sParse.pVdbe,5);
            sqlite3VdbeSetColName(sParse.pVdbe,0,"addr",-2);
            sqlite3VdbeSetColName(sParse.pVdbe,1,"opcode",-2);
            sqlite3VdbeSetColName(sParse.pVdbe,2,"p1",-2);
            sqlite3VdbeSetColName(sParse.pVdbe,3,"p2",-2);
            zName = "p3";
            iVar1 = 4;
          }
          sqlite3VdbeSetColName(sParse.pVdbe,iVar1,zName,-2);
        }
      }
      else {
        sqlite3RollbackAll(db);
        sqlite3ResetInternalSchema(db,0);
        iVar2 = 7;
        db->flags = db->flags & 0xfffffff7;
      }
      iVar1 = sqlite3SafetyOff(db);
      if (iVar1 != 0) {
        iVar2 = 0x15;
      }
      if (iVar2 == 0) {
        *ppStmt = (sqlite3_stmt *)sParse.pVdbe;
      }
      else if (sParse.pVdbe != (Vdbe *)0x0) {
        sqlite3_finalize((sqlite3_stmt *)sParse.pVdbe);
      }
      if (zErrMsg == (char *)0x0) {
        sqlite3Error(db,iVar2,(char *)0x0,0);
      }
      else {
        sqlite3Error(db,iVar2,"%s",zErrMsg);
        sqlite3FreeX(zErrMsg);
      }
    }
  }
  else {
    iVar2 = 7;
  }
  return iVar2;
}



