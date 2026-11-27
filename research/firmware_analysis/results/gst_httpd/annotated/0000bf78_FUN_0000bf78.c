/* 0000bf78 FUN_0000bf78 */

undefined4 FUN_0000bf78(byte *param_1,uint *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  
  *param_2 = 0;
  do {
    pbVar4 = param_1;
    uVar1 = *(ushort *)(*DAT_0000c104 + (uint)*pbVar4 * 2);
    param_1 = pbVar4 + 1;
  } while ((uVar1 & 0x20) != 0);
  pbVar2 = (byte *)strchr((char *)pbVar4,0x3d);
  if (pbVar2 == (byte *)0x0) {
    return 0xffffffff;
  }
  *pbVar2 = (byte)uVar1 & 0x20;
  iVar3 = strncmp((char *)pbVar4,DAT_0000c108 /* "type" */,4);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  pbVar2 = pbVar2 + 1;
  pbVar4 = (byte *)strchr((char *)pbVar2,0x20);
  if (pbVar4 == (byte *)0x0) {
    return 0xffffffff;
  }
  *pbVar4 = 0;
  iVar3 = strncmp((char *)pbVar2,DAT_0000c10c /* "static" */,6);
  if (iVar3 == 0) {
    uVar6 = *param_2 | 2;
  }
  else {
    iVar3 = strncmp((char *)pbVar2,DAT_0000c110 /* "dynamic" */,7);
    if (iVar3 != 0) goto LAB_0000c018;
    uVar6 = *param_2 | 4;
  }
  *param_2 = uVar6;
LAB_0000c018:
  do {
    pbVar4 = pbVar4 + 1;
    uVar1 = *(ushort *)(*DAT_0000c104 + (uint)*pbVar4 * 2);
  } while ((uVar1 & 0x20) != 0);
  pbVar2 = (byte *)strchr((char *)pbVar4,0x3d);
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = (byte)uVar1 & 0x20;
    iVar3 = strncmp((char *)pbVar4,DAT_0000c114 /* "localonly" */,9);
    if (iVar3 == 0) {
      pbVar2 = pbVar2 + 1;
      pcVar5 = strchr((char *)pbVar2,10);
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
      }
      iVar3 = strncmp((char *)pbVar2,DAT_0000c118 /* "yes" */,3);
      if (iVar3 == 0) {
        uVar6 = *param_2 | 1;
      }
      else {
        iVar3 = strncmp((char *)pbVar2,DAT_0000c11c,2);
        if (iVar3 != 0) {
          return 0;
        }
        uVar6 = *param_2 & 0xfffffffe;
      }
      *param_2 = uVar6;
      return 0;
    }
  }
  return 0xffffffff;
}


