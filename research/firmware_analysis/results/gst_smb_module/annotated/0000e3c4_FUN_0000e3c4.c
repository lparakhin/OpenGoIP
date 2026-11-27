/* 0000e3c4 FUN_0000e3c4 */

undefined4 * FUN_0000e3c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *__nptr;
  ulong uVar2;
  undefined4 *__s;
  undefined4 uVar3;
  int iVar4;
  
  __nptr = (char *)FUN_0000f460(DAT_0000e494 /* "timeout" */,0,param_3,param_4,param_1,param_2);
  iVar4 = DAT_0000e498;
  if (__nptr != (char *)0x0) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    iVar4 = uVar2 * 1000;
  }
  FUN_000105b8(0,DAT_0000e4a0 /* "mmon_create" */,DAT_0000e4a4 /* "mmon.c" */,0x18,DAT_0000e49c /* "timeout=%d" */,iVar4);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000106c0(0,DAT_0000e4a0 /* "mmon_create" */,DAT_0000e4a4 /* "mmon.c" */,0x1b);
  }
  else {
    memset(__s,0,0xc);
    __s[2] = param_1;
    uVar1 = DAT_0000e4ac /* "module_state_moning" */;
    uVar3 = DAT_0000e4a8;
    *(undefined4 **)(param_1 + 0x890) = __s;
    uVar3 = FUN_0001457c(iVar4,__s,uVar3,uVar1);
    *__s = uVar3;
    uVar3 = FUN_0001457c(DAT_0000e4b4,__s,DAT_0000e4b0,DAT_0000e4b8 /* "module_state_moning2" */);
    __s[1] = uVar3;
    FUN_000145c8(*__s,0xffffffff);
  }
  return __s;
}


