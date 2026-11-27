/* FUNCTION send_done @ 00407f8c */

void send_done(long param_1,int param_2)

{
  socklen_t __addr_len;
  long lVar1;
  size_t __n;
  char local_98 [124];
  int local_1c;
  
  WriteToLog(&DAT_0041430e);
  for (local_1c = 0; local_1c < param_2; local_1c = local_1c + 1) {
    if (*(int *)(param_1 + (long)local_1c * 0xf8 + 0xa0) != -1) {
      memset(local_98,0,0x78);
      sprintf(local_98,"DONE %d\n",*(int *)(param_1 + (long)local_1c * 0xf8 + 0x4c));
      __addr_len = addrlen;
      lVar1 = (long)local_1c;
      __n = strlen(local_98);
      sendto(*(int *)(param_1 + (long)local_1c * 0xf8 + 0xa0),local_98,__n,0,
             (sockaddr *)(param_1 + lVar1 * 0xf8 + 0x90),__addr_len);
    }
  }
  return;
}



