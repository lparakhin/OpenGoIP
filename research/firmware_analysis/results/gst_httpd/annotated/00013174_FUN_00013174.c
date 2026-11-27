/* 00013174 FUN_00013174 */

int FUN_00013174(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*param_2 == 0) {
    iVar2 = DAT_0001319c /* "Login" */;
  }
  uVar1 = FUN_0000e3ac(*(undefined4 *)(param_1 + 0x14),iVar2,param_3,DAT_0001319c /* "Login" */,param_4);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}


