/* 0000da74 FUN_0000da74 */

void FUN_0000da74(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  thunk_FUN_0004137c(param_1[3]);
  uVar2 = DAT_0000dad8 /* "AT+GTBCCH?" */;
  uVar1 = DAT_0000dad4 /* "+BCCH3" */;
  if (*DAT_0000dacc != 0) {
    uVar2 = DAT_0000dadc /* "AT+QENG?" */;
    uVar1 = DAT_0000dad0 /* "+QENG3" */;
  }
  FUN_00009db4(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


