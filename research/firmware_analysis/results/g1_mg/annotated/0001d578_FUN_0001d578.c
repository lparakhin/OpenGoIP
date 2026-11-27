/* 0001d578 FUN_0001d578 */

undefined4 FUN_0001d578(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  bool bVar8;
  byte *local_2c;
  undefined4 local_28;
  
  puVar6 = &stack0xffffffdc;
  uVar7 = 0;
  iVar4 = 0;
  if ((*(byte *)(*DAT_0001d6b4 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    pbVar1 = local_2c;
    bVar8 = param_1 == local_2c;
    param_1 = local_2c + 1;
    if (bVar8) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    iVar5 = iVar4 + 1;
    if ((iVar4 < 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar2) {
      return 0xffffffff;
    }
    puVar6[-4] = (char)uVar2;
    puVar6 = puVar6 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 4);
  if (*local_2c == 0x3a) {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    if (((param_1 == local_2c) || (*piVar3 == 0x22)) || (0xffff < uVar2)) {
      return 0xffffffff;
    }
    uVar7 = (undefined2)uVar2;
  }
  param_2[3] = (char)uVar7;
  *param_2 = 2;
  *(undefined4 *)(param_2 + 4) = local_28;
  param_2[1] = 0;
  param_2[2] = (char)((ushort)uVar7 >> 8);
  return 0;
}


