/* 0000de60 FUN_0000de60 */

undefined4
FUN_0000de60(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_4);
  __s = (undefined4 *)malloc(0x20);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[1] = 2;
    *__s = pcVar2;
    __s[3] = param_6;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    return 0;
  }
  return 0xffffffff;
}


