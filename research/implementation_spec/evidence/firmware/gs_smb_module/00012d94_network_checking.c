/* 00012d94 network_checking */

void network_checking(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t __n;
  size_t local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [4];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  local_468 = 2;
  local_4d0 = param_1[5];
  local_4cc = DAT_0001302c;
  local_466 = 100;
  local_465 = 0;
  local_467 = 0;
  local_4d4 = param_2;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_00013030 /* %s%d%x */,param_1[6],param_2,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45c + 2,&local_468,2);
  memcpy(auStack_458,&local_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  piVar1 = DAT_00013034;
  local_4d8 = 0x20;
  memcpy(auStack_444,(void *)(param_3 + 0x14),8);
  iVar4 = *piVar1;
  sVar2 = local_4d8 + 8;
  auStack_45c[local_4d8] = 0;
  if (iVar4 != 0) {
    if (param_1[3] == 1) {
      __n = local_4d8 + 4;
      local_4d8 = sVar2;
      memmove(auStack_45c,auStack_460,__n);
      local_4d8 = local_4d8 + 4;
      memcpy(auStack_460,&local_4d8,4);
      auStack_464[local_4d8] = 0;
      sVar2 = local_4d8;
    }
    local_4d8 = sVar2;
    rc4_crypt(auStack_464,local_4d8,*piVar1);
    sVar2 = local_4d8;
  }
  local_4d8 = sVar2;
  iVar4 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4d8,0x40), sVar3 < 0)) {
      dlog(0,DAT_0001303c /* network_checking */,DAT_00013040 /* cli.c */,0x2f4,DAT_00013038 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00013044);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar4,auStack_464,local_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      logsyserr(0,DAT_0001303c /* network_checking */,DAT_00013040 /* cli.c */,DAT_00013048);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


