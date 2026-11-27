/* FUNCTION handle_msg @ 0805af3e */

void handle_msg(int param_1,undefined4 param_2,char param_3,void *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 local_24;
  
  if (param_3 == '\x01') {
    local_24 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 8);
  }
  iVar1 = search_exist_id(local_24,param_2);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) &&
     (iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4), iVar2 == 0)) {
    iVar2 = *(int *)(iVar1 + 0x60);
    *(undefined4 *)((int)param_4 + 4) = *(undefined4 *)(iVar2 + 0x28);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      if (*(int *)(iVar2 + 0x38) == 1) {
        memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
        param_5 = param_5 + 4;
        *(size_t *)((int)param_4 + 4) = param_5;
        *(undefined1 *)(param_5 + (int)param_4) = 0;
      }
      rc4_crypt(param_4,param_5,*(undefined4 *)(iVar2 + 0x5c));
    }
    if (*(int *)(iVar2 + 0x38) == 1) {
      sVar3 = send(*(int *)(iVar2 + 0x3c),param_4,param_5,0x40);
      if (sVar3 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x415);
        if (*(int *)(iVar2 + 0x1c) == 0) {
          return;
        }
        start_timer(*(undefined4 *)(iVar2 + 0x1c),0xffffffff);
        return;
      }
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
    else {
      sVar3 = sendto(*(int *)(iVar2 + 0x3c),param_4,param_5,0x40,(sockaddr *)(iVar2 + 0x40),
                     *(socklen_t *)(iVar2 + 0x50));
      if (sVar3 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x41d);
        dlog(0,"handle_msg","svr.c",0x41e,"cli%d fail",*(undefined4 *)(iVar1 + 0x28));
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        if (*(int *)(param_1 + 0x20) < 1) {
          reopen_sock(param_1,iVar2);
          return;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x32;
      }
    }
    start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  }
  return;
}



