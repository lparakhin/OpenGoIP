/* 0001c1f8 FUN_0001c1f8 */

ssize_t FUN_0001c1f8(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_90;
  sockaddr asStack_8c [7];
  
  piVar1 = DAT_0001c280;
  sVar2 = -1;
  local_90 = 0x70;
  if (-1 < *DAT_0001c280) {
    memset(param_1,0,param_2);
    sVar2 = recvfrom(*piVar1,param_1,param_2,0x100,asStack_8c,&local_90);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


