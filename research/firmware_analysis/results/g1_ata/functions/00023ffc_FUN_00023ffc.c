/* 00023ffc FUN_00023ffc */

undefined4 FUN_00023ffc(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)FUN_0002553c(*(undefined4 *)(param_1 + 0x2a4));
  FUN_0000b0ec(iVar3,0x80000000);
  FUN_0000b474(iVar3);
  if (__s2 == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0003e1e4(0,DAT_00024150,DAT_00024154,DAT_00024158,DAT_0002414c,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      iVar2 = FUN_0001d8c8(param_1);
      if (iVar2 == 0) {
        iVar2 = FUN_00025b74();
        if (iVar2 == 1) {
          FUN_0000b654(iVar3,DAT_0002415c,0,500);
          uVar1 = DAT_00024160;
        }
        else {
          FUN_0000b0ec(iVar3,1);
          uVar1 = DAT_00024160;
        }
      }
      else {
        uVar1 = DAT_00024168;
        if (iVar2 < 1) {
          uVar1 = DAT_00024170;
        }
      }
    }
    else {
      FUN_0000b654(iVar3,DAT_00024178,0,500);
      uVar1 = DAT_0002417c;
    }
    FUN_0003b034(param_1,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


