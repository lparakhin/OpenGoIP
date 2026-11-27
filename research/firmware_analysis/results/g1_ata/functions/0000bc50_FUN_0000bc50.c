/* 0000bc50 FUN_0000bc50 */

byte * FUN_0000bc50(char *param_1,char *param_2,byte *param_3)

{
  char *pcVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    return (byte *)0x0;
  }
  sVar2 = strlen(param_2);
  bVar4 = pcVar1[sVar2];
  pbVar3 = (byte *)(pcVar1 + sVar2);
  if (bVar4 == 10 || bVar4 == 0x20) goto LAB_0000bc98;
  while (bVar4 == 0xd) {
LAB_0000bc98:
    do {
      pbVar3 = pbVar3 + 1;
      bVar4 = *pbVar3;
    } while (bVar4 == 10 || bVar4 == 0x20);
  }
  bVar4 = *pbVar3;
  uVar5 = (uint)bVar4;
  bVar7 = 0x2a < uVar5;
  if (uVar5 != 0x2b) {
    bVar7 = 8 < uVar5 - 0x30;
  }
  pbVar6 = param_3;
  if (!bVar7 || (uVar5 == 0x2b || uVar5 - 0x30 == 9)) {
    do {
      *pbVar6 = bVar4;
      pbVar3 = pbVar3 + 1;
      bVar4 = *pbVar3;
      uVar5 = (uint)bVar4;
      bVar7 = 0x2a < uVar5;
      if (uVar5 != 0x2b) {
        bVar7 = 8 < uVar5 - 0x30;
      }
      pbVar6 = pbVar6 + 1;
    } while (!bVar7 || (uVar5 == 0x2b || uVar5 - 0x30 == 9));
  }
  return param_3;
}


