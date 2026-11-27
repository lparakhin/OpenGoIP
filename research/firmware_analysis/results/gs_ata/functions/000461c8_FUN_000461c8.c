/* 000461c8 FUN_000461c8 */

undefined4 FUN_000461c8(byte *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *local_28;
  undefined1 local_24 [4];
  
  puVar6 = &stack0xffffffe0;
  uVar1 = 0;
  iVar5 = 0;
  iVar2 = isspace((uint)*param_1);
  if (iVar2 != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar3 = strtol((char *)param_1,(char **)&local_28,10);
    if (param_1 == local_28) {
      return 0xffffffff;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return 0xffffffff;
    }
    iVar2 = iVar5 + 1;
    if ((iVar5 < 3) && (*local_28 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar3) {
      return 0xffffffff;
    }
    puVar6[-4] = (char)uVar3;
    param_1 = local_28 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar2;
  } while (iVar2 < 4);
  if (*local_28 == 0x3a) {
    uVar3 = strtol((char *)param_1,(char **)&local_28,10);
    if (((param_1 == local_28) || (piVar4 = __errno_location(), *piVar4 == 0x22)) ||
       (0xffff < uVar3)) {
      return 0xffffffff;
    }
    uVar1 = (uint16_t)uVar3;
  }
  *param_2 = 2;
  param_2[1] = 0;
  memcpy(param_2 + 4,local_24,4);
  uVar1 = htons(uVar1);
  param_2[3] = (char)(uVar1 >> 8);
  param_2[2] = (char)uVar1;
  return 0;
}


