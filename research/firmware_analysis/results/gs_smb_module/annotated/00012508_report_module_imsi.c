/* 00012508 report_module_imsi */

void report_module_imsi(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 uStack_468;
  undefined1 uStack_467;
  undefined1 uStack_466;
  undefined1 uStack_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  iStack_4d4 = param_1[4];
  param_1[4] = iStack_4d4 + 1;
  uStack_465 = 0;
  uStack_466 = 0x4a;
  uStack_468 = 2;
  uStack_4d0 = param_1[5];
  uStack_4cc = DAT_00014668;
  uStack_467 = 0;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_0001466c /* %s%d%x */,param_1[6],iStack_4d4,uStack_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&uStack_4cc,4);
  memcpy(auStack_460,&uStack_4d0,4);
  memcpy(auStack_45c,&uStack_466,2);
  memcpy(auStack_45a,&uStack_468,2);
  memcpy(auStack_458,&iStack_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  sStack_4d8 = 0x20;
  if (*(char *)(param_1 + 0x225) == '\0' && param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    memcpy(auStack_444,param_2,sVar2);
    sVar2 = strlen(param_2);
    piVar1 = DAT_00014670;
    iVar4 = *DAT_00014670;
    sStack_4d8 = sStack_4d8 + sVar2;
    auStack_464[sStack_4d8] = 0;
    if (iVar4 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,sStack_4d8 - 4);
        sStack_4d8 = sStack_4d8 + 4;
        memcpy(auStack_460,&sStack_4d8,4);
        auStack_464[sStack_4d8] = 0;
      }
      rc4_crypt(auStack_464,sStack_4d8,*piVar1);
    }
    iVar4 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,sStack_4d8,0x40), sVar3 < 0)) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,0x1ec,DAT_00014674 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00014680);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar4,auStack_464,sStack_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,DAT_00014688,DAT_00014684 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
    }
  }
  return;
}


