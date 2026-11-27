/* 000162ac FUN_000162ac */

bool FUN_000162ac(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 <= param_5) {
    iVar2 = 0;
    iVar3 = param_3;
    if (0 < param_3) {
      do {
        iVar2 = iVar2 * 2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar1 = iVar2 << (0x20U - param_3 & 0xff);
    return (param_2 & uVar1) == (param_4 & uVar1);
  }
  _httpd_writeErrorLog(param_1,DAT_0001631c /* error */,DAT_00016320 /* IP Address must be more specific than network block */);
  return false;
}


