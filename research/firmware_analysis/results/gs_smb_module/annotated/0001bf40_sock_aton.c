/* 0001bf40 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [128];
  
  iVar1 = FUN_0001bdf8(param_1,auStack_a0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    if (0xf < *param_3) {
      memcpy(param_2,auStack_a0,0x10);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


