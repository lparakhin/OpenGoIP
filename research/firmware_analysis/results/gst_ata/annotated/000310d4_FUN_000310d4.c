/* 000310d4 FUN_000310d4 */

ssize_t FUN_000310d4(int param_1,void *param_2,size_t param_3)

{
  byte bVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_428 [1024];
  char acStack_28 [20];
  
  if ((int)param_3 < 0x3fd) {
    if ((*DAT_0003127c < *DAT_00031278) || (*DAT_00031278 == *(int *)(param_1 + 0x2ac) + 1)) {
      printf(DAT_00031280 /* "%s(): %s: %d: channel id=%d login=%d text=%s\n" */,DAT_00031284 /* "unix_write" */,DAT_00031288 /* "fxo_utils.c" */,0x61,*(int *)(param_1 + 0x2ac) + 1,
             *(undefined4 *)(param_1 + 0x2b0),param_2);
    }
    memcpy(auStack_428,param_2,param_3);
    auStack_428[param_3] = 10;
    iVar7 = 0;
    auStack_428[param_3 + 1] = 0;
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x10c);
      sVar2 = sendto(*(int *)(iVar5 + 0x88),auStack_428,param_3 + 1,0x40,(sockaddr *)(iVar5 + 4),
                     *(socklen_t *)(iVar5 + 0x84));
      if (-1 < sVar2) break;
      piVar3 = __errno_location();
      if ((*piVar3 != 0xb) || (iVar7 == 5)) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x88);
        pcVar4 = strerror(*piVar3);
        FUN_000520dc(0,DAT_00031284 /* "unix_write" */,DAT_00031288 /* "fxo_utils.c" */,0x6e,DAT_0003128c /* "sock %d: %s" */,uVar6,pcVar4);
        if ((*(int *)(param_1 + 0x2b0) != 0) &&
           (bVar1 = *(byte *)(param_1 + 0x55c), *(byte *)(param_1 + 0x55c) = bVar1 + 1,
           uVar6 = DAT_00031290, 5 < bVar1)) {
          *(undefined1 *)(param_1 + 0x55c) = 0;
          FUN_00030fcc(uVar6,0xf);
          snprintf(acStack_28,0x10,DAT_00031294 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2ac));
          FUN_00054b2c(acStack_28,DAT_00031298 /* "LOGOUT" */);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
        }
        goto LAB_00031268;
      }
      iVar7 = iVar7 + 1;
    }
    *(undefined1 *)(param_1 + 0x55c) = 0;
  }
  else {
LAB_00031268:
    sVar2 = -1;
  }
  return sVar2;
}


