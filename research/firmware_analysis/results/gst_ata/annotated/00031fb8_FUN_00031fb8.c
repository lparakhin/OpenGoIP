/* 00031fb8 FUN_00031fb8 */

byte * FUN_00031fb8(int param_1)

{
  byte *__nptr;
  byte *pbVar1;
  
  __nptr = (byte *)FUN_00031390(DAT_00031fec /* "L%d_GSM_FW_MODE" */,param_1 + 1);
  pbVar1 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar1 = (byte *)(uint)*__nptr, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)atoi((char *)__nptr);
    return pbVar1;
  }
  return pbVar1;
}


