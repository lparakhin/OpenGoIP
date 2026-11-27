/* 00013404 FUN_00013404 */

ssize_t FUN_00013404(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_28;
  
  local_28 = 1;
  sVar4 = -1;
  iVar2 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar2 < 0) {
    FUN_000117ec(0,DAT_00013518 /* "broadcast" */,DAT_0001351c /* "net.c" */,0x208);
  }
  else {
    iVar3 = FUN_000135d0(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0001189c(0,DAT_00013518 /* "broadcast" */,DAT_0001351c /* "net.c" */,DAT_00013520);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00014e60(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_00014e10(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_000117ec(0,DAT_00013518 /* "broadcast" */,DAT_0001351c /* "net.c" */,DAT_00013524);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_000138f4(iVar3);
    }
  }
  return sVar4;
}


