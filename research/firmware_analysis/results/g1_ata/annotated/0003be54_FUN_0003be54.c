/* 0003be54 FUN_0003be54 */

void FUN_0003be54(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0003bec4;
  if (*DAT_0003bec4 != 0) {
    FUN_0003e1e4(0,DAT_0003becc /* "send_debug_message" */,DAT_0003bec8 /* "app.c" */,0xd6,DAT_0003bed0 /* "sending info to debug server..." */);
    sendto(*DAT_0003bed4,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0003bed8);
  }
  return;
}


