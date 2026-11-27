/* 0000c0c8 FUN_0000c0c8 */

void FUN_0000c0c8(undefined4 *param_1,uint param_2,int param_3)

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
  int local_82c;
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  undefined1 auStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    local_82c = 0;
    local_828[0] = 0;
    memset(auStack_424,0,0x400);
    __n = recv(param_3,auStack_424,0x400,0x40);
    piVar2 = DAT_0000c428;
    if ((int)__n < 1) {
      FUN_000117ec(0,DAT_0000c414 /* "cli_tcp_callback" */,DAT_0000c418 /* "cli.c" */,0x278);
      FUN_000116e0(0,DAT_0000c414 /* "cli_tcp_callback" */,DAT_0000c418 /* "cli.c" */,DAT_0000c420,DAT_0000c41c /* "channel%d tcp recv error" */,*param_1);
      FUN_0000ecb8(param_3,param_1,DAT_0000c424);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
      return;
    }
    if (*DAT_0000c428 == 0) {
      local_82c = DAT_0000c410;
      __src = auStack_424;
      if (0xb < (int)__n) {
LAB_0000c248:
        __s1 = __src + 0xc;
        iVar4 = 0;
        if ((int)(__n - 0xc) < 1) {
LAB_0000c3c0:
          FUN_0000c8b4(param_1,__src,__n);
          return;
        }
        do {
          iVar3 = memcmp(__s1,&local_82c,4);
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
                 (bVar1 == 0x2e || bVar1 == 0x69)))))) goto LAB_0000c334;
          }
          iVar4 = iVar4 + 1;
          __s1 = __s1 + 1;
          if ((int)(__n - 0xc) <= iVar4) goto LAB_0000c3c0;
        } while( true );
      }
    }
    else {
      iVar4 = 0;
      do {
        memcpy(&local_824,auStack_424 + iVar4,__n);
        FUN_000149b0(&local_824,__n,*piVar2);
        iVar3 = local_820;
        if (local_824 != DAT_0000c410) {
          return;
        }
        iVar4 = iVar4 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        FUN_0000c8b4(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
LAB_0000c3dc:
  if ((param_2 & 8) != 0) {
    FUN_00012838(param_3);
    FUN_000117ec(0,DAT_0000c414 /* "cli_tcp_callback" */,DAT_0000c418 /* "cli.c" */,DAT_0000c434);
  }
  return;
LAB_0000c334:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  sVar6 = __n - sVar5;
  FUN_000116e0(0,DAT_0000c414 /* "cli_tcp_callback" */,DAT_0000c418 /* "cli.c" */,DAT_0000c430,DAT_0000c42c /* "more tcp packets! now len:%d, msg_type=%d; all len=%d, next msg_type=%d" */,sVar5,__src[8],__n,bVar1);
  FUN_0000c8b4(param_1,&local_824,sVar5);
  __n = sVar6;
  __src = __s1;
  if ((int)sVar6 < 0xc) goto LAB_0000c3dc;
  goto LAB_0000c248;
}


