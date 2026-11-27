/* 0000ef50 FUN_0000ef50 */

void FUN_0000ef50(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000efc0;
  if (*DAT_0000efc0 != 0) {
    FUN_000116e0(0,DAT_0000efc8 /* "send_debug_message" */,DAT_0000efc4 /* "app.c" */,0xd7,DAT_0000efcc /* "sending info to debug server..." */);
    sendto(*DAT_0000efd0,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000efd4);
  }
  return;
}


