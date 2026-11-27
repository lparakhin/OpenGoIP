/* 0001bd60 FUN_0001bd60 */

void FUN_0001bd60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  socklen_t local_1c;
  sockaddr sStack_18;
  
  local_1c = 0x10;
  iVar1 = accept(param_3,&sStack_18,&local_1c);
  if (iVar1 < 0) {
    FUN_0001f944(0,DAT_0001bdd0,DAT_0001bdd4,DAT_0001bdc8,DAT_0001bdcc);
  }
  else {
    FUN_0001cf6c(iVar1,1,param_1,DAT_0001bdd8);
  }
  return;
}


