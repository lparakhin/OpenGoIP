/* 0003d7ec FUN_0003d7ec */

int FUN_0003d7ec(int param_1)

{
  int iVar1;
  size_t __n;
  void *__s;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar2 = DAT_0003d948;
  piVar3 = (int *)(param_1 + 0x11fc);
  iVar6 = 0;
  piVar5 = piVar3;
  do {
    iVar8 = *(int *)(param_1 + 0xdbc);
    if (((*piVar5 == iVar8) && (piVar5[-1] == *(int *)(param_1 + 0xdb8))) &&
       (iVar1 = strcmp((char *)(param_1 + 0x8c0),(char *)(iVar2 * iVar6 + param_1 + 0x1200)),
       iVar1 == 0)) goto LAB_0003d8c4;
    iVar1 = DAT_0003d94c;
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 0x11b;
  } while (iVar6 != 0x10);
  iVar6 = 0;
  while (*piVar3 != 0) {
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 0x11b;
    if (iVar6 == 0x10) {
      return -1;
    }
  }
  iVar4 = iVar6 * DAT_0003d948;
  iVar2 = param_1 + iVar4;
  *(undefined4 *)(iVar2 + DAT_0003d94c) = *(undefined4 *)(param_1 + 0x8b8);
  *(undefined4 *)(iVar2 + iVar1 + 4) = *(undefined4 *)(param_1 + 0xdb8);
  *(int *)(iVar2 + iVar1 + 8) = iVar8;
  iVar4 = iVar4 + 0x1200;
  strcpy((char *)(iVar2 + 0x1200),(char *)(param_1 + 0x8c0));
  strcpy((char *)(param_1 + iVar4 + 0x20),(char *)(param_1 + 0x8e0));
  strcpy((char *)(param_1 + iVar4 + 0x40),(char *)(param_1 + 0x900));
  iVar1 = 0;
LAB_0003d8c4:
  __n = strlen((char *)(param_1 + 0x91e));
  iVar2 = *(int *)(param_1 + 0xdc0);
  __s = malloc(__n + 5);
  uVar7 = iVar2 - 1;
  iVar2 = param_1 + (DAT_0003d950 * iVar6 + (uVar7 & ~((int)uVar7 >> 0x1f)) + 0x496) * 4;
  *(void **)(iVar2 + 8) = __s;
  memset(__s,iVar1,__n + 5);
  memcpy(*(void **)(iVar2 + 8),(char *)(param_1 + 0x91e),__n);
  return iVar1;
}


