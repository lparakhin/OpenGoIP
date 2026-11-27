/* 0001f3f0 FUN_0001f3f0 */

ssize_t FUN_0001f3f0(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_0001f47c;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_0001f47c) {
    memset(param_1,0,param_2);
    sVar2 = recvfrom(*piVar1,param_1,param_2,0x100,asStack_80,&local_84);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


