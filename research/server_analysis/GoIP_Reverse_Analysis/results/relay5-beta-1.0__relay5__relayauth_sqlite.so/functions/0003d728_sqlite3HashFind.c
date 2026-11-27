/* FUNCTION sqlite3HashFind @ 0003d728 */

void * sqlite3HashFind(Hash *pH,void *pKey,int nKey)

{
  _func_int_void_ptr_int *p_Var1;
  uint uVar2;
  HashElem *pHVar3;
  void *pvVar4;
  
                    /* Unresolved local var: int h@[DW_OP_reg0(EAX)]
                       Unresolved local var: HashElem * elem@[DW_OP_reg0(EAX)]
                       Unresolved local var: _func_int_void_ptr_int * xHash@[???] */
  if ((pH == (Hash *)0x0) || (pH->ht == (_ht *)0x0)) {
    return (void *)0x0;
  }
  p_Var1 = hashFunction((int)pH->keyClass);
  uVar2 = (*p_Var1)(pKey,nKey);
  pHVar3 = findElementGivenHash(pH,pKey,nKey,pH->htsize - 1U & uVar2);
  pvVar4 = (void *)0x0;
  if (pHVar3 != (HashElem *)0x0) {
    pvVar4 = pHVar3->data;
  }
  return pvVar4;
}



