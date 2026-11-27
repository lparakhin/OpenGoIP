/* 0001dce8 FUN_0001dce8 */

void FUN_0001dce8(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  undefined1 auStack_9c [5];
  char local_97;
  
  sVar1 = recvfrom(param_3,auStack_9c,0x88,0,(sockaddr *)0x0,(socklen_t *)0x0);
  if (sVar1 < 0) {
    FUN_0003e3a0(0,DAT_0001ddf4 /* "fxo_callback" */,DAT_0001ddf8 /* "fxo.c" */,DAT_0001ddfc);
    return;
  }
  if ((param_2 & 1) != 0) {
    if (local_97 == '\x01') {
      if (*DAT_0001de00 != 0) goto LAB_0001ddc8;
    }
    else if (local_97 != '\r') {
      FUN_0003e1e4(0,DAT_0001ddf4 /* "fxo_callback" */,DAT_0001ddf8 /* "fxo.c" */,DAT_0001de08,DAT_0001de04 /* "Unknown event %d" */,local_97);
      return;
    }
    FUN_0001dbdc(param_1);
  }
LAB_0001ddc8:
  if ((param_2 & 8) != 0) {
    FUN_0003e674(param_3);
    FUN_0003e2f0(0,DAT_0001ddf4 /* "fxo_callback" */,DAT_0001ddf8 /* "fxo.c" */,0x1c8);
  }
  return;
}


