/* 0004ff68 FUN_0004ff68 */

int FUN_0004ff68(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((*param_1 == 0) || (param_2 == 0)) break;
    iVar1 = (uint)*param_1 << 0x18;
    iVar2 = ((iVar1 >> 0x1c) + (iVar1 >> 0x14) + iVar2) * 0xb;
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  }
  return iVar2;
}


