/* 00016624 FUN_00016624 */

undefined4 FUN_00016624(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x204 + DAT_00016668;
  memcpy(param_2,(void *)(param_1 * 0x204 + DAT_00016668 + -0x204),*(size_t *)(iVar1 + -4));
  *param_3 = *(undefined4 *)(iVar1 + -4);
  return 0;
}


