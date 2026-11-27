/* 00011030 send_uart_msg */

void send_uart_msg(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  size_t n;
  ssize_t sVar2;
  int iVar3;
  size_t local_4d8;
  int local_4d4;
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
  
  local_4cc = DAT_00011300;
  local_4d4 = param_1[4];
  local_4d0 = param_1[5];
  param_1[4] = local_4d4 + 1;
  local_466 = 0;
  local_465 = 0;
  local_467 = 0;
  local_468 = 2;
  n = snprintf((char *)auStack_4a8,0x40,DAT_00011304 /* %s%d%x */,param_1[6],local_4d4,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,&local_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4d8 = 0x20;
  dump_msg(param_1,param_2,param_3,local_4d4,DAT_00011308 /* net send */);
  piVar1 = DAT_0001130c;
  memcpy(auStack_464 + local_4d8,param_2,param_3);
  iVar3 = *piVar1;
  local_4d8 = local_4d8 + param_3;
  auStack_464[local_4d8] = 0;
  if (iVar3 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,local_4d8 - 4);
      local_4d8 = local_4d8 + 4;
      memcpy(auStack_460,&local_4d8,4);
      auStack_464[local_4d8] = 0;
    }
    rc4_crypt(auStack_464,local_4d8,*piVar1);
  }
  iVar3 = param_1[1];
  if (param_1[3] == 1) {
    if (iVar3 < 0) {
      return;
    }
    sVar2 = send(iVar3,auStack_464,local_4d8,0x40);
    if (sVar2 < 0) {
      dlog(0,DAT_00011318 /* send_uart_msg */,DAT_0001131c /* cli.c */,DAT_00011314,DAT_00011310 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011320);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,auStack_464,local_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      dlog(0,DAT_00011318 /* send_uart_msg */,DAT_0001131c /* cli.c */,0x120,DAT_00011324 /* Send uart msg: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


