/* 0000bfac FUN_0000bfac */

void FUN_0000bfac(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  socklen_t local_4a0;
  undefined1 auStack_49c [1024];
  sockaddr asStack_9c [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000c08c:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_00012838(param_3);
    uVar4 = 0x268;
  }
  else {
    local_4a0 = 0x80;
    iVar5 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_49c,0x400,0,asStack_9c,&local_4a0);
      if (-1 < sVar2) {
        if (*DAT_0000c0c4 != 0) {
          FUN_000149b0(auStack_49c,sVar2);
        }
        *(socklen_t *)(param_1 + 0x34) = local_4a0;
        *(int *)(param_1 + 4) = param_3;
        auStack_49c[sVar2] = 0;
        FUN_0000c8b4(param_1,auStack_49c,sVar2);
        goto LAB_0000c08c;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
    uVar4 = 0x25c;
  }
  FUN_000117ec(0,DAT_0000c0bc /* "cli_callback" */,DAT_0000c0c0 /* "cli.c" */,uVar4);
  return;
}


