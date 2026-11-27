/* FUNCTION sqlite3DropTable @ 08064ca4 */

void sqlite3DropTable(Parse *pParse,SrcList *pName,int32_t isView)

{
  byte bVar1;
  sqlite3 *db_00;
  Trigger *pTrigger;
  Db *pDVar2;
  Db *pTab_00;
  int32_t iVar3;
  int code;
  Vdbe *p;
  char *iDb_00;
  Db *pDVar4;
  Db *extraout_EAX;
  char *pcVar5;
  Db *extraout_ECX;
  Db *pDVar6;
  uint idx;
  char *pcVar7;
  char *pcVar8;
  Db *pDVar9;
  Db *pDb;
  int32_t iDb_1;
  char *zTab;
  int32_t iDb;
  sqlite3 *db;
  Vdbe *v;
  Table *pTab;
  int32_t isView_local;
  
  db_00 = pParse->db;
  if (((pParse->nErr != 0) || (sqlite3_malloc_failed != 0)) ||
     (pTab_00 = (Db *)sqlite3LocateTable(pParse,pName->a[0].zName,pName->a[0].zDatabase),
     pTab_00 == (Db *)0x0)) goto LAB_08064cce;
  bVar1 = *(byte *)((int)&(pTab_00->tblHash).ht + 1);
  idx = (uint)bVar1;
                    /* Unresolved local var: int32_t code@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zDb@[DW_OP_reg7(EDI)] */
  zTab = "sqlite_temp_master";
  if (bVar1 != 1) {
    zTab = "sqlite_master";
  }
  pcVar8 = db_00->aDb[bVar1].zName;
  iVar3 = sqlite3AuthCheck(pParse,9,zTab,(char *)0x0,pcVar8);
  if (iVar3 != 0) goto LAB_08064cce;
  if (isView == 0) {
    code = (uint)(idx == 1) * 2 + 0xb;
  }
  else {
    code = (uint)(idx != 1) * 2 + 0xf;
  }
  iVar3 = sqlite3AuthCheck(pParse,code,pTab_00->zName,(char *)0x0,pcVar8);
  if ((iVar3 != 0) ||
     (iVar3 = sqlite3AuthCheck(pParse,9,pTab_00->zName,(char *)0x0,pcVar8), iVar3 != 0))
  goto LAB_08064cce;
  pDVar6 = extraout_ECX;
  if ((*(char *)&(pTab_00->tblHash).ht == '\0') &&
     (pDVar6 = pTab_00, pTab_00 != (Db *)db_00->aDb[idx].pSeqTab)) {
    if (isView == 0) {
      pDVar6 = (Db *)(pTab_00->tblHash).htsize;
      if (pDVar6 != (Db *)0x0) {
        pcVar8 = pTab_00->zName;
        pcVar7 = "use DROP VIEW to delete view %s";
        goto LAB_08064ef2;
      }
    }
    else if ((pTab_00->tblHash).htsize == 0) {
      pcVar8 = pTab_00->zName;
      pcVar7 = "use DROP TABLE to delete table %s";
      pDVar6 = (Db *)0x0;
      goto LAB_08064ef2;
    }
    p = sqlite3GetVdbe(pParse);
    if (p != (Vdbe *)0x0) {
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg7(EDI)] */
      iDb_00 = (char *)(uint)*(byte *)((int)&(pTab_00->tblHash).ht + 1);
      pDVar4 = db_00->aDb + (int)iDb_00;
      pcVar7 = (char *)0x0;
      pcVar8 = iDb_00;
      pDVar6 = pDVar4;
      sqlite3BeginWriteOperation(pParse,0,(int32_t)iDb_00);
      pDVar2 = pTab_00;
      for (pTrigger = (Trigger *)(pTab_00->idxHash).first; pDVar9 = pDVar2,
          pTrigger != (Trigger *)0x0; pTrigger = pTrigger->pNext) {
        pcVar8 = (char *)0x1;
        pcVar7 = (char *)pTrigger;
        sqlite3DropTriggerPtr(pParse,pTrigger,1);
        pDVar2 = extraout_EAX;
        pDVar6 = pDVar9;
      }
      if ((pTab_00->idxHash).copyKey != '\0') {
        pDVar6 = (Db *)pTab_00->zName;
        pcVar8 = pDVar4->zName;
        pcVar7 = "DELETE FROM %s.sqlite_sequence WHERE name=%Q";
        sqlite3NestedParse(pParse,"DELETE FROM %s.sqlite_sequence WHERE name=%Q",pcVar8,pDVar6);
      }
      pcVar5 = "sqlite_temp_master";
      if (iDb_00 != (char *)0x1) {
        pcVar5 = "sqlite_master";
      }
      sqlite3NestedParse(pParse,"DELETE FROM %Q.%s WHERE tbl_name=%Q and type!=\'trigger\'",
                         pDVar4->zName,pcVar5,pTab_00->zName,pcVar7,pcVar8,pDVar6);
      if (isView == 0) {
        destroyTable(pParse,(Table *)pTab_00);
      }
      sqlite3VdbeOp3(p,0x48,(int32_t)iDb_00,0,pTab_00->zName,0);
      sqlite3ChangeCookie(db_00,p,(int32_t)iDb_00);
    }
    sqliteViewResetAll(db_00,idx);
  }
  else {
    pcVar8 = pTab_00->zName;
    pcVar7 = "table %s may not be dropped";
LAB_08064ef2:
    sqlite3ErrorMsg(pParse,pcVar7,pcVar8,pDVar6);
  }
LAB_08064cce:
  sqlite3SrcListDelete(pName);
  return;
}



