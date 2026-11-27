/* FUNCTION send_done @ 080528f3 */

void send_done(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_8c [120];
  int local_14;
  
  WriteToLog(&DAT_08059b0a);
  local_14 = 0;
  do {
    if (param_2 <= local_14) {
      return;
    }
    if (*(int *)(local_14 * 0xcc + param_1 + 0x9c) != -1) {
      memset(local_8c,0,0x78);
      sprintf(local_8c,"DONE %d\n",*(int *)(local_14 * 0xcc + param_1 + 0x48));
      uVar2 = 0xffffffff;
      pcVar3 = local_8c;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      sendto(*(int *)(local_14 * 0xcc + param_1 + 0x9c),local_8c,~uVar2 - 1,0,
             (sockaddr *)(local_14 * 0xcc + param_1 + 0x8c),addrlen);
    }
    local_14 = local_14 + 1;
  } while( true );
}



