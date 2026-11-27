/* FUNCTION datalist_next @ 08050674 */

datalist_iterator * datalist_next(datalist_iterator *it)

{
  datalist_iterator *pdVar1;
  
  pdVar1 = (datalist_iterator *)0x0;
  if (it != (datalist_iterator *)0x0) {
    pdVar1 = it->next;
  }
  return pdVar1;
}



