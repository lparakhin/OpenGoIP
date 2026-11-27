/* 0000d84c FUN_0000d84c */

void FUN_0000d84c(undefined4 *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  undefined1 *__s1;
  int iVar3;
  int iVar4;
  size_t __n_00;
  undefined1 *__src;
  bool bVar5;
  undefined1 auStack_838 [4];
  int local_834;
  int local_830;
  undefined1 auStack_82c [1016];
  undefined1 auStack_434 [20];
  byte local_420 [1004];
  int local_34;
  undefined1 local_30;
  int local_2c;
  
  iVar4 = DAT_0000dbac;
  if ((param_2 & 1) == 0) {
LAB_0000db5c:
    if ((param_2 & 8) != 0) {
      FUN_00011634(param_3);
      FUN_000106c0(0,DAT_0000dbb0 /* "cli_tcp_callback" */,DAT_0000dbb4 /* "cli.c" */,DAT_0000dbd0);
    }
  }
  else {
    iVar3 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_0000dbac;
    memset(auStack_434,0,0x400);
    __n = recv(param_3,auStack_434,0x400,0x40);
    if ((int)__n < 1) {
      FUN_000106c0(0,DAT_0000dbb0 /* "cli_tcp_callback" */,DAT_0000dbb4 /* "cli.c" */,0x278);
      FUN_000105b8(0,DAT_0000dbb0 /* "cli_tcp_callback" */,DAT_0000dbb4 /* "cli.c" */,DAT_0000dbbc,DAT_0000dbb8 /* "channel%d tcp recv error" */,*param_1);
      FUN_0000f144(param_3,param_1,DAT_0000dbc0);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
    else {
      if (*DAT_0000dbc4 == 0) {
        local_34 = local_2c;
        __src = auStack_434;
LAB_0000db54:
        if (0xb < (int)__n) {
          __s1 = __src + 0xc;
          iVar4 = 0;
          do {
            if ((int)(__n - 0xc) <= iVar4) {
              FUN_0000d0d4(param_1,__src,__n);
              return;
            }
            iVar3 = memcmp(__s1,&local_34,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar5 = 2 < bVar1;
              if (bVar1 != 3) {
                bVar5 = bVar1 != 0;
              }
              if (((((((!bVar5 || (bVar1 == 3 || bVar1 == 1)) || (bVar1 == 10 || bVar1 == 0xb)) ||
                     (bVar1 == 0x14 || bVar1 == 0x15)) ||
                    ((bVar1 == 0x1e || bVar1 == 0x1f || (bVar1 == 0x28 || bVar1 == 0x29)))) ||
                   ((bVar1 == 0x2a || bVar1 == 0x2b ||
                    ((bVar1 == 0x2c || bVar1 == 0x2d || (bVar1 == 0x3c || bVar1 == 0x3d)))))) ||
                  (bVar1 == 0x46 || bVar1 == 0x47)) ||
                 ((((bVar1 == 0x48 || bVar1 == 0x49 || (bVar1 == 0x4a || bVar1 == 0x50)) ||
                   (bVar1 == 0x5a || bVar1 == 100)) ||
                  (((bVar1 == 0x83 || bVar1 == 0x66 || (bVar1 == 0x82 || bVar1 == 0x68)) ||
                   (bVar1 == 0x69 || bVar1 == 0x2e)))))) goto LAB_0000dacc;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
          } while( true );
        }
        goto LAB_0000db5c;
      }
      while( true ) {
        memcpy(&local_834,auStack_434 + iVar3,__n);
        FUN_00013464(&local_834,__n,*DAT_0000dbc4);
        iVar2 = local_830;
        local_2c = local_834;
        if ((local_834 != iVar4) || ((int)__n < local_830)) break;
        memmove(&local_830,auStack_82c,local_830 - 8);
        auStack_838[iVar2] = 0;
        __n = __n - iVar2;
        FUN_0000d0d4(param_1,&local_834);
        if ((int)__n < 1) goto LAB_0000db5c;
        iVar3 = iVar3 + iVar2;
      }
    }
  }
  return;
LAB_0000dacc:
  __n_00 = (int)__s1 - (int)__src;
  memset(&local_834,0,0x400);
  memcpy(&local_834,__src,__n_00);
  FUN_000105b8(0,DAT_0000dbb0 /* "cli_tcp_callback" */,DAT_0000dbb4 /* "cli.c" */,DAT_0000dbcc,DAT_0000dbc8 /* "more tcp packets! now len:%d, msg_type=%d; all len=%d, next msg_type=%d" */,__n_00,__src[8],__n,bVar1);
  FUN_0000d0d4(param_1,&local_834,__n_00);
  __n = __n - __n_00;
  __src = __s1;
  goto LAB_0000db54;
}


