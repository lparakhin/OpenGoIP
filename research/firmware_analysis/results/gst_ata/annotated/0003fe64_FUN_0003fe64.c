/* 0003fe64 FUN_0003fe64 */

uint FUN_0003fe64(int param_1,uint param_2)

{
  char *__nptr;
  uint uVar1;
  
  __nptr = (char *)FUN_00031390(DAT_0003fea8 /* "LN%d_GFW" */,param_1 + 1);
  if ((__nptr == (char *)0x0) || (*__nptr == '\0')) {
    uVar1 = 1;
  }
  else {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
  }
  return uVar1 & param_2;
}


