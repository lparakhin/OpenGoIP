/* 00013514 FUN_00013514 */

ssize_t FUN_00013514(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_000118fc(0,DAT_00013628 /* "broadcast" */,DAT_0001362c /* "net.c" */,0x208);
  }
  else {
    iVar3 = FUN_000136e0(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_000119ac(0,DAT_00013628 /* "broadcast" */,DAT_0001362c /* "net.c" */,DAT_00013630);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00014f70(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_00014f20(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_000118fc(0,DAT_00013628 /* "broadcast" */,DAT_0001362c /* "net.c" */,DAT_00013634);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_00013a04(iVar3);
    }
  }
  return sVar4;
}


