/* FUNCTION sqlite3VdbeSerialTypeLen @ 0002a87c */

int sqlite3VdbeSerialTypeLen(u32 serial_type)

{
  if (serial_type < 0xc) {
    return (uint)""[serial_type];
  }
  return serial_type - 0xc >> 1;
}



