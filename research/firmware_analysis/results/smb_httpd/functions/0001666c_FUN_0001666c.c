/* 0001666c FUN_0001666c */

byte * FUN_0001666c(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  
  piVar2 = DAT_000166e4;
  bVar1 = *(byte *)(*DAT_000166e4 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_000166e4 + (uint)*param_1 * 2);
  }
  sVar4 = strlen((char *)param_1);
  piVar3 = DAT_000166e4;
  pbVar5 = param_1 + (sVar4 - 1);
  bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + -1;
    bVar1 = *(byte *)(*piVar3 + (uint)*pbVar5 * 2);
  }
  return param_1;
}


