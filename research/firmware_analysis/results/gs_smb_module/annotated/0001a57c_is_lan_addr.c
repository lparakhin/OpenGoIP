/* 0001a57c is_lan_addr */

bool is_lan_addr(uint param_1)

{
  if ((param_1 & 0xff) == 0x7f || (param_1 & 0xff) == 10) {
    return true;
  }
  return (param_1 & DAT_0001a5c0) == DAT_0001a5c4;
}


