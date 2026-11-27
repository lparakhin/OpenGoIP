/* 0001c6ec tvcmp */

undefined4 tvcmp(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
    return 1;
  }
  if (param_3 <= param_1) {
    if (param_2 <= param_4) {
      if (param_2 < param_4) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    return 1;
  }
  return 0xffffffff;
}


