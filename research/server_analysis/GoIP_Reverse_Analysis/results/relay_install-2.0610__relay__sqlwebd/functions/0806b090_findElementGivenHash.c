/* FUNCTION findElementGivenHash @ 0806b090 */

HashElem * findElementGivenHash(Hash *pH,void *pKey,int32_t nKey,int32_t h)

{
  _ht *p_Var1;
  int iVar2;
  HashElem *pHVar3;
  _func_int32_t_void_ptr_int32_t_void_ptr_int32_t *p_Var4;
  int32_t iVar5;
  
                    /* Unresolved local var: HashElem * elem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t count@[DW_OP_reg6(ESI)]
                       Unresolved local var: _func_int32_t_void_ptr_int32_t_void_ptr_int32_t *
                       xCompare@[DW_OP_reg7(EDI)] */
  if (pH->ht != (_ht *)0x0) {
                    /* Unresolved local var: _ht * pEntry@[DW_OP_reg0(EAX)] */
    p_Var1 = pH->ht + h;
    iVar2 = p_Var1->count;
    pHVar3 = p_Var1->chain;
    p_Var4 = compareFunction((int)pH->keyClass);
    for (; (iVar2 = iVar2 + -1, iVar2 != -1 && (pHVar3 != (HashElem *)0x0)); pHVar3 = pHVar3->next)
    {
      iVar5 = (*p_Var4)(pHVar3->pKey,pHVar3->nKey,pKey,nKey);
      if (iVar5 == 0) {
        return pHVar3;
      }
    }
  }
  return (HashElem *)0x0;
}



