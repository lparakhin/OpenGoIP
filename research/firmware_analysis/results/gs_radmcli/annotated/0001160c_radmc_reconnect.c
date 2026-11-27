/* 0001160c radmc_reconnect */

undefined4 radmc_reconnect(int param_1)

{
  int iVar1;
  uint16_t uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  ssize_t sVar7;
  undefined4 local_124;
  char acStack_120 [256];
  size_t local_20;
  int local_1c;
  int local_18;
  
  local_18 = param_1;
  local_1c = socket(2,1,6);
  if (local_1c < 0) {
    uVar3 = _reent_stderr();
    dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0x93,uVar3,DAT_000118f4 /* cannot create socket: %m\n */);
    local_124 = 0xffffffff;
  }
  else {
    iVar4 = connect(local_1c,(sockaddr *)(local_18 + 4),0x10);
    iVar1 = local_18;
    if (iVar4 < 0) {
      close(local_1c);
      pcVar5 = inet_ntoa((in_addr)*(in_addr_t *)(local_18 + 8));
      uVar2 = ntohs(*(uint16_t *)(local_18 + 6));
      dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0x9a,DAT_00011900 /* cannot connect to %s:%d: %m\n */,pcVar5,uVar2);
      local_124 = 0xffffffff;
    }
    else {
      *(int *)(local_18 + 0x34) = local_1c;
      pvVar6 = malloc(0x408);
      *(void **)(iVar1 + 0x30) = pvVar6;
      if (*(int *)(local_18 + 0x30) == 0) {
        checkpoint(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xa3);
        local_124 = 0xffffffff;
      }
      else {
        rc4_setup(*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x24),
                  *(undefined4 *)(local_18 + 0x28));
        if (*(int *)(local_18 + 0x38) == 0) {
          local_20 = sprintf(acStack_120,DAT_0001190c /* TELNET: %s\n */,*(undefined4 *)(local_18 + 0x2c));
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xaf,DAT_00011910 /* send RLOGIN: %s */,*(undefined4 *)(local_18 + 0x2c));
        }
        else {
          local_20 = sprintf(acStack_120,DAT_00011904 /* RADMIN: %s\n */,*(undefined4 *)(local_18 + 0x2c));
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xab,DAT_00011908 /* send RADMIN: %s */,*(undefined4 *)(local_18 + 0x2c));
        }
        rc4_crypt(*(undefined4 *)(local_18 + 0x30),acStack_120,local_20);
        sVar7 = send(*(int *)(local_18 + 0x34),acStack_120,local_20,0);
        if (sVar7 < 0) {
          radmc_reset(local_18);
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xb5,DAT_00011914 /* send error: %m\n */);
          local_124 = 0xffffffff;
        }
        else {
          register_sock(local_1c,1,local_18,DAT_00011918);
          if (*(int *)(local_18 + 0x3c) != 0) {
            checkpoint(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xbe);
            stop_timer(*(undefined4 *)(local_18 + 0x3c));
            start_timer(*(undefined4 *)(local_18 + 0x3c),0xffffffff);
          }
          local_124 = 0;
        }
      }
    }
  }
  return local_124;
}


