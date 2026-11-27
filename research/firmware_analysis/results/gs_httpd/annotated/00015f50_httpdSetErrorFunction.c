/* 00015f50 httpdSetErrorFunction */

undefined4 httpdSetErrorFunction(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  
  pcVar1 = DAT_00015ff8;
  if (param_2 == DAT_00015fe8) {
    *(undefined4 *)(param_1 + DAT_00015ff0) = param_3;
    return 0;
  }
  if (param_2 == DAT_00015fe8 || param_2 < DAT_00015fe8) {
    if (param_2 == 0x130) {
      *(undefined4 *)(param_1 + DAT_00015fec) = param_3;
      return 0;
    }
  }
  else if (param_2 == 0x194) {
    *(undefined4 *)(param_1 + DAT_00015ff4) = param_3;
    return 0;
  }
  snprintf(DAT_00015ff8,0x50,DAT_00015ffc /* Invalid error code (%d) for custom callback */,param_2);
  _httpd_writeErrorLog(param_1,DAT_00016000 /* error */,pcVar1);
  return 0xffffffff;
}


