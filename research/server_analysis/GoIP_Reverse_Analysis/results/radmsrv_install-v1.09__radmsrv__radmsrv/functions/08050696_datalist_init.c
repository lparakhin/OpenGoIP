/* FUNCTION datalist_init @ 08050696 */

void datalist_init(datalist *datalist)

{
  datalist->memblk = (memblk *)0x0;
  datalist->n = 0;
  datalist->ref = 0;
  datalist->first = (datalist_iterator *)0x0;
  datalist->last = (datalist_iterator *)0x0;
  datalist->free = (datalist_iterator *)0x0;
  datalist->ref = datalist->ref + 1;
  return;
}



