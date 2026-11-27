/* 000530d8 FUN_000530d8 */

undefined4 FUN_000530d8(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char *__ptr;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  size_t __size;
  char *__s;
  size_t sVar11;
  undefined4 *puVar12;
  bool bVar13;
  sockaddr asStack_d8 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  char *local_34;
  socklen_t local_30;
  undefined4 local_2c [2];
  
  local_30 = 0x80;
  iVar3 = getsockname(param_1,asStack_d8,&local_30);
  if (-1 < iVar3) {
    sVar11 = 0;
    __size = 0xc80;
    while (__ptr = (char *)malloc(__size), __ptr != (char *)0x0) {
      local_38 = __size;
      local_34 = __ptr;
      iVar3 = ioctl(param_1,DAT_000533c0,&local_38);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        if (sVar11 != 0 || *piVar4 != 0x16) {
          FUN_0005229c(0,DAT_000533c4 /* "get_ifi_info" */,DAT_000533c8 /* "net.c" */,DAT_000533cc);
          return 0;
        }
        sVar11 = 0;
      }
      else {
        bVar13 = local_38 == sVar11;
        sVar11 = local_38;
        if (bVar13) {
          puVar12 = local_2c;
          local_2c[0] = 0;
          __s = __ptr;
          do {
            if (__ptr + local_38 <= __s) {
              free(__ptr);
              return local_2c[0];
            }
            iVar3 = FUN_00053090(asStack_d8,__s + 0x10);
            if ((iVar3 != 0) &&
               ((pcVar5 = strchr(__s,0x3a), pcVar5 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              local_58 = *(undefined4 *)__s;
              uStack_54 = *(undefined4 *)(__s + 4);
              uStack_50 = *(undefined4 *)(__s + 8);
              uStack_4c = *(undefined4 *)(__s + 0xc);
              local_48 = *(uint *)(__s + 0x10);
              uStack_44 = *(undefined4 *)(__s + 0x14);
              uStack_40 = *(undefined4 *)(__s + 0x18);
              uStack_3c = *(undefined4 *)(__s + 0x1c);
              ioctl(param_1,DAT_000533d0,&local_58);
              uVar2 = local_48;
              uVar1 = (undefined2)local_48;
              if (((local_48 & 1) != 0) && (((local_48 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar6 = (undefined4 *)calloc(1,0x30);
                if (puVar6 == (undefined4 *)0x0) {
                  return local_2c[0];
                }
                *puVar12 = puVar6;
                *(undefined2 *)((int)puVar6 + 0x1a) = uVar1;
                uVar8 = *(undefined4 *)(__s + 4);
                uVar9 = *(undefined4 *)(__s + 8);
                uVar10 = *(undefined4 *)(__s + 0xc);
                *puVar6 = *(undefined4 *)__s;
                puVar6[1] = uVar8;
                puVar6[2] = uVar9;
                puVar6[3] = uVar10;
                *(undefined1 *)((int)puVar6 + 0xf) = 0;
                puVar12 = puVar6 + 0xb;
                if ((*(short *)(__s + 0x10) == 2) && (puVar6[7] == 0)) {
                  pvVar7 = calloc(1,0x10);
                  puVar6[7] = pvVar7;
                  *(undefined2 *)(__s + 0x12) = asStack_d8[0].sa_data._0_2_;
                  memcpy(pvVar7,__s + 0x10,0x10);
                  if (((uVar2 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_000533d4,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[9] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_000533d8,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[10] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_000533dc,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[8] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while( true );
        }
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return 0;
}


