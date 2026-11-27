/* 0001b7f0 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_a0;
  undefined1 auStack_9c [128];
  uint *local_1c;
  void *local_18;
  undefined4 local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = FUN_0001b5b4(param_1,auStack_9c);
  if (iVar1 == 0) {
    if (*local_1c < 0x10) {
      local_a0 = 0xffffffff;
    }
    else {
      memcpy(local_18,auStack_9c,0x10);
      local_a0 = 0;
    }
  }
  else {
    local_a0 = 0xffffffff;
  }
  return local_a0;
}


