/* 00014644 FUN_00014644 */

ulong FUN_00014644(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte *__nptr;
  byte *local_14;
  
  __nptr = (byte *)*param_2;
  if (__nptr == (byte *)0x0) {
    __nptr = (byte *)FUN_000190b0(DAT_0001479c /* "rtp-port" */,0);
    if (__nptr == (byte *)0x0) {
      return 0;
    }
    uVar3 = (uint)*__nptr;
    bVar1 = *(byte *)(*DAT_00014798 + uVar3 * 2);
    while ((bVar1 & 0x20) != 0) {
      __nptr = __nptr + 1;
      uVar3 = (uint)*__nptr;
      bVar1 = *(byte *)(*DAT_00014798 + uVar3 * 2);
    }
  }
  else {
    uVar3 = (uint)*__nptr;
  }
  if (uVar3 == 0x2d) {
    uVar2 = strtoul((char *)(__nptr + 1),(char **)&local_14,0);
    if (local_14 == __nptr + 1) {
      return 0xffffffff;
    }
    if ((int)(param_1 + 2U) <= (int)uVar2) {
      return param_1 + 2U;
    }
    for (__nptr = local_14;
        (((uVar3 = (uint)*__nptr, (*(byte *)(*DAT_00014798 + uVar3 * 2) & 0x20) != 0 ||
          (uVar3 == 0x2c)) || (uVar3 == 0x3b)) || (uVar3 == 0x3a)); __nptr = __nptr + 1) {
    }
  }
  if ((uVar3 != 0) && (uVar2 = strtoul((char *)__nptr,(char **)&local_14,0), local_14 != __nptr)) {
    for (; ((uVar3 = (uint)*local_14, (*(byte *)(*DAT_00014798 + uVar3 * 2) & 0x20) != 0 ||
            (uVar3 == 0x2c)) || ((uVar3 == 0x3b || (uVar3 == 0x3a)))); local_14 = local_14 + 1) {
    }
    *param_2 = local_14;
    return uVar2;
  }
  return 0xffffffff;
}


