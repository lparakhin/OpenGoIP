/* FUNCTION is_lan_addr @ 08058587 */

undefined4 is_lan_addr(short param_1)

{
  undefined4 local_8;
  
  if (((char)param_1 == '\n') || ((char)param_1 == '\x7f')) {
    local_8 = 1;
  }
  else if (param_1 == -0x5740) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



