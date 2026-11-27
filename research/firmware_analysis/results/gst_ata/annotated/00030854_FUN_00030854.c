/* 00030854 FUN_00030854 */

undefined8 FUN_00030854(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = param_1;
  puVar5 = param_3;
  __s2 = (char *)FUN_00031488(*(undefined4 *)(param_1 + 0x2ac));
  iVar3 = param_1 + 0x114;
  FUN_00027f5c(iVar3);
  if (__s2 == (char *)0x0) {
    FUN_0000bad0(iVar3,0);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    FUN_00030078(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = DAT_00030924 /* "key=%c" */;
    FUN_000520dc(0,DAT_00030928 /* "pound_key_press_in_voip_auth" */,DAT_0003092c /* "fxo_state.c" */,0x420,DAT_00030924 /* "key=%c" */,*param_3,puVar5);
    iVar1 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar1 == 0) {
      FUN_0000bad0(iVar3,0);
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      FUN_00030078(param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      FUN_0000bad0(iVar3,0);
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      FUN_0002dd10(param_1);
    }
  }
  return CONCAT44(iVar4,uVar2);
}


