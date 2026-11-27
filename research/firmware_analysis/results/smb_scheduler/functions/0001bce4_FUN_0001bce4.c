/* 0001bce4 FUN_0001bce4 */

void FUN_0001bce4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  socklen_t local_1c;
  sockaddr sStack_18;
  
  local_1c = 0x10;
  iVar1 = accept(param_3,&sStack_18,&local_1c);
  if (iVar1 < 0) {
    FUN_0001f944(0,DAT_0001bd54,DAT_0001bd58,DAT_0001bd4c,DAT_0001bd50);
  }
  else {
    FUN_0001cf6c(iVar1,1,param_1,DAT_0001bd5c);
  }
  return;
}


