/* FUNCTION rehash @ 0003d630 */

void __regparm3 rehash(Hash *pH,int new_size)

{
  HashElem *pHVar1;
  _ht *p_Var2;
  _func_int_void_ptr_int *p_Var3;
  uint uVar4;
  HashElem *pNew;
  _func_int_void_ptr_int *xHash;
  _ht *new_ht;
  
                    /* Unresolved local var: HashElem * elem@[DW_OP_reg6(ESI)]
                       Unresolved local var: HashElem * next_elem@[DW_OP_reg3(EBX)] */
  p_Var2 = (*pH->xMalloc)(new_size * 8);
  if (p_Var2 != (_ht *)0x0) {
    if (pH->ht != (_ht *)0x0) {
      (*pH->xFree)(pH->ht);
    }
    pH->ht = p_Var2;
    pH->htsize = new_size;
    p_Var3 = hashFunction((int)pH->keyClass);
    pNew = pH->first;
    pH->first = (HashElem *)0x0;
    if (pNew != (HashElem *)0x0) {
      do {
                    /* Unresolved local var: int h@[???] */
        uVar4 = (*p_Var3)(pNew->pKey,pNew->nKey);
        pHVar1 = pNew->next;
        insertElement(pH,p_Var2 + (uVar4 & new_size - 1U),pNew);
        pNew = pHVar1;
      } while (pHVar1 != (HashElem *)0x0);
    }
  }
  return;
}



