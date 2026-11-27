/* 0001c7c8 FUN_0001c7c8 */

undefined4 * FUN_0001c7c8(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  ssize_t sVar6;
  int iVar7;
  int iVar8;
  socklen_t local_90;
  pollfd local_8c;
  undefined4 local_84;
  timeval local_80;
  char acStack_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  char acStack_64 [32];
  sockaddr local_44;
  sockaddr sStack_34;
  
  iVar3 = FUN_0001d708(DAT_0001ca44,0x10);
  if (iVar3 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    puVar2 = DAT_0001ca44;
    if (local_80.tv_sec - *DAT_0001ca64 < 0x3d) {
      return DAT_0001ca44;
    }
    DAT_0001ca44[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  if (0xf < param_2) {
    pcVar4 = getenv(DAT_0001ca48 /* "ECHOSVR_ADDR" */);
    if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) &&
       ((pcVar4 = getenv(DAT_0001ca4c /* "GKADDR" */), pcVar4 == (char *)0x0 || (*pcVar4 == '\0')))) {
      pcVar4 = DAT_0001ca50 /* "202.96.136.145" */;
    }
    sVar5 = strlen(pcVar4);
    memcpy(acStack_64,pcVar4,sVar5 + 1);
    pcVar4 = strchr(acStack_64,0x3a);
    if (pcVar4 == (char *)0x0) {
      strcat(acStack_64,DAT_0001ca60 /* ":54210" */);
    }
    local_84 = 0x10;
    iVar3 = FUN_0001d6b8(acStack_64,&sStack_34,&local_84);
    if (-1 < iVar3) {
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar3 = FUN_0001b8cc(0xffffffff,&local_44,0x10);
      puVar2 = DAT_0001ca54;
      if (iVar3 < 0) {
        return (undefined4 *)0x0;
      }
      iVar8 = 7;
      do {
        pcVar4 = (char *)*puVar2;
        sVar5 = strlen(pcVar4);
        iVar8 = iVar8 + -1;
        sVar6 = sendto(iVar3,pcVar4,sVar5,0,&sStack_34,0x10);
        if (sVar6 < 0) break;
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar3;
        iVar7 = poll(&local_8c,1,0xfa);
        if (iVar7 < 0) break;
        if ((0 < iVar7) && (((byte)local_8c.revents & 1) != 0)) {
          local_90 = 0x10;
          sVar6 = recvfrom(iVar3,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar6 < 0) break;
          iVar7 = strncmp(acStack_78,DAT_0001ca58 /* "ECHOGWADDRRP" */,0xc);
          puVar1 = DAT_0001ca44;
          if (iVar7 == 0) {
            *(undefined1 *)DAT_0001ca44 = 2;
            *(undefined1 *)((int)puVar1 + 1) = 0;
            iVar8 = DAT_0001ca5c;
            puVar1[1] = local_6c;
            *(char *)((int)puVar1 + 2) = (char)local_68;
            *(char *)(iVar8 + 1) = (char)((uint)local_68 >> 8);
            close(iVar3);
            return (undefined4 *)(iVar8 + -2);
          }
        }
      } while (iVar8 != -1);
      close(iVar3);
    }
  }
  return (undefined4 *)0x0;
}


