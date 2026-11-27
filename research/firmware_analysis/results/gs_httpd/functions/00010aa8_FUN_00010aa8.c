/* 00010aa8 FUN_00010aa8 */

byte * FUN_00010aa8(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  *param_2 = *param_1;
  pbVar2 = param_1 + 1;
  pbVar4 = param_2 + 1;
  while( true ) {
    uVar3 = (uint)*pbVar2;
    iVar1 = isalnum(uVar3);
    if (((iVar1 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2e)) break;
    *pbVar4 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar4 = pbVar4 + 1;
  }
  *pbVar4 = 0;
  return pbVar2;
}


