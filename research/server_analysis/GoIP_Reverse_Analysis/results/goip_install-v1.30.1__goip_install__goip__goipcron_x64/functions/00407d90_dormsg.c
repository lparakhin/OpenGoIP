/* FUNCTION dormsg @ 00407d90 */

undefined8 dormsg(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 200) = 6;
    *(undefined **)(param_1 + 0xc0) = &DAT_004141f8;
    *(undefined ***)(param_1 + 0xf0) = &ismsg;
    *(undefined4 *)(param_1 + 0xe8) = 4;
    dotimeout(param_1);
  }
  return 0;
}



