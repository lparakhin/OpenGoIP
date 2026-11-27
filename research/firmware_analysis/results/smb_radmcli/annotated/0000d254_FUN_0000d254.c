/* 0000d254 FUN_0000d254 */

void FUN_0000d254(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  size_t __n;
  
  piVar3 = DAT_0000d310;
  puVar2 = DAT_0000d30c;
  puVar1 = DAT_0000d308;
  sVar7 = *DAT_0000d30c - *DAT_0000d308;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_0000d314 /* "log buffer overflow!\n" */,(FILE *)*DAT_0000d318);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_0000d31c),__n);
  uVar4 = DAT_0000d320;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0000ad68(*piVar3,0,uVar4);
  return;
}


