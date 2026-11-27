/* 00010144 FUN_00010144 */

undefined4 * FUN_00010144(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  FILE *pFVar5;
  undefined4 *puVar6;
  
  pcVar1 = strstr(param_1,DAT_00010224 /* "/httpd/" */);
  pcVar2 = strstr(param_1,DAT_00010228 /* "/tmp/" */);
  pcVar3 = strstr(param_1,DAT_0001022c /* "/httpd2/" */);
  if ((pcVar2 == (char *)0x0 && pcVar1 == (char *)0x0) && (pcVar3 == (char *)0x0)) {
    return (undefined4 *)0x0;
  }
  iVar4 = access(param_1,4);
  if (iVar4 < 0) {
    return (undefined4 *)0x0;
  }
  pFVar5 = fopen(param_1,DAT_00010230);
  puVar6 = (undefined4 *)malloc(0x14);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    *pcVar1 = '\0';
    pcVar2 = param_1;
    param_1 = pcVar1 + 1;
  }
  puVar6[4] = pFVar5;
  puVar6[3] = 0;
  pcVar1 = strdup(param_1);
  puVar6[1] = pcVar1;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = strdup(pcVar2);
    puVar6[2] = pcVar1;
  }
  *puVar6 = DAT_00010234;
  return puVar6;
}


