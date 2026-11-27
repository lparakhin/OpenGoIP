/* 00036d10 FUN_00036d10 */

void FUN_00036d10(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_30 [32];
  
  pcVar1 = (char *)FUN_00031390(DAT_00037144,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sprintf(acStack_30,DAT_00037148,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003714c);
    FUN_00054b2c(acStack_30,param_3);
    strncpy((char *)(param_1 + 0x218),param_3,0x14);
    if ((*DAT_00037150 == 0) && (*DAT_00037154 == 0)) {
      FUN_00009d44(param_1,DAT_00037158,0xffffffff);
    }
    if (*DAT_00037154 == 0) {
      FUN_00009d44(param_1,DAT_0003715c,0xffffffff);
    }
    if (*DAT_00037160 != 0) {
      FUN_00009d44(param_1,DAT_00037164,0xffffffff);
      FUN_00009d44(param_1,DAT_00037168,0xffffffff);
      FUN_00009d44(param_1,DAT_0003716c,0xffffffff);
      FUN_00009d44(param_1,DAT_00037170,0xffffffff);
      FUN_00009d44(param_1,DAT_00037174,0xffffffff);
      FUN_00009d44(param_1,DAT_00037178,0xffffffff);
    }
    if ((*DAT_0003717c != 0) && (*DAT_00037154 == 0)) {
      FUN_00009d44(param_1,DAT_00037180,0xffffffff);
    }
    if (*(int *)(param_1 + 0x268) == 0) {
      uVar2 = DAT_00037184;
      if (((*DAT_0003717c != 0) && (uVar2 = DAT_0003718c, *DAT_00037160 == 0)) &&
         (*DAT_00037154 == 0)) {
        FUN_00009d44(param_1,DAT_00037188,0xffffffff);
        uVar2 = DAT_0003718c;
      }
      FUN_00009d44(param_1,uVar2,0xffffffff);
      uVar2 = DAT_00037190;
    }
    else if (*DAT_0003717c == 0) {
      iVar3 = *DAT_0003719c;
      *(char *)(param_1 + 0x19c) = (char)iVar3;
      uVar2 = DAT_000371a0;
      if (iVar3 != 2) {
        uVar2 = DAT_000371a4;
      }
      FUN_00009da8(param_1,uVar2,0xffffffff,DAT_000371a8,0,0xffffffff);
      uVar2 = DAT_000371ac;
    }
    else {
      if ((*DAT_00037160 == 0) && (*DAT_00037154 == 0)) {
        FUN_00009d44(param_1,DAT_00037194,0xffffffff);
      }
      FUN_00009d44(param_1,DAT_00037198,0xffffffff);
      uVar2 = DAT_000371ac;
    }
    FUN_00009d44(param_1,uVar2,0xffffffff);
    if (*DAT_00037150 != 0) {
      FUN_00009d44(param_1,DAT_000371b0,0xffffffff);
    }
    FUN_0000b398(param_1);
    pcVar1 = (char *)FUN_00031390(DAT_000371b4,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\0')) {
      FUN_0000b338(param_1);
    }
    if ((*DAT_000371b8 == 0) && (*DAT_0003717c == 0)) {
      if (*DAT_00037150 == 0) {
        FUN_00009d44(param_1,DAT_000371bc,0xffffffff);
        FUN_00009d44(param_1,DAT_000371c0,0xffffffff);
        FUN_00009d44(param_1,DAT_000371c4,0xffffffff);
      }
      uVar2 = DAT_000371c8;
      if (*DAT_00037150 != 0) {
        uVar2 = DAT_000371cc;
      }
      FUN_00009d44(param_1,uVar2,0xffffffff);
    }
    if (*DAT_0003717c != 0) {
      FUN_00009d44(param_1,DAT_000371d0,0xffffffff);
    }
    if (*DAT_00037150 != 0) {
      FUN_00009d44(param_1,DAT_000371d4,0xffffffff);
      FUN_00009d44(param_1,DAT_000371d8,0xffffffff);
    }
    uVar2 = DAT_000371dc;
    if ((*DAT_00037154 == 0) && (uVar2 = DAT_000371e0, *DAT_00037150 != 0)) {
      uVar2 = DAT_000371e4;
    }
    FUN_00009d44(param_1,uVar2,0xffffffff);
    FUN_00036b78(param_1,0);
    FUN_00013f8c(*(undefined4 *)(param_1 + 0x10c));
    FUN_00055218(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    FUN_00031608(*(undefined4 *)(param_1 + 0x10c));
    FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
    FUN_00035ee4(param_1,DAT_000371e8,DAT_000371ec,0xffffffff);
  }
  return;
}


