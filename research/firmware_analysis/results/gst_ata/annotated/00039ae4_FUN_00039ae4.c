/* 00039ae4 FUN_00039ae4 */

char * FUN_00039ae4(char *param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int extraout_r1;
  int iVar4;
  byte *pbVar5;
  byte *__s;
  byte abStack_13c9 [5001];
  char acStack_40 [32];
  byte abStack_20 [4];
  
  __s = abStack_13c9 + 1;
  memset(acStack_40,0,0x20);
  memset(abStack_13c9 + 1,0,DAT_00039c74);
  iVar4 = 1;
  do {
    if ((iVar4 == 1) && (iVar1 = strcmp(param_1,DAT_00039c78 /* "GPRS_URL" */), iVar1 == 0)) {
      strcpy(acStack_40,DAT_00039c78 /* "GPRS_URL" */);
    }
    else {
      sprintf(acStack_40,DAT_00039c7c /* "%s%d" */,param_1,iVar4);
    }
    pcVar2 = (char *)FUN_00054aa0(acStack_40);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      sVar3 = strlen((char *)(abStack_13c9 + 1));
      sprintf((char *)(abStack_13c9 + sVar3 + 1),DAT_00039c80 /* "%s|" */,pcVar2);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xb);
  pbVar5 = (byte *)(uint)abStack_20[DAT_00039c84];
  if ((char *)(uint)abStack_20[DAT_00039c84] != (char *)0x0) {
    sVar3 = strlen((char *)(abStack_13c9 + 1));
    iVar4 = 0;
    abStack_13c9[sVar3] = 0;
    pbVar5 = abStack_13c9;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      if (*pbVar5 == 0) break;
      if (*param_2 == *pbVar5) {
        iVar4 = iVar4 + 1;
      }
    }
    pbVar5 = abStack_13c9 + 1;
    if (iVar4 != 0) {
      iVar1 = rand();
      FUN_00058768(iVar1,iVar4 + 1);
      for (iVar4 = 0; iVar4 < extraout_r1; iVar4 = iVar4 + 1) {
        pcVar2 = strchr((char *)__s,(uint)*param_2);
        __s = (byte *)(pcVar2 + 1);
      }
      pcVar2 = strchr((char *)__s,(uint)*param_2);
      pbVar5 = __s;
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
    }
  }
  return (char *)pbVar5;
}


