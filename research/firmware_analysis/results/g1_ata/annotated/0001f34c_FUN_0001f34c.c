/* 0001f34c FUN_0001f34c */

void FUN_0001f34c(undefined4 param_1)

{
  char *__nptr;
  ulong uVar1;
  
  uVar1 = 0x3c;
  __nptr = (char *)FUN_00040e80(DAT_0001f3d0 /* "USER_NOINPUT_T" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
  }
  FUN_0001cf7c(param_1,DAT_0001f3d4);
  FUN_00029f0c(param_1,DAT_0001f3d8 /* "GSMAnswer" */,0);
  FUN_0003b034(param_1,DAT_0001f3dc /* "FXO DIAL STATE" */,DAT_0001f3e0,uVar1,1,0);
  return;
}


