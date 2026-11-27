/* FUNCTION sqlite3DropTriggerPtr @ 0004abcc */

/* WARNING: Unknown calling convention */

void sqlite3DropTriggerPtr(Parse *pParse,Trigger *pTrigger)

{
  sqlite3 *db;
  char *zArg3;
  int iDb;
  Table *pTVar1;
  int iVar2;
  Vdbe *p;
  char *zTab;
  int code;
  
                    /* Unresolved local var: Table * pTable@[DW_OP_reg1(ECX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  iDb = sqlite3SchemaToIndex(db,pTrigger->pSchema);
  pTVar1 = tableOfTrigger(pTrigger);
                    /* Unresolved local var: char * zDb@[DW_OP_reg6(ESI)] */
  code = 0x10;
  zArg3 = db->aDb[iDb].zName;
  zTab = "sqlite_master";
  if (iDb == 1) {
    zTab = "sqlite_temp_master";
    code = 0xe;
  }
  iVar2 = sqlite3AuthCheck(pParse,code,pTrigger->name,pTVar1->zName,zArg3);
  if (iVar2 == 0) {
    iVar2 = sqlite3AuthCheck(pParse,9,zTab,(char *)0x0,zArg3);
    if (iVar2 == 0) {
      p = sqlite3GetVdbe(pParse);
      if (p != (Vdbe *)0x0) {
                    /* Unresolved local var: int base@[DW_OP_reg0(EAX)] */
        sqlite3BeginWriteOperation(pParse,0,iDb);
        sqlite3OpenMasterTable(pParse,iDb);
        iVar2 = sqlite3VdbeAddOpList(p,9,sqlite3DropTriggerPtr::lexical_block_1::dropTrigger);
        sqlite3VdbeChangeP3(p,iVar2 + 1,pTrigger->name,0);
        sqlite3ChangeCookie(db,p,iDb);
        sqlite3VdbeAddOp(p,0x1e,0,0);
        sqlite3VdbeOp3(p,0x3c,iDb,0,pTrigger->name,0);
      }
    }
  }
  return;
}



