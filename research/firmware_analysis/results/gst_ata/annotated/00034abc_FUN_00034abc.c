/* 00034abc FUN_00034abc */

undefined4 FUN_00034abc(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (*DAT_00034b38 == 0) {
    if ((((int)param_2 < 0) || ((param_2 & DAT_00034b40) != 0)) &&
       (bVar2 = 1 < param_3, param_3 = 1 - param_3, bVar2)) {
      param_3 = 0;
    }
    uVar1 = FUN_00032ee8(param_1,param_2,param_3);
    return uVar1;
  }
  if (*DAT_00034b3c != 0) {
    FUN_00033174(param_2,0);
    return 0;
  }
  FUN_00034340(param_2,param_3);
  return 0;
}


