/* FUNCTION datalist_append @ 0805087e */

int datalist_append(datalist *datalist,void *data)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar1 = alloc_datalist_iterator(datalist);
  iVar2 = -1;
  if (pdVar1 != (datalist_iterator *)0x0) {
    pdVar1->data = data;
    if (datalist->last == (datalist_iterator *)0x0) {
      datalist->last = pdVar1;
      datalist->first = pdVar1;
    }
    else {
      datalist->last->next = pdVar1;
      datalist->last = pdVar1;
    }
    datalist->n = datalist->n + 1;
    iVar2 = 0;
  }
  return iVar2;
}



