/* 00010244 FUN_00010244 */

void FUN_00010244(int param_1,char *param_2,int param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2814 [10240];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    iVar1 = read(__fd,auStack_2814,DAT_00010310);
    while (0 < iVar1) {
      if (param_3 == 2) {
        uVar2 = *(undefined4 *)(param_1 + 8);
        *(int *)(param_1 + DAT_00010314) = *(int *)(param_1 + DAT_00010314) + iVar1;
        FUN_0000f5c8(uVar2,auStack_2814,iVar1);
      }
      else {
        auStack_2814[iVar1] = 0;
        iVar1 = FUN_0000f76c(param_1,auStack_2814,iVar1);
        *(int *)(param_1 + DAT_00010314) = *(int *)(param_1 + DAT_00010314) + iVar1;
      }
      iVar1 = read(__fd,auStack_2814,DAT_00010310);
    }
    close(__fd);
  }
  return;
}


