/* FUNCTION send_done @ 004033f1 */

/* send_done */

void __cdecl send_done(int param_1,int param_2)

{
  int iVar1;
  int local_90;
  char local_8c [136];
  
  _WriteToLog();
  for (local_90 = 0; local_90 < param_2; local_90 = local_90 + 1) {
    if (*(int *)(local_90 * 200 + 0x9c + param_1) != -1) {
      memset(local_8c,0,0x78);
      sprintf(local_8c,"DONE %d\n",*(int *)(local_90 * 200 + 0x48 + param_1));
      iVar1 = strlen(local_8c);
      sendto(*(SOCKET *)(local_90 * 200 + 0x9c + param_1),local_8c,iVar1,0,
             (sockaddr *)(local_90 * 200 + param_1 + 0x8c),_addrlen);
    }
  }
  return;
}



