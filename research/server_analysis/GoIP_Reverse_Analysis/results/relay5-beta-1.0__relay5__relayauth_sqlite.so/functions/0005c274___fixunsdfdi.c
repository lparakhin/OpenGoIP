/* FUNCTION __fixunsdfdi @ 0005c274 */

undefined8 __fixunsdfdi(double param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  
  local_24 = (undefined4)(longlong)ROUND((double)DAT_0006473c * param_1);
  uVar1 = local_24;
  local_24 = (undefined4)
             (longlong)
             ROUND(param_1 - (double)((longlong)ROUND((double)DAT_0006473c * param_1) & 0xffffffff)
                             * (double)DAT_00064740);
  return CONCAT44(uVar1,local_24);
}



