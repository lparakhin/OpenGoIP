/* 000130c4 get_num */

byte * get_num(char *param_1,char *param_2,byte *param_3)

{
  char *pcVar1;
  size_t sVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    return (byte *)0x0;
  }
  sVar2 = strlen(param_2);
  pbVar5 = (byte *)(pcVar1 + sVar2);
  bVar3 = *pbVar5;
  if (bVar3 == 10 || bVar3 == 0x20) goto LAB_0001310c;
  while (bVar3 == 0xd) {
LAB_0001310c:
    do {
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
    } while (bVar3 == 10 || bVar3 == 0x20);
  }
  bVar3 = *pbVar5;
  uVar4 = (uint)bVar3;
  bVar7 = 0x2a < uVar4;
  if (uVar4 != 0x2b) {
    bVar7 = 8 < uVar4 - 0x30;
  }
  pbVar6 = param_3;
  if (!bVar7 || (uVar4 == 0x2b || uVar4 - 0x30 == 9)) {
    do {
      *pbVar6 = bVar3;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      uVar4 = (uint)bVar3;
      bVar7 = 0x2a < uVar4;
      if (uVar4 != 0x2b) {
        bVar7 = 8 < uVar4 - 0x30;
      }
      pbVar6 = pbVar6 + 1;
    } while (!bVar7 || (uVar4 == 0x2b || uVar4 - 0x30 == 9));
  }
  return param_3;
}


