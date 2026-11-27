/* 0001d1b4 FUN_0001d1b4 */

void FUN_0001d1b4(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0001d224;
  if (*DAT_0001d224 != 0) {
    FUN_0001f944(0,DAT_0001d22c /* "send_debug_message" */,DAT_0001d228 /* "app.c" */,0xd7,DAT_0001d230 /* "sending info to debug server..." */);
    sendto(*DAT_0001d234,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0001d238);
  }
  return;
}


