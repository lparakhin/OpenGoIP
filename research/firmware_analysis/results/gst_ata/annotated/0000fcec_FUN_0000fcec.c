/* 0000fcec FUN_0000fcec */

byte * FUN_0000fcec(byte *param_1)

{
  ushort uVar1;
  int *piVar2;
  byte *__s;
  size_t sVar3;
  byte *pbVar4;
  
  do {
    __s = param_1;
    uVar1 = *(ushort *)(*DAT_0000fd4c + (uint)*__s * 2);
    param_1 = __s + 1;
  } while ((uVar1 & 0x20) != 0);
  sVar3 = strlen((char *)__s);
  piVar2 = DAT_0000fd4c;
  pbVar4 = __s + sVar3;
  while ((*(ushort *)(*piVar2 + (uint)pbVar4[-1] * 2) & 0x20) != 0) {
    pbVar4 = pbVar4 + -1;
    *pbVar4 = (byte)uVar1 & 0x20;
  }
  return __s;
}


