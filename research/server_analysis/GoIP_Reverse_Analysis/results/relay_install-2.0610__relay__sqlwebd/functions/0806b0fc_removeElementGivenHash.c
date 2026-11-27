/* FUNCTION removeElementGivenHash @ 0806b0fc */

void removeElementGivenHash(Hash *pH,HashElem *elem,int32_t h)

{
  _ht *p_Var1;
  HashElem *pHVar2;
  int iVar3;
  
                    /* Unresolved local var: _ht * pEntry@[DW_OP_reg2(EDX)] */
  if (elem->prev == (HashElem *)0x0) {
    pH->first = elem->next;
  }
  else {
    elem->prev->next = elem->next;
  }
  pHVar2 = elem->next;
  if (pHVar2 != (HashElem *)0x0) {
    pHVar2->prev = elem->prev;
  }
  p_Var1 = pH->ht + h;
  if (p_Var1->chain == elem) {
    p_Var1->chain = pHVar2;
  }
  iVar3 = p_Var1->count + -1;
  p_Var1->count = iVar3;
  if (iVar3 < 1) {
    p_Var1->chain = (HashElem *)0x0;
  }
  if ((pH->copyKey != '\0') && (elem->pKey != (void *)0x0)) {
    sqlite3FreeX(elem->pKey);
  }
  sqlite3FreeX(elem);
  pH->count = pH->count + -1;
  return;
}



