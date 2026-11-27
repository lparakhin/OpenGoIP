/* FUNCTION alloc_datalist_iterator @ 080507e1 */

datalist_iterator * __regparm3 alloc_datalist_iterator(datalist *datalist)

{
  datalist_iterator *pdVar1;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar1 = datalist->free;
  if (pdVar1 == (datalist_iterator *)0x0) {
    pdVar1 = memblk_alloc(&datalist->memblk,0xc);
    pdVar1->typeinfo = (typeinfo *)0x0;
    pdVar1->data = (void *)0x0;
    pdVar1->next = (datalist_iterator *)0x0;
  }
  else {
    datalist->free = pdVar1->next;
    pdVar1->next = (datalist_iterator *)0x0;
  }
  return pdVar1;
}



