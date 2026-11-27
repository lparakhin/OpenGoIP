/* FUNCTION datalist_itdata @ 08050685 */

void * datalist_itdata(datalist_iterator *it)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if (it != (datalist_iterator *)0x0) {
    pvVar1 = it->data;
  }
  return pvVar1;
}



