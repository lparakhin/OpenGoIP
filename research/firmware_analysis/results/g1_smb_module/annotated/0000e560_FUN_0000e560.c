/* 0000e560 FUN_0000e560 */

undefined4 * FUN_0000e560(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__nptr;
  ulong uVar3;
  undefined4 *__s;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  __nptr = (char *)FUN_0001005c(DAT_0000e644 /* "timeout" */,0);
  iVar6 = DAT_0000e648;
  if (__nptr != (char *)0x0) {
    uVar3 = strtoul(__nptr,(char **)0x0,0);
    iVar6 = uVar3 * 1000;
  }
  FUN_000116e0(0,DAT_0000e650 /* "mmon_create" */,DAT_0000e654 /* "mmon.c" */,0x18,DAT_0000e64c /* "timeout=%d" */,iVar6);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000117ec(0,DAT_0000e650 /* "mmon_create" */,DAT_0000e654 /* "mmon.c" */,0x1b);
  }
  else {
    memset(__s,0,0xc);
    uVar1 = DAT_0000e65c /* "module_state_moning" */;
    uVar5 = DAT_0000e658;
    *(undefined4 **)(param_1 + 0x890) = __s;
    __s[2] = param_1;
    uVar4 = FUN_00015ba4(iVar6,__s,uVar5,uVar1);
    uVar2 = DAT_0000e668;
    uVar1 = DAT_0000e664 /* "module_state_moning2" */;
    uVar5 = DAT_0000e660;
    *__s = uVar4;
    uVar5 = FUN_00015ba4(uVar2,__s,uVar5,uVar1);
    __s[1] = uVar5;
    FUN_00015bfc(*__s,0xffffffff);
  }
  return __s;
}


