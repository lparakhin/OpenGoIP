/* FUNCTION dolastsend @ 00402ad2 */

/* dolastsend */

void __cdecl dolastsend(int param_1)

{
  int iVar1;
  char acStack_4a6 [1186];
  
  memset(acStack_4a6 + -0x16,0,0x4b0);
  iVar1 = strcmp(*(char **)(param_1 + 0xac),"SEND");
  if (iVar1 == 0) {
    sprintf(acStack_4a6 + -0x16,"%s %d %d %s\n",*(char **)(param_1 + 0xac),*(int *)(param_1 + 0x48),
            *(int *)(param_1 + 0xa8),*(char **)(param_1 + 0xa0));
  }
  else {
    iVar1 = strcmp(*(char **)(param_1 + 0xac),"MSG");
    if (iVar1 == 0) {
      sprintf(acStack_4a6 + -0x16,"%s %d %d %s\n",*(char **)(param_1 + 0xac),
              *(int *)(param_1 + 0x48),_msglen,&_sendsmsg);
    }
    else {
      iVar1 = strcmp(*(char **)(param_1 + 0xac),"PASSWORD");
      if (iVar1 == 0) {
        sprintf(acStack_4a6 + -0x16,"%s %d %s\n",*(char **)(param_1 + 0xac),*(int *)(param_1 + 0x48)
                ,(char *)(param_1 + 0x4c));
      }
    }
  }
  printf("****\n%s****\n",acStack_4a6 + -0x16);
  iVar1 = strlen(acStack_4a6 + -0x16);
  iVar1 = sendto(*(SOCKET *)(param_1 + 0x9c),acStack_4a6 + -0x16,iVar1,0,
                 (sockaddr *)(param_1 + 0x8c),_addrlen);
  if (iVar1 < 0) {
    printf("sendto error\n");
  }
  return;
}



