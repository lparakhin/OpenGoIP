/* 00020424 FUN_00020424 */

undefined4 FUN_00020424(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((*(int **)(param_1 + 0xf90) != (int *)0x0) &&
     (pcVar1 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0xf90) = param_2;
  return 0;
}


