/* FUNCTION dormsg @ 00403251 */

/* dormsg */

void __cdecl dormsg(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0xb0) = 6;
    *(undefined **)(param_1 + 0xac) = &DAT_004096d9;
    *(undefined ***)(param_1 + 0xc4) = &_ismsg;
    *(undefined4 *)(param_1 + 0xc0) = 4;
    dotimeout(param_1);
  }
  return;
}



