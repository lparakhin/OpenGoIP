/* FUNCTION sqlite3_declare_vtab @ 0002d514 */

int __regparm1 sqlite3_declare_vtab(sqlite3 *db,char *zCreateTable)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000008;
  int rc;
  char *zErr;
  Parse sParse;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)] */
  iVar1 = *(int *)(zCreateTable + 0xd0);
  rc = 0;
  zErr = (char *)0x0;
  if (iVar1 == 0) {
    sqlite3Error((sqlite3 *)zCreateTable,0x15,(char *)0x0,db);
    rc = 0x15;
  }
  else {
    memset(&sParse,0,0xc4);
    sParse.declareVtab = '\x01';
    sParse.db = (sqlite3 *)zCreateTable;
    iVar2 = sqlite3RunParser(&sParse,in_stack_00000008,&zErr);
    if ((((iVar2 == 0) && (sParse.pNewTable != (Table *)0x0)) &&
        ((sParse.pNewTable)->pSelect == (Select *)0x0)) && ((sParse.pNewTable)->isVirtual == '\0'))
    {
      *(Column **)(iVar1 + 8) = (sParse.pNewTable)->aCol;
      *(int *)(iVar1 + 4) = (sParse.pNewTable)->nCol;
      (sParse.pNewTable)->aCol = (Column *)0x0;
      (sParse.pNewTable)->nCol = 0;
    }
    else {
      sqlite3Error((sqlite3 *)zCreateTable,1,zErr,&sParse);
      sqlite3FreeX(zErr);
      rc = 1;
    }
    sParse.declareVtab = '\0';
    sqlite3_finalize((sqlite3_stmt *)sParse.pVdbe);
    sqlite3DeleteTable((sqlite3 *)0x0,sParse.pNewTable);
    zCreateTable[0xd0] = '\0';
    zCreateTable[0xd1] = '\0';
    zCreateTable[0xd2] = '\0';
    zCreateTable[0xd3] = '\0';
  }
  return rc;
}



