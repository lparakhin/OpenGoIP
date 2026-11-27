/* 000523ec FUN_000523ec */

void FUN_000523ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00052408;
  iVar2 = *(int *)(DAT_00052408 + -0xfe8);
  *(undefined4 *)(DAT_00052408 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


