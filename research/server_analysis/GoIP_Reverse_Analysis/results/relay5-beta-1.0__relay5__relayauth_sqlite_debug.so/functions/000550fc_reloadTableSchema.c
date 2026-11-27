/* FUNCTION reloadTableSchema @ 000550fc */

void __regparm2 reloadTableSchema(Parse *pParse,Table *pTab,char *zName)

{
  Vdbe *p;
  int p1;
  int p1_00;
  char *pcVar1;
  Trigger *pTVar2;
  int iDb;
  Table *pTab_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zWhere@[DW_OP_reg0(EAX)]
                       Unresolved local var: Trigger * pTrig@[DW_OP_reg3(EBX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    p1 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
    for (pTVar2 = pTab->pTrigger; pTVar2 != (Trigger *)0x0; pTVar2 = pTVar2->pNext) {
                    /* Unresolved local var: int iTrigDb@[DW_OP_reg0(EAX)] */
      p1_00 = sqlite3SchemaToIndex(pParse->db,pTVar2->pSchema);
      sqlite3VdbeOp3(p,0x3c,p1_00,0,pTVar2->name,0);
    }
    sqlite3VdbeOp3(p,0x5a,p1,0,pTab->zName,0);
    pcVar1 = sqlite3MPrintf("tbl_name=%Q",zName);
    if (pcVar1 != (char *)0x0) {
      sqlite3VdbeOp3(p,0x1c,p1,0,pcVar1,-1);
      pcVar1 = whereTempTriggers(pParse,pTab);
      if (pcVar1 != (char *)0x0) {
        sqlite3VdbeOp3(p,0x1c,1,0,pcVar1,-1);
      }
    }
  }
  return;
}



