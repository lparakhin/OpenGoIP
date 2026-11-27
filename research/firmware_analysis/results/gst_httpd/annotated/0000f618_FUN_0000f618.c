/* 0000f618 FUN_0000f618 */

void FUN_0000f618(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int __fd;
  ssize_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_2820 [10244];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    sVar2 = read(__fd,auStack_2820,DAT_0000f6d0);
    iVar1 = DAT_0000f6d4;
    while (0 < sVar2) {
      if (param_3 == 2) {
        uVar3 = *(undefined4 *)(param_1 + 8);
        *(ssize_t *)(param_1 + iVar1) = sVar2 + *(int *)(param_1 + iVar1);
        FUN_0000eb7c(uVar3,auStack_2820);
      }
      else {
        auStack_2820[sVar2] = 0;
        iVar4 = FUN_0000ed0c(param_1,auStack_2820);
        *(int *)(param_1 + iVar1) = iVar4 + *(int *)(param_1 + iVar1);
      }
      sVar2 = read(__fd,auStack_2820,DAT_0000f6d0);
    }
    close(__fd);
  }
  return;
}


