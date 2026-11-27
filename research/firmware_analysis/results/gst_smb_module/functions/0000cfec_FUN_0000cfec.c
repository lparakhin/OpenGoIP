/* 0000cfec FUN_0000cfec */

undefined4 FUN_0000cfec(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      FUN_0000fc58(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_0000ffbc(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_0000ffb4(iVar1);
  }
  FUN_0000a3e8(param_2);
  return 0xffffffff;
}


