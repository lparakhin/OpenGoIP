/* 00044848 FUN_00044848 */

byte * FUN_00044848(int param_1)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00031390(DAT_00044880 /* "LINE%d_SIM_EXP" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


