/* FUNCTION get_ifi_info @ 0805806b */

uint get_ifi_info(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  void *pvVar4;
  socklen_t local_f0;
  sockaddr local_ec [8];
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  size_t local_4c;
  uint *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  size_t local_24;
  size_t local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  char *local_10;
  uint *local_c;
  uint *local_8;
  
  local_f0 = 0x80;
  iVar1 = getsockname(param_1,local_ec,&local_f0);
  if (iVar1 < 0) {
    return 0;
  }
  local_28 = (uint)local_ec[0].sa_family;
  local_20 = 0;
  local_24 = 0xc80;
  do {
    local_48 = malloc(local_24);
    if (local_48 == (uint *)0x0) {
      return 0;
    }
    local_4c = local_24;
    local_14 = local_48;
    iVar1 = ioctl(param_1,0x8912,&local_4c);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0x16) || (local_20 != 0)) {
        logfail(0,"get_ifi_info","net.c",0x263);
        return 0;
      }
    }
    else {
      if (local_4c == local_20) {
        local_34 = 0;
        local_2c = &local_34;
        local_44 = local_44 & 0xffffff00;
        local_18 = local_14;
        while( true ) {
          do {
            do {
              if ((uint *)(local_4c + (int)local_14) <= local_18) {
                free(local_14);
                return local_34;
              }
              local_c = local_18;
              local_24 = 0x10;
              puVar3 = local_18 + 4;
              local_18 = local_18 + 8;
              iVar1 = ifaddr_match(local_ec,puVar3);
            } while ((iVar1 == 0) ||
                    ((local_10 = strchr((char *)local_c,0x3a), local_10 != (char *)0x0 &&
                     ((param_2 & 1) == 0))));
            local_44 = *local_c;
            local_40 = local_c[1];
            local_3c = local_c[2];
            local_38 = local_c[3];
            local_6c = *local_c;
            local_68 = local_c[1];
            local_64 = local_c[2];
            local_60 = local_c[3];
            local_5c = local_c[4];
            local_58 = local_c[5];
            local_54 = local_c[6];
            local_50 = local_c[7];
            ioctl(param_1,0x8913,&local_6c);
            local_1c = (uint)(short)local_5c;
          } while (((local_1c & 1) == 0) || (((local_1c & 8) != 0 && ((param_2 & 2) == 0))));
          local_30 = calloc(1,0x30);
          if (local_30 == (uint *)0x0) break;
          *local_2c = (uint)local_30;
          local_2c = local_30 + 0xb;
          *(short *)((int)local_30 + 0x1a) = (short)local_1c;
          *local_30 = *local_c;
          local_30[1] = local_c[1];
          local_30[2] = local_c[2];
          local_30[3] = local_c[3];
          *(undefined1 *)((int)local_30 + 0xf) = 0;
          if (((short)local_c[4] == 2) && (local_8 = local_c + 4, local_30[7] == 0)) {
            pvVar4 = calloc(1,0x10);
            local_30[7] = (uint)pvVar4;
            *(undefined2 *)((int)local_8 + 2) = local_ec[0].sa_data._0_2_;
            puVar3 = (uint *)local_30[7];
            *puVar3 = *local_8;
            puVar3[1] = local_8[1];
            puVar3[2] = local_8[2];
            puVar3[3] = local_8[3];
            if (((local_1c & 2) != 0) && ((param_2 & 4) != 0)) {
              ioctl(param_1,0x8919,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[9] = (uint)pvVar4;
              puVar3 = (uint *)local_30[9];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
            if (((local_1c & 0x10) != 0) && ((param_2 & 8) != 0)) {
              ioctl(param_1,0x8917,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[10] = (uint)pvVar4;
              puVar3 = (uint *)local_30[10];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
            if ((param_2 & 0x10) != 0) {
              ioctl(param_1,0x891b,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[8] = (uint)pvVar4;
              puVar3 = (uint *)local_30[8];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
          }
        }
        return local_34;
      }
      local_20 = local_4c;
    }
    local_24 = local_24 + 0x140;
    free(local_14);
  } while( true );
}



