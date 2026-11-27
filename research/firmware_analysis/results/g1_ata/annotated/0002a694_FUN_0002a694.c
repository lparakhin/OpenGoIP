/* 0002a694 FUN_0002a694 */

void FUN_0002a694(sockaddr *param_1)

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
  pcVar1 = (char *)FUN_00040e80(DAT_0002a990 /* "LICDNS" */);
  if (((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0002a994), iVar2 == 0)) &&
     (*(int *)(param_1[1].sa_data + 6) == -1)) {
    FUN_0002ac88(param_1,*(undefined4 *)(param_1[2].sa_data + 6),
                 *(undefined4 *)(param_1[2].sa_data + 10));
  }
  uVar8._0_2_ = param_1[2].sa_family;
  uVar8._2_1_ = param_1[2].sa_data[0];
  uVar8._3_1_ = param_1[2].sa_data[1];
  thunk_FUN_0004137c(uVar8);
  iVar2 = *(int *)(param_1[1].sa_data + 10);
  uVar8 = *(undefined4 *)(param_1[1].sa_data + 2);
  *(int *)(param_1[1].sa_data + 10) = iVar2 + 1;
  sprintf(acStack_410,DAT_0002a998 /* "lic:%d;sn:%.64s;" */,iVar2,uVar8);
  pcVar1 = (char *)FUN_00040e80(DAT_0002a99c /* "SUPER_USER" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sVar3 = strlen(acStack_410);
    uVar8 = FUN_00040e80(DAT_0002a9ac /* "ADMIN_PASSWORD" */);
    pcVar1 = DAT_0002a9b0 /* "user:admin;password:%.64s;" */;
  }
  else {
    sVar3 = strlen(acStack_410);
    sprintf(acStack_410 + sVar3,DAT_0002a9a0 /* "user:%.64s;" */,pcVar1);
    sVar3 = strlen(acStack_410);
    uVar8 = FUN_00040e80(DAT_0002a9a4 /* "SUPER_PASSWORD" */);
    pcVar1 = DAT_0002a9a8 /* "password:%.64s;" */;
  }
  sprintf(acStack_410 + sVar3,pcVar1,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9b4 /* "RADMIN_ENABLE" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9b8 /* "remote_enable:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9bc /* "RADMIN_SERVER" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9c0 /* "remote_server:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9c4 /* "RADMIN_PORT" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9c8 /* "remote_port:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9cc /* "RADMIN_ID" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9d0 /* "remote_id:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9d4 /* "RADMIN_KEY" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9d8 /* "remote_key:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = FUN_00040e80(DAT_0002a9dc /* "M_LIMIT_TIME" */);
  sprintf(acStack_410 + sVar3,DAT_0002a9e0 /* "limit_time:%.64s;" */,uVar8);
  sVar3 = strlen(acStack_410);
  sprintf(acStack_410 + sVar3,DAT_0002a9e8 /* "remain_time:%d;" */,*DAT_0002a9e4);
  FUN_0003e1e4(0,DAT_0002a9f0 /* "lic_register" */,DAT_0002a9f4 /* "lic.c" */,0x7d,DAT_0002a9ec /* "send lic register: %s" */,acStack_410);
  sVar3 = strlen(acStack_410);
  uVar7._0_2_ = param_1[1].sa_family;
  uVar7._2_1_ = param_1[1].sa_data[0];
  uVar7._3_1_ = param_1[1].sa_data[1];
  FUN_000325f0(acStack_410,sVar3,uVar7);
  sVar4 = sendto(*(int *)(param_1[1].sa_data + 6),acStack_410,sVar3,0x40,param_1,0x10);
  if (sVar4 < 0) {
    piVar5 = __errno_location();
    pcVar1 = strerror(*piVar5);
    FUN_0003e1e4(0,DAT_0002a9f0 /* "lic_register" */,DAT_0002a9f4 /* "lic.c" */,0x82,DAT_0002a9f8 /* "sendto:%s" */,pcVar1);
    if (0 < *(int *)(param_1[1].sa_data + 6)) {
      close(*(int *)(param_1[1].sa_data + 6));
      FUN_0003bba0(*(undefined4 *)(param_1[1].sa_data + 6),param_1,DAT_0002a9fc);
      uVar8 = *(undefined4 *)(param_1[2].sa_data + 6);
      uVar7 = *(undefined4 *)(param_1[2].sa_data + 10);
      param_1[1].sa_data[6] = -1;
      param_1[1].sa_data[7] = -1;
      param_1[1].sa_data[8] = -1;
      param_1[1].sa_data[9] = -1;
      FUN_0002ac88(param_1,uVar8,uVar7);
    }
  }
  FUN_00041600(*(undefined4 *)(param_1[2].sa_data + 2),0xffffffff);
  uVar6._0_2_ = param_1[2].sa_family;
  uVar6._2_1_ = param_1[2].sa_data[0];
  uVar6._3_1_ = param_1[2].sa_data[1];
  FUN_00041600(uVar6,0xffffffff);
  return;
}


