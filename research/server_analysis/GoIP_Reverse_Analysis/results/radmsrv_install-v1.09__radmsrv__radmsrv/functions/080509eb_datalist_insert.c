/* FUNCTION datalist_insert @ 080509eb */

int datalist_insert(datalist *datalist,int index,void *data)

{
  datalist_iterator *pdVar1;
  datalist_iterator *pdVar2;
  int iVar3;
  
                    /* Unresolved local var: datalist_iterator * it@[DW_OP_reg2(EDX)] */
  pdVar1 = alloc_datalist_iterator(datalist);
  if (pdVar1 == (datalist_iterator *)0x0) {
    return -1;
  }
  pdVar1->data = data;
  if (index == 0) {
    pdVar1->next = datalist->first;
    datalist->first = pdVar1;
    if (datalist->last != (datalist_iterator *)0x0) goto LAB_08050a4d;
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
      goto LAB_08050a4d;
    }
    datalist->last->next = pdVar1;
  }
  datalist->last = pdVar1;
LAB_08050a4d:
  datalist->n = datalist->n + 1;
  return 0;
}



