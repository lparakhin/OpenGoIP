/* FUNCTION sqlite3AddPrimaryKey @ 000374a8 */

void sqlite3AddPrimaryKey(Parse *pParse,ExprList *pList,int onError,int autoInc,int sortOrder)

{
  Table *pTVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_2c;
  int i;
  int sortOrder_local;
  int autoInc_local;
  int onError_local;
  ExprList *pList_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zType@[DW_OP_reg0(EAX)]
                       Unresolved local var: int iCol@[DW_OP_reg7(EDI)] */
  pTVar1 = pParse->pNewTable;
  iVar4 = -1;
  if ((pTVar1 == (Table *)0x0) || (pParse->declareVtab != '\0')) goto LAB_000375b9;
  if (pTVar1->hasPrimKey == '\0') {
    pTVar1->hasPrimKey = '\x01';
    if (pList == (ExprList *)0x0) {
      iVar4 = pTVar1->nCol + -1;
      pTVar1->aCol[iVar4].isPrimKey = '\x01';
LAB_0003756f:
      if (((-1 < iVar4) && (iVar4 < pTVar1->nCol)) &&
         (pcVar5 = pTVar1->aCol[iVar4].zType, pcVar5 != (char *)0x0)) {
        iVar3 = sqlite3StrICmp(pcVar5,"INTEGER");
        if ((iVar3 == 0) && (sortOrder == 0)) {
          onError_local._0_1_ = (u8)onError;
          pTVar1->keyConf = (u8)onError_local;
          autoInc_local._0_1_ = (u8)autoInc;
          pTVar1->iPKey = iVar4;
          pTVar1->autoInc = (u8)autoInc_local;
          goto LAB_000375b9;
        }
      }
    }
    else {
      iVar3 = pList->nExpr;
      i = 0;
      if (0 < iVar3) {
        local_2c = 0;
        do {
          iVar4 = 0;
          if (0 < pTVar1->nCol) {
            iVar3 = 0;
            do {
              iVar2 = sqlite3StrICmp(*(char **)((int)&pList->a->zName + local_2c),
                                     *(char **)((int)&pTVar1->aCol->zName + iVar3));
              if (iVar2 == 0) {
                if (iVar4 < pTVar1->nCol) {
                  pTVar1->aCol[iVar4].isPrimKey = '\x01';
                }
                break;
              }
              iVar4 = iVar4 + 1;
              iVar3 = iVar3 + 0x14;
            } while (iVar4 < pTVar1->nCol);
          }
          i = i + 1;
          iVar3 = pList->nExpr;
          local_2c = local_2c + 0xc;
        } while (i < iVar3);
      }
      if (iVar3 < 2) goto LAB_0003756f;
    }
    if (autoInc == 0) {
      sqlite3CreateIndex(pParse,(Token *)0x0,(Token *)0x0,(SrcList *)0x0,pList,onError,(Token *)0x0,
                         (Token *)0x0,sortOrder,0);
      sqlite3ExprListDelete((ExprList *)0x0);
      return;
    }
    pcVar5 = "AUTOINCREMENT is only allowed on an INTEGER PRIMARY KEY";
  }
  else {
    pcVar5 = "table \"%s\" has more than one primary key";
  }
  sqlite3ErrorMsg(pParse,pcVar5);
LAB_000375b9:
  sqlite3ExprListDelete(pList);
  return;
}



