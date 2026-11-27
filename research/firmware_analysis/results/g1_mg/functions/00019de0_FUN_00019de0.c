/* 00019de0 FUN_00019de0 */

undefined4 FUN_00019de0(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  
  puVar1 = (undefined4 *)FUN_00019b48();
  if (puVar1 == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      param_1[4] = puVar1[3];
      puVar1[3] = 0;
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = param_2;
    FUN_00019b30(param_1,puVar1);
  }
  __s = (char *)puVar1[2];
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    sVar3 = strlen(param_3);
    if (sVar3 <= sVar2) goto LAB_00019e4c;
  }
  sVar2 = strlen(param_3);
  __s = (char *)FUN_00019b28(param_1,sVar2 + 1);
  if (__s == (char *)0x0) {
    return 0xffffffff;
  }
  puVar1[2] = __s;
LAB_00019e4c:
  strcpy(__s,param_3);
  return 0;
}


