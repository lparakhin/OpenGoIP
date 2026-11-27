/* FUNCTION alloc_datalist_iterator @ 0805e25e */

void * alloc_datalist_iterator(int param_1)

{
  void *local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = (void *)memblk_alloc(param_1,0xc);
    bzero(local_8,0xc);
  }
  else {
    local_8 = *(void **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)local_8 + 8);
    *(undefined4 *)((int)local_8 + 8) = 0;
  }
  return local_8;
}



