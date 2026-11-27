/* 0000e8a8 FUN_0000e8a8 */

undefined4 FUN_0000e8a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  iVar1 = FUN_0000ff80(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar2 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    uVar2 = 0;
    __s[1] = 6;
    __s[3] = param_4;
    __s[6] = param_3;
    *__s = 0;
    __s[2] = 0;
  }
  return uVar2;
}


