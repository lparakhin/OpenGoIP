/* FUNCTION sqlite3HashFind @ 0806b670 */

void * sqlite3HashFind(Hash *pH,void *pKey,int32_t nKey)

{
  void *pvVar1;
  _func_int32_t_void_ptr_int32_t *p_Var2;
  uint uVar3;
  HashElem *pHVar4;
  
                    /* Unresolved local var: int32_t h@[DW_OP_reg0(EAX)]
                       Unresolved local var: HashElem * elem@[DW_OP_reg0(EAX)]
                       Unresolved local var: _func_int32_t_void_ptr_int32_t *
                       xHash@[DW_OP_reg0(EAX)] */
  if ((pH == (Hash *)0x0) || (pH->ht == (_ht *)0x0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    p_Var2 = hashFunction((int)pH->keyClass);
    uVar3 = (*p_Var2)(pKey,nKey);
    pHVar4 = findElementGivenHash(pH,pKey,nKey,pH->htsize - 1U & uVar3);
    pvVar1 = (void *)0x0;
    if (pHVar4 != (HashElem *)0x0) {
      pvVar1 = pHVar4->data;
    }
  }
  return pvVar1;
}



