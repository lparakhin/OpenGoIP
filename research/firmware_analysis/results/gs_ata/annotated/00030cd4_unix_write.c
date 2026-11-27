/* 00030cd4 unix_write */

ssize_t unix_write(int param_1,char *param_2,size_t param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_418 [1024];
  
  if ((int)param_3 < 0x3fd) {
    iVar4 = strcmp(param_2,DAT_00030e98);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x504) = 1;
    }
    else {
      iVar4 = strcmp(param_2,DAT_00030e9c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x504) = 0;
      }
    }
    if ((*DAT_00030ea4 < *DAT_00030ea0) || (*DAT_00030ea0 == *(int *)(param_1 + 0x2ac) + 1)) {
      printf(DAT_00030ea8 /* %s(): %s: %d: channel id=%d login=%d text=%s\n */,DAT_00030eac /* unix_write */,DAT_00030eb0 /* fxo_utils.c */,0x62,*(int *)(param_1 + 0x2ac) + 1,
             *(undefined4 *)(param_1 + 0x2b0),param_2);
    }
    memset(auStack_418,0,param_3 + 4);
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3 + 1] = 0;
    auStack_418[param_3] = 10;
    iVar4 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x10c);
      sVar5 = sendto(*(int *)(iVar8 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar8 + 4),
                     *(socklen_t *)(iVar8 + 0x84));
      if (-1 < sVar5) {
        *(undefined1 *)(param_1 + 0x554) = 0;
        return sVar5;
      }
      piVar6 = __errno_location();
    } while ((*piVar6 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    __debug_log(4,DAT_00030eac /* unix_write */,DAT_00030eb0 /* fxo_utils.c */,0x6f,DAT_00030eb4 /* sock %d: %s */,
                *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x88),pcVar7);
    if ((*(int *)(param_1 + 0x2b0) != 0) &&
       (bVar2 = *(byte *)(param_1 + 0x554), *(byte *)(param_1 + 0x554) = bVar2 + 1,
       uVar3 = DAT_00030eb8, 5 < bVar2)) {
      *(undefined1 *)(param_1 + 0x554) = 0;
      killall(uVar3,0xf);
      handle_RSIP_info(param_1,0);
    }
  }
  return -1;
}


