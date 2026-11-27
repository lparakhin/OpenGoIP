/* 00009b48 FUN_00009b48 */

void FUN_00009b48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00009bf0;
  thunk_FUN_00010d34(*DAT_00009bf0);
  FUN_00010f80(*puVar2,1);
  if (*DAT_00009bf4 == 0) {
    *DAT_00009bf4 = 1;
    FUN_000095f8(1);
  }
  puVar2 = (undefined4 *)malloc(DAT_00009bf8);
  memset(puVar2,0,DAT_00009bf8);
  uVar1 = DAT_00009c00;
  *(undefined4 *)((int)puVar2 + DAT_00009bfc) = param_3;
  puVar2[1] = param_5;
  puVar2[2] = param_4;
  *puVar2 = param_1;
  puVar2[3] = param_2;
  FUN_0000adb8(param_2,1,puVar2,uVar1);
  FUN_0000adb8(param_3,1,puVar2,DAT_00009c04);
  return;
}


