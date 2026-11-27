/* 0004df34 FUN_0004df34 */

void FUN_0004df34(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char *__s1;
  
  param_2 = param_2 + 8;
  do {
    __s1 = *(char **)(param_2 + -8);
    puVar3 = param_1;
    if (__s1 == (char *)0x0) {
      return;
    }
    for (; (char *)*puVar3 != (char *)0x0; puVar3 = puVar3 + 2) {
      iVar2 = strcasecmp(__s1,(char *)*puVar3);
      if (iVar2 == 0) goto LAB_0004df80;
    }
    *puVar3 = __s1;
LAB_0004df80:
    puVar1 = (undefined4 *)(param_2 + -4);
    param_2 = param_2 + 8;
    puVar3[1] = *puVar1;
  } while( true );
}


