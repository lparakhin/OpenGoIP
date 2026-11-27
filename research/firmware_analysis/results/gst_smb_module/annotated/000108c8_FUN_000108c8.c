/* 000108c8 FUN_000108c8 */

void FUN_000108c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_000108e4;
  iVar2 = *(int *)(DAT_000108e4 + -0xfe8);
  *(undefined4 *)(DAT_000108e4 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


