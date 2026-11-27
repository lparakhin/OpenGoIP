/* 0000c680 FUN_0000c680 */

undefined4 FUN_0000c680(byte *param_1,uint *param_2)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *__s;
  
  *param_2 = 0;
  piVar2 = DAT_0000c834;
  bVar1 = *(byte *)(*DAT_0000c834 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_0000c834 + (uint)*param_1 * 2);
  }
  pcVar3 = strchr((char *)param_1,0x3d);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar6 = pcVar3 + 1;
  *pcVar3 = '\0';
  iVar4 = strncmp((char *)param_1,DAT_0000c838 /* "type" */,4);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar3 = strchr(pcVar6,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  __s = (byte *)(pcVar3 + 1);
  *pcVar3 = '\0';
  iVar4 = strncmp(pcVar6,DAT_0000c83c /* "static" */,6);
  if (iVar4 == 0) {
    uVar5 = *param_2 | 2;
  }
  else {
    iVar4 = strncmp(pcVar6,DAT_0000c840 /* "dynamic" */,7);
    if (iVar4 != 0) goto LAB_0000c760;
    uVar5 = *param_2 | 4;
  }
  *param_2 = uVar5;
LAB_0000c760:
  bVar1 = *(byte *)(*piVar2 + (uint)*__s * 2);
  while ((bVar1 & 0x20) != 0) {
    __s = __s + 1;
    bVar1 = *(byte *)(*piVar2 + (uint)*__s * 2);
  }
  pcVar3 = strchr((char *)__s,0x3d);
  if (pcVar3 != (char *)0x0) {
    pcVar6 = pcVar3 + 1;
    *pcVar3 = '\0';
    iVar4 = strncmp((char *)__s,DAT_0000c844 /* "localonly" */,9);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    pcVar3 = strchr(pcVar6,10);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    iVar4 = strncmp(pcVar6,DAT_0000c848 /* "yes" */,3);
    if (iVar4 == 0) {
      uVar5 = *param_2 | 1;
    }
    else {
      iVar4 = strncmp(pcVar6,DAT_0000c84c,2);
      if (iVar4 != 0) {
        return 0;
      }
      uVar5 = *param_2 & 0xfffffffe;
    }
    *param_2 = uVar5;
    return 0;
  }
  return 0xffffffff;
}


