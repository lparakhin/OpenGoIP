/* 0003f1c0 FUN_0003f1c0 */

void FUN_0003f1c0(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  socklen_t local_1bb0;
  undefined1 auStack_1bac [32];
  undefined1 auStack_1b8c [3000];
  char acStack_fd4 [3];
  char acStack_fd1 [3997];
  sockaddr sStack_34;
  
  if ((param_2 & 1) == 0) {
LAB_0003f428:
    if ((param_2 & 8) == 0) {
      return;
    }
    getsockerr(param_3);
    uVar11 = 0x98;
  }
  else {
    memset(acStack_fd4,0,4000);
    memset(&sStack_34,0,0x10);
    local_1bb0 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,acStack_fd4,4000,0,&sStack_34,&local_1bb0);
      if (-1 < sVar2) {
        iVar4 = strncmp(acStack_fd4,DAT_0003f46c /* SMS */,3);
        if (iVar4 == 0) {
          memset(auStack_1b8c,0,DAT_0003f470);
          memset(auStack_1bac,0,0x20);
          iVar4 = atoi(acStack_fd1);
          pcVar5 = strchr(acStack_fd4,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar6 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          sscanf(pcVar5 + 1,DAT_0003f474,auStack_1bac);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar7 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          __n = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar8 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          memcpy(auStack_1b8c,pcVar5 + 1,__n);
          iVar4 = get_channel_by_id(iVar4 + -1);
          if (iVar4 == 0) {
            uVar11 = 2;
            uVar9 = 500;
          }
          else {
            iVar10 = *(int *)(iVar4 + 0x5ac);
            *(undefined1 *)(iVar10 + 0x174) = 1;
            *(int *)(iVar10 + 0x178) = iVar6;
            iVar4 = send_sms_pdu_direct(*(undefined4 *)(iVar4 + 0x5ac),auStack_1bac,auStack_1b8c,__n
                                        ,iVar7,iVar8);
            if (iVar4 < 0) {
              send_sms_status(iVar6,2,500,0);
            }
            uVar11 = 0;
            uVar9 = 0;
          }
          send_sms_status(iVar6,uVar11,uVar9,0);
        }
        goto LAB_0003f428;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    uVar11 = 0x68;
  }
  __debug_log(1,DAT_0003f464 /* smsc_callback */,DAT_0003f468 /* smsc.c */,uVar11,DAT_0003f478 /* SYS ERROR: %m */);
  return;
}


