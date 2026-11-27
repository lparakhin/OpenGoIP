/* 0000b8a4 FUN_0000b8a4 */

int FUN_0000b8a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_000198e8(*param_1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    iVar6 = *(int *)(iVar2 + 4);
    iVar5 = 0;
    iVar4 = iVar6;
    if (0 < *(int *)(iVar6 + 8)) {
      do {
        iVar3 = FUN_0000d370(*(undefined4 *)(iVar4 + 0xc),param_2);
        iVar5 = iVar5 + 1;
        if (iVar3 == 0) {
          return iVar2;
        }
        iVar4 = iVar4 + 4;
      } while (iVar5 < *(int *)(iVar6 + 8));
    }
    iVar1 = FUN_000198f8(iVar1);
  } while( true );
}


