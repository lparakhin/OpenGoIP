/* 00010894 FUN_00010894 */

void FUN_00010894(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 7;
  iVar1 = param_1;
  do {
    if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),param_2 | 8,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 0xc;
  } while (-1 < iVar2);
  return;
}


