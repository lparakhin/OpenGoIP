/* 0000c87c FUN_0000c87c */

void FUN_0000c87c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  char cVar2;
  sockaddr *__addr;
  socklen_t __addr_len;
  int iVar3;
  
  iVar3 = *param_1;
  thunk_FUN_00014320(param_1[3]);
  __addr = (sockaddr *)(iVar3 + 0x24);
  __addr_len = *(socklen_t *)(iVar3 + 0x34);
  sVar1 = sendto(*(int *)(iVar3 + 4),(void *)param_1[1],param_1[2],0x40,__addr,__addr_len);
  if (sVar1 < 0) {
    FUN_000106c0(0,DAT_0000c958 /* "resend_msg" */,DAT_0000c95c /* "cli.c" */,0xa2,__addr,__addr_len,param_3);
    cVar2 = *(char *)(iVar3 + 0x895) + -1;
    *(char *)(iVar3 + 0x895) = cVar2;
    if (cVar2 == '\0') {
      FUN_0000ad08(iVar3);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x895) = 10;
  }
  iVar3 = param_1[4];
  param_1[4] = iVar3 + -1;
  if (0 < iVar3 + -1) {
    FUN_000145c8(param_1[3],0xffffffff);
    return;
  }
  FUN_0000fd8c(*(undefined4 *)(*param_1 + 0x54),param_1);
  free((void *)param_1[1]);
  FUN_000145b0(param_1[3]);
  free(param_1);
  return;
}


