/* FUNCTION dormsg @ 08052740 */

undefined4 dormsg(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0xb4) = 6;
    *(undefined **)(param_1 + 0xb0) = &DAT_080599f8;
    *(undefined ***)(param_1 + 200) = &ismsg;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dotimeout(param_1);
  }
  return 0;
}



