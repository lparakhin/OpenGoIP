/* 0001a640 FUN_0001a640 */

int FUN_0001a640(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((param_3 + -1 <= iVar2) || (iVar1 = FUN_0001a55c(param_1), iVar1 < 0)) goto LAB_0001a698;
    if (iVar1 == 10) break;
    if (iVar1 != 0xd) {
      iVar2 = iVar2 + 1;
      *param_2 = (char)iVar1;
      param_2 = param_2 + 1;
    }
  }
  *param_2 = 0;
LAB_0001a698:
  *param_2 = 0;
  return iVar2;
}


