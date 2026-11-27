/* 0000b01c FUN_0000b01c */

void FUN_0000b01c(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000b08c;
  if (*DAT_0000b08c != 0) {
    FUN_0000d3ac(0,DAT_0000b094 /* "send_debug_message" */,DAT_0000b090 /* "app.c" */,0xd6,DAT_0000b098 /* "sending info to debug server..." */);
    sendto(*DAT_0000b09c,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000b0a0);
  }
  return;
}


