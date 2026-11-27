/* FUNCTION sqlite3VtabFinishParse @ 0002d058 */

void sqlite3VtabFinishParse(Parse *pParse,Token *pEnd)

{
  char cVar1;
  Table *data;
  sqlite3 *db_00;
  Module *pMVar2;
  char *pcVar3;
  int iDb_00;
  char *pcVar4;
  Vdbe *v;
  void *pvVar5;
  uint uVar6;
  int iDb;
  sqlite3 *db;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zModule@[DW_OP_reg2(EDX)]
                       Unresolved local var: Module * pMod@[DW_OP_reg0(EAX)] */
  addArgumentToVtab(pParse);
  data = pParse->pNewTable;
  (pParse->sArg).z = (uchar *)0x0;
  if ((data != (Table *)0x0) && (db_00 = pParse->db, 0 < data->nModuleArg)) {
    uVar6 = 0xffffffff;
    pcVar3 = *data->azModuleArg;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pMVar2 = sqlite3HashFind(&db_00->aModule,*data->azModuleArg,~uVar6 - 1);
    data->pMod = pMVar2;
    if ((db_00->init).busy == '\0') {
                    /* Unresolved local var: char * zStmt@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zWhere@[DW_OP_reg0(EAX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
      if (pEnd != (Token *)0x0) {
        (pParse->sNameToken).n = pEnd->z + (pEnd->n - (int)(pParse->sNameToken).z);
      }
      pcVar3 = sqlite3MPrintf("CREATE VIRTUAL TABLE %T",&pParse->sNameToken);
      iDb_00 = sqlite3SchemaToIndex(db_00,data->pSchema);
      pcVar4 = "sqlite_temp_master";
      if (iDb_00 != 1) {
        pcVar4 = "sqlite_master";
      }
      sqlite3NestedParse(pParse,
                         "UPDATE %Q.%s SET type=\'table\', name=%Q, tbl_name=%Q, rootpage=0, sql=%Q WHERE rowid=#1"
                         ,db_00->aDb[iDb_00].zName,pcVar4,data->zName,data->zName,pcVar3);
      sqlite3FreeX(pcVar3);
      v = sqlite3GetVdbe(pParse);
      sqlite3ChangeCookie(db_00,v,iDb_00);
      sqlite3VdbeAddOp(v,0xf,0,0);
      pcVar3 = sqlite3MPrintf("name=\'%q\'",data->zName);
      sqlite3VdbeOp3(v,0x1c,iDb_00,0,pcVar3,-1);
      uVar6 = 0xffffffff;
      pcVar3 = data->zName;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      sqlite3VdbeOp3(v,0x83,iDb_00,0,data->zName,~uVar6);
    }
    else {
                    /* Unresolved local var: Table * pOld@[DW_OP_reg0(EAX)]
                       Unresolved local var: Schema * pSchema@[???]
                       Unresolved local var: char * zName@[DW_OP_reg2(EDX)]
                       Unresolved local var: int nName@[???] */
      uVar6 = 0xffffffff;
      pcVar3 = data->zName;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pvVar5 = sqlite3HashInsert(&data->pSchema->tblHash,data->zName,~uVar6,data);
      if (pvVar5 == (void *)0x0) {
        pParse->pNewTable = (Table *)0x0;
      }
    }
  }
  return;
}



