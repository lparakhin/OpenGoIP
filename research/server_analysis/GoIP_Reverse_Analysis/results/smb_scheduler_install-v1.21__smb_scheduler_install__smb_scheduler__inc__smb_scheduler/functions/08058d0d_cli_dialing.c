/* FUNCTION cli_dialing @ 08058d0d */

void cli_dialing(int *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  size_t local_a0;
  undefined4 local_94;
  size_t local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  char acStack_88 [116];
  int local_14;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[10];
  local_8c = 0x83;
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar4 = param_2;
  pcVar5 = acStack_88;
  while (uVar3 = uVar3 - 1, uVar3 != 0) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  local_a0 = uVar3 + 0xb;
  local_8a = param_3;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(&local_8c,&local_90,uVar3 + 7);
      local_a0 = uVar3 + 0xf;
      local_90 = local_a0;
      acStack_88[uVar3 + 3] = '\0';
    }
    rc4_crypt(&local_94,local_a0,param_1[0x17]);
  }
  local_14 = *param_1;
  if (param_1[0xe] == 1) {
    sVar2 = send(param_1[0xf],&local_94,local_a0,0x40);
    if (sVar2 < 0) {
      logsyserr(0,"cli_dialing","svr.c",0x1ed);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar2 = sendto(param_1[0xf],&local_94,local_a0,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar2 < 0) {
      logsyserr(0,"cli_dialing","svr.c",0x1f5);
      *(int *)(local_14 + 0x20) = *(int *)(local_14 + 0x20) + -1;
      if (*(int *)(local_14 + 0x20) < 1) {
        reopen_sock(local_14,param_1);
      }
    }
    else {
      *(undefined4 *)(local_14 + 0x20) = 0x32;
    }
  }
  return;
}



