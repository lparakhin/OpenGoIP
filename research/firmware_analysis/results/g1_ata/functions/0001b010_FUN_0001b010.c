/* 0001b010 FUN_0001b010 */

void FUN_0001b010(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = DAT_0001b04c;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x514) == 0)) {
      FUN_00025fb8(iVar2 + 1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  return;
}


