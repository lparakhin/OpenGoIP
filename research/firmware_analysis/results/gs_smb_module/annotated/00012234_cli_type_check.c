/* 00012234 cli_type_check */

void cli_type_check(undefined4 *param_1)

{
  int *piVar1;
  size_t n;
  int __fd;
  ssize_t sVar2;
  size_t local_4d4;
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
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4d0 = param_1[5];
  local_4cc = DAT_000124d0;
  local_466 = 200;
  local_465 = 0;
  local_468 = 2;
  local_467 = 0;
  n = snprintf((char *)auStack_4a8,0x40,DAT_000124d4 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  piVar1 = DAT_000124d8;
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4d4 = 0x20;
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,0x1c);
      local_4d4 = local_4d4 + 4;
      memcpy(auStack_460,&local_4d4,4);
      auStack_464[local_4d4] = 0;
    }
    rc4_crypt(auStack_464,local_4d4,*piVar1);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    start_timer(param_1[0x13],0xffffffff);
    __fd = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < __fd) && (sVar2 = send(__fd,auStack_464,local_4d4,0x40), sVar2 < 0)) {
        dlog(0,DAT_000124e4 /* cli_type_check */,DAT_000124e8 /* cli.c */,DAT_000124e0,DAT_000124dc /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_000124ec);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar2 = sendto(__fd,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar2 < 0) {
        dlog(0,DAT_000124e4 /* cli_type_check */,DAT_000124e8 /* cli.c */,DAT_000124f4,DAT_000124f0 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      rsmsg_create(param_1,auStack_464,local_4d4,200,1);
    }
  }
  return;
}


