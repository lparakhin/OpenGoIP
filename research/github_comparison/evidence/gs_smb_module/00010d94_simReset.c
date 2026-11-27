/* 00010d94 simReset */

void simReset(undefined4 *param_1)

{
  int *piVar1;
  size_t n;
  ssize_t sVar2;
  int iVar3;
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
  local_4cc = DAT_0001100c;
  local_466 = 0x32;
  local_465 = 0;
  local_468 = 2;
  local_467 = 0;
  n = snprintf((char *)auStack_4a8,0x40,DAT_00011010 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  piVar1 = DAT_00011014;
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  iVar3 = *piVar1;
  local_4d4 = 0x20;
  param_1[0x22c] = 1;
  if (iVar3 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,0x1c);
      local_4d4 = local_4d4 + 4;
      memcpy(auStack_460,&local_4d4,4);
      auStack_464[local_4d4] = 0;
    }
    rc4_crypt(auStack_464,local_4d4,*piVar1);
  }
  iVar3 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar3) && (sVar2 = send(iVar3,auStack_464,local_4d4,0x40), sVar2 < 0)) {
      dlog(0,DAT_00011020 /* simReset */,DAT_00011024 /* cli.c */,DAT_0001101c,DAT_00011018 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011028);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      dlog(0,DAT_00011020 /* simReset */,DAT_00011024 /* cli.c */,0x104,DAT_0001102c /* Send simrst: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
    stop_timer(param_1[0x10]);
    clean_all_msg(param_1);
  }
  return;
}


