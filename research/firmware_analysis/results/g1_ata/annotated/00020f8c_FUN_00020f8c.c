/* 00020f8c FUN_00020f8c */

void FUN_00020f8c(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  char *__s;
  undefined4 uVar8;
  undefined *puVar9;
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
    uVar7 = 5;
    uVar8 = 0;
    puVar3 = PTR_s_FXO_USER_DIALING_STATE_00021144;
    puVar5 = PTR_PTR_00021148;
    puVar9 = PTR_s_AutoDialOut_00021140;
  }
  else {
    FUN_0000b6d8(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_000241d8(param_1,__s);
    sprintf(acStack_38,PTR_s_LINE_d_STATE_00021128,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_b8,0x80,PTR_s__s__s_00021130,PTR_s_DIALING_0002112c,__s);
    FUN_00040f18(acStack_38,acStack_b8);
    FUN_00032ab4(param_1,PTR_s_DIALING_0002112c,__s);
    FUN_00025d08(param_1,PTR_s_call__s__s_00021134,PTR_s_DIALING_0002112c,__s);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar6 = *(int *)(param_1 + 0x524) + 1;
    *(int *)(param_1 + 0x524) = iVar6;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar2 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar6 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
    sprintf((char *)(param_1 + 0x2ac),__s);
    uVar7 = 10;
    uVar8 = 1;
    puVar3 = PTR_s_WAITING_PSTN_ANSWER_STATE_00021138;
    puVar5 = PTR_PTR_0002113c;
    puVar9 = (undefined *)0x0;
  }
  FUN_0003b034(param_1,puVar3,puVar5,uVar7,uVar8,puVar9);
  return;
}


