/* FUNCTION reloadTableSchema @ 080800fc */

void reloadTableSchema(Parse *pParse,Table *pTab,char *zName)

{
  byte bVar1;
  Trigger *pTVar2;
  Vdbe *p;
  char *pcVar3;
  Parse *pParse_00;
  Table *pTab_00;
  int32_t iDb;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zWhere@[DW_OP_reg0(EAX)]
                       Unresolved local var: Trigger * pTrig@[DW_OP_reg3(EBX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    bVar1 = pTab->iDb;
    for (pTVar2 = pTab->pTrigger; pTVar2 != (Trigger *)0x0; pTVar2 = pTVar2->pNext) {
      sqlite3VdbeOp3(p,3,(uint)pTVar2->iDb,0,pTVar2->name,0);
    }
    sqlite3VdbeOp3(p,0x48,(uint)bVar1,0,pTab->zName,0);
    pcVar3 = sqlite3MPrintf("tbl_name=%Q",zName);
    if (pcVar3 != (char *)0x0) {
      pParse_00 = (Parse *)sqlite3VdbeOp3(p,0x75,(uint)bVar1,0,pcVar3,-1);
      pcVar3 = whereTempTriggers(pParse_00,pTab_00);
      if (pcVar3 != (char *)0x0) {
        sqlite3VdbeOp3(p,0x75,1,0,pcVar3,-1);
      }
    }
  }
  return;
}



