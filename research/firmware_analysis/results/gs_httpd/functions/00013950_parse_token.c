/* 00013950 parse_token */

byte * parse_token(byte *param_1,byte *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  byte *__s;
  
  while( true ) {
    uVar6 = (uint)*param_1;
    iVar2 = isspace(uVar6);
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  if (uVar6 == 0) {
    return (byte *)0x0;
  }
  if (param_4 == (char *)0x0) {
    if (uVar6 == 0x27 || uVar6 == 0x22) {
      pbVar5 = (byte *)parse_quote(param_1 + 1,uVar6,param_2,param_3);
      return pbVar5;
    }
    for (; ((bVar1 = *param_1, bVar1 != 0 && (iVar2 = isspace((uint)*param_1), iVar2 == 0)) &&
           (0 < param_3)); param_3 = param_3 + -1) {
      param_1 = param_1 + 1;
      *param_2 = bVar1;
      param_2 = param_2 + 1;
    }
  }
  else {
    pbVar5 = param_1;
    __s = param_2;
    if (0 < param_3) {
      do {
        uVar6 = (uint)*pbVar5;
        if (uVar6 == 0x27 || uVar6 == 0x22) {
          param_1 = (byte *)parse_quote(pbVar5,uVar6,__s,param_3);
          sVar3 = strlen((char *)__s);
          param_2 = __s + sVar3;
        }
        else {
          pcVar4 = strchr(param_4,uVar6);
          param_1 = pbVar5;
          param_2 = __s;
          if (pcVar4 != (char *)0x0) break;
          param_1 = pbVar5 + 1;
          param_3 = param_3 + -1;
          param_2 = __s + 1;
          *__s = *pbVar5;
        }
        pbVar5 = param_1;
        __s = param_2;
      } while ((*param_1 != 0 && param_3 != 0) && (*param_1 == 0 || -1 < param_3));
    }
  }
  *param_2 = 0;
  return param_1;
}


