/* 0000a324 FUN_0000a324 */

int FUN_0000a324(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = DAT_0000a3fc;
  piVar2 = DAT_0000a3f8;
  iVar4 = 0;
  uVar6 = (uint)*param_1;
  bVar1 = *(byte *)(*DAT_0000a3f8 + uVar6 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
    bVar1 = *(byte *)(*DAT_0000a3f8 + uVar6 * 2);
  }
  iVar5 = *DAT_0000a3f8;
  while (((((*(byte *)(uVar6 * 2 + iVar5 + 1) & 8) != 0 || (uVar6 == 0x5f)) || (uVar6 == 0x2d)) ||
         (uVar6 == 0x21))) {
    *(char *)(iVar4 + iVar3) = (char)uVar6;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
  }
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined1 *)(DAT_0000a3fc + iVar4) = 0;
  uVar6 = (uint)*param_1;
  bVar1 = *(byte *)(*piVar2 + uVar6 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
    bVar1 = *(byte *)(*piVar2 + uVar6 * 2);
  }
  if (uVar6 == 0x3a || uVar6 == 0x2c) {
    param_1 = param_1 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return DAT_0000a3fc;
}


