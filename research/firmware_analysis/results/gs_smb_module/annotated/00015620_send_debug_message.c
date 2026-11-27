/* 00015620 send_debug_message */

void send_debug_message(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_00015694;
  if (*DAT_00015694 != 0) {
    dlog(0,DAT_0001569c /* send_debug_message */,DAT_000156a0 /* app.c */,0xd7,DAT_00015698 /* sending info to debug server... */);
    sendto(*DAT_000156a8,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_000156a4);
  }
  return;
}


