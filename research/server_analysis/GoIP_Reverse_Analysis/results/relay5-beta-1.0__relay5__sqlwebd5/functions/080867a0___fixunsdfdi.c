/* FUNCTION __fixunsdfdi @ 080867a0 */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */

undefined8 __fixunsdfdi(double param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  
  local_1c = (undefined4)(longlong)ROUND((double)DAT_080923f4 * param_1);
  uVar1 = local_1c;
  local_1c = (undefined4)
             (longlong)
             ROUND((double)((longlong)ROUND((double)DAT_080923f4 * param_1) & 0xffffffff) *
                   (double)DAT_080923f8 + param_1);
  return CONCAT44(uVar1,local_1c);
}



