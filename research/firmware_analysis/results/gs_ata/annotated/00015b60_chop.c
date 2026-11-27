/* 00015b60 chop */

byte * chop(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  sVar2 = strlen((char *)param_1);
  pbVar3 = param_1 + sVar2;
  while( true ) {
    pbVar3 = pbVar3 + -1;
    iVar1 = isspace((uint)*pbVar3);
    if (iVar1 == 0) break;
    *pbVar3 = 0;
  }
  return param_1;
}


