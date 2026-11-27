/* FUNCTION rehash @ 0806aff4 */

void rehash(Hash *pH,int32_t new_size)

{
  HashElem *pHVar1;
  _ht *p_Var2;
  _func_int32_t_void_ptr_int32_t *p_Var3;
  uint uVar4;
  HashElem *pNew;
  _func_int32_t_void_ptr_int32_t *xHash;
  
                    /* Unresolved local var: _ht * new_ht@[DW_OP_reg7(EDI)]
                       Unresolved local var: HashElem * elem@[DW_OP_reg6(ESI)]
                       Unresolved local var: HashElem * next_elem@[DW_OP_reg3(EBX)] */
  p_Var2 = sqlite3Malloc(new_size * 8);
  if (p_Var2 != (_ht *)0x0) {
    if (pH->ht != (_ht *)0x0) {
      sqlite3FreeX(pH->ht);
    }
    pH->ht = p_Var2;
    pH->htsize = new_size;
    p_Var3 = hashFunction((int)pH->keyClass);
    pNew = pH->first;
    pH->first = (HashElem *)0x0;
    if (pNew != (HashElem *)0x0) {
      do {
                    /* Unresolved local var: int32_t h@[???] */
        uVar4 = (*p_Var3)(pNew->pKey,pNew->nKey);
        pHVar1 = pNew->next;
        insertElement(pH,p_Var2 + (uVar4 & new_size - 1U),pNew);
        pNew = pHVar1;
      } while (pHVar1 != (HashElem *)0x0);
    }
  }
  return;
}



