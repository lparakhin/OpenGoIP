/* 00025e60 FUN_00025e60 */

undefined4 FUN_00025e60(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 auStack_2118 [8192];
  undefined1 auStack_118 [260];
  
  if ((*DAT_00025f8c == 0) && (*param_2 != '\0')) {
    FUN_00025aac();
    memset(auStack_2118,0,0x2000);
    iVar1 = FUN_00023d28();
    if (iVar1 == 0) {
      FUN_00024808(*(undefined4 *)(param_1 + 0x2ac),auStack_2118);
    }
    else {
      FUN_00024808(*(undefined4 *)(param_1 + 0x2ac),auStack_118);
      FUN_00023d78(auStack_2118,auStack_118);
    }
    iVar1 = FUN_00024770(param_2,auStack_2118,param_1 + 0x3f4);
    if (1 < iVar1) {
      iVar1 = FUN_0004dcb8(param_1,param_2);
    }
    memset((void *)(param_1 + 0x3f4),0,0x80);
    uVar2 = DAT_00025f90 /* "res=%d fxo dial out%s" */;
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    FUN_000520dc(0,DAT_00025f94 /* "fxo_dial_out" */,DAT_00025f98 /* "fxo.c" */,DAT_00025f9c,uVar2,iVar1,param_2);
    if (iVar1 < 2) {
      FUN_00055e90(*(undefined4 *)(param_1 + 0x614));
      sVar3 = strlen(param_2);
      uVar2 = FUN_000310d4(param_1,param_2,sVar3);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


