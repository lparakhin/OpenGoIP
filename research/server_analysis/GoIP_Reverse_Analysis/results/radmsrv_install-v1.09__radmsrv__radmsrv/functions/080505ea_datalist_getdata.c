/* FUNCTION datalist_getdata @ 080505ea */

int datalist_getdata(datalist *datalist,int index,void **data)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: int i@[???] */
  if ((index < datalist->n) && (-1 < index)) {
    pdVar1 = datalist->first;
    iVar2 = 0;
    if (pdVar1 != (datalist_iterator *)0x0) {
      for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
        if (iVar2 == index) {
          *data = pdVar1->data;
          return 0;
        }
        pdVar1 = pdVar1->next;
      }
    }
  }
  return -1;
}



