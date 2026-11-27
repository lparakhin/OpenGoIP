/* 00046308 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_94 [128];
  
  iVar1 = FUN_000461c8(param_1,auStack_94);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    if (0xf < *param_3) {
      memcpy(param_2,auStack_94,0x10);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


