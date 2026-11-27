/* 0000e640 FUN_0000e640 */

undefined4
FUN_0000e640(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            char *param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *__s_00;
  undefined4 uVar5;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar5 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 1;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[6] = param_5;
    if (*param_6 == '/') {
      pcVar2 = strdup(param_6);
      __s[5] = pcVar2;
    }
    else {
      sVar3 = strlen((char *)(param_1 + 0x25));
      sVar4 = strlen(param_6);
      __s_00 = (char *)malloc(sVar3 + sVar4 + 2);
      pcVar2 = DAT_0000e724 /* "%s/%s" */;
      __s[5] = __s_00;
      snprintf(__s_00,0x400,pcVar2,(char *)(param_1 + 0x25),param_6);
    }
    uVar5 = 0;
  }
  return uVar5;
}


