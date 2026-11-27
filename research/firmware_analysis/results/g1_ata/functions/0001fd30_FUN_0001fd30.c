/* 0001fd30 FUN_0001fd30 */

void FUN_0001fd30(int param_1)

{
  char *__nptr;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  puVar4 = (undefined *)0x0;
  FUN_0002512c(param_1,PTR_DAT_0001fe34,2);
  __nptr = (char *)FUN_00040e80(PTR_s_PSTN_FW_FAIL_0001fe38);
  if ((__nptr == (char *)0x0) || (puVar4 = (undefined *)atoi(__nptr), puVar4 == (undefined *)0x0)) {
    FUN_0001d25c(param_1,1);
    FUN_00029f0c(param_1,PTR_s_GSMReject_0001fe3c,puVar4);
    puVar1 = PTR_s_REJECT_GSM_INCOMING_STATE_0001fe40;
    puVar2 = PTR_PTR_0001fe44;
    uVar3 = DAT_0001fe48;
  }
  else if (puVar4 == (undefined *)0x2) {
    FUN_0001f34c(param_1);
    uVar3 = 0xf;
    puVar1 = PTR_s_FXO_DIAL_STATE_0001fe4c;
    puVar2 = PTR_PTR_0001fe50;
    puVar4 = (undefined *)0x0;
  }
  else {
    if (puVar4 != (undefined *)0x1) {
      return;
    }
    FUN_0001cf7c(param_1,0);
    FUN_00029f0c(param_1,PTR_s_GSMAnswer_0001fe54,0);
    FUN_0000b0ec(param_1 + 0x118,3);
    puVar1 = PTR_s_FXO_IDLE_STATE_0001fe5c;
    puVar2 = PTR_PTR_0001fe60;
    uVar3 = DAT_0001fe64;
    puVar4 = PTR_s_HookDown_0001fe58;
  }
  FUN_0003b034(param_1,puVar1,puVar2,uVar3,1,puVar4);
  return;
}


