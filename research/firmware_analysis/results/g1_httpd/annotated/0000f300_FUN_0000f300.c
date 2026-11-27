/* 0000f300 FUN_0000f300 */

bool FUN_0000f300(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 <= param_5) {
    iVar3 = 0;
    iVar2 = param_3;
    if (0 < param_3) {
      do {
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 * 2 + 1;
      } while (iVar2 != 0);
    }
    uVar1 = iVar3 << (0x20U - param_3 & 0xff);
    return (param_2 & uVar1) == (param_4 & uVar1);
  }
  FUN_0000f978(param_1,DAT_0000f370 /* "error" */,DAT_0000f374 /* "IP Address must be more specific than network block" */);
  return false;
}


