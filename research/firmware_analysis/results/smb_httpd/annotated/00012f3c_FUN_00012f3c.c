/* 00012f3c FUN_00012f3c */

undefined4 FUN_00012f3c(int param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_210 [512];
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    FUN_0000e9f0(*(undefined4 *)(param_1 + 0x14),PTR_s_303_See_Other_00012fe0);
    snprintf(acStack_210,0x200,PTR_s_Location___s_00012fe4,*param_2);
    FUN_0000ea48(*(undefined4 *)(param_1 + 0x14),acStack_210);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<HTML>_<HEAD>_00012fe8);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<META_HTTP_EQUIV__refresh__CONTE_00012fec,
                 *param_2);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HEAD>_00012ff0);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<BODY><a_href___s_>Click_here<_a_00012ff4,
                 *param_2);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HTML>_00012ff8);
    uVar1 = 1;
  }
  return uVar1;
}


