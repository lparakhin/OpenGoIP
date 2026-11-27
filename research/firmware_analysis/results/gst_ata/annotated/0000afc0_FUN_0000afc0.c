/* 0000afc0 FUN_0000afc0 */

void FUN_0000afc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x154));
  while( true ) {
    if (iVar1 == 0) {
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x118));
      if (*(void **)(param_1 + 0x188) != (void *)0x0) {
        free(*(void **)(param_1 + 0x188));
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
      }
      *(undefined4 *)(param_1 + 0x188) = 0;
      return;
    }
    iVar2 = FUN_00023860(iVar1);
    if (iVar2 == 0) break;
    iVar1 = FUN_00023858(iVar1);
    FUN_00023630(*(undefined4 *)(param_1 + 0x154),iVar2);
    FUN_00009d10(iVar2);
  }
  return;
}


