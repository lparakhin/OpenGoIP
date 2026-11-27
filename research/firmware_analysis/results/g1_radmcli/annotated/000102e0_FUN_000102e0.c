/* 000102e0 FUN_000102e0 */

uint FUN_000102e0(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_00010564(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_000101d0(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


