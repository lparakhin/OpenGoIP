/* 0003fdd0 FUN_0003fdd0 */

void FUN_0003fdd0(int param_1,uint param_2,int param_3)

{
  char *__nptr;
  uint uVar1;
  char acStack_40 [32];
  char acStack_20 [16];
  
  __nptr = (char *)FUN_00031390(DAT_0003fe5c /* "LN%d_GFW" */,param_1 + 1);
  if ((__nptr == (char *)0x0) || (*__nptr == '\0')) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
  }
  if (param_3 == 0) {
    uVar1 = uVar1 & ~(param_2 & 0xff);
  }
  else {
    uVar1 = uVar1 | param_2 & 0xff;
  }
  sprintf(acStack_20,DAT_0003fe60 /* "0x%x" */,uVar1);
  sprintf(acStack_40,DAT_0003fe5c /* "LN%d_GFW" */,param_1 + 1);
  FUN_00054b2c(acStack_40,acStack_20);
  return;
}


