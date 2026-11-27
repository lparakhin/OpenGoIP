/* 000102b8 FUN_000102b8 */

uint FUN_000102b8(byte *param_1,byte *param_2,long *param_3)

{
  ushort uVar1;
  int *piVar2;
  long lVar3;
  uint __base;
  byte *__nptr;
  byte *local_14;
  
  local_14 = param_2;
  lVar3 = strtol((char *)param_1,(char **)&local_14,0);
  piVar2 = DAT_00010354;
  if ((local_14 != param_1) && (*local_14 != 0)) {
    *(long *)param_2 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(*piVar2 + (uint)*local_14 * 2);
      __base = uVar1 & 0x20;
      if ((uVar1 & 0x20) == 0) break;
      local_14 = local_14 + 1;
    }
    if ((*local_14 == 0x2d) &&
       (__nptr = local_14 + 1, lVar3 = strtol((char *)__nptr,(char **)&local_14,__base),
       local_14 != __nptr)) {
      *param_3 = lVar3;
      return __base;
    }
  }
  return 0xffffffff;
}


