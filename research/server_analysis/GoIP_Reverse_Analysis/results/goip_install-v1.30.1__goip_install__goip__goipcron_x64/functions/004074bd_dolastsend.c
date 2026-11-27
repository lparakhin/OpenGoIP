/* FUNCTION dolastsend @ 004074bd */

void dolastsend(long param_1)

{
  socklen_t __addr_len;
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  char local_4c8 [1200];
  
  memset(local_4c8,0,0x4b0);
  iVar1 = strcmp(*(char **)(param_1 + 0xc0),"SEND");
  if (iVar1 == 0) {
    sprintf(local_4c8,"%s %d %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),
            *(int *)(param_1 + 0xb8),*(char **)(param_1 + 0xa8));
  }
  else {
    iVar1 = strcmp(*(char **)(param_1 + 0xc0),"MSG");
    if (iVar1 == 0) {
      sprintf(local_4c8,"%s %d %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),msglen,
              sendsmsg);
    }
    else {
      iVar1 = strcmp(*(char **)(param_1 + 0xc0),"PASSWORD");
      if (iVar1 == 0) {
        sprintf(local_4c8,"%s %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),
                (char *)(param_1 + 0x50));
      }
    }
  }
  printf("****\n%s****\n",local_4c8);
  __addr_len = addrlen;
  __n = strlen(local_4c8);
  sVar2 = sendto(*(int *)(param_1 + 0xa0),local_4c8,__n,0,(sockaddr *)(param_1 + 0x90),__addr_len);
  if (sVar2 < 0) {
    puts("sendto error");
  }
  return;
}



