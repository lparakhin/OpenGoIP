/* 0000a504 FUN_0000a504 */

void FUN_0000a504(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  time_t tVar5;
  int iVar6;
  undefined4 uVar7;
  FILE *__stream;
  undefined4 uVar8;
  char acStack_30 [20];
  undefined1 auStack_1c [4];
  
  if ((param_2 & 8) == 0) {
    sVar1 = recv(*(int *)(param_1 + 0x34),auStack_1c,1,2);
    if (sVar1 < 0) goto LAB_0000a534;
    if (sVar1 == 0) {
      uVar7 = 0x56;
      uVar8 = DAT_0000a6f8 /* "recv error:%m" */;
      goto LAB_0000a568;
    }
    thunk_FUN_0001013c(*(undefined4 *)(param_1 + 0x3c));
    FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
    FUN_0000b270(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a704);
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) {
      uVar7 = 0x69;
      uVar8 = DAT_0000a708 /* "cannot create socket: %m\n" */;
      goto LAB_0000a568;
    }
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x14),0x10);
    if (-1 < iVar2) {
      pvVar4 = malloc(DAT_0000a714);
      FUN_0000eafc(pvVar4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      if ((*DAT_0000a718 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
        memset(acStack_30,0,0x14);
        tVar5 = time((time_t *)0x0);
        sprintf(acStack_30,DAT_0000a71c,tVar5);
        FUN_0000fd30(DAT_0000a720 /* "RADM_WLIST" */,acStack_30);
        fprintf((FILE *)*DAT_0000a70c,DAT_0000a724 /* "in white server !!!, set RADM_WLIST:%s\n" */,acStack_30);
      }
      FUN_00009938(param_1,*(undefined4 *)(param_1 + 0x34),iVar6,*(undefined4 *)(param_1 + 0x30),
                   pvVar4);
      goto LAB_0000a6c4;
    }
    __stream = (FILE *)*DAT_0000a70c;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x18));
    fprintf(__stream,DAT_0000a710 /* "cannot connect to %s:%d\n" */,pcVar3,
            (*(ushort *)(param_1 + 0x16) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 0x16) >> 8));
    if (iVar6 != 0) {
      close(iVar6);
    }
  }
  else {
LAB_0000a534:
    uVar7 = 0x4e;
    uVar8 = DAT_0000a6f8 /* "recv error:%m" */;
LAB_0000a568:
    FUN_0000cae0(0,DAT_0000a6fc /* "radmc_callback" */,DAT_0000a700 /* "radmc.c" */,uVar7,uVar8);
  }
  FUN_0000a0cc(param_1);
LAB_0000a6c4:
  iVar6 = FUN_0000a2dc(param_1);
  if (iVar6 < 0) {
    FUN_0000cc74(0,DAT_0000a6fc /* "radmc_callback" */,DAT_0000a700 /* "radmc.c" */,0x8d);
    FUN_0000a23c(param_1);
  }
  return;
}


