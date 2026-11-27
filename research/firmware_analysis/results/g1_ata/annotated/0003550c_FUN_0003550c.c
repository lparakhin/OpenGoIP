/* 0003550c FUN_0003550c */

undefined4 FUN_0003550c(void)

{
  char *pcVar1;
  int iVar2;
  hostent *phVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulong __size;
  char **ppcVar9;
  sockaddr local_30;
  
  piVar4 = DAT_000356f8;
  __size = 1;
  memset(DAT_000356f8,0,0x1c);
  pcVar1 = (char *)FUN_00040e80(DAT_000356fc /* "SMPP_ENABLE" */);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00035700), iVar2 != 0)) {
    FUN_0003e1e4(0,DAT_00035708 /* "smpp_init" */,DAT_0003570c /* "smsc.c" */,0xad,DAT_00035704 /* "smpp not enable!" */);
  }
  else {
    phVar3 = gethostbyname(DAT_00035710 /* "127.0.0.1" */);
    if (phVar3 == (hostent *)0x0) {
      uVar7 = 0xb2;
    }
    else {
      ppcVar9 = phVar3->h_addr_list;
      if (*ppcVar9 != (char *)0x0) {
        iVar2 = socket(2,2,0);
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          pcVar1 = strerror(*piVar4);
          uVar8 = 0xbd;
          uVar7 = DAT_00035714 /* "socket create error:%s" */;
        }
        else {
          memset(&local_30,0,0x10);
          local_30.sa_family._0_1_ = 2;
          local_30.sa_family._1_1_ = 0;
          inet_pton(2,DAT_00035710 /* "127.0.0.1" */,local_30.sa_data + 2);
          local_30.sa_data[0] = (char)DAT_00035718;
          local_30.sa_data[1] = '\x14';
          iVar5 = bind(iVar2,&local_30,0x10);
          if (-1 < iVar5) {
            piVar4[2] = *(int *)*ppcVar9;
            uVar7 = DAT_00035724;
            *(char *)((int)piVar4 + 6) = (char)DAT_00035720;
            *(undefined1 *)((int)piVar4 + 7) = 0x78;
            piVar4[5] = 0x10;
            *piVar4 = iVar2;
            FUN_0003bbf0(iVar2,1,piVar4,uVar7);
            pcVar1 = (char *)FUN_00040e80(DAT_00035728 /* "TELPORT" */);
            if (pcVar1 != (char *)0x0) {
              __size = strtoul(pcVar1,(char **)0x0,0);
            }
            pvVar6 = calloc(0xc,__size);
            piVar4[6] = (int)pvVar6;
            return 0;
          }
          piVar4 = __errno_location();
          pcVar1 = strerror(*piVar4);
          uVar8 = 0xc6;
          uVar7 = DAT_0003571c /* "bind:%s" */;
        }
        FUN_0003e1e4(0,DAT_00035708 /* "smpp_init" */,DAT_0003570c /* "smsc.c" */,uVar8,uVar7,pcVar1);
        return 0xffffffff;
      }
      uVar7 = 0xb8;
    }
    FUN_0003e2f0(0,DAT_00035708 /* "smpp_init" */,DAT_0003570c /* "smsc.c" */,uVar7);
  }
  return 0xffffffff;
}


