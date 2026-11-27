/* FUNCTION datalist_allocmem @ 0805079a */

void * datalist_allocmem(datalist *datalist,size_t nbytes)

{
  void *pvVar1;
  
  pvVar1 = memblk_alloc(&datalist->memblk,nbytes);
  return pvVar1;
}



