/* 0000c948 FUN_0000c948 */

void FUN_0000c948(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int __fd;
  int iVar2;
  socklen_t local_90;
  sockaddr asStack_8c [8];
  
  local_90 = 0x80;
  __fd = accept(param_3,asStack_8c,&local_90);
  if (-1 < __fd) {
    iVar2 = FUN_0000b238(param_1,0x500);
    uVar1 = DAT_0000c9c0;
    if (iVar2 == 0) {
      close(__fd);
    }
    else {
      *(int *)(iVar2 + 0x3c) = __fd;
      FUN_00017cf0(__fd,1,iVar2,uVar1);
    }
  }
  return;
}


