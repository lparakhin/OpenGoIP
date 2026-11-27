/* 0001b1b4 socklen */

undefined4 socklen(short *param_1)

{
  undefined4 local_18;
  
  if (*param_1 == 1) {
    local_18 = 0x70;
  }
  else if (*param_1 == 2) {
    local_18 = 0x10;
  }
  else {
    local_18 = 0x10;
  }
  return local_18;
}


