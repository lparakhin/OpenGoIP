/* FUNCTION sqlite3CreateForeignKey @ 08064a48 */

void sqlite3CreateForeignKey
               (Parse *pParse,ExprList *pFromCol,Token *pTo,ExprList *pToCol,int32_t flags)

{
  Table **__dest;
  char cVar1;
  Table *pTVar2;
  ExprList_item *pEVar3;
  int32_t iVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char **local_48;
  int local_44;
  int local_3c;
  char *z;
  int32_t nCol;
  Table *p;
  FKey *pFKey;
  int32_t flags_local;
  ExprList *pToCol_local;
  Token *pTo_local;
  ExprList *pFromCol_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int32_t nByte@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  pTVar2 = pParse->pNewTable;
  pFKey = (FKey *)0x0;
  if ((pTVar2 == (Table *)0x0) || (pParse->nErr != 0)) goto LAB_08064ac5;
  if (pFromCol == (ExprList *)0x0) {
                    /* Unresolved local var: int32_t iCol@[DW_OP_reg0(EAX)] */
    if (pTVar2->nCol + -1 < 0) goto LAB_08064ac5;
    if ((pToCol != (ExprList *)0x0) && (pToCol->nExpr != 1)) {
      pcVar9 = "foreign key on %s should reference only one column of table %T";
      goto LAB_08064abd;
    }
    nCol = 1;
  }
  else if (pToCol == (ExprList *)0x0) {
    nCol = pFromCol->nExpr;
  }
  else {
    nCol = pFromCol->nExpr;
    if (pToCol->nExpr != nCol) {
      pcVar9 = 
      "number of columns in foreign key does not match the number of columns in the referenced table"
      ;
LAB_08064abd:
      sqlite3ErrorMsg(pParse,pcVar9);
      goto LAB_08064ac5;
    }
  }
  iVar7 = pTo->n + 0x1d + nCol * 8;
  if ((pToCol != (ExprList *)0x0) && (iVar6 = pToCol->nExpr, 0 < iVar6)) {
    local_48 = &pToCol->a->zName;
    do {
      uVar5 = 0xffffffff;
      pcVar9 = *local_48;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      local_48 = local_48 + 3;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + ~uVar5;
    } while (iVar6 != 0);
  }
  pFKey = sqlite3Malloc(iVar7);
  if (pFKey != (FKey *)0x0) {
    pFKey->pFrom = pTVar2;
    pFKey->pNextFrom = pTVar2->pFKey;
    pFKey->aCol = (sColMap *)(pFKey + 1);
    __dest = &pFKey[1].pFrom + nCol * 2;
    pFKey->zTo = (char *)__dest;
    memcpy(__dest,pTo->z,pTo->n);
    *(undefined1 *)(pTo->n + (int)__dest) = 0;
    z = (char *)(pTo->n + 1 + (int)__dest);
    pFKey->pNextTo = (FKey *)0x0;
    pFKey->nCol = nCol;
    if (pFromCol == (ExprList *)0x0) {
      pFKey->aCol->iFrom = pTVar2->nCol + -1;
    }
    else {
      iVar7 = 0;
      if (0 < nCol) {
        iVar6 = pTVar2->nCol;
        local_44 = 0;
        do {
          iVar8 = 0;
          if (iVar6 < 1) {
LAB_08064c1d:
            pcVar9 = "unknown column \"%s\" in foreign key definition";
            goto LAB_08064abd;
          }
          iVar6 = 0;
          while (iVar4 = sqlite3StrICmp(*(char **)((int)&pTVar2->aCol->zName + iVar6),
                                        *(char **)((int)&pFromCol->a->zName + local_44)), iVar4 != 0
                ) {
            iVar8 = iVar8 + 1;
            iVar6 = iVar6 + 0x14;
            if (pTVar2->nCol <= iVar8) goto LAB_08064c1d;
          }
          pFKey->aCol[iVar7].iFrom = iVar8;
          iVar6 = pTVar2->nCol;
          if (iVar6 <= iVar8) goto LAB_08064c1d;
          iVar7 = iVar7 + 1;
          local_44 = local_44 + 0xc;
        } while (iVar7 < nCol);
      }
    }
    if ((pToCol != (ExprList *)0x0) && (iVar7 = 0, 0 < nCol)) {
      local_3c = 0;
      do {
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)] */
        pEVar3 = pToCol->a;
        uVar5 = 0xffffffff;
        pcVar9 = *(char **)((int)&pEVar3->zName + local_3c);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        pFKey->aCol[iVar7].zCol = z;
        __n = ~uVar5 - 1;
        memcpy(z,*(void **)((int)&pEVar3->zName + local_3c),__n);
        z[__n] = '\0';
        iVar7 = iVar7 + 1;
        z = z + ~uVar5;
        local_3c = local_3c + 0xc;
      } while (iVar7 < nCol);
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
LAB_08064ac5:
  sqlite3FreeX(pFKey);
  sqlite3ExprListDelete(pFromCol);
  sqlite3ExprListDelete(pToCol);
  return;
}



