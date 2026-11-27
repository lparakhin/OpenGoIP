/* 00013eb4 FUN_00013eb4 */

int FUN_00013eb4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x724);
  iVar1 = FUN_0002155c((param_3 + (param_2 - *(int *)(param_1 + 0x71c)) * 1000000) -
                       *(int *)(param_1 + 0x720),0x7d);
  return iVar2 + iVar1;
}


