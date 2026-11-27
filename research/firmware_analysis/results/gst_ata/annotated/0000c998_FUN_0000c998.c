/* 0000c998 FUN_0000c998 */

byte * FUN_0000c998(char *param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  uint __c;
  byte *pbVar4;
  byte *pbVar5;
  char *__s;
  bool bVar7;
  byte *pbVar6;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0000ca60 /* "GNUM_RM_CHAR" */);
  __s = DAT_0000ca64;
  if (pcVar2 != (char *)0x0) {
    __s = pcVar2;
  }
  pcVar2 = strstr(param_1,param_2);
  if (pcVar2 == (char *)0x0) {
    param_3 = (byte *)0x0;
  }
  else {
    sVar3 = strlen(param_2);
    pbVar5 = (byte *)(pcVar2 + sVar3);
    do {
      do {
        pbVar6 = pbVar5;
        bVar1 = *pbVar6;
        pbVar5 = pbVar6 + 1;
      } while (bVar1 == 0x20 || bVar1 == 10);
      pbVar4 = param_3;
    } while (bVar1 == 0xd);
    while( true ) {
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar6;
      __c = (uint)bVar1;
      bVar7 = 0x2a < __c;
      if (__c != 0x2b) {
        bVar7 = 8 < __c - 0x30;
      }
      if (((bVar7 && (__c != 0x2b && __c - 0x30 != 9)) && (__c != 0x20)) &&
         (pcVar2 = strchr(__s,__c), pcVar2 == (char *)0x0)) break;
      pcVar2 = strchr(__s,__c);
      pbVar6 = pbVar5;
      if ((pcVar2 == (char *)0x0) && (__c != 0x20)) {
        *pbVar4 = bVar1;
        pbVar4 = pbVar4 + 1;
      }
    }
    FUN_0000c620(param_3);
  }
  return param_3;
}


