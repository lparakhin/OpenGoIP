/* FUNCTION datalist_remove @ 080506ce */

int datalist_remove(datalist *datalist,int index)

{
  datalist_iterator *pdVar1;
  datalist_iterator *it;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: datalist_iterator * tmp@[???] */
  if (((index < datalist->n) && (-1 < index)) &&
     (pdVar1 = datalist->first, pdVar1 != (datalist_iterator *)0x0)) {
    it = pdVar1->next;
    iVar2 = 1;
    if (index == 0) {
      pdVar1->next = it->next;
      datalist->first = it;
      it = pdVar1;
LAB_0805071d:
      free_datalist_iterator(datalist,it);
      datalist->n = datalist->n + -1;
      return 0;
    }
    for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
                    /* Unresolved local var: int i@[???] */
      if (iVar2 == index) {
        pdVar1->next = it->next;
        if (it == datalist->last) {
          datalist->last = pdVar1;
        }
        goto LAB_0805071d;
      }
      pdVar1 = it;
      it = it->next;
    }
  }
  return -1;
}



