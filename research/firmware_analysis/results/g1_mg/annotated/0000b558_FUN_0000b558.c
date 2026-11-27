/* 0000b558 FUN_0000b558 */

int FUN_0000b558(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_000198e8(*param_1);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    iVar3 = strcmp((char *)**(undefined4 **)(iVar2 + 4),DAT_0000b5b8 /* "input" */);
    if (iVar3 == 0) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


