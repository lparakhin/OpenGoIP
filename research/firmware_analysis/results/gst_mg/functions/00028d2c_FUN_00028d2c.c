/* 00028d2c FUN_00028d2c */

undefined4 FUN_00028d2c(int param_1,uint param_2)

{
  int iVar1;
  char *__ptr;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  size_t __size;
  char *__s;
  size_t sVar9;
  bool bVar10;
  undefined4 *local_ec;
  sockaddr asStack_d8 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ushort local_48 [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  char *local_34;
  socklen_t local_30;
  undefined4 local_2c [2];
  
  local_30 = 0x80;
  iVar1 = getsockname(param_1,asStack_d8,&local_30);
  if (iVar1 < 0) {
    return 0;
  }
  sVar9 = 0;
  __size = 0xc80;
  do {
    __ptr = (char *)malloc(__size);
    if (__ptr == (char *)0x0) {
      return 0;
    }
    local_38 = __size;
    local_34 = __ptr;
    iVar1 = ioctl(param_1,DAT_00029028,&local_38);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (sVar9 != 0 || *piVar2 != 0x16) {
        return 0;
      }
      sVar9 = 0;
    }
    else {
      bVar10 = local_38 == sVar9;
      sVar9 = local_38;
      if (bVar10) {
        local_ec = local_2c;
        local_2c[0] = 0;
        __s = __ptr;
        if (__ptr < __ptr + local_38) {
          do {
            iVar1 = FUN_00028ce4(asStack_d8,__s + 0x10);
            if ((iVar1 != 0) &&
               ((pcVar3 = strchr(__s,0x3a), pcVar3 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              local_58 = *(undefined4 *)__s;
              uStack_54 = *(undefined4 *)(__s + 4);
              uStack_50 = *(undefined4 *)(__s + 8);
              uStack_4c = *(undefined4 *)(__s + 0xc);
              uStack_44 = *(undefined4 *)(__s + 0x14);
              uStack_40 = *(undefined4 *)(__s + 0x18);
              uStack_3c = *(undefined4 *)(__s + 0x1c);
              local_48[0] = (ushort)*(undefined4 *)(__s + 0x10);
              ioctl(param_1,DAT_0002902c,&local_58);
              sVar9 = local_38;
              if (((local_48[0] & 1) != 0) && (((local_48[0] & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar4 = (undefined4 *)calloc(1,0x30);
                if (puVar4 == (undefined4 *)0x0) {
                  return local_2c[0];
                }
                *local_ec = puVar4;
                *(ushort *)((int)puVar4 + 0x1a) = local_48[0];
                uVar6 = *(undefined4 *)(__s + 4);
                uVar7 = *(undefined4 *)(__s + 8);
                uVar8 = *(undefined4 *)(__s + 0xc);
                *puVar4 = *(undefined4 *)__s;
                puVar4[1] = uVar6;
                puVar4[2] = uVar7;
                puVar4[3] = uVar8;
                *(undefined1 *)((int)puVar4 + 0xf) = 0;
                local_ec = puVar4 + 0xb;
                sVar9 = local_38;
                if ((*(short *)(__s + 0x10) == 2) && (puVar4[7] == 0)) {
                  pvVar5 = calloc(1,0x10);
                  puVar4[7] = pvVar5;
                  *(undefined2 *)(__s + 0x12) = asStack_d8[0].sa_data._0_2_;
                  memcpy(pvVar5,__s + 0x10,0x10);
                  if (((local_48[0] & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_00029034,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[9] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                  }
                  if (((local_48[0] & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00029038,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[10] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                  }
                  sVar9 = local_38;
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00029030,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[8] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                    sVar9 = local_38;
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while (__s < __ptr + sVar9);
        }
        free(__ptr);
        return local_2c[0];
      }
    }
    __size = __size + 0x140;
    free(__ptr);
  } while( true );
}


