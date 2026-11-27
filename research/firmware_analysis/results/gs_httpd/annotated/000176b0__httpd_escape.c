/* 000176b0 _httpd_escape */

byte * _httpd_escape(byte *param_1)

{
  byte bVar1;
  byte *__s;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar2 = 0;
  bVar1 = *param_1;
  pbVar4 = param_1;
  while (bVar1 != 0) {
    if ((0x5f < bVar1 - 0x20) || ((*(byte *)(DAT_000177b8 + (*pbVar4 - 0x20)) & 2) == 0)) {
      iVar2 = iVar2 + 2;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  }
  __s = (byte *)malloc((size_t)(pbVar4 + (iVar2 - (int)param_1) + 1));
  memset(__s,0,(size_t)(pbVar4 + (iVar2 - (int)param_1) + 1));
  if (__s == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar1 = *param_1;
  pbVar4 = __s;
  while (bVar1 != 0) {
    bVar1 = *param_1;
    uVar3 = bVar1 - 0x20;
    if (((uVar3 & 0xff) < 0x60) && ((*(byte *)(DAT_000177b8 + uVar3) & 2) != 0)) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = bVar1;
    }
    else {
      *pbVar4 = 0x25;
      iVar2 = *DAT_000177bc;
      pbVar4[1] = *(byte *)(iVar2 + (uint)(bVar1 >> 4));
      pbVar5 = pbVar4 + 3;
      pbVar4[2] = *(byte *)(iVar2 + (bVar1 & 0xf));
    }
    param_1 = param_1 + 1;
    pbVar4 = pbVar5;
    bVar1 = *param_1;
  }
  *pbVar4 = 0;
  return __s;
}


