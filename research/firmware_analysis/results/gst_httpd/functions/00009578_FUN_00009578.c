/* 00009578 FUN_00009578 */

byte * FUN_00009578(byte *param_1,byte *param_2)

{
  ushort uVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = (uint)*param_1;
  uVar1 = *(ushort *)(*DAT_000095fc + uVar5 * 2);
  if ((((uVar1 & 4) == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x40)) {
    return (byte *)(uVar1 & 4);
  }
  *param_2 = *param_1;
  piVar2 = DAT_000095fc;
  pbVar3 = param_2 + 1;
  pbVar4 = param_1 + 1;
  while( true ) {
    uVar5 = (uint)*pbVar4;
    if ((((*(ushort *)(*piVar2 + uVar5 * 2) & 0x800) == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x2e))
    break;
    *pbVar3 = *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  }
  *pbVar3 = 0;
  return pbVar4;
}


