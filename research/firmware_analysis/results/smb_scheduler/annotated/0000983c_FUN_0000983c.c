/* 0000983c FUN_0000983c */

void FUN_0000983c(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char local_61c [512];
  char acStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    memset(acStack_41c,0,0x400);
    memset(local_61c,0,0x200);
    sVar1 = read(param_3,acStack_41c,0x400);
    if (sVar1 < 1) {
      FUN_0001fa50(0,DAT_00009958 /* "ipin_info_callback" */,DAT_0000995c /* "callback.c" */,0x31);
    }
    else {
      iVar2 = sVar1 + -1;
      iVar3 = 0;
      pcVar5 = acStack_41c;
      if (iVar2 != -1) {
        do {
          iVar4 = iVar3 + 1;
          if (*pcVar5 == '\n') {
            local_61c[iVar3] = '\0';
            iVar4 = 0;
            FUN_0000972c(param_1,local_61c);
          }
          else {
            local_61c[iVar3] = *pcVar5;
            if (DAT_00009960 < iVar4) {
              iVar4 = 0;
              FUN_0001fb00(0,DAT_00009958 /* "ipin_info_callback" */,DAT_0000995c /* "callback.c" */,0x3f);
            }
          }
          iVar2 = iVar2 + -1;
          iVar3 = iVar4;
          pcVar5 = pcVar5 + 1;
        } while (iVar2 != -1);
        if (0 < iVar4) {
          local_61c[iVar4] = '\0';
          FUN_0000972c(param_1,local_61c);
        }
      }
    }
  }
  return;
}


