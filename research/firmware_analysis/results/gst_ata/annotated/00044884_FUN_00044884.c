/* 00044884 FUN_00044884 */

byte * FUN_00044884(int param_1)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00031390(DAT_000448bc /* "LINE%d_SIM_REMAIN_M" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


