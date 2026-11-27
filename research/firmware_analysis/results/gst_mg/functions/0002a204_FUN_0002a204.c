/* 0002a204 FUN_0002a204 */

int FUN_0002a204(short *param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  
  if (*param_2 == *param_1) {
    uVar1 = (uint)(ushort)(*param_2 - 1);
    if (uVar1 < 2) {
      __n = *(size_t *)(DAT_0002a23c + uVar1 * 4);
    }
    else {
      __n = 0x10;
    }
    iVar2 = memcmp(param_1,param_2,__n);
    return iVar2;
  }
  return -1;
}


