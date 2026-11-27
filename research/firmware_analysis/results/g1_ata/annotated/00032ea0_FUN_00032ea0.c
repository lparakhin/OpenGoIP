/* 00032ea0 FUN_00032ea0 */

void FUN_00032ea0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_38 [32];
  
  iVar3 = *(int *)(param_1 + 0x5c4);
  if (iVar3 != 0) {
    FUN_0000eca0();
    sprintf(acStack_38,DAT_00032f60 /* "LINE%d_GSM_IMEI" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_38,param_2);
    FUN_00041110();
    *(undefined4 *)(iVar3 + 0x254) = 0;
    if (*(char *)(iVar3 + 0x262) != '\0') {
      FUN_00041600(*(undefined4 *)(iVar3 + 0x17c),0xffffffff);
    }
    if (*DAT_00032f64 == 0) {
      uVar2 = DAT_00032f74;
      uVar1 = DAT_00032f70 /* "AT+CFUN=1,1" */;
      if (*DAT_00032f6c == 0) {
        uVar2 = 0xffffffff;
        uVar1 = DAT_00032f78 /* "AT+CFUN=15" */;
      }
      FUN_00009d30(iVar3,uVar1,uVar2);
    }
    else {
      FUN_0003b0d4(iVar3,DAT_00032f68 /* "GSMDLReboot" */,0);
    }
    FUN_0000f050(iVar3);
  }
  return;
}


