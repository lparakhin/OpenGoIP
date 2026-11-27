/* 00020c48 FUN_00020c48 */

undefined4 FUN_00020c48(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)FUN_000254d4(*(undefined4 *)(param_1 + 0x2a4));
  FUN_0000b0ec(iVar3,0x80000000);
  if (__s2 == (char *)0x0) {
    FUN_0000b6d8(iVar3,0);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    FUN_0001f4e8(param_1);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0003e1e4(0,DAT_00020d60 /* "pound_key_press_in_voip_auth" */,DAT_00020d58 /* "fxo_state.c" */,DAT_00020d54,DAT_00020d5c /* "key=%c" */,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      FUN_0000b6d8(iVar3,0);
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined4 *)(param_1 + 0x4f4) = 0;
      FUN_0001f4e8(param_1);
      uVar1 = 0;
    }
    else {
      FUN_0000b6d8(iVar3,0);
      uVar1 = DAT_00020d64;
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined4 *)(param_1 + 0x4f4) = 0;
      FUN_0002512c(param_1,uVar1,2);
      FUN_0003b034(param_1,DAT_00020d68 /* "FXO IDLE STATE" */,DAT_00020d6c,0x1e,1,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


