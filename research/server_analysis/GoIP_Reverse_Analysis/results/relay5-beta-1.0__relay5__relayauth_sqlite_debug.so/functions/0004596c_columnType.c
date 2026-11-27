/* FUNCTION columnType @ 0004596c */

char * __regparm2
columnType(NameContext *pNC,Expr *pExpr,char **pzOriginDb,char **pzOriginTab,char **pzOriginCol)

{
  byte bVar1;
  i16 *piVar2;
  Expr *pExpr_00;
  int iVar3;
  int iVar4;
  SrcList *pSVar5;
  short local_72;
  int iCol;
  Select *pS;
  Table *pTab;
  char *zType;
  Expr *pExpr_local;
  NameContext *pNC_local;
  char *zOriginDb;
  char *zOriginTab;
  char *zOriginCol;
  NameContext sNC;
  
                    /* Unresolved local var: int j@[DW_OP_reg2(EDX)] */
  zType = (char *)0x0;
  zOriginDb = (char *)0x0;
  zOriginTab = (char *)0x0;
  if ((pExpr == (Expr *)0x0) || (pSVar5 = pNC->pSrcList, pSVar5 == (SrcList *)0x0)) {
    return (char *)0x0;
  }
  bVar1 = pExpr->op;
  pNC_local = pNC;
  if (bVar1 != 0x96) {
    if (bVar1 < 0x97) {
      zOriginCol = (char *)0x0;
      if (bVar1 == 0x6f) {
                    /* Unresolved local var: Select * pS@[DW_OP_reg1(ECX)]
                       Unresolved local var: Expr * p@[DW_OP_reg2(EDX)] */
        pExpr_00 = pExpr->pSelect->pEList->a->pExpr;
        sNC.pSrcList = pExpr->pSelect->pSrc;
        sNC.pNext = pNC;
LAB_00045a1c:
        zOriginCol = (char *)0x0;
        sNC.pParse = pNC_local->pParse;
        zType = columnType(&sNC,pExpr_00,&zOriginDb,&zOriginTab,&zOriginCol);
      }
      goto LAB_000459cd;
    }
    if (bVar1 != 0x98) {
LAB_000459c6:
      zOriginCol = (char *)0x0;
      goto LAB_000459cd;
    }
  }
  iCol = pExpr->iColumn;
  pTab = (Table *)0x0;
  pS = (Select *)0x0;
  if (pNC != (NameContext *)0x0) {
                    /* Unresolved local var: SrcList * pTabList@[???] */
    local_72 = pSVar5->nSrc;
    iVar4 = (int)local_72;
    if (iVar4 < 1) goto LAB_00045ad8;
LAB_00045a74:
    iVar3 = 0;
    if ((int)pSVar5->a[0].iCursor != pExpr->iTable) {
      piVar2 = &pSVar5->a[0].iCursor;
      do {
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 0x12;
        if (iVar4 <= iVar3) break;
      } while ((int)*piVar2 != pExpr->iTable);
    }
    if (local_72 <= iVar3) goto LAB_00045ad8;
    pTab = pSVar5->a[iVar3].pTab;
    pS = pSVar5->a[iVar3].pSelect;
    do {
      if (pNC_local == (NameContext *)0x0) {
        if (pTab == (Table *)0x0) break;
LAB_00045ae3:
        if (pS != (Select *)0x0) {
          zOriginCol = (char *)0x0;
          if ((iCol < 0) || (pS->pEList->nExpr <= iCol)) goto LAB_000459cd;
                    /* Unresolved local var: Expr * p@[DW_OP_reg2(EDX)] */
          pExpr_00 = pS->pEList->a[iCol].pExpr;
          sNC.pSrcList = pS->pSrc;
          sNC.pNext = (NameContext *)0x0;
          goto LAB_00045a1c;
        }
        if (pTab->pSchema == (Schema *)0x0) goto LAB_000459c6;
        if ((iCol < 0) && (iCol = pTab->iPKey, iCol < 0)) {
          zType = "INTEGER";
          zOriginCol = "rowid";
        }
        else {
          zType = pTab->aCol[iCol].zType;
          zOriginCol = pTab->aCol[iCol].zName;
        }
        zOriginTab = pTab->zName;
        if (pNC_local->pParse != (Parse *)0x0) {
                    /* Unresolved local var: int iDb@[DW_OP_reg0(EAX)] */
          iVar4 = sqlite3SchemaToIndex(pNC_local->pParse->db,pTab->pSchema);
          zOriginDb = pNC_local->pParse->db->aDb[iVar4].zName;
        }
        goto LAB_000459cd;
      }
      if (pTab != (Table *)0x0) goto LAB_00045ae3;
      pSVar5 = pNC_local->pSrcList;
      local_72 = pSVar5->nSrc;
      iVar4 = (int)local_72;
      if (0 < iVar4) goto LAB_00045a74;
LAB_00045ad8:
      pNC_local = pNC_local->pNext;
    } while( true );
  }
  zOriginCol = (char *)0x0;
  zType = "TEXT";
LAB_000459cd:
  if (pzOriginDb != (char **)0x0) {
    *pzOriginDb = zOriginDb;
    *pzOriginTab = zOriginTab;
    *pzOriginCol = zOriginCol;
  }
  return zType;
}



