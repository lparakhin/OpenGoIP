/* 000126e8 FUN_000126e8 */

void FUN_000126e8(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_49c;
  undefined1 auStack_498 [1024];
  sockaddr asStack_98 [8];
  
  if ((param_2 & 1) != 0) {
    local_49c = 0x80;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_498,0x400,0,asStack_98,&local_49c);
      if (-1 < sVar2) {
        if (*DAT_000127dc != 0) {
          rc4_crypt(auStack_498,sVar2);
        }
        *(int *)(param_1 + 4) = param_3;
        *(socklen_t *)(param_1 + 0x34) = local_49c;
        auStack_498[sVar2] = 0;
        handle_net_msg(param_1,auStack_498,sVar2);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    logsyserr(0,DAT_000127d4 /* cli_callback */,DAT_000127d8 /* cli.c */,0x25c);
  }
  return;
}


