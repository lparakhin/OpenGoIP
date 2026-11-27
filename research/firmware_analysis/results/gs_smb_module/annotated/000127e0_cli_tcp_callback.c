/* 000127e0 cli_tcp_callback */

/* WARNING: Type propagation algorithm not settling */

void cli_tcp_callback(undefined4 *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  undefined1 *__s1;
  undefined1 *__src;
  bool bVar7;
  int local_830 [2];
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  undefined1 auStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    local_830[0] = DAT_00012b14;
    local_830[1] = 0;
    local_828[0] = 0;
    memset(auStack_424,0,0x400);
    __n = recv(param_3,auStack_424,0x400,0x40);
    piVar2 = DAT_00012b30;
    if ((int)__n < 1) {
      logsyserr(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b20);
      dlog(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b28,DAT_00012b24 /* channel%d tcp recv error */,*param_1);
      unregister_sock(param_3,param_1,DAT_00012b2c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
    else if (*DAT_00012b30 == 0) {
      memcpy(local_830 + 1,local_830,4);
      __src = auStack_424;
      if (0xb < (int)__n) {
LAB_00012970:
        __s1 = __src + 0xc;
        iVar4 = 0;
        if (0 < (int)(__n - 0xc)) {
          do {
            iVar3 = memcmp(__s1,local_830 + 1,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar7 = 2 < bVar1;
              if (bVar1 != 3) {
                bVar7 = bVar1 != 0;
              }
              if (((((!bVar7 || (bVar1 == 3 || bVar1 == 1)) || (bVar1 == 0xb || bVar1 == 10)) ||
                   (bVar1 == 0x15 || bVar1 == 0x14)) ||
                  (((bVar1 == 0x1f || bVar1 == 0x1e || (bVar1 == 0x29 || bVar1 == 0x28)) ||
                   ((bVar1 == 0x2b || bVar1 == 0x2a ||
                    ((bVar1 == 0x2d || bVar1 == 0x2c || (bVar1 == 0x3d || bVar1 == 0x3c)))))))) ||
                 ((bVar1 == 0x47 || bVar1 == 0x46 ||
                  (((((bVar1 == 0x49 || bVar1 == 0x48 || (bVar1 == 0x50 || bVar1 == 0x4a)) ||
                     (bVar1 == 100 || bVar1 == 0x5a)) ||
                    ((bVar1 == 0x66 || bVar1 == 0x83 || (bVar1 == 0x68 || bVar1 == 0x82)))) ||
                   (bVar1 == 0x2e || bVar1 == 0x69)))))) goto LAB_00012a5c;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
            if ((int)(__n - 0xc) <= iVar4) break;
          } while( true );
        }
        handle_net_msg(param_1,__src,__n);
      }
    }
    else {
      iVar4 = 0;
      do {
        memcpy(&local_824,auStack_424 + iVar4,__n);
        rc4_crypt(&local_824,__n,*piVar2);
        iVar3 = local_820;
        local_830[0] = local_824;
        if (local_824 != DAT_00012b14) {
          return;
        }
        iVar4 = iVar4 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        handle_net_msg(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
  return;
LAB_00012a5c:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  sVar6 = __n - sVar5;
  dlog(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b38,DAT_00012b34 /* more tcp packets! now len:%d, msg_type=%d; all len=%d, next msg_type=%d */,sVar5,__src[8],__n,bVar1);
  handle_net_msg(param_1,&local_824,sVar5);
  __n = sVar6;
  __src = __s1;
  if ((int)sVar6 < 0xc) {
    return;
  }
  goto LAB_00012970;
}


