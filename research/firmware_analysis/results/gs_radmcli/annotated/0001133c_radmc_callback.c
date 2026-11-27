/* 0001133c radmc_callback */

void radmc_callback(int param_1,uint param_2,undefined4 param_3)

{
  uint16_t uVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  undefined1 uStack_2d;
  void *local_2c;
  ssize_t local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x49,DAT_000115e8 /* data com */);
  if ((local_1c & 8) == 0) {
    local_28 = recv(*(int *)(local_18 + 0x34),&uStack_2d,1,2);
    if (-1 < local_28) {
      if (local_28 == 0) {
        dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x54,DAT_000115f4 /* recv error:%m */);
        radmc_reset(local_18);
      }
      else {
        stop_timer(*(undefined4 *)(local_18 + 0x3c));
        start_timer(*(undefined4 *)(local_18 + 0x3c),0xffffffff);
        dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x62,DAT_000115f8 /* data come, connect to local addr */);
        unregister_sock(*(undefined4 *)(local_18 + 0x34),local_18,DAT_000115fc);
        local_24 = socket(2,1,6);
        if (local_24 < 0) {
          dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x67,DAT_00011600 /* cannot create socket: %m\n */);
          radmc_reset(local_18);
        }
        else {
          iVar3 = connect(local_24,(sockaddr *)(local_18 + 0x14),0x10);
          if (iVar3 < 0) {
            pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(local_18 + 0x18));
            uVar1 = ntohs(*(uint16_t *)(local_18 + 0x16));
            dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x72,DAT_00011604 /* cannot connect to %s:%d: %m\n */,pcVar2,uVar1);
            if (0 < local_24) {
              close(local_24);
              local_24 = -1;
            }
            radmc_reset(local_18);
          }
          else {
            local_2c = malloc(0x408);
            rc4_setup(local_2c,*(undefined4 *)(local_18 + 0x24),*(undefined4 *)(local_18 + 0x28));
            __stream = (FILE *)_reent_stderr();
            fprintf(__stream,DAT_00011608 /* do forward\n */);
            do_forward(local_18,*(undefined4 *)(local_18 + 0x34),local_24,
                       *(undefined4 *)(local_18 + 0x30),local_2c);
          }
        }
      }
      goto LAB_000115b4;
    }
  }
  dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x4c,DAT_000115f4 /* recv error:%m */);
  radmc_reset(local_18);
LAB_000115b4:
  iVar3 = radmc_reconnect(local_18);
  if (iVar3 < 0) {
    checkpoint(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x84);
    radmc_release(local_18);
  }
  return;
}


