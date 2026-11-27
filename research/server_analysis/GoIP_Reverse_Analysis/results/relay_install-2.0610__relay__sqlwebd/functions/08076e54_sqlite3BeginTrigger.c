/* FUNCTION sqlite3BeginTrigger @ 08076e54 */

void sqlite3BeginTrigger(Parse *pParse,Token *pName1,Token *pName2,int32_t tr_tm,int32_t op,
                        IdList *pColumns,SrcList *pTableName,int32_t foreach,Expr *pWhen,
                        int32_t isTemp)

{
  sqlite3 *psVar1;
  Db *pDVar2;
  Table *pTVar3;
  int32_t iVar4;
  void *pvVar5;
  char *pcVar6;
  Expr *pEVar7;
  IdList *pIVar8;
  undefined4 extraout_ECX;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *zDb;
  int32_t code;
  int32_t iDb;
  sqlite3 *db;
  char *zName;
  Table *pTab;
  Trigger *pTrigger;
  Token *pName;
  DbFixer sFix;
  
  psVar1 = pParse->db;
  pTrigger = (Trigger *)0x0;
  zName = (char *)0x0;
  if (isTemp == 0) {
    iDb = sqlite3TwoPartName(pParse,pName1,pName2,&pName);
    if (iDb < 0) goto LAB_08076ea5;
LAB_08076efa:
    if ((pTableName == (SrcList *)0x0) || (sqlite3_malloc_failed != 0)) goto LAB_08076ea5;
    pTVar3 = sqlite3SrcListLookup(pParse,pTableName);
    if ((pName2->n == 0) && ((pTVar3 != (Table *)0x0 && (pTVar3->iDb == '\x01')))) {
      iDb = 1;
    }
    if (sqlite3_malloc_failed != 0) goto LAB_08076ea5;
    iVar4 = sqlite3FixInit(&sFix,pParse,iDb,"trigger",pName);
    if ((((iVar4 != 0) && (iVar4 = sqlite3FixSrcList(&sFix,pTableName), iVar4 != 0)) ||
        (pTVar3 = sqlite3SrcListLookup(pParse,pTableName), pTVar3 == (Table *)0x0)) ||
       ((zName = sqlite3NameFromToken(pName), zName == (char *)0x0 ||
        (iVar4 = sqlite3CheckObjectName(pParse,zName), iVar4 != 0)))) goto LAB_08076ea5;
    pvVar5 = sqlite3HashFind(&psVar1->aDb[iDb].trigHash,zName,pName->n + 1);
    if (pvVar5 != (void *)0x0) {
      pcVar9 = "trigger %T already exists";
      goto LAB_08076e9c;
    }
    uVar10 = 7;
    uVar11 = extraout_ECX;
    iVar4 = sqlite3StrNICmp(pTVar3->zName,"sqlite_",7);
    if (iVar4 == 0) {
      sqlite3ErrorMsg(pParse,"cannot create trigger on system table",uVar10,uVar11);
      pParse->nErr = pParse->nErr + 1;
      goto LAB_08076ea5;
    }
    if (pTVar3->pSelect == (Select *)0x0) {
LAB_08077054:
      if (tr_tm == 0x30) {
        pcVar9 = "cannot create INSTEAD OF trigger on table: %S";
        goto LAB_08076e9c;
      }
    }
    else {
      if (tr_tm != 0x30) {
        pcVar9 = "BEFORE";
        if (tr_tm != 0x24) {
          pcVar9 = "AFTER";
        }
        sqlite3ErrorMsg(pParse,"cannot create %s trigger on view: %S",pcVar9,pTableName,0);
        goto LAB_08076ea5;
      }
      if (pTVar3->pSelect == (Select *)0x0) goto LAB_08077054;
    }
                    /* Unresolved local var: char * zDbTrig@[DW_OP_reg0(EAX)] */
    code = 7;
    pDVar2 = psVar1->aDb;
    pcVar9 = pDVar2[pTVar3->iDb].zName;
    pcVar6 = pcVar9;
    if (isTemp != 0) {
      pcVar6 = pDVar2[1].zName;
    }
    if ((pTVar3->iDb == 1) || (isTemp != 0)) {
      code = 5;
    }
    iVar4 = sqlite3AuthCheck(pParse,code,zName,pTVar3->zName,pcVar6);
    if (iVar4 == 0) {
      if (pTVar3->iDb == '\x01') {
        pcVar6 = "sqlite_temp_master";
      }
      else {
        pcVar6 = "sqlite_master";
      }
      iVar4 = sqlite3AuthCheck(pParse,0x12,pcVar6,(char *)0x0,pcVar9);
      if (iVar4 == 0) {
        if (tr_tm == 0x30) {
          tr_tm = 0x24;
        }
        pTrigger = sqlite3Malloc(0x28);
        if (pTrigger != (Trigger *)0x0) {
          pTrigger->name = zName;
          zName = (char *)0x0;
          pcVar9 = sqlite3StrDup(pTableName->a[0].zName);
          pTrigger->table = pcVar9;
          pTrigger->iDb = (u8)iDb;
          pTrigger->iTabDb = pTVar3->iDb;
          pTrigger->op = (u8)op;
          pTrigger->tr_tm = (tr_tm != 0x24) + '\x01';
          pEVar7 = sqlite3ExprDup(pWhen);
          pTrigger->pWhen = pEVar7;
          pIVar8 = sqlite3IdListDup(pColumns);
          pTrigger->pColumns = pIVar8;
          pTrigger->foreach = foreach;
          sqlite3TokenCopy(&pTrigger->nameToken,pName);
          pParse->pNewTrigger = pTrigger;
        }
      }
    }
  }
  else {
    if ((pName2 == (Token *)0x0) || (pName2->n == 0)) {
      iDb = 1;
      pName = pName1;
      goto LAB_08076efa;
    }
    pcVar9 = "temporary trigger may not have qualified name";
LAB_08076e9c:
    sqlite3ErrorMsg(pParse,pcVar9);
  }
LAB_08076ea5:
  sqlite3FreeX(zName);
  sqlite3SrcListDelete(pTableName);
  sqlite3IdListDelete(pColumns);
  sqlite3ExprDelete(pWhen);
  if (pParse->pNewTrigger == (Trigger *)0x0) {
    sqlite3DeleteTrigger(pTrigger);
  }
  return;
}



