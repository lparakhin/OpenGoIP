/* 0000da08 FUN_0000da08 */

void FUN_0000da08(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  thunk_FUN_0004137c(param_1[2]);
  uVar2 = DAT_0000da6c /* "AT+GTBCCH?" */;
  uVar1 = DAT_0000da68 /* "+BCCH1" */;
  if (*DAT_0000da60 != 0) {
    uVar2 = DAT_0000da70 /* "AT+QENG?" */;
    uVar1 = DAT_0000da64 /* "+QENG1" */;
  }
  FUN_00009db4(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


