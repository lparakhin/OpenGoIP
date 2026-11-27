/* FUNCTION sqlite3AddPrimaryKey @ 08063f6c */

/* WARNING: Unknown calling convention */

void sqlite3AddPrimaryKey(Parse *pParse,ExprList *pList,int32_t onError,int32_t autoInc)

{
  Table *pTVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  char *zFormat;
  int local_20;
  int32_t i;
  char *zType;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iCol@[DW_OP_reg7(EDI)] */
  pTVar1 = pParse->pNewTable;
  zType = (char *)0x0;
  uVar4 = 0xffffffff;
  if (pTVar1 != (Table *)0x0) {
    if (pTVar1->hasPrimKey == '\0') {
      pTVar1->hasPrimKey = '\x01';
      if (pList == (ExprList *)0x0) {
        uVar4 = pTVar1->nCol - 1;
        pTVar1->aCol[uVar4].isPrimKey = '\x01';
      }
      else {
        iVar3 = pList->nExpr;
        i = 0;
        if (0 < iVar3) {
          local_20 = 0;
          do {
            uVar4 = 0;
            if (0 < pTVar1->nCol) {
              iVar3 = 0;
              do {
                iVar2 = sqlite3StrICmp(*(char **)((int)&pList->a->zName + local_20),
                                       *(char **)((int)&pTVar1->aCol->zName + iVar3));
                if (iVar2 == 0) {
                  if ((int)uVar4 < pTVar1->nCol) {
                    pTVar1->aCol[uVar4].isPrimKey = '\x01';
                  }
                  break;
                }
                uVar4 = uVar4 + 1;
                iVar3 = iVar3 + 0x14;
              } while ((int)uVar4 < pTVar1->nCol);
            }
            i = i + 1;
            iVar3 = pList->nExpr;
            local_20 = local_20 + 0xc;
          } while (i < iVar3);
        }
        uVar4 = uVar4 | (iVar3 < 2) - 1;
      }
      if ((-1 < (int)uVar4) && ((int)uVar4 < pTVar1->nCol)) {
        zType = pTVar1->aCol[uVar4].zType;
      }
      if (zType != (char *)0x0) {
        iVar2 = sqlite3StrICmp(zType,"INTEGER");
        if (iVar2 == 0) {
          pTVar1->keyConf = (u8)onError;
          pTVar1->iPKey = uVar4;
          pTVar1->autoInc = (u8)autoInc;
          goto LAB_08064063;
        }
      }
      if (autoInc == 0) {
        sqlite3CreateIndex(pParse,(Token *)0x0,(Token *)0x0,(SrcList *)0x0,pList,onError,
                           (Token *)0x0,(Token *)0x0);
        pList = (ExprList *)0x0;
        goto LAB_08064063;
      }
      zFormat = "AUTOINCREMENT is only allowed on an INTEGER PRIMARY KEY";
    }
    else {
      zFormat = "table \"%s\" has more than one primary key";
    }
    sqlite3ErrorMsg(pParse,zFormat);
  }
LAB_08064063:
  sqlite3ExprListDelete(pList);
  return;
}



