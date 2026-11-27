/* 00010d2c FUN_00010d2c */

undefined4 * FUN_00010d2c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 *puVar5;
  
  pcVar1 = strstr(param_1,DAT_00010dec /* "/httpd/" */);
  pcVar2 = strstr(param_1,DAT_00010df0 /* "/tmp/" */);
  if (pcVar1 == (char *)0x0 && pcVar2 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = access(param_1,4);
  if (-1 < iVar3) {
    pFVar4 = fopen(param_1,DAT_00010df4);
    puVar5 = (undefined4 *)malloc(0x14);
    if (puVar5 != (undefined4 *)0x0) {
      pcVar1 = strrchr(param_1,0x2f);
      if (pcVar1 == (char *)0x0) {
        pcVar2 = (char *)0x0;
      }
      else {
        *pcVar1 = '\0';
        pcVar2 = param_1;
        param_1 = pcVar1 + 1;
      }
      puVar5[4] = pFVar4;
      puVar5[3] = 0;
      pcVar1 = strdup(param_1);
      puVar5[1] = pcVar1;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = strdup(pcVar2);
        puVar5[2] = pcVar1;
      }
      *puVar5 = DAT_00010df8;
      return puVar5;
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


