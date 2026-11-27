/* FUNCTION tvcmp @ 08063828 */

undefined4 tvcmp(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_8;
  
  if (param_3 < param_1) {
    local_8 = 1;
  }
  else if (param_1 < param_3) {
    local_8 = 0xffffffff;
  }
  else if (param_4 < param_2) {
    local_8 = 1;
  }
  else if (param_2 < param_4) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



