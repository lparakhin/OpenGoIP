/* FUNCTION sqlite3HashInsert @ 0806b6cc */

void * sqlite3HashInsert(Hash *pH,void *pKey,int32_t nKey,void *data)

{
  _func_int32_t_void_ptr_int32_t *p_Var1;
  uint uVar2;
  HashElem *pHVar3;
  void *pvVar4;
  int iVar5;
  uint h;
  int32_t hraw;
  
                    /* Unresolved local var: int32_t h@[DW_OP_reg3(EBX)]
                       Unresolved local var: HashElem * elem@[DW_OP_reg0(EAX)]
                       Unresolved local var: HashElem * new_elem@[DW_OP_reg3(EBX)]
                       Unresolved local var: _func_int32_t_void_ptr_int32_t *
                       xHash@[DW_OP_reg0(EAX)] */
  p_Var1 = hashFunction((int)pH->keyClass);
  uVar2 = (*p_Var1)(pKey,nKey);
  h = pH->htsize - 1U & uVar2;
  pHVar3 = findElementGivenHash(pH,pKey,nKey,h);
  if (pHVar3 != (HashElem *)0x0) {
                    /* Unresolved local var: void * old_data@[DW_OP_reg6(ESI)] */
    pvVar4 = pHVar3->data;
    if (data == (void *)0x0) {
      removeElementGivenHash(pH,pHVar3,h);
    }
    else {
      pHVar3->data = data;
    }
    return pvVar4;
  }
  if (data == (void *)0x0) {
    return (void *)0x0;
  }
  pHVar3 = sqlite3Malloc(0x14);
  if (pHVar3 == (HashElem *)0x0) {
    return data;
  }
  if ((pH->copyKey == '\0') || (pKey == (void *)0x0)) {
    pHVar3->pKey = pKey;
LAB_0806b784:
    pHVar3->nKey = nKey;
    iVar5 = pH->htsize;
    pH->count = pH->count + 1;
    if (iVar5 == 0) {
      rehash(pH,8);
      iVar5 = pH->htsize;
      if (iVar5 == 0) {
        pH->count = 0;
        goto LAB_0806b7eb;
      }
    }
    if (iVar5 < pH->count) {
      rehash(pH,iVar5 << 1);
      iVar5 = pH->htsize;
    }
    insertElement(pH,pH->ht + (iVar5 - 1U & uVar2),pHVar3);
    pHVar3->data = data;
    data = (void *)0x0;
  }
  else {
    pvVar4 = sqlite3MallocRaw(nKey);
    pHVar3->pKey = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,pKey,nKey);
      goto LAB_0806b784;
    }
LAB_0806b7eb:
    sqlite3FreeX(pHVar3);
  }
  return data;
}



