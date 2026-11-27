/* 0000d864 FUN_0000d864 */

void FUN_0000d864(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  thunk_FUN_00054f38(param_1[2]);
  uVar2 = DAT_0000d8c4 /* "+QENG1" */;
  uVar1 = DAT_0000d8c0 /* "AT+QENG?" */;
  if (*DAT_0000d8b4 == 0) {
    uVar2 = DAT_0000d8bc /* "+BCCH1" */;
    uVar1 = DAT_0000d8b8 /* "AT+GTBCCH?" */;
  }
  FUN_00009da8(uVar3,uVar1,0xffffffff,uVar2,0,0xffffffff);
  return;
}


