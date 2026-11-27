/* FUNCTION insertElement @ 0003d5d4 */

void __regparm2 insertElement(Hash *pH,_ht *pEntry,HashElem *pNew)

{
  HashElem *pHVar1;
  HashElem *pHVar2;
  
                    /* Unresolved local var: HashElem * pHead@[DW_OP_reg1(ECX)] */
  pHVar1 = pEntry->chain;
  if (pHVar1 == (HashElem *)0x0) {
    pNew->next = pH->first;
    if (pH->first != (HashElem *)0x0) {
      pH->first->prev = pNew;
    }
    pNew->prev = (HashElem *)0x0;
    pEntry->count = pEntry->count + 1;
    pH->first = pNew;
    pEntry->chain = pNew;
    return;
  }
  pNew->prev = pHVar1->prev;
  pHVar2 = pHVar1->prev;
  pNew->next = pHVar1;
  if (pHVar2 == (HashElem *)0x0) {
    pH->first = pNew;
  }
  else {
    pHVar2->next = pNew;
  }
  pHVar1->prev = pNew;
  pEntry->count = pEntry->count + 1;
  pEntry->chain = pNew;
  return;
}



