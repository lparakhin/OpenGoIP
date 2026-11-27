/* 00037364 FUN_00037364 */

void FUN_00037364(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (((*DAT_000373e8 != 0) || (*DAT_000373ec != 0)) || (*DAT_000373f0 != 0)) {
    FUN_00009d44(param_1,DAT_00037248,0xffffffff);
    FUN_00009d44(param_1,DAT_0003724c,0xffffffff);
    if (*DAT_00037250 == 0) {
      return;
    }
    FUN_00009d44(param_1,DAT_00037254,0xffffffff);
    FUN_00009d44(param_1,DAT_00037258,0xffffffff);
    return;
  }
  if (*DAT_000373f4 == 0) {
    if (*DAT_000373f8 == 0) {
      return;
    }
    uVar1 = DAT_00037400;
    if (*DAT_000373fc != 0) {
      uVar1 = DAT_00037404;
    }
    FUN_00009d44(param_1,uVar1,0xffffffff);
    return;
  }
  if (*DAT_0003732c == 0) goto LAB_000372f8;
  if (*DAT_00037330 == 0) {
    if (*DAT_0003733c == 8) {
      uVar1 = DAT_00037344;
      if (*DAT_00037340 != 0) {
        FUN_00009d44(param_1,DAT_00037348,0xffffffff);
        uVar1 = DAT_0003734c;
        goto LAB_000372f0;
      }
    }
    else {
      uVar1 = DAT_00037350;
      if (*DAT_0003733c < 9) goto LAB_000372f8;
    }
    FUN_00009d44(param_1,uVar1,0xffffffff);
    uVar1 = DAT_00037354;
  }
  else {
    FUN_00009d44(param_1,DAT_00037334,0xffffffff);
    uVar1 = DAT_00037338;
  }
LAB_000372f0:
  FUN_00009d44(param_1,uVar1,0xffffffff);
LAB_000372f8:
  if (*DAT_00037358 == 0) {
    FUN_00009d44(param_1,DAT_0003735c,0xffffffff);
  }
  FUN_00009d44(param_1,DAT_00037360,0xffffffff);
  return;
}


