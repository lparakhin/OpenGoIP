/* 00028210 FUN_00028210 */

void FUN_00028210(void *param_1,undefined4 *param_2)

{
  void *__s;
  size_t __n;
  uint uVar1;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_000277f4(param_2,param_2 + 6);
    memset(param_2 + 6,0,0x38);
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000277f4(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


