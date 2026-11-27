/* 00014be0 mmon_create */

undefined4 * mmon_create(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__nptr;
  ulong uVar3;
  undefined4 *__s;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  __nptr = (char *)app_getopt(DAT_00014cc4 /* timeout */,0);
  iVar6 = DAT_00014cc8;
  if (__nptr != (char *)0x0) {
    uVar3 = strtoul(__nptr,(char **)0x0,0);
    iVar6 = uVar3 * 1000;
  }
  dlog(0,DAT_00014cd0 /* mmon_create */,DAT_00014cd4 /* mmon.c */,0x18,DAT_00014ccc /* timeout=%d */,iVar6);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    logsyserr(0,DAT_00014cd0 /* mmon_create */,DAT_00014cd4 /* mmon.c */,0x1b);
  }
  else {
    memset(__s,0,0xc);
    uVar1 = DAT_00014cdc /* module_state_moning */;
    uVar5 = DAT_00014cd8;
    *(undefined4 **)(param_1 + 0x890) = __s;
    __s[2] = param_1;
    uVar4 = _create_timer(iVar6,__s,uVar5,uVar1);
    uVar2 = DAT_00014ce8;
    uVar1 = DAT_00014ce4 /* module_state_moning2 */;
    uVar5 = DAT_00014ce0;
    *__s = uVar4;
    uVar5 = _create_timer(uVar2,__s,uVar5,uVar1);
    __s[1] = uVar5;
    start_timer(*__s,0xffffffff);
  }
  return __s;
}


