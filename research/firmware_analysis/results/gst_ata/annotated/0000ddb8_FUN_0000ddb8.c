/* 0000ddb8 FUN_0000ddb8 */

undefined4 FUN_0000ddb8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0x58);
  while( true ) {
    if (*(int *)(param_1 + 0x8c) <= iVar2) {
      return 0;
    }
    piVar1 = piVar1 + 1;
    if (param_2 == *piVar1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}


