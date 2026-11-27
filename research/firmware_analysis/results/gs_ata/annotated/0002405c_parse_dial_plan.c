/* 0002405c parse_dial_plan */

int parse_dial_plan(byte *param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  byte *__s;
  int iVar6;
  
  iVar6 = 0;
  pcVar1 = strchr((char *)param_1,10);
  __s = param_1;
  while (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    pbVar2 = (byte *)strchr((char *)__s,0x2c);
    if (pbVar2 == (byte *)0x0) {
      iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024278,__s);
    }
    else {
      *pbVar2 = 0;
      while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
        __s = __s + 1;
      }
      pcVar4 = strchr((char *)__s,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = DAT_00024274 /* 0%s */;
      if (*__s == 0x30) {
        pcVar4 = DAT_00024278;
      }
      iVar3 = sprintf((char *)(param_2 + iVar6),pcVar4,__s);
      iVar6 = iVar6 + iVar3;
      do {
        pbVar2 = pbVar2 + 1;
        iVar3 = isspace((uint)*pbVar2);
      } while (iVar3 != 0);
      uVar5 = strtoul((char *)pbVar2,(char **)0x0,0);
      if (0 < (int)uVar5) {
        do {
          iVar3 = sprintf((char *)(param_2 + iVar6),DAT_0002427c);
          uVar5 = uVar5 - 1;
          iVar6 = iVar6 + iVar3;
        } while (uVar5 != 0);
      }
      iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024280);
    }
    __s = (byte *)(pcVar1 + 1);
    iVar6 = iVar6 + iVar3;
    pcVar1 = strchr((char *)__s,10);
  }
  pbVar2 = (byte *)strchr((char *)param_1,0x2c);
  if (pbVar2 == (byte *)0x0) {
    iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024278,__s);
  }
  else {
    *pbVar2 = 0;
    while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
      __s = __s + 1;
    }
    pcVar1 = strchr((char *)__s,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    pcVar1 = DAT_00024274 /* 0%s */;
    if (*__s == 0x30) {
      pcVar1 = DAT_00024278;
    }
    iVar3 = sprintf((char *)(param_2 + iVar6),pcVar1,__s);
    iVar6 = iVar6 + iVar3;
    do {
      pbVar2 = pbVar2 + 1;
      iVar3 = isspace((uint)*pbVar2);
    } while (iVar3 != 0);
    uVar5 = strtoul((char *)pbVar2,(char **)0x0,0);
    if (0 < (int)uVar5) {
      do {
        iVar3 = sprintf((char *)(param_2 + iVar6),DAT_0002427c);
        uVar5 = uVar5 - 1;
        iVar6 = iVar6 + iVar3;
      } while (uVar5 != 0);
    }
    iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024280);
  }
  return iVar6 + iVar3;
}


