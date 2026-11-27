/* FUNCTION sqlite3FixSrcList @ 0005682c */

int sqlite3FixSrcList(DbFixer *pFix,SrcList *pList)

{
  char *z;
  char *pcVar1;
  int iVar2;
  SrcList_item *pSVar3;
  int iVar4;
  char *zDb;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
  if (pList == (SrcList *)0x0) {
    return 0;
  }
  z = pFix->zDb;
  iVar4 = 0;
  pSVar3 = pList->a;
  if (0 < pList->nSrc) {
    do {
      if (pSVar3->zDatabase == (char *)0x0) {
        pcVar1 = sqlite3StrDup(z);
        pSVar3->zDatabase = pcVar1;
      }
      else {
        iVar2 = sqlite3StrICmp(pSVar3->zDatabase,z);
        if (iVar2 != 0) {
          sqlite3ErrorMsg(pFix->pParse,"%s %T cannot reference objects in database %s",pFix->zType,
                          pFix->pName,pSVar3->zDatabase);
          return 1;
        }
      }
      iVar2 = sqlite3FixSelect(pFix,pSVar3->pSelect);
      if ((iVar2 != 0) || (iVar2 = sqlite3FixExpr(pFix,pSVar3->pOn), iVar2 != 0)) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      pSVar3 = pSVar3 + 1;
    } while (iVar4 < pList->nSrc);
  }
  return 0;
}



