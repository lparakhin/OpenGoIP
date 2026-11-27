/* 000123a4 send_debug_message */

void send_debug_message(void *param_1,size_t param_2)

{
  if (*DAT_0001241c != 0) {
    dlog(0,DAT_00012424 /* send_debug_message */,DAT_00012428 /* app.c */,0xd6,DAT_00012420 /* sending info to debug server... */);
    sendto(*DAT_0001242c,param_1,param_2,0,(sockaddr *)*DAT_0001241c,*DAT_00012430);
  }
  return;
}


