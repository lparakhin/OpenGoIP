/* FUNCTION datalist_copy @ 080508bc */

int datalist_copy(datalist *dest,datalist *src)

{
  datalist_iterator *pdVar1;
  void *dest_00;
  int iVar2;
  datalist_iterator *pdVar3;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar3 = dest->first;
  if (dest->first != (datalist_iterator *)0x0) {
    while( true ) {
                    /* Unresolved local var: datalist_iterator * current@[???] */
      pdVar1 = pdVar3->next;
      if (pdVar3->typeinfo != (typeinfo *)0x0) {
        type_free(pdVar3->typeinfo,pdVar3->data);
      }
      free_datalist_iterator(dest,pdVar3);
      if (pdVar1 == (datalist_iterator *)0x0) break;
      pdVar3 = pdVar1;
    }
    dest->last = (datalist_iterator *)0x0;
    dest->first = (datalist_iterator *)0x0;
  }
  pdVar3 = src->first;
  do {
    if (pdVar3 == (datalist_iterator *)0x0) {
      return dest->n;
    }
    if (pdVar3->typeinfo == (typeinfo *)0x0) {
      datalist_append(dest,pdVar3->data);
    }
    else {
                    /* Unresolved local var: void * data@[???] */
      dest_00 = datalist_append_type(dest,pdVar3->typeinfo);
      if ((dest_00 == (void *)0x0) ||
         (iVar2 = type_copy(pdVar3->typeinfo,dest_00,pdVar3->data), iVar2 < 0)) {
        return -1;
      }
    }
    pdVar3 = pdVar3->next;
  } while( true );
}



