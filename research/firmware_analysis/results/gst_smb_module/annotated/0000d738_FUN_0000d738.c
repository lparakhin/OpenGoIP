/* 0000d738 FUN_0000d738 */

void FUN_0000d738(int param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_4ac [1024];
  sockaddr asStack_ac [8];
  socklen_t local_2c [2];
  
  if ((param_2 & 1) != 0) {
    local_2c[0] = 0x80;
    iVar4 = 0;
    while (sVar1 = recvfrom(param_3,auStack_4ac,0x400,0,asStack_ac,local_2c), sVar1 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar4 == 5)) {
        uVar3 = 0x25c;
        goto LAB_0000d830;
      }
      iVar4 = iVar4 + 1;
    }
    if (*DAT_0000d848 != 0) {
      FUN_00013464(auStack_4ac,sVar1);
    }
    *(socklen_t *)(param_1 + 0x34) = local_2c[0];
    *(int *)(param_1 + 4) = param_3;
    auStack_4ac[sVar1] = 0;
    FUN_0000d0d4(param_1,auStack_4ac,sVar1);
  }
  if ((param_2 & 8) != 0) {
    FUN_00011634(param_3);
    uVar3 = 0x268;
LAB_0000d830:
    FUN_000106c0(0,DAT_0000d840 /* "cli_callback" */,DAT_0000d844 /* "cli.c" */,uVar3);
  }
  return;
}


