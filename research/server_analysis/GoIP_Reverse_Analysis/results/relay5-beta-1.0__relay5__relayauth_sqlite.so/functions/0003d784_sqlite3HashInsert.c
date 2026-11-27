/* FUNCTION sqlite3HashInsert @ 0003d784 */

void * sqlite3HashInsert(Hash *pH,void *pKey,int nKey,void *data)

{
  _ht *p_Var1;
  HashElem *pHVar2;
  _func_int_void_ptr_int *p_Var3;
  uint uVar4;
  HashElem *pHVar5;
  void *pvVar6;
  int iVar7;
  uint h;
  void *old_data;
  int hraw;
  
                    /* Unresolved local var: int h@[DW_OP_reg6(ESI)]
                       Unresolved local var: HashElem * elem@[DW_OP_reg3(EBX)]
                       Unresolved local var: HashElem * new_elem@[DW_OP_reg3(EBX)]
                       Unresolved local var: _func_int_void_ptr_int * xHash@[???] */
  p_Var3 = hashFunction((int)pH->keyClass);
  uVar4 = (*p_Var3)(pKey,nKey);
  h = pH->htsize - 1U & uVar4;
  pHVar5 = findElementGivenHash(pH,pKey,nKey,h);
  if (pHVar5 != (HashElem *)0x0) {
    pvVar6 = pHVar5->data;
    if (data == (void *)0x0) {
                    /* Unresolved local var: _ht * pEntry@[DW_OP_reg2(EDX)] */
      if (pHVar5->prev == (HashElem *)0x0) {
        pH->first = pHVar5->next;
      }
      else {
        pHVar5->prev->next = pHVar5->next;
      }
      pHVar2 = pHVar5->next;
      if (pHVar2 != (HashElem *)0x0) {
        pHVar2->prev = pHVar5->prev;
      }
      p_Var1 = pH->ht + h;
      if (p_Var1->chain == pHVar5) {
        p_Var1->chain = pHVar2;
      }
      iVar7 = p_Var1->count + -1;
      p_Var1->count = iVar7;
      if (iVar7 < 1) {
        p_Var1->chain = (HashElem *)0x0;
      }
      if ((pH->copyKey != '\0') && (pHVar5->pKey != (void *)0x0)) {
        (*pH->xFree)(pHVar5->pKey);
      }
      (*pH->xFree)(pHVar5);
      iVar7 = pH->count + -1;
      pH->count = iVar7;
      if (iVar7 < 1) {
        sqlite3HashClear(pH);
      }
    }
    else {
      pHVar5->data = data;
    }
    return pvVar6;
  }
  if (data == (void *)0x0) {
    return (void *)0x0;
  }
  pHVar5 = (*pH->xMalloc)(0x14);
  if (pHVar5 == (HashElem *)0x0) {
    return data;
  }
  if ((pH->copyKey == '\0') || (pKey == (void *)0x0)) {
    pHVar5->pKey = pKey;
LAB_0003d841:
    pHVar5->nKey = nKey;
    iVar7 = pH->htsize;
    pH->count = pH->count + 1;
    if (iVar7 == 0) {
      rehash(pH,8);
      iVar7 = pH->htsize;
      if (iVar7 == 0) {
        pH->count = 0;
        goto LAB_0003d904;
      }
    }
    if (iVar7 < pH->count) {
      rehash(pH,iVar7 * 2);
      iVar7 = pH->htsize;
    }
    insertElement(pH,pH->ht + (iVar7 - 1U & uVar4),pHVar5);
    pHVar5->data = data;
    data = (void *)0x0;
  }
  else {
    pvVar6 = (*pH->xMalloc)(nKey);
    pHVar5->pKey = pvVar6;
    if (pvVar6 != (void *)0x0) {
      memcpy(pvVar6,pKey,nKey);
      goto LAB_0003d841;
    }
LAB_0003d904:
    (*pH->xFree)(pHVar5);
  }
  return data;
}



