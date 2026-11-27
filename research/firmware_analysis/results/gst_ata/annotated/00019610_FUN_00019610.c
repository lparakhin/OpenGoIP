/* 00019610 FUN_00019610 */

byte * FUN_00019610(void)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00054aa0(DAT_00019640 /* "SMS_DIAL_ENABLE" */);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


