/* 0000a170 FUN_0000a170 */

void FUN_0000a170(undefined1 *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar1 = param_1 + 1;
  *param_2 = *param_1;
  pbVar2 = param_2 + 1;
  while( true ) {
    uVar3 = (uint)*pbVar1;
    if ((((*(byte *)(uVar3 * 2 + *DAT_0000a1c8 + 1) & 8) == 0) && (uVar3 != 0x5f)) &&
       (uVar3 != 0x2e)) break;
    *pbVar2 = *pbVar1;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = 0;
  return;
}


