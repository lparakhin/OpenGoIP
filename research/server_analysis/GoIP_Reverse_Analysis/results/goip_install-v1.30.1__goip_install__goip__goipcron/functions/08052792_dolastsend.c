/* FUNCTION dolastsend @ 08052792 */

void dolastsend(int param_1)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  char local_4c0 [1200];
  
  memset(local_4c0,0,0x4b0);
  iVar2 = strcmp(*(char **)(param_1 + 0xb0),"SEND");
  if (iVar2 == 0) {
    sprintf(local_4c0,"%s %d %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),
            *(int *)(param_1 + 0xa8),*(char **)(param_1 + 0xa0));
  }
  else {
    iVar2 = strcmp(*(char **)(param_1 + 0xb0),"MSG");
    if (iVar2 == 0) {
      sprintf(local_4c0,"%s %d %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),msglen,
              sendsmsg);
    }
    else {
      iVar2 = strcmp(*(char **)(param_1 + 0xb0),"PASSWORD");
      if (iVar2 == 0) {
        sprintf(local_4c0,"%s %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),
                (char *)(param_1 + 0x4c));
      }
    }
  }
  printf("****\n%s****\n",local_4c0);
  uVar4 = 0xffffffff;
  pcVar5 = local_4c0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar3 = sendto(*(int *)(param_1 + 0x9c),local_4c0,~uVar4 - 1,0,(sockaddr *)(param_1 + 0x8c),
                 addrlen);
  if (sVar3 < 0) {
    puts("sendto error");
  }
  return;
}



