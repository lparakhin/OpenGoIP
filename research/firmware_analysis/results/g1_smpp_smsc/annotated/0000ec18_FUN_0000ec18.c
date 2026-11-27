/* 0000ec18 FUN_0000ec18 */

undefined1 * FUN_0000ec18(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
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
  
  __s = DAT_0000ee84;
  iVar1 = FUN_0000f850(DAT_0000ee84,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_0000ee88 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (0xf < param_2) {
    pcVar2 = getenv(DAT_0000ee8c /* "ECHOSVR_ADDR" */);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_0000ee90 /* "GKADDR" */), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_0000ee94 /* "202.96.136.145" */;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0000ee98 /* ":54210" */);
    }
    local_84 = 0x10;
    iVar1 = FUN_0000f804(acStack_64,&sStack_34,&local_84);
    if (-1 < iVar1) {
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_0000dd14(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        return (undefined1 *)0x0;
      }
      iVar6 = 7;
      do {
        pcVar2 = (char *)*DAT_0000eea0;
        sVar3 = strlen(pcVar2);
        iVar6 = iVar6 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        if (sVar4 < 0) break;
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        if (iVar5 < 0) break;
        if ((0 < iVar5) && (((byte)local_8c.revents & 1) != 0)) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) break;
          iVar5 = strncmp(acStack_78,DAT_0000eea4 /* "ECHOGWADDRRP" */,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar6 = DAT_0000ee9c;
            *(undefined4 *)(__s + 4) = local_6c;
            *(char *)(iVar6 + 1) = (char)((uint)local_68 >> 8);
            close(iVar1);
            return (undefined1 *)(iVar6 + -2);
          }
        }
      } while (iVar6 != -1);
      close(iVar1);
    }
  }
  return (undefined1 *)0x0;
}


