/* 0002da54 FUN_0002da54 */

uint FUN_0002da54(int param_1,uint param_2)

{
  char *__nptr;
  ulong uVar1;
  
  __nptr = (char *)FUN_0002540c(DAT_0002da9c /* "LN%d_GFW" */,param_1 + 1);
  uVar1 = 1;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
  }
  return uVar1 & param_2;
}


