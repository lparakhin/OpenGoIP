/* 0000a788 FUN_0000a788 */

void FUN_0000a788(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  thunk_FUN_000159b0(param_1[3]);
  sVar1 = sendto(*(int *)(iVar2 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar2 + 0x24),
                 *(socklen_t *)(iVar2 + 0x34));
  if (sVar1 < 0) {
    FUN_000117ec(0,DAT_0000a86c /* "resend_msg" */,DAT_0000a868 /* "cli.c" */);
    *(char *)(iVar2 + 0x895) = *(char *)(iVar2 + 0x895) + -1;
    if (*(char *)(iVar2 + 0x895) == '\0') {
      FUN_0000d4e8(iVar2);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x895) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_00010cdc(*(undefined4 *)(*param_1 + 0x54),param_1);
    free((void *)param_1[1]);
    FUN_00015be4(param_1[3]);
    free(param_1);
    return;
  }
  FUN_00015bfc(param_1[3],0xffffffff);
  return;
}


