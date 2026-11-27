/* 00010840 FUN_00010840 */

void FUN_00010840(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 7;
  iVar1 = param_1;
  do {
    if ((*(code **)(iVar1 + 0x4a8) != (code *)0x0) && ((*(uint *)(iVar1 + 0x4a0) & param_2) != 0)) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),param_2,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 0xc;
  } while (-1 < iVar2);
  return;
}


