/* 0003c84c FUN_0003c84c */

void FUN_0003c84c(sockaddr *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char acStack_410 [1024];
  
  memset(acStack_410,0,0x400);
  pcVar1 = (char *)FUN_00054aa0(DAT_0003cb34 /* "LICDNS" */);
  if (((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0003cb38), iVar2 == 0)) &&
     (*(int *)(param_1[1].sa_data + 6) == -1)) {
    FUN_0003c740(param_1,*(undefined4 *)(param_1[2].sa_data + 6),
                 *(undefined4 *)(param_1[2].sa_data + 10));
  }
  uVar4._0_2_ = param_1[2].sa_family;
  uVar4._2_1_ = param_1[2].sa_data[0];
  uVar4._3_1_ = param_1[2].sa_data[1];
  thunk_FUN_00054f38(uVar4);
  iVar2 = *(int *)(param_1[1].sa_data + 10);
  *(int *)(param_1[1].sa_data + 10) = iVar2 + 1;
  sprintf(acStack_410,DAT_0003cb3c /* "lic:%d;sn:%.64s;" */,iVar2,*(undefined4 *)(param_1[1].sa_data + 2));
  pcVar1 = (char *)FUN_00054aa0(DAT_0003cb40 /* "SUPER_USER" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sVar3 = strlen(acStack_410);
    uVar4 = FUN_00054aa0(DAT_0003cb50 /* "ADMIN_PASSWORD" */);
    pcVar1 = DAT_0003cb54 /* "user:admin;password:%.64s;" */;
  }
  else {
    sVar3 = strlen(acStack_410);
    sprintf(acStack_410 + sVar3,DAT_0003cb44 /* "user:%.64s;" */,pcVar1);
    sVar3 = strlen(acStack_410);
    uVar4 = FUN_00054aa0(DAT_0003cb48 /* "SUPER_PASSWORD" */);
    pcVar1 = DAT_0003cb4c /* "password:%.64s;" */;
  }
  sprintf(acStack_410 + sVar3,pcVar1,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb58 /* "RADMIN_ENABLE" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb5c /* "remote_enable:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb60 /* "RADMIN_SERVER" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb64 /* "remote_server:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb68 /* "RADMIN_PORT" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb6c /* "remote_port:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb70 /* "RADMIN_ID" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb74 /* "remote_id:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb78 /* "RADMIN_KEY" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb7c /* "remote_key:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  uVar4 = FUN_00054aa0(DAT_0003cb80 /* "M_LIMIT_TIME" */);
  sprintf(acStack_410 + sVar3,DAT_0003cb84 /* "limit_time:%.64s;" */,uVar4);
  sVar3 = strlen(acStack_410);
  sprintf(acStack_410 + sVar3,DAT_0003cb8c /* "remain_time:%d;" */,*DAT_0003cb88);
  FUN_000520dc(0,DAT_0003cb94 /* "lic_register" */,DAT_0003cb98 /* "lic.c" */,0x7e,DAT_0003cb90 /* "send lic register: %s" */,acStack_410);
  sVar3 = strlen(acStack_410);
  uVar8._0_2_ = param_1[1].sa_family;
  uVar8._2_1_ = param_1[1].sa_data[0];
  uVar8._3_1_ = param_1[1].sa_data[1];
  FUN_00044694(acStack_410,sVar3,uVar8);
  sVar5 = sendto(*(int *)(param_1[1].sa_data + 6),acStack_410,sVar3,0x40,param_1,0x10);
  if (sVar5 < 0) {
    piVar6 = __errno_location();
    pcVar1 = strerror(*piVar6);
    FUN_000520dc(0,DAT_0003cb94 /* "lic_register" */,DAT_0003cb98 /* "lic.c" */,0x83,DAT_0003cb9c /* "sendto:%s" */,pcVar1);
    if (0 < *(int *)(param_1[1].sa_data + 6)) {
      close(*(int *)(param_1[1].sa_data + 6));
      FUN_0005086c(*(undefined4 *)(param_1[1].sa_data + 6),param_1,DAT_0003cba0);
      param_1[1].sa_data[6] = -1;
      param_1[1].sa_data[7] = -1;
      param_1[1].sa_data[8] = -1;
      param_1[1].sa_data[9] = -1;
      FUN_0003c740(param_1,*(undefined4 *)(param_1[2].sa_data + 6),
                   *(undefined4 *)(param_1[2].sa_data + 10));
    }
  }
  FUN_00055218(*(undefined4 *)(param_1[2].sa_data + 2),0xffffffff);
  uVar7._0_2_ = param_1[2].sa_family;
  uVar7._2_1_ = param_1[2].sa_data[0];
  uVar7._3_1_ = param_1[2].sa_data[1];
  FUN_00055218(uVar7,0xffffffff);
  return;
}


