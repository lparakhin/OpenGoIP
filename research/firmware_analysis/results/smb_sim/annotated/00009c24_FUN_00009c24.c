/* 00009c24 FUN_00009c24 */

void FUN_00009c24(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  thunk_FUN_00015ac0(param_1[3]);
  sVar1 = sendto(*(int *)(iVar3 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar3 + 0x228),
                 *(socklen_t *)(iVar3 + 0x238));
  if (sVar1 < 0) {
    FUN_000118fc(0,DAT_00009d04 /* "resend_msg" */,DAT_00009d00 /* "cli.c" */);
    *(char *)(iVar3 + 0x48b) = *(char *)(iVar3 + 0x48b) + -1;
    if (*(char *)(iVar3 + 0x48b) == '\0') {
      FUN_0000b7c0(iVar3);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x48b) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_00010dec(*(undefined4 *)(iVar3 + 0x24c),param_1);
    free((void *)param_1[1]);
    FUN_00015cf4(param_1[3]);
    free(param_1);
    return;
  }
  FUN_00015d0c(param_1[3],0xffffffff);
  return;
}


