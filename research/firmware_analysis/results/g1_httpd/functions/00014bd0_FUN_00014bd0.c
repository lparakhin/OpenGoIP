/* 00014bd0 FUN_00014bd0 */

undefined4 FUN_00014bd0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0xffffffff;
  iVar3 = *param_2;
  if ((iVar3 != 0) && ((char *)param_2[1] != (char *)0x0)) {
    iVar1 = atoi((char *)param_2[1]);
    FUN_00015c04(iVar3,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


