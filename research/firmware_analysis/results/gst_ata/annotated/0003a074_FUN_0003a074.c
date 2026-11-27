/* 0003a074 FUN_0003a074 */

undefined4 FUN_0003a074(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00039a74(DAT_0003a0ec /* "H_DIAL_A_CT_MIN" */,DAT_0003a0e8 /* "H_DIAL_A_CT_MAX" */,2,1,param_1,param_2,param_3,param_4);
    FUN_00010e74(param_1,param_2,uVar1,2,0,0,2,0);
    *(undefined4 *)(param_1 + 0x550) = 1;
    uVar1 = 0;
  }
  return uVar1;
}


