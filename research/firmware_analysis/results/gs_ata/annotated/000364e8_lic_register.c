/* 000364e8 lic_register */

void lic_register(sockaddr *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char acStack_410 [1024];
  
  memset(acStack_410,0,0x400);
  pcVar1 = (char *)getsyscfg(DAT_000367e4 /* LICDNS */);
  if (((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000367e8), iVar2 == 0)) &&
     (*(int *)(param_1[1].sa_data + 6) == -1)) {
    server_info_init(param_1,*(undefined4 *)(param_1[2].sa_data + 6),
                     *(undefined4 *)(param_1[2].sa_data + 10));
  }
  uVar8._0_2_ = param_1[2].sa_family;
  uVar8._2_1_ = param_1[2].sa_data[0];
  uVar8._3_1_ = param_1[2].sa_data[1];
  stop_timer(uVar8);
  iVar2 = *(int *)(param_1[1].sa_data + 10);
  uVar8 = *(undefined4 *)(param_1[1].sa_data + 2);
  *(int *)(param_1[1].sa_data + 10) = iVar2 + 1;
  sprintf(acStack_410,DAT_000367ec /* lic:%d;sn:%.64s; */,iVar2,uVar8);
  pcVar1 = (char *)getsyscfg(DAT_000367f0 /* SUPER_USER */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sVar3 = strlen(acStack_410);
    uVar8 = getsyscfg(DAT_00036800 /* ADMIN_PASSWORD */);
    pcVar1 = DAT_00036804 /* user:admin;password:%.64s; */;
  }
  else {
    sVar3 = strlen(acStack_410);
    sprintf(acStack_410 + sVar3,DAT_000367f4 /* user:%.64s; */,pcVar1);
    sVar3 = strlen(acStack_410);
    uVar8 = getsyscfg(DAT_000367f8 /* SUPER_PASSWORD */);
    pcVar1 = DAT_000367fc /* password:%.64s; */;
  }
  sprintf(acStack_410 + sVar3,pcVar1,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036808 /* RADMIN_ENABLE */);
  sprintf(acStack_410 + sVar3,DAT_0003680c /* remote_enable:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036810 /* RADMIN_SERVER */);
  sprintf(acStack_410 + sVar3,DAT_00036814 /* remote_server:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036818 /* RADMIN_PORT */);
  sprintf(acStack_410 + sVar3,DAT_0003681c /* remote_port:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036820 /* RADMIN_ID */);
  sprintf(acStack_410 + sVar3,DAT_00036824 /* remote_id:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036828 /* RADMIN_KEY */);
  sprintf(acStack_410 + sVar3,DAT_0003682c /* remote_key:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036830 /* M_LIMIT_TIME */);
  sprintf(acStack_410 + sVar3,DAT_00036834 /* limit_time:%.64s; */,uVar8);
  sVar3 = strlen(acStack_410);
  sprintf(acStack_410 + sVar3,DAT_0003683c /* remain_time:%d; */,*DAT_00036838);
  __debug_log(4,DAT_00036844 /* lic_register */,DAT_00036848 /* lic.c */,0x7e,DAT_00036840 /* send lic register: %s */,acStack_410);
  sVar3 = strlen(acStack_410);
  uVar7._0_2_ = param_1[1].sa_family;
  uVar7._2_1_ = param_1[1].sa_data[0];
  uVar7._3_1_ = param_1[1].sa_data[1];
  rc4_crypt(acStack_410,sVar3,uVar7);
  sVar4 = sendto(*(int *)(param_1[1].sa_data + 6),acStack_410,sVar3,0x40,param_1,0x10);
  if (sVar4 < 0) {
    piVar5 = __errno_location();
    pcVar1 = strerror(*piVar5);
    __debug_log(4,DAT_00036844 /* lic_register */,DAT_00036848 /* lic.c */,0x83,DAT_0003684c /* sendto:%s */,pcVar1);
    if (0 < *(int *)(param_1[1].sa_data + 6)) {
      close(*(int *)(param_1[1].sa_data + 6));
      unregister_sock(*(undefined4 *)(param_1[1].sa_data + 6),param_1,DAT_00036850);
      uVar8 = *(undefined4 *)(param_1[2].sa_data + 6);
      uVar7 = *(undefined4 *)(param_1[2].sa_data + 10);
      param_1[1].sa_data[6] = -1;
      param_1[1].sa_data[7] = -1;
      param_1[1].sa_data[8] = -1;
      param_1[1].sa_data[9] = -1;
      server_info_init(param_1,uVar8,uVar7);
    }
  }
  start_timer(*(undefined4 *)(param_1[2].sa_data + 2),0xffffffff);
  uVar6._0_2_ = param_1[2].sa_family;
  uVar6._2_1_ = param_1[2].sa_data[0];
  uVar6._3_1_ = param_1[2].sa_data[1];
  start_timer(uVar6,0xffffffff);
  return;
}


