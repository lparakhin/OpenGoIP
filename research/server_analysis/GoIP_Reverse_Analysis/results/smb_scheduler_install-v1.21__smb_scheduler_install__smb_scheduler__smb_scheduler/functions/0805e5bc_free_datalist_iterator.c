/* FUNCTION free_datalist_iterator @ 0805e5bc */

void free_datalist_iterator(int param_1,void *param_2)

{
  bzero(param_2,0xc);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(void **)(param_1 + 0x14) = param_2;
  return;
}



