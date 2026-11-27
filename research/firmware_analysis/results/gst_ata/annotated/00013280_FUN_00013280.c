/* 00013280 FUN_00013280 */

void FUN_00013280(undefined4 *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined1 extraout_r2;
  undefined1 uVar4;
  undefined1 *extraout_r3;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char local_8ac [1024];
  char acStack_4ac [1024];
  sockaddr asStack_ac [8];
  socklen_t local_2c;
  undefined1 auStack_28 [4];
  
  if ((param_2 & 1) != 0) {
    local_2c = 0x80;
    iVar8 = 0;
    while (sVar1 = recvfrom(param_3,acStack_4ac,0x400,0,asStack_ac,&local_2c), sVar1 < 1) {
      piVar2 = __errno_location();
      uVar7 = DAT_00013420;
      if ((*piVar2 != 0xb) || (iVar8 == 5)) goto LAB_00013408;
      iVar8 = iVar8 + 1;
    }
    uVar4 = extraout_r2;
    puVar5 = extraout_r3;
    if (sVar1 < 0x400) {
      puVar5 = auStack_28 + sVar1;
      uVar4 = 0;
    }
    if (sVar1 < 0x400) {
      puVar5[-0x484] = uVar4;
    }
    iVar3 = strncmp(acStack_4ac,DAT_00013424 /* "MSG" */,3);
    iVar8 = DAT_00013428;
    if (iVar3 == 0) {
      FUN_00012300(*param_1,acStack_4ac);
      return;
    }
    iVar3 = 0;
    pcVar9 = acStack_4ac;
    for (; 0 < sVar1; sVar1 = sVar1 + -1) {
      if (*pcVar9 == '\n') {
        local_8ac[iVar3] = '\0';
        FUN_00012300(*param_1,local_8ac);
LAB_000133b4:
        iVar6 = 0;
      }
      else {
        iVar6 = iVar3 + 1;
        local_8ac[iVar3] = *pcVar9;
        if (iVar8 < iVar6) {
          FUN_0005229c(0,DAT_00013418 /* "ipp_info_callback" */,DAT_0001341c /* "callback.c" */,DAT_0001342c);
          goto LAB_000133b4;
        }
      }
      iVar3 = iVar6;
      pcVar9 = pcVar9 + 1;
    }
    if (iVar3 != 0) {
      local_8ac[iVar3] = '\0';
      FUN_00012300(*param_1,local_8ac);
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    uVar7 = DAT_00013430;
LAB_00013408:
    FUN_000521e4(0,DAT_00013418 /* "ipp_info_callback" */,DAT_0001341c /* "callback.c" */,uVar7);
  }
  return;
}


