/* 00011158 FUN_00011158 */

undefined4 FUN_00011158(byte *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  byte *__nptr;
  byte *local_18;
  
  lVar2 = strtol((char *)param_1,(char **)&local_18,0);
  if ((local_18 != param_1) && (*local_18 != 0)) {
    *param_2 = lVar2;
    bVar1 = *(byte *)(*DAT_00011210 + (uint)*local_18 * 2);
    while ((bVar1 & 0x20) != 0) {
      bVar1 = *(byte *)(*DAT_00011210 + (uint)local_18[1] * 2);
      local_18 = local_18 + 1;
    }
    if ((*local_18 == 0x2d) &&
       (__nptr = local_18 + 1, lVar2 = strtol((char *)__nptr,(char **)&local_18,0),
       local_18 != __nptr)) {
      *param_3 = lVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


