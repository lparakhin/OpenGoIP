/* 0001a1c0 get_ifi_info */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  char *__ptr;
  int *piVar5;
  char *pcVar6;
  void *__dest;
  void *pvVar7;
  char *pcVar8;
  size_t sVar9;
  size_t __size;
  bool bVar10;
  char *local_fc;
  undefined4 *local_f8;
  undefined4 local_ec;
  size_t local_e8;
  char *local_e4;
  socklen_t local_e0;
  sockaddr local_dc [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c [16];
  
  local_e0 = 0x80;
  iVar4 = getsockname(param_1,local_dc,&local_e0);
  if (-1 < iVar4) {
    sVar9 = 0;
    __size = 0xc80;
    while (__ptr = (char *)malloc(__size), __ptr != (char *)0x0) {
      local_e8 = __size;
      local_e4 = __ptr;
      iVar4 = ioctl(param_1,DAT_0001a288);
      if (iVar4 < 0) {
        piVar5 = __errno_location();
        if ((*piVar5 != 0x16) || (sVar9 != 0)) {
          logfail(0,DAT_0001a28c /* get_ifi_info */,DAT_0001a290 /* net.c */,DAT_0001a294);
          return 0;
        }
      }
      else {
        bVar10 = local_e8 == sVar9;
        sVar9 = local_e8;
        if (bVar10) {
          local_ec = 0;
          local_f8 = &local_ec;
          local_3c[0] = 0;
          local_fc = __ptr;
          if (__ptr < __ptr + local_e8) {
            do {
              pcVar8 = local_fc + 0x20;
              iVar4 = ifaddr_match(local_dc,local_fc + 0x10);
              if ((iVar4 != 0) &&
                 ((pcVar6 = strchr(local_fc,0x3a), pcVar6 == (char *)0x0 || ((param_2 & 1) != 0))))
              {
                memcpy(local_3c,local_fc,0x10);
                local_5c = *(undefined4 *)local_fc;
                uStack_58 = *(undefined4 *)(local_fc + 4);
                uStack_54 = *(undefined4 *)(local_fc + 8);
                uStack_50 = *(undefined4 *)(local_fc + 0xc);
                local_4c = *(uint *)(local_fc + 0x10);
                uStack_48 = *(undefined4 *)(local_fc + 0x14);
                uStack_44 = *(undefined4 *)(local_fc + 0x18);
                uStack_40 = *(undefined4 *)(local_fc + 0x1c);
                ioctl(param_1,DAT_0001a4fc,&local_5c);
                uVar2 = local_4c;
                uVar3 = local_4c._1_1_;
                uVar1 = (undefined1)local_4c;
                if (((local_4c & 1) != 0) && (((local_4c & 8) == 0 || ((param_2 & 2) != 0)))) {
                  __dest = calloc(1,0x30);
                  if (__dest == (void *)0x0) {
                    return local_ec;
                  }
                  *local_f8 = __dest;
                  *(undefined1 *)((int)__dest + 0x1a) = uVar1;
                  *(undefined1 *)((int)__dest + 0x1b) = uVar3;
                  memcpy(__dest,local_fc,0x10);
                  *(undefined1 *)((int)__dest + 0xf) = 0;
                  local_f8 = (undefined4 *)((int)__dest + 0x2c);
                  if ((*(short *)(local_fc + 0x10) == 2) && (*(int *)((int)__dest + 0x1c) == 0)) {
                    pvVar7 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x1c) = pvVar7;
                    local_fc[0x12] = SUB41(local_dc[0]._0_4_,2);
                    local_fc[0x13] = SUB41(local_dc[0]._0_4_,3);
                    memcpy(*(void **)((int)__dest + 0x1c),local_fc + 0x10,0x10);
                    if (((uVar2 & 2) != 0) && ((param_2 & 4) != 0)) {
                      ioctl(param_1,DAT_0001a500,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x24) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                    if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                      ioctl(param_1,DAT_0001a504,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x28) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                    if ((param_2 & 0x10) != 0) {
                      ioctl(param_1,DAT_0001a508,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x20) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                  }
                }
              }
              local_fc = pcVar8;
            } while (pcVar8 < __ptr + local_e8);
          }
          free(__ptr);
          return local_ec;
        }
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return 0;
}


