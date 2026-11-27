/* FUNCTION sqlite3RootPageMoved @ 00035ce4 */

void sqlite3RootPageMoved(Db *pDb,int iFrom,int iTo)

{
  void **ppvVar1;
  Schema *pSVar2;
  HashElem *pHVar3;
  
                    /* Unresolved local var: HashElem * pElem@[DW_OP_reg0(EAX)]
                       Unresolved local var: Hash * pHash@[???] */
  pSVar2 = pDb->pSchema;
  pHVar3 = (pSVar2->tblHash).first;
  while (pHVar3 != (HashElem *)0x0) {
    ppvVar1 = &pHVar3->data;
                    /* Unresolved local var: Table * pTab@[DW_OP_reg2(EDX)] */
    if (*(int *)((int)*ppvVar1 + 0x14) == iFrom) {
      pHVar3 = pHVar3->next;
      *(int *)((int)*ppvVar1 + 0x14) = iTo;
    }
    else {
      pHVar3 = pHVar3->next;
    }
  }
  pHVar3 = (pSVar2->idxHash).first;
  while (pHVar3 != (HashElem *)0x0) {
    ppvVar1 = &pHVar3->data;
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg2(EDX)] */
    if (*(int *)((int)*ppvVar1 + 0x14) == iFrom) {
      pHVar3 = pHVar3->next;
      *(int *)((int)*ppvVar1 + 0x14) = iTo;
    }
    else {
      pHVar3 = pHVar3->next;
    }
  }
  return;
}



