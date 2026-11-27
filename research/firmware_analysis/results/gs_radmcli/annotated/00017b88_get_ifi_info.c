/* 00017b88 get_ifi_info */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  socklen_t local_108;
  sockaddr local_104 [8];
  uint *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  size_t local_5c;
  char *local_58;
  char *local_54;
  undefined1 local_50 [16];
  char *local_40;
  char *local_3c;
  uint local_38;
  size_t local_34;
  size_t local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  void *local_20;
  uint local_1c;
  int local_18;
  
  local_108 = 0x80;
  local_1c = param_2;
  local_18 = param_1;
  iVar2 = getsockname(param_1,local_104,&local_108);
  if (iVar2 < 0) {
    return 0;
  }
  local_2c = local_104[0]._0_4_ & 0xffff;
  local_34 = 0;
  local_30 = 0xc80;
  do {
    local_58 = (char *)malloc(local_30);
    if (local_58 == (char *)0x0) {
      return 0;
    }
    local_5c = local_30;
    local_40 = local_58;
    iVar2 = ioctl(local_18,0x8912,&local_5c);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (local_34 != 0)) {
        logfail(0,DAT_000180b0 /* get_ifi_info */,DAT_000180b4 /* net.c */,0x263);
        return 0;
      }
    }
    else {
      if (local_5c == local_34) {
        local_24 = 0;
        local_28 = &local_24;
        local_50[0] = 0;
        local_3c = local_40;
        while( true ) {
          do {
            do {
              if (local_40 + local_5c <= local_3c) {
                free(local_40);
                return local_24;
              }
              local_60 = local_3c;
              local_30 = 0x10;
              pcVar5 = local_3c + 0x10;
              local_3c = local_3c + 0x20;
              iVar2 = ifaddr_match(local_104,pcVar5);
            } while ((iVar2 == 0) ||
                    ((local_54 = strchr(local_60,0x3a), local_54 != (char *)0x0 &&
                     ((local_1c & 1) == 0))));
            memcpy(local_50,local_60,0x10);
            local_80 = *(undefined4 *)local_60;
            uStack_7c = *(undefined4 *)(local_60 + 4);
            uStack_78 = *(undefined4 *)(local_60 + 8);
            uStack_74 = *(undefined4 *)(local_60 + 0xc);
            local_70 = *(uint *)(local_60 + 0x10);
            uStack_6c = *(undefined4 *)(local_60 + 0x14);
            uStack_68 = *(undefined4 *)(local_60 + 0x18);
            uStack_64 = *(undefined4 *)(local_60 + 0x1c);
            ioctl(local_18,0x8913,&local_80);
            local_38 = local_70 & 0xff | (int)((local_70 >> 8) << 0x18) >> 0x10;
          } while (((local_70 & 1) == 0) || (((local_70 & 8) != 0 && ((local_1c & 2) == 0))));
          local_20 = calloc(1,0x30);
          if (local_20 == (void *)0x0) break;
          *local_28 = local_20;
          local_28 = (undefined4 *)((int)local_20 + 0x2c);
          *(char *)((int)local_20 + 0x1a) = (char)local_38;
          *(char *)((int)local_20 + 0x1b) = (char)(local_38 >> 8);
          memcpy(local_20,local_60,0x10);
          pvVar1 = local_20;
          *(undefined1 *)((int)local_20 + 0xf) = 0;
          if ((*(short *)(local_60 + 0x10) == 2) &&
             (local_84 = (uint *)(local_60 + 0x10), *(int *)((int)local_20 + 0x1c) == 0)) {
            pvVar4 = calloc(1,0x10);
            *(void **)((int)pvVar1 + 0x1c) = pvVar4;
            *(char *)((int)local_84 + 2) = SUB41(local_104[0]._0_4_,2);
            *(char *)((int)local_84 + 3) = SUB41(local_104[0]._0_4_,3);
            memcpy(*(void **)((int)local_20 + 0x1c),local_84,0x10);
            if (((local_38 & 2) != 0) && ((local_1c & 4) != 0)) {
              ioctl(local_18,0x8919,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x24) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x24),local_84,0x10);
            }
            if (((local_38 & 0x10) != 0) && ((local_1c & 8) != 0)) {
              ioctl(local_18,0x8917,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x28) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x28),local_84,0x10);
            }
            if ((local_1c & 0x10) != 0) {
              ioctl(local_18,0x891b,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x20) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x20),local_84,0x10);
            }
          }
        }
        return local_24;
      }
      local_34 = local_5c;
    }
    local_30 = local_30 + 0x140;
    free(local_40);
  } while( true );
}


