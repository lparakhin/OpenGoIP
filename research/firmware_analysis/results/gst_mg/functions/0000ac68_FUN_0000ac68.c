/* 0000ac68 FUN_0000ac68 */

void FUN_0000ac68(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [44];
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (**(int **)(param_1 + 8) == 0) {
      iVar2 = 0x7f;
    }
    else {
      iVar2 = 0x55;
    }
    memset(auStack_40,iVar2,0x28);
    write(*(int *)(iVar3 + 0x58),auStack_40,0x28);
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),iVar3,4,*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    sVar1 = write(*(int *)(iVar3 + 0x58),
                  (void *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)),
                  *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34));
    if ((-1 < sVar1) &&
       (iVar2 = sVar1 + *(int *)(param_1 + 0x34), *(int *)(param_1 + 0x34) = iVar2,
       iVar2 == *(int *)(param_1 + 0x3c))) {
      (**(code **)(param_1 + 0x18))
                (*(undefined4 *)(param_1 + 0x14),iVar3,4,*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  return;
}


