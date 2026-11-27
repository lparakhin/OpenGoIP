/* 0000e994 FUN_0000e994 */

undefined4
FUN_0000e994(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0000ff80(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar3 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 3;
    uVar3 = 0;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[4] = param_6;
    __s[6] = param_5;
  }
  return uVar3;
}


