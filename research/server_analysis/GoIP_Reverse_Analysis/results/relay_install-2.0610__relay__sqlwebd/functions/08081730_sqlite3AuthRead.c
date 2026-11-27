/* FUNCTION sqlite3AuthRead @ 08081730 */

void sqlite3AuthRead(Parse *pParse,Expr *pExpr,SrcList *pTabList)

{
  sqlite3 *psVar1;
  char *pcVar2;
  int32_t rc;
  int iVar3;
  i16 *piVar4;
  Table *pTVar5;
  char *pcVar6;
  sqlite3 *db;
  Expr *pExpr_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zCol@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iSrc@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zDBase@[DW_OP_reg7(EDI)]
                       Unresolved local var: TriggerStack * pStack@[DW_OP_reg0(EAX)] */
  psVar1 = pParse->db;
  if ((psVar1->xAuth != (_func_int32_t_void_ptr_int32_t_char_ptr_char_ptr_char_ptr_char_ptr *)0x0)
     && (pExpr->op != '\x1c')) {
    iVar3 = 0;
    if ((pTabList != (SrcList *)0x0) && (0 < pTabList->nSrc)) {
      piVar4 = &pTabList->a[0].iCursor;
      do {
        if (pExpr->iTable == (int)*piVar4) break;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0x12;
      } while (iVar3 < pTabList->nSrc);
    }
    if (((iVar3 < 0) || (pTabList == (SrcList *)0x0)) || (pTabList->nSrc <= iVar3)) {
      if (pParse->trigStack == (TriggerStack *)0x0) {
        return;
      }
      pTVar5 = pParse->trigStack->pTab;
    }
    else {
      pTVar5 = pTabList->a[iVar3].pTab;
    }
    if (pTVar5 != (Table *)0x0) {
      iVar3 = pExpr->iColumn;
      if ((iVar3 < 0) && (iVar3 = pTVar5->iPKey, iVar3 < 0)) {
        pcVar6 = "ROWID";
      }
      else {
        pcVar6 = pTVar5->aCol[iVar3].zName;
      }
      pcVar2 = psVar1->aDb[pExpr->iDb].zName;
      rc = (*psVar1->xAuth)(psVar1->pAuthArg,0x14,pTVar5->zName,pcVar6,pcVar2,pParse->zAuthContext);
      if (rc == 2) {
        pExpr->op = 'c';
      }
      else if (rc == 1) {
        if ((psVar1->nDb < 3) && (pExpr->iDb == '\0')) {
          sqlite3ErrorMsg(pParse,"access to %s.%s is prohibited",pTVar5->zName,pcVar6);
        }
        else {
          sqlite3ErrorMsg(pParse,"access to %s.%s.%s is prohibited",pcVar2,pTVar5->zName,pcVar6);
        }
        pParse->rc = 0x17;
      }
      else if (rc != 0) {
        sqliteAuthBadReturnCode(pParse,rc);
        return;
      }
    }
  }
  return;
}



