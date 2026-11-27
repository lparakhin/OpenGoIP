/* FUNCTION datalist_get @ 08050628 */

void * datalist_get(datalist *datalist,int index)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  if ((index < datalist->n) && (-1 < index)) {
    pdVar1 = datalist->first;
    iVar2 = 0;
    if (pdVar1 != (datalist_iterator *)0x0) {
      for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
        if (iVar2 == index) {
          return pdVar1->data;
        }
        pdVar1 = pdVar1->next;
      }
    }
  }
  return (void *)0x0;
}



