/* 000094e0 FUN_000094e0 */

void FUN_000094e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *__s;
  sockaddr local_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  iVar2 = accept(*(int *)(param_1 + 0xfcc),&local_24,&local_14);
  if (iVar2 < 0) {
    fprintf((FILE *)*DAT_000095b0,DAT_000095b4 /* "accept failed: %m\n" */);
  }
  else {
    FUN_0000cffc(0,DAT_000095bc /* "smpp_srv_accept_callback" */,DAT_000095c0 /* "smpp_api.c" */,DAT_000095c4,DAT_000095b8 /* "new:%d, prot:%d" */,iVar2,
                 (uint)local_24._0_4_ >> 0x10);
    __s = (int *)malloc(DAT_000095c8);
    memset(__s,0,DAT_000095c8);
    __s[3] = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    *(int **)(param_1 + 0xfdc) = __s;
    __s[0x3ed] = local_24._0_4_;
    __s[0x3ee] = local_24.sa_data._2_4_;
    __s[0x3ef] = local_24.sa_data._6_4_;
    __s[0x3f0] = local_24.sa_data._10_4_;
    uVar1 = DAT_000095cc;
    *__s = iVar2;
    __s[2] = param_1;
    FUN_0000c164(iVar2,1,__s,uVar1);
  }
  return;
}


