/* FUNCTION generateColumnTypes @ 080730b4 */

void generateColumnTypes(Parse *pParse,SrcList *pTabList,ExprList *pEList)

{
  char cVar1;
  Vdbe *p;
  char *zName;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  Vdbe *v;
  NameContext sNC;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  sNC.pSrcList = pTabList;
  iVar3 = 0;
  if (0 < pEList->nExpr) {
    iVar4 = 0;
    do {
                    /* Unresolved local var: Expr * p@[???]
                       Unresolved local var: char * zType@[DW_OP_reg2(EDX)] */
      zName = columnType(&sNC,*(Expr **)((int)&pEList->a->pExpr + iVar4));
      if (zName != (char *)0x0) {
        uVar2 = 0xffffffff;
        pcVar5 = zName;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        sqlite3VdbeSetColName(p,iVar3 + pEList->nExpr,zName,~uVar2 - 1);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < pEList->nExpr);
  }
  return;
}



