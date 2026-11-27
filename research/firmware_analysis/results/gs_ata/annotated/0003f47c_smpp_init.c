/* 0003f47c smpp_init */

undefined4 smpp_init(void)

{
  uint16_t uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  hostent *phVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  char **ppcVar10;
  ulong __size;
  undefined4 uVar11;
  sockaddr local_2c;
  
  piVar6 = DAT_0003f680;
  __size = 1;
  memset(DAT_0003f680,0,0x1c);
  pcVar2 = (char *)getsyscfg(DAT_0003f684 /* SMPP_ENABLE */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003f688), iVar3 != 0)) {
    uVar4 = 4;
    uVar9 = 0xa8;
    uVar11 = DAT_0003f694 /* smpp not enable! */;
  }
  else {
    phVar5 = gethostbyname(DAT_0003f698 /* 127.0.0.1 */);
    if (phVar5 == (hostent *)0x0) {
      uVar9 = 0xad;
    }
    else {
      ppcVar10 = phVar5->h_addr_list;
      if (*ppcVar10 != (char *)0x0) {
        iVar3 = socket(2,2,0);
        if (iVar3 < 0) {
          piVar6 = __errno_location();
          pcVar2 = strerror(*piVar6);
          uVar4 = 0xb8;
          uVar11 = DAT_0003f6a0 /* socket create error:%s */;
        }
        else {
          memset(&local_2c,0,0x10);
          local_2c.sa_family._0_1_ = 2;
          local_2c.sa_family._1_1_ = 0;
          inet_pton(2,DAT_0003f698 /* 127.0.0.1 */,local_2c.sa_data + 2);
          uVar1 = htons((uint16_t)DAT_0003f6a4);
          local_2c.sa_data[1] = (char)(uVar1 >> 8);
          local_2c.sa_data[0] = (char)uVar1;
          iVar7 = bind(iVar3,&local_2c,0x10);
          if (-1 < iVar7) {
            memcpy(piVar6 + 2,*ppcVar10,4);
            uVar1 = htons((uint16_t)DAT_0003f6ac);
            uVar11 = DAT_0003f6b0;
            *(char *)((int)piVar6 + 7) = (char)(uVar1 >> 8);
            piVar6[5] = 0x10;
            *(char *)((int)piVar6 + 6) = (char)uVar1;
            *piVar6 = iVar3;
            register_sock(iVar3,1,piVar6,uVar11);
            pcVar2 = (char *)getsyscfg(DAT_0003f6b4 /* TELPORT */);
            if (pcVar2 != (char *)0x0) {
              __size = strtoul(pcVar2,(char **)0x0,0);
            }
            pvVar8 = calloc(0xc,__size);
            piVar6[6] = (int)pvVar8;
            return 0;
          }
          piVar6 = __errno_location();
          pcVar2 = strerror(*piVar6);
          uVar4 = 0xc1;
          uVar11 = DAT_0003f6a8 /* bind:%s */;
        }
        __debug_log(4,DAT_0003f68c /* smpp_init */,DAT_0003f690 /* smsc.c */,uVar4,uVar11,pcVar2);
        return 0xffffffff;
      }
      uVar9 = 0xb3;
    }
    uVar4 = 1;
    uVar11 = DAT_0003f69c /* SYS ERROR: %m */;
  }
  __debug_log(uVar4,DAT_0003f68c /* smpp_init */,DAT_0003f690 /* smsc.c */,uVar9,uVar11);
  return 0xffffffff;
}


