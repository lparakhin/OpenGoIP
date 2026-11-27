/* 0000a0ec FUN_0000a0ec */

void FUN_0000a0ec(byte *param_1,byte *param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  
  piVar1 = DAT_0000a16c;
  uVar3 = (uint)*param_1;
  if ((((*(byte *)(*DAT_0000a16c + uVar3 * 2) & 4) == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x40)) {
    return;
  }
  *param_2 = *param_1;
  pbVar2 = param_2 + 1;
  while( true ) {
    param_1 = param_1 + 1;
    uVar3 = (uint)*param_1;
    if ((((*(byte *)(uVar3 * 2 + *piVar1 + 1) & 8) == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2e))
    break;
    *pbVar2 = *param_1;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = 0;
  return;
}


