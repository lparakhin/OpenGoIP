/* 0000a434 FUN_0000a434 */

void FUN_0000a434(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  time_t tVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uStack_2d;
  char acStack_2c [20];
  
  if ((param_2 & 8) == 0) {
    sVar1 = recv(*(int *)(param_1 + 0x34),&uStack_2d,1,2);
    if (sVar1 < 0) goto LAB_0000a464;
    if (sVar1 == 0) {
      uVar7 = 0x56;
      uVar9 = DAT_0000a628 /* "recv error:%m" */;
      goto LAB_0000a48c;
    }
    thunk_FUN_00010d34(*(undefined4 *)(param_1 + 0x3c));
    FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
    FUN_0000ad68(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a62c);
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) {
      uVar7 = 0x69;
      uVar9 = DAT_0000a630 /* "cannot create socket: %m\n" */;
      goto LAB_0000a48c;
    }
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x14),0x10);
    if (-1 < iVar2) {
      pvVar4 = malloc(DAT_0000a63c);
      FUN_0000f5a4(pvVar4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      if ((*DAT_0000a640 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
        memset(acStack_2c,0,0x14);
        tVar5 = time((time_t *)0x0);
        sprintf(acStack_2c,DAT_0000a644,tVar5);
        FUN_000108d0(DAT_0000a648 /* "RADM_WLIST" */,acStack_2c);
        fprintf((FILE *)*DAT_0000a634,DAT_0000a64c /* "in white server !!!, set RADM_WLIST:%s\n" */,acStack_2c);
      }
      FUN_00009b48(param_1,*(undefined4 *)(param_1 + 0x34),iVar6,*(undefined4 *)(param_1 + 0x30),
                   pvVar4);
      goto LAB_0000a5ec;
    }
    uVar8 = *(uint *)(param_1 + 0x14);
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x18));
    fprintf((FILE *)*DAT_0000a634,DAT_0000a638 /* "cannot connect to %s:%d\n" */,pcVar3,
            (uVar8 & 0xffff0000) >> 8 & 0xff00 | uVar8 >> 0x18);
    if (0 < iVar6) {
      close(iVar6);
    }
  }
  else {
LAB_0000a464:
    uVar7 = 0x4e;
    uVar9 = DAT_0000a628 /* "recv error:%m" */;
LAB_0000a48c:
    FUN_0000d3ac(0,DAT_0000a620 /* "radmc_callback" */,DAT_0000a624 /* "radmc.c" */,uVar7,uVar9);
  }
  FUN_0000a34c(param_1);
LAB_0000a5ec:
  iVar6 = FUN_0000a650(param_1);
  if (iVar6 < 0) {
    FUN_0000d530(0,DAT_0000a620 /* "radmc_callback" */,DAT_0000a624 /* "radmc.c" */,0x8d);
    FUN_0000a39c(param_1);
  }
  return;
}


