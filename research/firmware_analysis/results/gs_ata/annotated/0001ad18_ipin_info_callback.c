/* 0001ad18 ipin_info_callback */

void ipin_info_callback(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  char local_81c [1024];
  char acStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    __s = acStack_41c;
    memset(__s,0,0x400);
    memset(local_81c,0,0x400);
    iVar1 = read(param_3,__s,0x400);
    iVar2 = 0;
    if (iVar1 < 1) {
      __debug_log(1,DAT_0001ae4c /* ipin_info_callback */,DAT_0001ae50 /* callback.c */,DAT_0001ae54,DAT_0001ae48 /* SYS ERROR: %m */);
    }
    else {
      do {
        iVar1 = iVar1 + -1;
        iVar3 = iVar2 + 1;
        if (*__s == '\n') {
          local_81c[iVar2] = '\0';
          iVar3 = 0;
          process_ipin_info(local_81c);
        }
        else {
          local_81c[iVar2] = *__s;
          if (DAT_0001ae58 < iVar3) {
            iVar3 = 0;
            __debug_log(2,DAT_0001ae4c /* ipin_info_callback */,DAT_0001ae50 /* callback.c */,DAT_0001ae5c,DAT_0001ae60 /* FAILED */);
          }
        }
        iVar2 = iVar3;
        __s = __s + 1;
      } while (0 < iVar1);
      if (0 < iVar3) {
        local_81c[iVar3] = '\0';
        process_ipin_info(local_81c);
      }
    }
  }
  return;
}


