/* 0000a65c FUN_0000a65c */

void FUN_0000a65c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  socklen_t local_4a0;
  undefined1 auStack_49c [1024];
  sockaddr asStack_9c [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000a740:
    if ((param_2 & 8) != 0) {
      FUN_00012948(param_3);
      FUN_000118fc(0,DAT_0000a7bc /* "cli_callback" */,DAT_0000a7c0 /* "cli.c" */,DAT_0000a7cc);
      iVar4 = FUN_000117f0(0,DAT_0000a7bc /* "cli_callback" */,DAT_0000a7c0 /* "cli.c" */,DAT_0000a7d4,DAT_0000a7d0 /* "cli%d port=%d sock=%d fd=%d" */,
                           *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 4),param_3);
      iVar5 = *(int *)(param_1 + 0x4b8);
      iVar6 = iVar5 + 1;
      *(int *)(param_1 + 0x4b8) = iVar6;
      if (0x1e < iVar6) {
        iVar4 = param_1;
      }
      if (iVar6 != 0x1e && iVar5 + -0x1d < 0 == SBORROW4(iVar6,0x1e)) {
        FUN_0000b7c0(iVar4);
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    memset(auStack_49c,0,0x400);
    local_4a0 = 0x80;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_49c,0x400,0,asStack_9c,&local_4a0);
      if (-1 < sVar2) {
        if (*DAT_0000a7c8 != 0) {
          FUN_00014ac0(auStack_49c,sVar2);
        }
        *(socklen_t *)(param_1 + 0x238) = local_4a0;
        *(int *)(param_1 + 4) = param_3;
        FUN_0000ac74(param_1,auStack_49c,sVar2);
        goto LAB_0000a740;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_000118fc(0,DAT_0000a7bc /* "cli_callback" */,DAT_0000a7c0 /* "cli.c" */,DAT_0000a7c4);
  }
  return;
}


