/* 0001e968 FUN_0001e968 */

void FUN_0001e968(int param_1,void *param_2,size_t *param_3)

{
  size_t __n;
  
  __n = *param_3;
  if (__n != 0x10) {
    __n = 0x10;
    *param_3 = 0x10;
  }
  memcpy((void *)(param_1 + 0xc),param_2,__n);
  return;
}


