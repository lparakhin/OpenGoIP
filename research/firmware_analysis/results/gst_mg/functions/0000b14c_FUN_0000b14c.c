/* 0000b14c FUN_0000b14c */

void FUN_0000b14c(int param_1)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [160];
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),4,
               *(undefined4 *)(param_1 + 0x44));
  }
  __n = *(size_t *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (__n == 0) {
    if (*(int *)(iVar3 + 0x1c) < 0) {
      __n = 0xa0;
      iVar2 = DAT_0000b250;
      goto LAB_0000b1ec;
    }
    memset(auStack_b0,0,0xa0);
    __n = write(*(int *)(iVar3 + 0x1c),auStack_b0,0xa0);
  }
  else if (-1 < *(int *)(iVar3 + 0x1c)) {
    __n = write(*(int *)(iVar3 + 0x1c),*(void **)(param_1 + 0x38),__n);
  }
  iVar2 = ((int)__n / 2) * 1000;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  iVar2 = iVar2 >> 3;
LAB_0000b1ec:
  *(size_t *)(param_1 + 0x34) = __n;
  iVar1 = DAT_0000b254;
  iVar2 = iVar2 + *(int *)(iVar3 + 0x18);
  *(int *)(iVar3 + 0x18) = iVar2;
  if (iVar1 < iVar2) {
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
    *(int *)(iVar3 + 0x18) = iVar2 + -1000000;
  }
  FUN_0002ca2c(*(undefined4 *)(iVar3 + 0x10),iVar3 + 0x14);
  return;
}


