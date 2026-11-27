/* 000149c8 httpdGetVariableByPrefixedName */

int * httpdGetVariableByPrefixedName(int param_1,char *param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  int *piVar2;
  
  if (param_2 == (char *)0x0) {
    return *(int **)(param_1 + DAT_00014a58);
  }
  piVar2 = *(int **)(param_1 + DAT_00014a58);
  __n = strlen(param_2);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar1 = strncmp((char *)*piVar2,param_2,__n);
    if ((iVar1 == 0) && (iVar1 = strcmp((char *)(*piVar2 + __n),param_3), iVar1 == 0)) break;
    piVar2 = (int *)piVar2[3];
  }
  return piVar2;
}


