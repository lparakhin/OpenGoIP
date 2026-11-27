/* 0003da2c FUN_0003da2c */

int FUN_0003da2c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0003da08(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_0003d824(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0003da98 /* "????" */;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


