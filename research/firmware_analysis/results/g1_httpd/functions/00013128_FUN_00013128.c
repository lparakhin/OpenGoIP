/* 00013128 FUN_00013128 */

undefined4 FUN_00013128(int param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_210 [512];
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    FUN_0000ea1c(*(undefined4 *)(param_1 + 0x14),PTR_s_303_See_Other_000131cc);
    snprintf(acStack_210,0x200,PTR_s_Location___s_000131d0,*param_2);
    FUN_0000ea74(*(undefined4 *)(param_1 + 0x14),acStack_210);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),PTR_s_<HTML>_<HEAD>_000131d4);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),PTR_s_<META_HTTP_EQUIV__refresh__CONTE_000131d8,
                 *param_2);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HEAD>_000131dc);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),PTR_s_<BODY><a_href___s_>Click_here<_a_000131e0,
                 *param_2);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HTML>_000131e4);
    uVar1 = 1;
  }
  return uVar1;
}


