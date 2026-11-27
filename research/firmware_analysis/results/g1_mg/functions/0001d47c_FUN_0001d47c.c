/* 0001d47c FUN_0001d47c */

uint FUN_0001d47c(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_0001d708(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_0001d36c(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


