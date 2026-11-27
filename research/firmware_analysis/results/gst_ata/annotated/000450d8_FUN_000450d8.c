/* 000450d8 FUN_000450d8 */

byte * FUN_000450d8(int param_1)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00031390(DAT_00045110 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


