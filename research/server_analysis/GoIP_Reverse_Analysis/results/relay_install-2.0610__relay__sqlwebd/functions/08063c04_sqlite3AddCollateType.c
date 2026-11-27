/* FUNCTION sqlite3AddCollateType @ 08063c04 */

void sqlite3AddCollateType(Parse *pParse,char *zType,int32_t nType)

{
  Table *pTVar1;
  Index *pIVar2;
  CollSeq *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg2(EDX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  pTVar1 = pParse->pNewTable;
  if (pTVar1 != (Table *)0x0) {
    iVar4 = pTVar1->nCol;
    pCVar3 = sqlite3LocateCollSeq(pParse,zType,nType);
    iVar4 = iVar4 + -1;
    pTVar1->aCol[iVar4].pColl = pCVar3;
    for (pIVar2 = pTVar1->pIndex; pIVar2 != (Index *)0x0; pIVar2 = pIVar2->pNext) {
      if (*pIVar2->aiColumn == iVar4) {
        (pIVar2->keyInfo).aColl[0] = pCVar3;
      }
    }
  }
  return;
}



