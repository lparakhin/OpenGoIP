/* 000113d8 FUN_000113d8 */

void FUN_000113d8(void *param_1,undefined4 *param_2)

{
  undefined4 *__s;
  uint uVar1;
  uint uVar2;
  uint __n;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  uVar2 = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __n = uVar2;
  if (7 < uVar2) {
    __n = -uVar1 + 0x37;
  }
  __s = (undefined4 *)((int)param_2 + uVar1 + 0x19);
  if (uVar2 < 8) {
    memset(__s,0,__n);
    FUN_000109dc(param_2,param_2 + 6);
    __n = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000109dc(param_2);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


