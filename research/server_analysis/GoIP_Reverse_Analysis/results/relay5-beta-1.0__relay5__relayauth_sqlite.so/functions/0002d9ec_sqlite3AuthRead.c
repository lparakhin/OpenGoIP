/* FUNCTION sqlite3AuthRead @ 0002d9ec */

void sqlite3AuthRead(Parse *pParse,Expr *pExpr,SrcList *pTabList)

{
  sqlite3 *db_00;
  char *pcVar1;
  int iVar2;
  int iVar3;
  i16 *piVar4;
  Table *pTVar5;
  char *pcVar6;
  int iDb;
  sqlite3 *db;
  Expr *pExpr_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zCol@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iSrc@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zDBase@[DW_OP_reg7(EDI)]
                       Unresolved local var: TriggerStack * pStack@[DW_OP_reg0(EAX)] */
  db_00 = pParse->db;
  if (db_00->xAuth == (_func_int_void_ptr_int_char_ptr_char_ptr_char_ptr_char_ptr *)0x0) {
    return;
  }
  if (pExpr->op == '\x15') {
    return;
  }
  iVar2 = sqlite3SchemaToIndex(db_00,pExpr->pSchema);
  if (iVar2 < 0) {
    return;
  }
  iVar3 = 0;
  if ((pTabList == (SrcList *)0x0) || (pTabList->nSrc < 1)) {
LAB_0002dab4:
    if ((pTabList == (SrcList *)0x0) || (pTabList->nSrc <= iVar3)) goto LAB_0002da64;
    pTVar5 = pTabList->a[iVar3].pTab;
  }
  else {
    piVar4 = &pTabList->a[0].iCursor;
    do {
      if (pExpr->iTable == (int)*piVar4) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x12;
    } while (iVar3 < pTabList->nSrc);
    if (-1 < iVar3) goto LAB_0002dab4;
LAB_0002da64:
    if (pParse->trigStack == (TriggerStack *)0x0) {
      return;
    }
    pTVar5 = pParse->trigStack->pTab;
  }
  if (pTVar5 == (Table *)0x0) {
    return;
  }
  iVar3 = pExpr->iColumn;
  if (iVar3 < 0) {
    iVar3 = pTVar5->iPKey;
    pcVar6 = "ROWID";
    if (iVar3 < 0) goto LAB_0002dadd;
  }
  pcVar6 = pTVar5->aCol[iVar3].zName;
LAB_0002dadd:
  pcVar1 = db_00->aDb[iVar2].zName;
  iVar3 = (*db_00->xAuth)(db_00->pAuthArg,0x14,pTVar5->zName,pcVar6,pcVar1,pParse->zAuthContext);
  if (iVar3 == 2) {
    pExpr->op = '\\';
  }
  else if (iVar3 == 1) {
    if ((db_00->nDb < 3) && (iVar2 == 0)) {
      sqlite3ErrorMsg(pParse,"access to %s.%s is prohibited",pTVar5->zName,pcVar6);
    }
    else {
      sqlite3ErrorMsg(pParse,"access to %s.%s.%s is prohibited",pcVar1,pTVar5->zName,pcVar6);
    }
    pParse->rc = 0x17;
  }
  else if (iVar3 != 0) {
    sqliteAuthBadReturnCode(pParse,iVar3);
    return;
  }
  return;
}



