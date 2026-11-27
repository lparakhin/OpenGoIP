/* 0000d2d8 FUN_0000d2d8 */

ssize_t FUN_0000d2d8(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_80;
  sockaddr asStack_7c [7];
  
  piVar1 = DAT_0000d358;
  sVar2 = -1;
  local_80 = 0x70;
  if (-1 < *DAT_0000d358) {
    sVar2 = recvfrom(*DAT_0000d358,param_1,param_2,0x100,asStack_7c,&local_80);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
    else {
      *(undefined1 *)((int)param_1 + sVar2) = 0;
    }
  }
  return sVar2;
}


