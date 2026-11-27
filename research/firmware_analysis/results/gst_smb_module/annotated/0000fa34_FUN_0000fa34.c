/* 0000fa34 FUN_0000fa34 */

void * FUN_0000fa34(int param_1)

{
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00014988(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  return __s;
}


