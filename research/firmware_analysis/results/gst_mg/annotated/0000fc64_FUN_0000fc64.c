/* 0000fc64 FUN_0000fc64 */

void FUN_0000fc64(undefined4 param_1,undefined4 param_2,int param_3)

{
  int __fd;
  int iVar1;
  sockaddr asStack_94 [8];
  socklen_t local_14 [2];
  
  local_14[0] = 0x80;
  __fd = accept(param_3,asStack_94,local_14);
  if (-1 < __fd) {
    iVar1 = FUN_0000fbe4(param_1,0x500);
    if (iVar1 == 0) {
      close(__fd);
    }
    else {
      *(int *)(iVar1 + 0x14) = __fd;
      FUN_00025414(__fd,1,iVar1,DAT_0000fccc);
    }
  }
  return;
}


