/* FUNCTION datalist_insert_type @ 0805095d */

void * datalist_insert_type(datalist *datalist,int index,typeinfo *ti)

{
  void *p;
  datalist_iterator *pdVar1;
  datalist_iterator *pdVar2;
  int iVar3;
  
                    /* Unresolved local var: void * data@[???]
                       Unresolved local var: datalist_iterator * it@[???] */
  p = type_create(ti);
  if (p == (void *)0x0) {
    return (void *)0x0;
  }
  pdVar1 = alloc_datalist_iterator(datalist);
  if (pdVar1 == (datalist_iterator *)0x0) {
    type_free(ti,p);
    return (void *)0x0;
  }
  pdVar1->data = p;
  pdVar1->typeinfo = ti;
  if (index == 0) {
    pdVar1->next = datalist->first;
    datalist->first = pdVar1;
    if (datalist->last != (datalist_iterator *)0x0) goto LAB_080509de;
  }
  else {
    if (index < datalist->n) {
                    /* Unresolved local var: datalist_iterator * tmp@[???]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)] */
      pdVar2 = datalist->first;
      for (iVar3 = 0; (iVar3 < datalist->n && (iVar3 != index)); iVar3 = iVar3 + 1) {
        pdVar2 = pdVar2->next;
      }
      pdVar1->next = pdVar2;
      goto LAB_080509de;
    }
    datalist->last->next = pdVar1;
  }
  datalist->last = pdVar1;
LAB_080509de:
  datalist->n = datalist->n + 1;
  return p;
}



