/* 000448c0 FUN_000448c0 */

byte * FUN_000448c0(int param_1)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00031390(DAT_000448f8 /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


