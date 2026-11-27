/* FUNCTION get_ifi_info @ 08061090 */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  socklen_t local_130;
  sockaddr local_12c [8];
  short *local_a0;
  undefined4 local_9c [4];
  short local_8c [14];
  char *local_70;
  size_t local_6c;
  char *local_68;
  char *local_60;
  undefined1 local_5c [28];
  char *local_40;
  char *local_3c;
  uint local_38;
  size_t local_34;
  size_t local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  void *local_20;
  
  local_130 = 0x80;
  iVar2 = getsockname(param_1,local_12c,&local_130);
  if (iVar2 < 0) {
    return 0;
  }
  local_2c = (uint)local_12c[0].sa_family;
  local_34 = 0;
  local_30 = 0xc80;
  do {
    local_68 = malloc(local_30);
    if (local_68 == (char *)0x0) {
      return 0;
    }
    local_6c = local_30;
    local_40 = local_68;
    iVar2 = ioctl(param_1,0x8912,&local_6c);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (local_34 != 0)) {
        logfail(0,"get_ifi_info","net.c",0x263);
        return 0;
      }
    }
    else {
      if (local_6c == local_34) {
        local_24 = 0;
        local_28 = &local_24;
        local_5c[0] = 0;
        local_3c = local_40;
        while( true ) {
          do {
            do {
              if (local_40 + local_6c <= local_3c) {
                free(local_40);
                return local_24;
              }
              local_70 = local_3c;
              local_30 = 0x10;
              pcVar4 = local_3c + 0x10;
              local_3c = local_3c + 0x20;
              iVar2 = ifaddr_match(local_12c,pcVar4);
            } while ((iVar2 == 0) ||
                    ((local_60 = strchr(local_70,0x3a), local_60 != (char *)0x0 &&
                     ((param_2 & 1) == 0))));
            memcpy(local_5c,local_70,0x10);
            pcVar4 = local_70;
            puVar6 = local_9c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar6 = *(undefined4 *)pcVar4;
              pcVar4 = pcVar4 + 4;
              puVar6 = puVar6 + 1;
            }
            ioctl(param_1,0x8913,local_9c);
            local_38 = (uint)local_8c[0];
          } while ((((local_38 ^ 1) & 1) != 0) || (((local_38 & 8) != 0 && ((param_2 & 2) == 0))));
          local_20 = calloc(1,0x30);
          if (local_20 == (void *)0x0) break;
          *local_28 = local_20;
          local_28 = (undefined4 *)((int)local_20 + 0x2c);
          *(short *)((int)local_20 + 0x1a) = (short)local_38;
          memcpy(local_20,local_70,0x10);
          pvVar1 = local_20;
          *(undefined1 *)((int)local_20 + 0xf) = 0;
          if ((*(short *)(local_70 + 0x10) == 2) &&
             (local_a0 = (short *)(local_70 + 0x10), *(int *)((int)local_20 + 0x1c) == 0)) {
            pvVar5 = calloc(1,0x10);
            *(void **)((int)pvVar1 + 0x1c) = pvVar5;
            local_a0[1] = local_12c[0].sa_data._0_2_;
            memcpy(*(void **)((int)local_20 + 0x1c),local_a0,0x10);
            if (((local_38 & 2) != 0) && ((param_2 & 4) != 0)) {
              ioctl(param_1,0x8919,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x24) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x24),local_a0,0x10);
            }
            if (((local_38 & 0x10) != 0) && ((param_2 & 8) != 0)) {
              ioctl(param_1,0x8917,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x28) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x28),local_a0,0x10);
            }
            if ((param_2 & 0x10) != 0) {
              ioctl(param_1,0x891b,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x20) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x20),local_a0,0x10);
            }
          }
        }
        return local_24;
      }
      local_34 = local_6c;
    }
    local_30 = local_30 + 0x140;
    free(local_40);
  } while( true );
}



