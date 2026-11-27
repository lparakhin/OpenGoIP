/* 0001daf8 FUN_0001daf8 */

void FUN_0001daf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*DAT_0001db58 == 0) {
    uVar1 = DAT_0001db68 /* "AT+CNUM" */;
    if (*DAT_0001db64 != 0) {
      uVar1 = DAT_0001db6c /* "AT+CNUM?" */;
    }
    uVar2 = 0;
    uVar3 = DAT_0001db70 /* "CNUM" */;
  }
  else {
    uVar2 = 0xffffffff;
    uVar1 = DAT_0001db5c /* "AT+QNUMR?" */;
    uVar3 = DAT_0001db60 /* "QNUMR" */;
  }
  FUN_00009da8(param_1,uVar1,uVar2,uVar3,0,0xffffffff,param_3);
  return;
}


