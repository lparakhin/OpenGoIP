/* 0001b5b4 FUN_0001b5b4 */

undefined4 FUN_0001b5b4(byte *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint16_t uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int local_30;
  undefined1 local_2c;
  uint16_t local_26;
  undefined1 auStack_24 [4];
  byte *local_20;
  undefined1 *local_1c;
  byte *local_18;
  
  local_26 = 0;
  local_1c = param_2;
  local_18 = param_1;
  iVar3 = isspace((uint)*param_1);
  if (iVar3 != 0) {
    local_18 = local_18 + 1;
  }
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    lVar4 = strtol((char *)local_18,(char **)&local_20,10);
    if ((local_18 == local_20) || (piVar5 = __errno_location(), *piVar5 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_30 < 3) && (*local_20 != 0x2e)) || (lVar4 < 0)) || (0xff < lVar4)) {
      return 0xffffffff;
    }
    local_18 = local_20 + 1;
    local_2c = (undefined1)lVar4;
    auStack_24[local_30] = local_2c;
  }
  if (*local_20 == 0x3a) {
    lVar4 = strtol((char *)local_18,(char **)&local_20,10);
    if ((local_18 == local_20) || (piVar5 = __errno_location(), *piVar5 == 0x22)) {
      return 0xffffffff;
    }
    if ((lVar4 < 0) || (0xffff < lVar4)) {
      return 0xffffffff;
    }
    local_26 = (uint16_t)lVar4;
  }
  *local_1c = 2;
  local_1c[1] = 0;
  memcpy(local_1c + 4,auStack_24,4);
  puVar1 = local_1c;
  uVar2 = htons(local_26);
  puVar1[2] = (char)uVar2;
  puVar1[3] = (char)(uVar2 >> 8);
  return 0;
}


