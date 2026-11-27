/* FUNCTION sqlite3CreateForeignKey @ 00035d8c */

void sqlite3CreateForeignKey(Parse *pParse,ExprList *pFromCol,Token *pTo,ExprList *pToCol,int flags)

{
  Table **__dest;
  char cVar1;
  Table *pTVar2;
  undefined4 uVar3;
  ExprList_item *pEVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char **local_4c;
  int local_48;
  int local_40;
  char *z;
  int nCol;
  Table *p;
  FKey *pFKey;
  int flags_local;
  ExprList *pToCol_local;
  Token *pTo_local;
  ExprList *pFromCol_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int nByte@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  pTVar2 = pParse->pNewTable;
  pFKey = (FKey *)0x0;
  if (((pTVar2 == (Table *)0x0) || (pParse->nErr != 0)) || (pParse->declareVtab != '\0'))
  goto LAB_00035f60;
  if (pFromCol == (ExprList *)0x0) {
                    /* Unresolved local var: int iCol@[DW_OP_reg0(EAX)] */
    if (pTVar2->nCol + -1 < 0) goto LAB_00035f60;
    if ((pToCol != (ExprList *)0x0) && (pToCol->nExpr != 1)) {
      pcVar10 = "foreign key on %s should reference only one column of table %T";
      goto LAB_00035f57;
    }
    nCol = 1;
  }
  else if (pToCol == (ExprList *)0x0) {
    nCol = pFromCol->nExpr;
  }
  else {
    nCol = pFromCol->nExpr;
    if (pToCol->nExpr != nCol) {
      pcVar10 = 
      "number of columns in foreign key does not match the number of columns in the referenced table"
      ;
LAB_00035f57:
      sqlite3ErrorMsg(pParse,pcVar10);
      goto LAB_00035f60;
    }
  }
  iVar8 = pTo->n + 0x1d + nCol * 8;
  if ((pToCol != (ExprList *)0x0) && (iVar7 = pToCol->nExpr, 0 < iVar7)) {
    local_4c = &pToCol->a->zName;
    do {
      uVar6 = 0xffffffff;
      pcVar10 = *local_4c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      local_4c = local_4c + 3;
      iVar7 = iVar7 + -1;
      iVar8 = ~uVar6 + iVar8;
    } while (iVar7 != 0);
  }
  pFKey = sqlite3Malloc(iVar8,1);
  if (pFKey != (FKey *)0x0) {
    pFKey->pFrom = pTVar2;
    pFKey->pNextFrom = pTVar2->pFKey;
    pFKey->aCol = (sColMap *)(pFKey + 1);
    __dest = &pFKey[1].pFrom + nCol * 2;
    pFKey->zTo = (char *)__dest;
    memcpy(__dest,pTo->z,pTo->n);
    *(undefined1 *)(pTo->n + (int)__dest) = 0;
    z = (char *)(pTo->n + 1 + (int)__dest);
    pFKey->nCol = nCol;
    pFKey->pNextTo = (FKey *)0x0;
    if (pFromCol == (ExprList *)0x0) {
      pFKey->aCol->iFrom = pTVar2->nCol + -1;
    }
    else {
      iVar8 = 0;
      if (0 < nCol) {
        iVar7 = pTVar2->nCol;
        local_48 = 0;
        do {
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)] */
          iVar9 = 0;
          if (iVar7 < 1) {
LAB_00035f41:
            pcVar10 = "unknown column \"%s\" in foreign key definition";
            goto LAB_00035f57;
          }
          iVar7 = 0;
          while (iVar5 = sqlite3StrICmp(*(char **)((int)&pTVar2->aCol->zName + iVar7),
                                        *(char **)((int)&pFromCol->a->zName + local_48)), iVar5 != 0
                ) {
            iVar9 = iVar9 + 1;
            iVar7 = iVar7 + 0x14;
            if (pTVar2->nCol <= iVar9) goto LAB_00035f41;
          }
          pFKey->aCol[iVar8].iFrom = iVar9;
          iVar7 = pTVar2->nCol;
          if (iVar7 <= iVar9) goto LAB_00035f41;
          iVar8 = iVar8 + 1;
          local_48 = local_48 + 0xc;
        } while (iVar8 < nCol);
      }
    }
    if ((pToCol != (ExprList *)0x0) && (iVar8 = 0, 0 < nCol)) {
      local_40 = 0;
      do {
                    /* Unresolved local var: int n@[DW_OP_reg3(EBX)] */
        pEVar4 = pToCol->a;
        uVar6 = 0xffffffff;
        pcVar10 = *(char **)((int)&pEVar4->zName + local_40);
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        pFKey->aCol[iVar8].zCol = z;
        __n = ~uVar6 - 1;
        memcpy(z,*(void **)((int)&pEVar4->zName + local_40),__n);
        z[__n] = '\0';
        iVar8 = iVar8 + 1;
        z = z + ~uVar6;
        local_40 = local_40 + 0xc;
      } while (iVar8 < nCol);
    }
    pFKey->isDeferred = '\0';
    flags_local._0_1_ = (u8)flags;
    pFKey->deleteConf = (u8)flags_local;
    flags_local._0_1_ = (u8)((uint)flags >> 8);
    pFKey->updateConf = (u8)flags_local;
    flags_local._0_1_ = (u8)((uint)flags >> 0x10);
    pFKey->insertConf = (u8)flags_local;
    pTVar2->pFKey = pFKey;
    pFKey = (FKey *)0x0;
  }
LAB_00035f60:
  sqlite3FreeX(pFKey);
  sqlite3ExprListDelete(pFromCol);
  sqlite3ExprListDelete(pToCol);
  return;
}



