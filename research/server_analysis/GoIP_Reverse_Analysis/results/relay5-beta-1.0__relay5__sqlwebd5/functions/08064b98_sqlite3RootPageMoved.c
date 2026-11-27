/* FUNCTION sqlite3RootPageMoved @ 08064b98 */

void sqlite3RootPageMoved(Db *pDb,int32_t iFrom,int32_t iTo)

{
  HashElem *pHVar1;
  void *pvVar2;
  
                    /* Unresolved local var: HashElem * pElem@[DW_OP_reg0(EAX)] */
  for (pHVar1 = (pDb->tblHash).first; pHVar1 != (HashElem *)0x0; pHVar1 = pHVar1->next) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg2(EDX)] */
    pvVar2 = pHVar1->data;
    if (*(int *)((int)pvVar2 + 0x14) == iFrom) goto LAB_08064bda;
  }
  pHVar1 = (pDb->idxHash).first;
  while( true ) {
    if (pHVar1 == (HashElem *)0x0) {
      return;
    }
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg2(EDX)] */
    pvVar2 = pHVar1->data;
    if (*(int *)((int)pvVar2 + 0x14) == iFrom) break;
    pHVar1 = pHVar1->next;
  }
LAB_08064bda:
  *(int32_t *)((int)pvVar2 + 0x14) = iTo;
  return;
}



