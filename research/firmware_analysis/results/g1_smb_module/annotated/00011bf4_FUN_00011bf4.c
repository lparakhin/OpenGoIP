/* 00011bf4 FUN_00011bf4 */

void FUN_00011bf4(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint __n;
  undefined4 *__s;
  size_t __n_00;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  __n_00 = -uVar1 + 0x37;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (undefined4 *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_00011ca0(param_2,param_2 + 6);
    __n_00 = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n_00);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_00011ca0(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


