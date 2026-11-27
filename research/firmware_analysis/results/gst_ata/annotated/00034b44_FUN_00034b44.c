/* 00034b44 FUN_00034b44 */

byte * FUN_00034b44(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint __seed;
  int iVar2;
  char *pcVar3;
  int extraout_r1;
  byte *pbVar4;
  int iVar6;
  byte *pbVar5;
  
  iVar6 = 0;
  pbVar5 = param_1;
  while( true ) {
    pbVar4 = pbVar5 + 1;
    bVar1 = *pbVar5;
    if (bVar1 == 0) break;
    pbVar5 = pbVar4;
    if (*param_2 == bVar1) {
      iVar6 = iVar6 + 1;
    }
  }
  if (iVar6 != 0) {
    __seed = time((time_t *)0x0);
    srand(__seed);
    iVar2 = rand();
    FUN_00058768(iVar2,iVar6 + 1);
    for (iVar6 = 0; iVar6 < extraout_r1; iVar6 = iVar6 + 1) {
      pcVar3 = strchr((char *)param_1,(uint)*param_2);
      param_1 = (byte *)(pcVar3 + 1);
    }
    pcVar3 = strchr((char *)param_1,(uint)*param_2);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
  }
  return param_1;
}


