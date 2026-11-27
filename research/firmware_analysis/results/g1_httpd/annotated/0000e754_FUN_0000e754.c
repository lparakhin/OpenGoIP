/* 0000e754 FUN_0000e754 */

undefined4 FUN_0000e754(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *__s;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s_00;
  undefined4 uVar6;
  
  iVar2 = FUN_0000ff80(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar6 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    __s[7] = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 **)(iVar2 + 0xc) = __s;
    cVar1 = *param_4;
    __s[1] = 5;
    __s[2] = 0;
    __s[6] = param_3;
    *__s = 0;
    if (cVar1 == '/') {
      pcVar3 = strdup(param_4);
      __s[5] = pcVar3;
    }
    else {
      sVar4 = strlen((char *)(param_1 + 0x25));
      sVar5 = strlen(param_4);
      __s_00 = (char *)malloc(sVar4 + sVar5 + 2);
      pcVar3 = DAT_0000e828 /* "%s/%s" */;
      __s[5] = __s_00;
      snprintf(__s_00,0x400,pcVar3,(char *)(param_1 + 0x25),param_4);
    }
    uVar6 = 0;
  }
  return uVar6;
}


