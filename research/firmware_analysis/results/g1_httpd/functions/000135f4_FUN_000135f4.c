/* 000135f4 FUN_000135f4 */

int FUN_000135f4(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = param_2;
  if (0 < param_3 + -1) {
    do {
      iVar1 = FUN_00013514(param_1);
      puVar2 = param_2;
      if (iVar1 < 0) break;
      if (iVar1 == 10) {
        *param_2 = 0;
        break;
      }
      if (iVar1 != 0xd) {
        iVar3 = iVar3 + 1;
        puVar2 = param_2 + 1;
        *param_2 = (char)iVar1;
      }
      param_2 = puVar2;
    } while (iVar3 < param_3 + -1);
  }
  *puVar2 = 0;
  return iVar3;
}


