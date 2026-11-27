/* 00013ebc FUN_00013ebc */

undefined4 FUN_00013ebc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if ((char *)param_2[1] == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = atoi((char *)param_2[1]);
  FUN_00014d58(iVar2,iVar1);
  return 0;
}


