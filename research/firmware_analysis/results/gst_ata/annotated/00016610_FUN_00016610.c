/* 00016610 FUN_00016610 */

void FUN_00016610(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char local_820 [1024];
  char acStack_420 [1024];
  
  if ((param_2 & 1) != 0) {
    sVar2 = read(param_3,acStack_420,0x400);
    iVar1 = DAT_0001672c;
    uVar5 = DAT_00016728;
    if (sVar2 < 1) goto LAB_00016714;
    if (sVar2 < 0x400) {
      acStack_420[sVar2] = '\0';
    }
    iVar4 = 0;
    pcVar6 = acStack_420;
    for (; 0 < sVar2; sVar2 = sVar2 + -1) {
      if (*pcVar6 == '\n') {
        local_820[iVar4] = '\0';
        FUN_000150ac(local_820);
LAB_000166c4:
        iVar3 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
        local_820[iVar4] = *pcVar6;
        if (iVar1 < iVar3) {
          FUN_0005229c(0,DAT_00016720 /* "ipin_info_callback" */,DAT_00016724 /* "callback.c" */,DAT_00016730);
          goto LAB_000166c4;
        }
      }
      iVar4 = iVar3;
      pcVar6 = pcVar6 + 1;
    }
    if (iVar4 != 0) {
      local_820[iVar4] = '\0';
      FUN_000150ac(local_820);
    }
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00052534(param_3);
  uVar5 = DAT_00016734;
LAB_00016714:
  FUN_000521e4(0,DAT_00016720 /* "ipin_info_callback" */,DAT_00016724 /* "callback.c" */,uVar5);
  return;
}


