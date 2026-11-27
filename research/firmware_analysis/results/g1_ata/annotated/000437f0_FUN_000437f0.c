/* 000437f0 FUN_000437f0 */

undefined4 FUN_000437f0(byte *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_2 = 0;
  param_2[0x20] = 0;
  while( true ) {
    uVar1 = (uint)*param_1;
    if (((((*(byte *)(uVar1 * 2 + *DAT_0004389c + 1) & 8) == 0) && (uVar1 != 0x5f)) &&
        (uVar1 != 0x2d)) && (uVar1 != 0x20)) break;
    if (0x1f < iVar2) goto LAB_00043868;
    param_2[iVar2] = *param_1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 0x20) {
    param_2[iVar2] = 0;
  }
LAB_00043868:
  if ((*param_1 != 0x3a) && (param_1[1] != 0x20)) {
    return 0xffffffff;
  }
  strncpy(param_2 + 0x20,(char *)(param_1 + 2),0x80);
  return 0;
}


