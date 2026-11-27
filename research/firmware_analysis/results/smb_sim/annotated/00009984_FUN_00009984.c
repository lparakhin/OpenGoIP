/* 00009984 FUN_00009984 */

void FUN_00009984(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char local_618 [512];
  char acStack_418 [1024];
  
  if ((param_2 & 1) != 0) {
    memset(acStack_418,0,0x400);
    memset(local_618,0,0x200);
    sVar1 = read(param_3,acStack_418,0x400);
    if (sVar1 < 1) {
      FUN_000118fc(0,DAT_00009a94 /* "ipin_info_callback" */,DAT_00009a98 /* "callback.c" */,DAT_00009a9c);
    }
    else {
      iVar2 = sVar1 + -1;
      iVar3 = 0;
      pcVar5 = acStack_418;
      if (iVar2 != -1) {
        do {
          iVar4 = iVar3 + 1;
          if (*pcVar5 == '\n') {
            local_618[iVar3] = '\0';
            iVar4 = 0;
            FUN_000096d0(local_618);
          }
          else {
            local_618[iVar3] = *pcVar5;
            if (DAT_00009aa0 < iVar4) {
              iVar4 = 0;
              FUN_000119ac(0,DAT_00009a94 /* "ipin_info_callback" */,DAT_00009a98 /* "callback.c" */,300);
            }
          }
          iVar2 = iVar2 + -1;
          iVar3 = iVar4;
          pcVar5 = pcVar5 + 1;
        } while (iVar2 != -1);
        if (0 < iVar4) {
          local_618[iVar4] = '\0';
          FUN_000096d0(local_618);
        }
      }
    }
  }
  return;
}


