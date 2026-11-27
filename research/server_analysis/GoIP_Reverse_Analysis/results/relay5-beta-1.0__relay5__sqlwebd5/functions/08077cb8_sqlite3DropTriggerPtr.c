/* FUNCTION sqlite3DropTriggerPtr @ 08077cb8 */

/* WARNING: Unknown calling convention */

void sqlite3DropTriggerPtr(Parse *pParse,Trigger *pTrigger,int32_t nested)

{
  sqlite3 *db;
  char *zArg3;
  Table *pTVar1;
  int32_t iVar2;
  Vdbe *v;
  uint iDb;
  char *zTab;
  int32_t code;
  
                    /* Unresolved local var: Table * pTable@[DW_OP_reg1(ECX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg3(EBX)] */
  iDb = (uint)pTrigger->iDb;
  db = pParse->db;
  pTVar1 = tableOfTrigger(db,pTrigger);
                    /* Unresolved local var: char * zDb@[DW_OP_reg6(ESI)] */
  code = 0x10;
  zArg3 = db->aDb[iDb].zName;
  zTab = "sqlite_temp_master";
  if (iDb == 1) {
    code = 0xe;
  }
  else {
    zTab = "sqlite_master";
  }
  iVar2 = sqlite3AuthCheck(pParse,code,pTrigger->name,pTVar1->zName,zArg3);
  if (((iVar2 == 0) && (iVar2 = sqlite3AuthCheck(pParse,9,zTab,(char *)0x0,zArg3), iVar2 == 0)) &&
     (v = sqlite3GetVdbe(pParse), v != (Vdbe *)0x0)) {
                    /* Unresolved local var: int32_t base@[DW_OP_reg0(EAX)] */
    sqlite3BeginWriteOperation(pParse,0,iDb);
    sqlite3OpenMasterTable(v,iDb);
    iVar2 = sqlite3VdbeAddOpList(v,9,sqlite3DropTriggerPtr::lexical_block_1::dropTrigger);
    sqlite3VdbeChangeP3(v,iVar2 + 1,pTrigger->name,0);
    sqlite3ChangeCookie(db,v,iDb);
    sqlite3VdbeAddOp(v,0x65,0,0);
    sqlite3VdbeOp3(v,3,iDb,0,pTrigger->name,0);
  }
  return;
}



