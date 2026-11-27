/* 0002a240 FUN_0002a240 */

undefined4 FUN_0002a240(void *param_1,uint param_2,short *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((*param_3 == 2) && (0xe < param_4 - 1U)) && (0xf < param_2)) {
    uVar1 = 0x10;
    memcpy(param_1,param_3,0x10);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


