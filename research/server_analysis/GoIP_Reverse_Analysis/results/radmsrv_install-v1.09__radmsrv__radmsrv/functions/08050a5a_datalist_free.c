/* FUNCTION datalist_free @ 08050a5a */

void datalist_free(datalist *datalist)

{
  datalist_iterator *pdVar1;
  memblk *memblk;
  
  if (1 < datalist->ref) {
    datalist->ref = datalist->ref + -1;
    dlog(0,"datalist_free","datalist.c",0x4a,"datalist ref > 1!!!!!\n");
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* Unresolved local var: datalist_iterator * it@[???] */
  memblk = datalist->memblk;
  for (pdVar1 = datalist->first; pdVar1 != (datalist_iterator *)0x0; pdVar1 = pdVar1->next) {
    if (pdVar1->typeinfo != (typeinfo *)0x0) {
      type_free(pdVar1->typeinfo,pdVar1->data);
    }
  }
  datalist->memblk = (memblk *)0x0;
  datalist->n = 0;
  datalist->ref = 0;
  datalist->first = (datalist_iterator *)0x0;
  datalist->last = (datalist_iterator *)0x0;
  datalist->free = (datalist_iterator *)0x0;
  memblk_free(&memblk);
  return;
}



