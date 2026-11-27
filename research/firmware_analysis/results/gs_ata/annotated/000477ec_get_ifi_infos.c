/* 000477ec get_ifi_infos */

undefined4 get_ifi_infos(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *__ptr;
  int *piVar3;
  char *pcVar4;
  void *__dest;
  void *pvVar5;
  size_t sVar6;
  size_t __size;
  char *__s;
  char *pcVar7;
  bool bVar8;
  undefined4 *local_f0;
  undefined4 local_e4;
  size_t local_e0;
  char *local_dc;
  socklen_t local_d8;
  sockaddr local_d4 [8];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34 [16];
  
  local_d8 = 0x80;
  iVar2 = getsockname(param_1,local_d4,&local_d8);
  if (iVar2 < 0) {
    return 0;
  }
  sVar6 = 0;
  __size = 0xc80;
  do {
    __ptr = (char *)malloc(__size);
    if (__ptr == (char *)0x0) {
      return 0;
    }
    local_e0 = __size;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,DAT_00047b00,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar6 != 0)) {
        __debug_log(2,DAT_00047b08 /* get_ifi_infos */,DAT_00047b0c /* ifi.c */,0x41,DAT_00047b04 /* FAILED */);
        return 0;
      }
    }
    else {
      bVar8 = local_e0 == sVar6;
      sVar6 = local_e0;
      if (bVar8) {
        local_f0 = &local_e4;
        local_34[0] = 0;
        local_e4 = 0;
        __s = __ptr;
        if (__ptr < __ptr + local_e0) {
          do {
            pcVar7 = __s + 0x20;
            iVar2 = FUN_0004779c(local_d4,__s + 0x10);
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr(__s,0x3a), pcVar4 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              memcpy(local_34,__s,0x10);
              local_54 = *(undefined4 *)__s;
              uStack_50 = *(undefined4 *)(__s + 4);
              uStack_4c = *(undefined4 *)(__s + 8);
              uStack_48 = *(undefined4 *)(__s + 0xc);
              local_44 = *(uint *)(__s + 0x10);
              uStack_40 = *(undefined4 *)(__s + 0x14);
              uStack_3c = *(undefined4 *)(__s + 0x18);
              uStack_38 = *(undefined4 *)(__s + 0x1c);
              ioctl(param_1,DAT_00047b10,&local_54);
              uVar1 = local_44;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                __dest = calloc(1,0x30);
                if (__dest == (void *)0x0) {
                  return local_e4;
                }
                *local_f0 = __dest;
                *(char *)((int)__dest + 0x1b) = (char)(uVar1 >> 8);
                local_f0 = (undefined4 *)((int)__dest + 0x2c);
                *(char *)((int)__dest + 0x1a) = (char)uVar1;
                memcpy(__dest,__s,0x10);
                *(undefined1 *)((int)__dest + 0xf) = 0;
                if (((*(uint *)(__s + 0x10) & 0xffff) == 2) && (*(int *)((int)__dest + 0x1c) == 0))
                {
                  pvVar5 = calloc(1,0x10);
                  __s[0x13] = SUB41(local_d4[0]._0_4_,3);
                  __s[0x12] = SUB41(local_d4[0]._0_4_,2);
                  *(void **)((int)__dest + 0x1c) = pvVar5;
                  memcpy(pvVar5,__s + 0x10,0x10);
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_00047b14,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x24) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00047b18,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x28) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00047b1c,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x20) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                }
              }
            }
            __s = pcVar7;
          } while (pcVar7 < __ptr + local_e0);
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    __size = __size + 0x140;
  } while( true );
}


