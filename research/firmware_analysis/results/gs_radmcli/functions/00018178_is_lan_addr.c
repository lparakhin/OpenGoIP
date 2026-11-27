/* 00018178 is_lan_addr */

undefined4 is_lan_addr(ushort param_1)

{
  undefined4 local_18;
  
  if (((param_1 & 0xff) == 10) || ((param_1 & 0xff) == 0x7f)) {
    local_18 = 1;
  }
  else if (param_1 == 0xa8c0) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  return local_18;
}


