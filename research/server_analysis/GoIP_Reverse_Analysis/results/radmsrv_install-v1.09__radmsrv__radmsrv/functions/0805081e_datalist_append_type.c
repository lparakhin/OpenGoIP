/* FUNCTION datalist_append_type @ 0805081e */

void * datalist_append_type(datalist *datalist,typeinfo *ti)

{
  datalist_iterator *pdVar1;
  void *p;
  datalist_iterator *pdVar2;
  
                    /* Unresolved local var: void * data@[???]
                       Unresolved local var: datalist_iterator * it@[???] */
  p = type_create(ti);
  if (p != (void *)0x0) {
    pdVar2 = alloc_datalist_iterator(datalist);
    if (pdVar2 == (datalist_iterator *)0x0) {
      type_free(ti,p);
      p = (void *)0x0;
    }
    else {
      pdVar1 = datalist->last;
      pdVar2->data = p;
      pdVar2->typeinfo = ti;
      if (pdVar1 == (datalist_iterator *)0x0) {
        datalist->last = pdVar2;
        datalist->first = pdVar2;
      }
      else {
        pdVar1->next = pdVar2;
        datalist->last = pdVar2;
      }
      datalist->n = datalist->n + 1;
    }
  }
  return p;
}



