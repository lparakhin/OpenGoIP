/* 00016810 FUN_00016810 */

undefined4 FUN_00016810(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x204 + DAT_00016854;
  memcpy(param_2,(void *)(param_1 * 0x204 + DAT_00016854 + -0x204),*(size_t *)(iVar1 + -4));
  *param_3 = *(undefined4 *)(iVar1 + -4);
  return 0;
}


