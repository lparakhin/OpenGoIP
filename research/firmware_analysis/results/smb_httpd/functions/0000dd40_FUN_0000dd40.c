/* 0000dd40 FUN_0000dd40 */

undefined4 FUN_0000dd40(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000dae0();
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
    pcVar3 = strdup(param_3);
    *(char **)(iVar1 + 4) = pcVar3;
    return 0;
  }
  uVar2 = FUN_0000dc70(param_1,param_2,param_3);
  return uVar2;
}


