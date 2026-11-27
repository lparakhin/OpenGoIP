/* 0002512c FUN_0002512c */

ssize_t FUN_0002512c(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char acStack_428 [16];
  undefined1 auStack_418 [1024];
  
  if ((int)param_3 < 0x3fd) {
    if ((*DAT_000252d8 < *DAT_000252d4) || (*DAT_000252d4 == *(int *)(param_1 + 0x2a4) + 1)) {
      printf(DAT_000252dc /* "%s(): %s: %d: channel id=%d login=%d text=%s\n" */,DAT_000252e0 /* "unix_write" */,DAT_000252e4 /* "fxo_utils.c" */,0x5e,*(int *)(param_1 + 0x2a4) + 1,
             *(undefined4 *)(param_1 + 0x2a8),param_2);
    }
    memset(auStack_418,0,param_3 + 4);
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3 + 1] = 0;
    auStack_418[param_3] = 10;
    iVar8 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x10c);
      sVar4 = sendto(*(int *)(iVar7 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar7 + 4),
                     *(socklen_t *)(iVar7 + 0x84));
      if (-1 < sVar4) {
        *(undefined1 *)(param_1 + 0x54c) = 0;
        return sVar4;
      }
      piVar5 = __errno_location();
    } while ((*piVar5 == 0xb) && (bVar1 = iVar8 < 5, iVar8 = iVar8 + 1, bVar1));
    pcVar6 = strerror(*piVar5);
    FUN_0003e1e4(0,DAT_000252e0 /* "unix_write" */,DAT_000252e4 /* "fxo_utils.c" */,0x6b,DAT_000252e8 /* "sock %d: %s" */,
                 *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x88),pcVar6);
    if ((*(int *)(param_1 + 0x2a8) != 0) &&
       (bVar2 = *(byte *)(param_1 + 0x54c), *(byte *)(param_1 + 0x54c) = bVar2 + 1,
       uVar3 = DAT_000252ec, 5 < bVar2)) {
      *(undefined1 *)(param_1 + 0x54c) = 0;
      FUN_00025008(uVar3,0xf);
      snprintf(acStack_428,0x10,DAT_000252f0 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
      FUN_00040f18(acStack_428,DAT_000252f4 /* "LOGOUT" */);
      *(undefined4 *)(param_1 + 0x2a8) = 0;
    }
  }
  return -1;
}


