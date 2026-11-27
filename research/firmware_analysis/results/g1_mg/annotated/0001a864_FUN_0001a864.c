/* 0001a864 FUN_0001a864 */

void FUN_0001a864(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint __n;
  void *__s;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_0001a948(param_2,param_2 + 6);
    param_2[0x13] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_0001a948(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


