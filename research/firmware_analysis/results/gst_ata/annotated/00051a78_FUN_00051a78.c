/* 00051a78 FUN_00051a78 */

int FUN_00051a78(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  iVar3 = FUN_00051a58(&stack0xffffffe0 + iVar1);
  iVar2 = DAT_00051ae4 /* "????" */;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_000519bc(*(undefined4 *)(&stack0xffffffe0 + iVar5 + iVar1));
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) {
        iVar4 = iVar2;
      }
      *(int *)(param_1 + iVar5) = iVar4;
      iVar5 = iVar5 + 4;
    } while (iVar6 < iVar3);
  }
  return iVar3;
}


