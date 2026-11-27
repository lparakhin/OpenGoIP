/* FUNCTION sqlite3DropTable @ 000376e0 */

void sqlite3DropTable(Parse *pParse,SrcList *pName,int isView,int noErr)

{
  u16 *puVar1;
  sqlite3 *db_00;
  int iVar2;
  u8 uVar3;
  int iVar4;
  Table *pTable;
  char *pcVar5;
  Vdbe *p;
  char *pcVar6;
  int iVar7;
  Vdbe *p_00;
  char *pcVar8;
  Select *extraout_EDX;
  Index *pIVar9;
  Select *pSVar10;
  Db *pDVar11;
  HashElem *pHVar12;
  Trigger *pTrigger;
  int iTable;
  char *pcVar13;
  Db *pDVar14;
  int iTab;
  Db *pDb;
  char *zArg2;
  int iDb;
  sqlite3 *db;
  Vdbe *v;
  Table *pTab;
  int isView_local;
  
  db_00 = pParse->db;
  if ((pParse->nErr != 0) || (iVar4 = sqlite3MallocFailed(), iVar4 != 0)) goto LAB_0003770d;
  pTable = sqlite3LocateTable(pParse,pName->a[0].zName,pName->a[0].zDatabase);
  if (pTable == (Table *)0x0) {
    if (noErr != 0) {
      sqlite3ErrorClear(pParse);
    }
    goto LAB_0003770d;
  }
  pcVar5 = (char *)sqlite3SchemaToIndex(db_00,pTable->pSchema);
                    /* Unresolved local var: int code@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zTab@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zDb@[DW_OP_reg6(ESI)] */
  pcVar8 = "sqlite_temp_master";
  if (pcVar5 != (char *)0x1) {
    pcVar8 = "sqlite_master";
  }
  pcVar13 = db_00->aDb[(int)pcVar5].zName;
  zArg2 = (char *)0x0;
  iVar4 = sqlite3AuthCheck(pParse,9,pcVar8,(char *)0x0,pcVar13);
  if (iVar4 != 0) goto LAB_0003770d;
  if (isView == 0) {
    if (pTable->isVirtual == '\0') {
      iVar4 = (uint)(pcVar5 == (char *)0x1) * 2 + 0xb;
    }
    else {
      iVar4 = sqlite3ViewGetColumnNames(pParse,pTable);
      if (iVar4 != 0) goto LAB_0003770d;
      zArg2 = pTable->pMod->zName;
      iVar4 = 0x1e;
    }
  }
  else {
    iVar4 = (uint)(pcVar5 != (char *)0x1) * 2 + 0xf;
  }
  iVar4 = sqlite3AuthCheck(pParse,iVar4,pTable->zName,zArg2,pcVar13);
  if ((iVar4 != 0) ||
     (iVar4 = sqlite3AuthCheck(pParse,9,pTable->zName,(char *)0x0,pcVar13), iVar4 != 0))
  goto LAB_0003770d;
  pSVar10 = extraout_EDX;
  if ((pTable->readOnly != '\0') ||
     (pSVar10 = (Select *)((int)pcVar5 * 3), (db_00->aDb[(int)pcVar5].pSchema)->pSeqTab == pTable))
  {
    pcVar5 = pTable->zName;
    pcVar8 = "table %s may not be dropped";
LAB_00037a3c:
    sqlite3ErrorMsg(pParse,pcVar8,pcVar5,pSVar10);
    goto LAB_0003770d;
  }
  if (isView == 0) {
    pSVar10 = pTable->pSelect;
    if (pSVar10 != (Select *)0x0) {
      pcVar5 = pTable->zName;
      pcVar8 = "use DROP VIEW to delete view %s";
      goto LAB_00037a3c;
    }
  }
  else if (pTable->pSelect == (Select *)0x0) {
    pcVar5 = pTable->zName;
    pcVar8 = "use DROP TABLE to delete table %s";
    pSVar10 = (Select *)0x0;
    goto LAB_00037a3c;
  }
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg6(ESI)] */
    pDVar14 = db_00->aDb;
    pDVar11 = pDVar14 + (int)pcVar5;
    pcVar13 = (char *)0x0;
    pcVar8 = pcVar5;
    sqlite3BeginWriteOperation(pParse,0,(int)pcVar5);
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
    if ((pTable->isVirtual != '\0') && (p_00 = sqlite3GetVdbe(pParse), p_00 != (Vdbe *)0x0)) {
      pDVar14 = (Db *)0x0;
      pcVar8 = (char *)0x0;
      pcVar13 = (char *)0x81;
      sqlite3VdbeAddOp(p_00,0x81,0,0);
    }
    for (pTrigger = pTable->pTrigger; pTrigger != (Trigger *)0x0; pTrigger = pTrigger->pNext) {
      pcVar13 = (char *)pTrigger;
      sqlite3DropTriggerPtr(pParse,pTrigger);
    }
    if (pTable->autoInc != '\0') {
      pDVar14 = (Db *)pTable->zName;
      pcVar8 = pDVar11->zName;
      pcVar13 = "DELETE FROM %s.sqlite_sequence WHERE name=%Q";
      sqlite3NestedParse(pParse,"DELETE FROM %s.sqlite_sequence WHERE name=%Q",pcVar8,pDVar14);
    }
    pcVar6 = "sqlite_temp_master";
    if (pcVar5 != (char *)0x1) {
      pcVar6 = "sqlite_master";
    }
    sqlite3NestedParse(pParse,"DELETE FROM %Q.%s WHERE tbl_name=%Q and type!=\'trigger\'",
                       pDVar11->zName,pcVar6,pTable->zName,pcVar13,pcVar8,pDVar14);
    if (isView == 0) {
      if (pTable->isVirtual == '\0') {
                    /* Unresolved local var: int iDestroyed@[DW_OP_reg1(ECX)] */
        iVar4 = pTable->tnum;
        iVar7 = 0;
        while( true ) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg2(EDX)]
                       Unresolved local var: int iLargest@[DW_OP_reg6(ESI)] */
          if ((iVar7 == 0) || (iTable = 0, iVar4 < iVar7)) {
            iTable = iVar4;
          }
          for (pIVar9 = pTable->pIndex; pIVar9 != (Index *)0x0; pIVar9 = pIVar9->pNext) {
                    /* Unresolved local var: int iIdx@[DW_OP_reg0(EAX)] */
            iVar2 = pIVar9->tnum;
            if (((iVar7 == 0) || (iVar2 < iVar7)) && (iTable < iVar2)) {
              iTable = iVar2;
            }
          }
          if (iTable == 0) break;
                    /* Unresolved local var: int iDb@[DW_OP_reg0(EAX)] */
          iVar7 = sqlite3SchemaToIndex(pParse->db,pTable->pSchema);
          destroyRootPage(pParse,iTable,iVar7);
          iVar7 = iTable;
        }
        uVar3 = pTable->isVirtual;
        goto LAB_00037972;
      }
