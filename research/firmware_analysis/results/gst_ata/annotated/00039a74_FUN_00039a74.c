/* 00039a74 FUN_00039a74 */

char * FUN_00039a74(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *__nptr;
  int iVar1;
  char *__nptr_00;
  int extraout_r1;
  char *pcVar2;
  
  __nptr = (char *)FUN_00054aa0();
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    __nptr = (char *)((int)param_4 * iVar1);
  }
  __nptr_00 = (char *)FUN_00054aa0(param_2);
  if (__nptr_00 != (char *)0x0) {
    iVar1 = atoi(__nptr_00);
    __nptr_00 = (char *)((int)param_4 * iVar1);
  }
  pcVar2 = (char *)((uint)__nptr_00 | (uint)__nptr);
  if (pcVar2 != (char *)0x0) {
    pcVar2 = __nptr;
    if ((int)__nptr < (int)param_4) {
      pcVar2 = param_4;
    }
    if ((int)pcVar2 < (int)__nptr_00) {
      iVar1 = rand();
      FUN_00058768(iVar1,__nptr_00 + (1 - (int)pcVar2));
      pcVar2 = pcVar2 + extraout_r1;
    }
  }
  return pcVar2;
}


