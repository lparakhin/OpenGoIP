/* 0002d9b8 FUN_0002d9b8 */

void FUN_0002d9b8(int param_1,uint param_2,int param_3)

{
  char *__nptr;
  ulong uVar1;
  uint uVar2;
  char acStack_40 [16];
  char acStack_30 [32];
  
  __nptr = (char *)FUN_0002540c(DAT_0002da4c /* "LN%d_GFW" */,param_1 + 1);
  uVar1 = 0xf;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
  }
  if (param_3 == 0) {
    uVar2 = uVar1 & ~(param_2 & 0xff);
  }
  else {
    uVar2 = uVar1 | param_2 & 0xff;
  }
  sprintf(acStack_40,DAT_0002da50 /* "0x%x" */,uVar2);
  sprintf(acStack_30,DAT_0002da4c /* "LN%d_GFW" */,param_1 + 1);
  FUN_00040f18(acStack_30,acStack_40);
  return;
}


