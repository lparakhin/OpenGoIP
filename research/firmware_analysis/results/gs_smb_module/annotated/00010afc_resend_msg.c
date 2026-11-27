/* 00010afc resend_msg */

void resend_msg(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  stop_timer(param_1[3]);
  sVar1 = sendto(*(int *)(iVar2 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar2 + 0x24),
                 *(socklen_t *)(iVar2 + 0x34));
  if (sVar1 < 0) {
    logsyserr(0,DAT_00010be0 /* resend_msg */,DAT_00010bdc /* cli.c */);
    *(char *)(iVar2 + 0x895) = *(char *)(iVar2 + 0x895) + -1;
    if (*(char *)(iVar2 + 0x895) == '\0') {
      cli_change_local_port(iVar2);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x895) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    datalist_remove_data(*(undefined4 *)(*param_1 + 0x54),param_1);
    free((void *)param_1[1]);
    destroy_timer(param_1[3]);
    free(param_1);
    return;
  }
  start_timer(param_1[3],0xffffffff);
  return;
}


