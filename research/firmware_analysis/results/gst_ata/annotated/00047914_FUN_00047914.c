/* 00047914 FUN_00047914 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00047914(void)

{
  char *pcVar1;
  int iVar2;
  hostent *phVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  ulong __size;
  undefined4 uVar7;
  char **ppcVar8;
  undefined4 uVar9;
  sockaddr local_28;
  
  memset(DAT_00047af4,0,0x1c);
  pcVar1 = (char *)FUN_00054aa0(DAT_00047af8 /* "SMPP_ENABLE" */);
  if ((pcVar1 == (char *)0x0) ||
     ((iVar2 = strcmp(pcVar1,DAT_00047afc), iVar2 != 0 &&
      (iVar2 = strcmp(pcVar1,DAT_00047b00), iVar2 != 0)))) {
    uVar7 = 0xb4;
    uVar9 = DAT_00047b04 /* "smpp not enable!" */;
  }
  else {
    phVar3 = gethostbyname(DAT_00047b10 /* "127.0.0.1" */);
    if ((phVar3 == (hostent *)0x0) || (ppcVar8 = phVar3->h_addr_list, *ppcVar8 == (char *)0x0)) {
      FUN_000521e4();
      return 0xffffffff;
    }
    iVar2 = socket(2,2,0);
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      strerror(*piVar4);
      uVar7 = 0xc4;
      uVar9 = DAT_00047b14 /* "socket create error:%s" */;
    }
    else {
      memset(&local_28,0,0x10);
      local_28.sa_family = 2;
      inet_pton(2,DAT_00047b10 /* "127.0.0.1" */,local_28.sa_data + 2);
      local_28.sa_data._0_2_ = SUB42(DAT_00047b18,0);
      iVar5 = bind(iVar2,&local_28,0x10);
      piVar4 = DAT_00047af4;
      if (-1 < iVar5) {
        DAT_00047af4[2] = *(int *)*ppcVar8;
        uVar9 = DAT_00047b20;
        piVar4[5] = 0x10;
        *(short *)((int)piVar4 + 6) = (short)uVar9;
        *piVar4 = iVar2;
        FUN_000508ac(iVar2,1,piVar4,DAT_00047b24);
        pcVar1 = (char *)FUN_00054aa0(DAT_00047b28 /* "TELPORT" */);
        if (pcVar1 == (char *)0x0) {
          __size = 1;
        }
        else {
          __size = strtoul(pcVar1,(char **)0x0,0);
        }
        pvVar6 = calloc(0xc,__size);
        DAT_00047af4[6] = (int)pvVar6;
        return 0;
      }
      piVar4 = __errno_location();
      strerror(*piVar4);
      uVar7 = 0xcd;
      uVar9 = DAT_00047b1c /* "bind:%s" */;
    }
  }
  FUN_000520dc(0,DAT_00047b08 /* "smpp_init" */,DAT_00047b0c /* "smsc.c" */,uVar7,uVar9);
  return 0xffffffff;
}


