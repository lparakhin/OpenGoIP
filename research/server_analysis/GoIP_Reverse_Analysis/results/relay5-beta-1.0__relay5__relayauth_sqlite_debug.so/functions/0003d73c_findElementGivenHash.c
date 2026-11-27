/* FUNCTION findElementGivenHash @ 0003d73c */

HashElem * __regparm2 findElementGivenHash(Hash *pH,void *pKey,int nKey,int h)

{
  _ht *p_Var1;
  HashElem *pHVar2;
  int iVar3;
  int iVar4;
  code *local_14;
  
                    /* Unresolved local var: HashElem * elem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int count@[DW_OP_reg6(ESI)]
                       Unresolved local var: _func_int_void_ptr_int_void_ptr_int * xCompare@[???] */
  if (pH->ht != (_ht *)0x0) {
                    /* Unresolved local var: _ht * pEntry@[DW_OP_reg0(EAX)] */
    local_14 = strCompare;
    p_Var1 = pH->ht + h;
    pHVar2 = p_Var1->chain;
    iVar3 = p_Var1->count;
    if (pH->keyClass != '\x03') {
      local_14 = binCompare;
    }
    for (; (iVar3 = iVar3 + -1, iVar3 != -1 && (pHVar2 != (HashElem *)0x0)); pHVar2 = pHVar2->next)
    {
      iVar4 = (*local_14)(pHVar2->pKey,pHVar2->nKey,pKey,nKey);
      if (iVar4 == 0) {
        return pHVar2;
      }
    }
  }
  return (HashElem *)0x0;
}



