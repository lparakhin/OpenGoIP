/* 000572f8 FUN_000572f8 */

uint FUN_000572f8(int *param_1)

{
  byte bVar1;
  ssize_t sVar2;
  int *__s;
  
  if (param_1[2] == 0) {
    __s = param_1 + 3;
    memset(__s,0,0x200);
    sVar2 = recv(*param_1,__s,0x200,0x40);
    param_1[2] = sVar2;
    if (sVar2 < 1) {
      return 0xffffffff;
    }
    param_1[1] = (int)__s;
  }
  bVar1 = *(byte *)param_1[1];
  param_1[1] = (int)((byte *)param_1[1] + 1);
  param_1[2] = param_1[2] + -1;
  return (uint)bVar1;
}


