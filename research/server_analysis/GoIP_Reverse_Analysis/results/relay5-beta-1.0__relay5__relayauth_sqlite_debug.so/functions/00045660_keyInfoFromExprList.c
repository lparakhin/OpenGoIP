/* FUNCTION keyInfoFromExprList @ 00045660 */

KeyInfo * __regparm3 keyInfoFromExprList(Parse *pParse,ExprList *pList)

{
  int iVar1;
  sqlite3 *psVar2;
  KeyInfo *pKVar3;
  CollSeq *pCVar4;
  ExprList_item *pEVar5;
  int iVar6;
  int nExpr;
  sqlite3 *db;
  ExprList *pList_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: KeyInfo * pInfo@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  iVar1 = pList->nExpr;
  psVar2 = pParse->db;
  pKVar3 = sqlite3Malloc(iVar1 * 5 + 0x10,1);
  if (pKVar3 != (KeyInfo *)0x0) {
    pKVar3->aSortOrder = (u8 *)(pKVar3->aColl + iVar1);
    pKVar3->nField = iVar1;
    pKVar3->enc = psVar2->aDb->pSchema->enc;
    iVar6 = 0;
    pEVar5 = pList->a;
    if (0 < iVar1) {
      do {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
        pCVar4 = sqlite3ExprCollSeq(pParse,pEVar5->pExpr);
        if (pCVar4 == (CollSeq *)0x0) {
          pCVar4 = psVar2->pDfltColl;
        }
        pKVar3->aColl[iVar6] = pCVar4;
        pKVar3->aSortOrder[iVar6] = pEVar5->sortOrder;
        pEVar5 = pEVar5 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
  }
  return pKVar3;
}



