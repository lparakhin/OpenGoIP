/* 00011b54 report_module_call_limit */

void report_module_call_limit(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t local_4ec;
  undefined1 auStack_4e8 [4];
  undefined1 auStack_4e4 [4];
  undefined1 auStack_4e0 [4];
  undefined1 auStack_4dc [4];
  undefined1 auStack_4d8 [4];
  undefined1 auStack_4d4 [4];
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
  local_4cc = DAT_00011ee8;
  local_466 = 0x46;
  local_465 = 0;
  local_467 = 0;
  local_468 = 2;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_00011eec /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4ec = 0x20;
  sscanf(param_2,DAT_00011ef0 /* %d,%d,%d,%d,%d,%d */,auStack_4d4,auStack_4d8,auStack_4dc,auStack_4e0,auStack_4e4,
         auStack_4e8);
  memcpy(auStack_464 + local_4ec,auStack_4d4,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4d8,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4dc,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e0,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e4,4);
  piVar1 = DAT_00011ef4;
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e8,4);
  sVar2 = local_4ec;
  iVar4 = *piVar1;
  sVar5 = local_4ec + 4;
  auStack_460[local_4ec] = 0;
  local_4ec = sVar5;
  if (iVar4 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,sVar2);
      local_4ec = local_4ec + 4;
      memcpy(auStack_460,&local_4ec,4);
      auStack_464[local_4ec] = 0;
    }
    rc4_crypt(auStack_464,local_4ec,*piVar1);
  }
  iVar4 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4ec,0x40), sVar3 < 0)) {
      dlog(0,DAT_00011f00 /* report_module_call_limit */,DAT_00011f04 /* cli.c */,DAT_00011efc,DAT_00011ef8 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011f08);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar4,auStack_464,local_4ec,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      dlog(0,DAT_00011f00 /* report_module_call_limit */,DAT_00011f04 /* cli.c */,DAT_00011f10,DAT_00011f0c /* Send module state: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
    rsmsg_create(param_1,auStack_464,local_4ec,0x46,1);
  }
  return;
}


