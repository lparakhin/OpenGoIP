/* 0003243c rand_str */

byte * rand_str(byte *param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar4 = 0;
  bVar3 = *param_1;
  pbVar5 = param_1;
  if (bVar3 != 0) {
    do {
      bVar6 = bVar3 == *param_2;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      if (bVar6) {
        iVar4 = iVar4 + 1;
      }
    } while (bVar3 != 0);
    if (iVar4 != 0) {
      iVar1 = rand();
      iVar4 = __modsi3(iVar1,iVar4 + 1);
      bVar3 = *param_2;
      pbVar5 = (byte *)strchr((char *)param_1,(uint)bVar3);
      if (0 < iVar4) {
        do {
          pbVar5 = (byte *)strchr((char *)pbVar5,(uint)bVar3);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      pcVar2 = strchr((char *)pbVar5,(uint)*param_2);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      return pbVar5;
    }
  }
  return param_1;
}


