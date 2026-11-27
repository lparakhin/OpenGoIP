/* FUNCTION free_datalist_iterator @ 080506ae */

void __regparm3 free_datalist_iterator(datalist *datalist,datalist_iterator *it)

{
  it->typeinfo = (typeinfo *)0x0;
  it->data = (void *)0x0;
  it->next = (datalist_iterator *)0x0;
  it->next = datalist->free;
  datalist->free = it;
  return;
}



