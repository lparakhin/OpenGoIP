/* 00019b84 FUN_00019b84 */

int FUN_00019b84(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00019b48();
  if (iVar1 != 0) {
    iVar2 = strcmp((char *)**(undefined4 **)(iVar1 + 4),(char *)*param_3);
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  iVar1 = FUN_00020978(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  else {
    param_1[4] = puVar3[3];
    puVar3[3] = 0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    FUN_000209f4(param_3,iVar1);
    return 0;
  }
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = iVar1;
  FUN_00019b30(param_1,puVar3);
  return iVar1;
}


