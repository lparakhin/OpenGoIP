/* FUNCTION sqlite3VdbeSerialTypeLen @ 0805a3d8 */

int32_t sqlite3VdbeSerialTypeLen(u32 serial_type)

{
  uint uVar1;
  
  if (serial_type < 0xc) {
    uVar1 = (uint)""[serial_type];
  }
  else {
    uVar1 = serial_type - 0xc >> 1;
  }
  return uVar1;
}



