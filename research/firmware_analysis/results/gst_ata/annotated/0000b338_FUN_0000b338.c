/* 0000b338 FUN_0000b338 */

void FUN_0000b338(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000b380 /* "AT+CCID" */;
  if (((*DAT_0000b37c == 0) && (uVar1 = DAT_0000b388 /* "AT+QCCID" */, *DAT_0000b384 == 0)) &&
     (uVar1 = DAT_0000b390 /* "AT+GETICCID" */, *DAT_0000b38c == 0)) {
    uVar1 = DAT_0000b394 /* "AT+CCID?" */;
  }
  FUN_00009d44(param_1,uVar1,0xffffffff);
  return;
}