LAB_00037976:
      sqlite3VdbeOp3(p,0x6c,(int)pcVar5,0,pTable->zName,0);
    }
    else {
      uVar3 = pTable->isVirtual;
LAB_00037972:
      if (uVar3 != '\0') goto LAB_00037976;
    }
    sqlite3VdbeOp3(p,0x5a,(int)pcVar5,0,pTable->zName,0);
    sqlite3ChangeCookie(db_00,p,(int)pcVar5);
  }
                    /* Unresolved local var: HashElem * i@[DW_OP_reg3(EBX)] */
  pDVar11 = db_00->aDb;
  if (((pDVar11[(int)pcVar5].pSchema)->flags & 2) != 0) {
    pHVar12 = ((pDVar11[(int)pcVar5].pSchema)->tblHash).first;
    if (pHVar12 != (HashElem *)0x0) {
      do {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)] */
        if (pHVar12->data->pSelect != (Select *)0x0) {
          sqliteResetColumnNames(pHVar12->data);
        }
        pHVar12 = pHVar12->next;
      } while (pHVar12 != (HashElem *)0x0);
      pDVar11 = db_00->aDb;
    }
    puVar1 = &(pDVar11[(int)pcVar5].pSchema)->flags;
    *puVar1 = *puVar1 & 0xfffd;
  }
LAB_0003770d:
  sqlite3SrcListDelete(pName);
  return;
}



