/* 00020d7c FUN_00020d7c */

void FUN_00020d7c(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  __s = (char *)(param_1 + 0x8c);
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = FUN_0001bee8(param_1,__s,0);
  if (iVar2 == 0) {
    FUN_0003b034(param_1,PTR_s_FXO_USER_DIALING_STATE_00020f78,PTR_PTR_00020f7c,5,0,
                 PTR_s_AutoDialOut_00020f74);
  }
  else {
    FUN_0000b6d8(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_000241d8(param_1,__s);
    sprintf(acStack_38,PTR_s_LINE_d_STATE_00020f54,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_b8,0x80,PTR_s__s__s_00020f5c,PTR_s_DIALING_00020f58,__s);
    FUN_00040f18(acStack_38,acStack_b8);
    FUN_00032ab4(param_1,PTR_s_DIALING_00020f58,__s);
    FUN_00025d08(param_1,PTR_s_call__s__s_00020f60,PTR_s_DIALING_00020f58,__s);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar4 = *(int *)(param_1 + 0x524) + 1;
    *(int *)(param_1 + 0x524) = iVar4;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
    }
    FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
    sprintf((char *)(param_1 + 0x2ac),__s);
    FUN_0003b034(param_1,PTR_s_WAITING_PSTN_ANSWER_STATE_00020f64,PTR_PTR_00020f68,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
      FUN_0003b0d4(param_1,PTR_s_GSMDropCall_00020f6c,0);
      FUN_00029f0c(param_1,PTR_s_GSMOutCall_00020f70,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
  }
  return;
}


