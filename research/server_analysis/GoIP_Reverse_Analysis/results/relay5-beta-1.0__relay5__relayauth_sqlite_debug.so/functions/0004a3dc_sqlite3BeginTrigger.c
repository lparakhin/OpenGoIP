/* FUNCTION sqlite3BeginTrigger @ 0004a3dc */

void sqlite3BeginTrigger(Parse *pParse,Token *pName1,Token *pName2,int tr_tm,int op,IdList *pColumns
                        ,SrcList *pTableName,int foreach,Expr *pWhen,int isTemp,int noErr)

{
  char cVar1;
  sqlite3 *db_00;
  int iVar2;
  Table *pTVar3;
  void *pvVar4;
  char *pcVar5;
  Expr *pEVar6;
  IdList *pIVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_EDX;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *zDb;
  int iDb;
  sqlite3 *db;
  char *zName;
  Table *pTab;
  Trigger *pTrigger;
  Token *pName;
  DbFixer sFix;
  
                    /* Unresolved local var: int iTabDb@[DW_OP_reg7(EDI)] */
  db_00 = pParse->db;
  pTrigger = (Trigger *)0x0;
  zName = (char *)0x0;
  if (isTemp != 0) {
    if (pName2->n == 0) {
      iDb = 1;
      pName = pName1;
      goto LAB_0004a41e;
    }
    pcVar10 = "temporary trigger may not have qualified name";
    goto LAB_0004a474;
  }
  iDb = sqlite3TwoPartName(pParse,pName1,pName2,&pName);
  if (iDb < 0) goto LAB_0004a42f;
LAB_0004a41e:
  if ((pTableName == (SrcList *)0x0) || (iVar2 = sqlite3MallocFailed(), iVar2 != 0))
  goto LAB_0004a42f;
  pTVar3 = sqlite3SrcListLookup(pParse,pTableName);
  if ((pName2->n == 0) && ((pTVar3 != (Table *)0x0 && (pTVar3->pSchema == db_00->aDb[1].pSchema))))
  {
    iDb = 1;
  }
  iVar2 = sqlite3MallocFailed();
  if (iVar2 != 0) goto LAB_0004a42f;
  iVar2 = sqlite3FixInit(&sFix,pParse,iDb,"trigger",pName);
  if (((iVar2 != 0) && (iVar2 = sqlite3FixSrcList(&sFix,pTableName), iVar2 != 0)) ||
     (pTVar3 = sqlite3SrcListLookup(pParse,pTableName), pTVar3 == (Table *)0x0)) goto LAB_0004a42f;
  if (pTVar3->isVirtual == '\0') {
    zName = sqlite3NameFromToken(pName);
    if ((zName == (char *)0x0) || (iVar2 = sqlite3CheckObjectName(pParse,zName), iVar2 != 0))
    goto LAB_0004a42f;
    uVar8 = 0xffffffff;
    pcVar10 = zName;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pvVar4 = sqlite3HashFind(&(db_00->aDb[iDb].pSchema)->trigHash,zName,~uVar8 - 1);
    if (pvVar4 == (void *)0x0) {
      uVar11 = 7;
      uVar12 = extraout_EDX;
      iVar2 = sqlite3StrNICmp(pTVar3->zName,"sqlite_",7);
      if (iVar2 == 0) {
        sqlite3ErrorMsg(pParse,"cannot create trigger on system table",uVar11,uVar12);
        pParse->nErr = pParse->nErr + 1;
        goto LAB_0004a42f;
      }
      if (pTVar3->pSelect == (Select *)0x0) {
        if (tr_tm == 0x29) {
          pcVar10 = "cannot create INSTEAD OF trigger on table: %S";
          goto LAB_0004a474;
        }
      }
      else if (tr_tm != 0x29) {
        pcVar10 = "BEFORE";
        if (tr_tm != 0x1d) {
          pcVar10 = "AFTER";
        }
        sqlite3ErrorMsg(pParse,"cannot create %s trigger on view: %S",pcVar10,pTableName,0);
        goto LAB_0004a42f;
      }
      iVar2 = sqlite3SchemaToIndex(db_00,pTVar3->pSchema);
                    /* Unresolved local var: int code@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zDbTrig@[DW_OP_reg0(EAX)] */
      pcVar10 = db_00->aDb[iVar2].zName;
      iVar9 = 7;
      pcVar5 = pcVar10;
      if (isTemp != 0) {
        pcVar5 = db_00->aDb[1].zName;
      }
      if ((iVar2 == 1) || (isTemp != 0)) {
        iVar9 = 5;
      }
      iVar9 = sqlite3AuthCheck(pParse,iVar9,zName,pTVar3->zName,pcVar5);
      if (iVar9 == 0) {
        pcVar5 = "sqlite_temp_master";
        if (iVar2 != 1) {
          pcVar5 = "sqlite_master";
        }
        iVar2 = sqlite3AuthCheck(pParse,0x12,pcVar5,(char *)0x0,pcVar10);
        if (iVar2 == 0) {
          if (tr_tm == 0x29) {
            tr_tm = 0x1d;
          }
          pTrigger = sqlite3Malloc(0x30,1);
          if (pTrigger != (Trigger *)0x0) {
            pTrigger->name = zName;
            zName = (char *)0x0;
            pcVar10 = sqlite3StrDup(pTableName->a[0].zName);
            pTrigger->table = pcVar10;
            pTrigger->pSchema = db_00->aDb[iDb].pSchema;
            pTrigger->pTabSchema = pTVar3->pSchema;
            pTrigger->op = (u8)op;
            pTrigger->tr_tm = (tr_tm != 0x1d) + '\x01';
            pEVar6 = sqlite3ExprDup(pWhen);
            pTrigger->pWhen = pEVar6;
            pIVar7 = sqlite3IdListDup(pColumns);
            pTrigger->pColumns = pIVar7;
            pTrigger->foreach = foreach;
            sqlite3TokenCopy(&pTrigger->nameToken,pName);
            pParse->pNewTrigger = pTrigger;
          }
        }
      }
      goto LAB_0004a42f;
    }
    if (noErr != 0) goto LAB_0004a42f;
    pcVar10 = "trigger %T already exists";
  }
  else {
    pcVar10 = "cannot create triggers on virtual tables";
  }
LAB_0004a474:
  sqlite3ErrorMsg(pParse,pcVar10);
LAB_0004a42f:
  sqlite3FreeX(zName);
  sqlite3SrcListDelete(pTableName);
  sqlite3IdListDelete(pColumns);
  sqlite3ExprDelete(pWhen);
  if (pParse->pNewTrigger == (Trigger *)0x0) {
    sqlite3DeleteTrigger(pTrigger);
    return;
  }
  return;
}



