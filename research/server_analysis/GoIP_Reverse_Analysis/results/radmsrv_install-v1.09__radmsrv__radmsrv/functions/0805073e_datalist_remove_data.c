/* FUNCTION datalist_remove_data @ 0805073e */

int datalist_remove_data(datalist *datalist,void *data)

{
  datalist_iterator *it;
  datalist_iterator *pdVar1;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist->first;
  if (it != (datalist_iterator *)0x0) {
    pdVar1 = it;
    if (it->data == data) {
      datalist->first = it->next;
      if (it == datalist->last) {
        datalist->last = (datalist_iterator *)0x0;
      }
LAB_0805077d:
      free_datalist_iterator(datalist,it);
      datalist->n = datalist->n + -1;
      return 0;
    }
    while (it = pdVar1->next, it != (datalist_iterator *)0x0) {
      if (it->data == data) {
                    /* Unresolved local var: datalist_iterator * tmp@[???] */
        pdVar1->next = it->next;
        if (it == datalist->last) {
          datalist->last = pdVar1;
        }
        goto LAB_0805077d;
      }
      pdVar1 = it;
    }
  }
  return -1;
}



