/* 00023b04 FUN_00023b04 */

int FUN_00023b04(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  short *__src;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int __fd;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  hostent *phVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  int local_40;
  undefined1 local_38 [4];
  in_addr local_34;
  char acStack_30 [12];
  
  switch(param_1) {
  case 0:
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f3c;
    break;
  case 1:
    __src = (short *)local_38;
    acStack_30[0] = '\0';
    acStack_30[1] = '\0';
    acStack_30[2] = '\0';
    acStack_30[3] = '\0';
    acStack_30[4] = '\0';
    acStack_30[5] = '\0';
    acStack_30[6] = '\0';
    acStack_30[7] = '\0';
    local_34.s_addr = 0;
    local_38._0_2_ = 2;
    local_38[2] = '\0';
    local_38[3] = '\0';
    pcVar4 = (char *)FUN_000258d4(DAT_00023f50 /* "portfwd-gwaddr" */,0);
    if (((pcVar4 == (char *)0x0) || (iVar6 = inet_aton(pcVar4,&local_34), iVar6 == 0)) &&
       ((__src = (short *)FUN_00029934(__src,0x10), __src == (short *)0x0 || (*__src != 2)))) {
      return -1;
    }
    puVar2 = DAT_00023f38;
    memcpy(DAT_00023f38 + 0xc,__src,0x10);
    *(undefined4 *)(puVar2 + 0x14) = DAT_00023f54;
    break;
  case 2:
    iVar6 = FUN_00023718(param_2);
    if (iVar6 < 0) {
      return -1;
    }
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f34;
    break;
  case 3:
    pcVar4 = (char *)FUN_000258d4(DAT_00023f30 /* "stun-server" */,0);
    if (pcVar4 == (char *)0x0) {
      return -1;
    }
    if (*pcVar4 == '\0') {
      return -1;
    }
    *DAT_00023f38 = 2;
    pcVar5 = strchr(pcVar4,0x3a);
    if (pcVar5 == (char *)0x0) {
      DAT_00023f38[1] = (short)DAT_00023f88;
    }
    else {
      *pcVar5 = '\0';
      iVar6 = atoi(pcVar5 + 1);
      DAT_00023f38[1] = (ushort)(iVar6 << 8) | (ushort)(byte)((uint)iVar6 >> 8);
    }
    iVar6 = inet_aton(pcVar4,DAT_00023f58);
    if (iVar6 == 0) {
      iVar6 = 9;
      while (phVar12 = gethostbyname(pcVar4), phVar12 == (hostent *)0x0) {
        bVar15 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar15) {
          return iVar6;
        }
      }
      if (iVar6 < 1) {
        return -1;
      }
      if (phVar12->h_addrtype != 2) {
        return -1;
      }
      *(undefined4 *)(DAT_00023f38 + 2) = *(undefined4 *)*phVar12->h_addr_list;
    }
    puVar7 = (undefined4 *)malloc(4);
    *(undefined4 **)(DAT_00023f38 + 8) = puVar7;
    *puVar7 = 0;
    uVar3 = DAT_00023f5c;
    if (0 < param_2) {
      local_40 = 0;
LAB_00023cc4:
      iVar6 = 9;
      do {
        uVar8 = rand();
        uVar8 = uVar8 & 0xffff;
        if (uVar8 <= uVar3) {
          uVar8 = uVar8 + 5000 & 0xffff;
        }
        uVar8 = uVar8 & DAT_00023f60;
        __fd = socket(2,2,0x11);
        uVar1 = (ushort)(uVar8 >> 8);
        if (__fd < 0) {
          return -1;
        }
        local_34.s_addr = 0;
        local_38._2_2_ = (ushort)(uVar8 << 8) | uVar1;
        local_38._0_2_ = 2;
        iVar9 = bind(__fd,(sockaddr *)local_38,0x10);
        if (-1 < iVar9) {
          iVar9 = socket(2,2,0x11);
          if (-1 < iVar9) {
            local_34.s_addr = 0;
            local_38._2_2_ = ((short)uVar8 + 1) * 0x100 | uVar1;
            local_38._0_2_ = 2;
            iVar10 = bind(iVar9,(sockaddr *)local_38,0x10);
            if (iVar10 == 0) goto LAB_00023d9c;
            close(iVar9);
          }
        }
        close(__fd);
        bVar15 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar15) {
          return iVar6;
        }
      } while( true );
    }
LAB_00023ea4:
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f84;
    break;
  default:
    fprintf((FILE *)*DAT_00023f48,DAT_00023f4c /* "unknown arg: %d\n" */,param_1);
    return -1;
  }
  *DAT_00023f44 = DAT_00023f40;
  return 0;
LAB_00023d9c:
  if (iVar6 < 1) {
    return -1;
  }
  puVar7 = (undefined4 *)malloc(DAT_00023f64);
  if (puVar7 == (undefined4 *)0x0) {
    close(__fd);
    close(iVar9);
    return -1;
  }
  puVar14 = puVar7 + 9;
  memset(puVar7,0,DAT_00023f64);
  puVar13 = puVar7 + 0x116;
  FUN_0002b4bc(puVar14);
  FUN_0002b4bc(puVar13);
  puVar7[9] = __fd;
  puVar7[0x116] = iVar9;
  FUN_00021d6c(puVar14);
  FUN_00021d6c(puVar13);
  uVar11 = FUN_0002c988(DAT_00023f70,puVar14,DAT_00023f68,DAT_00023f6c /* "send_bindingreq" */);
  puVar7[1] = uVar11;
  FUN_0002c9d4(uVar11,0xffffffff);
  uVar11 = FUN_0002c988(DAT_00023f70,puVar13,DAT_00023f68,DAT_00023f6c /* "send_bindingreq" */);
  puVar7[2] = uVar11;
  FUN_0002c9d4(uVar11,0xffffffff);
  fprintf((FILE *)*DAT_00023f48,DAT_00023f74 /* "%s:%d  create rtpsock:%d rtcpsock:%d \n" */,DAT_00023f78 /* "rtpstun_session_create" */,0x790,__fd,iVar9);
  FUN_00025414(puVar7[9],1,puVar7,DAT_00023f7c);
  FUN_00025414(puVar7[0x116],1,puVar7,DAT_00023f80);
  puVar13 = *(undefined4 **)(DAT_00023f38 + 8);
  local_40 = local_40 + 1;
  *puVar7 = *puVar13;
  *puVar13 = puVar7;
  if (param_2 <= local_40) goto LAB_00023ea4;
  goto LAB_00023cc4;
}


