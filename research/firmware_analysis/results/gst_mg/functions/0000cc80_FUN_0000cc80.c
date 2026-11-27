/* 0000cc80 FUN_0000cc80 */

int FUN_0000cc80(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t __size;
  undefined2 *puVar6;
  size_t sVar7;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    iVar3 = FUN_0000cc60(param_1,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
    iVar5 = *(int *)(param_2 + 0x3c);
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + iVar3;
  }
  else {
    iVar5 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 0) {
      __size = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)__size) {
        puVar6 = (undefined2 *)realloc(*(void **)(param_2 + 0x38),__size);
        *(size_t *)(param_2 + 0x3c) = __size;
        *(undefined2 **)(param_2 + 0x38) = puVar6;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = __size;
      }
      else {
        puVar6 = *(undefined2 **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + __size;
      bVar1 = *param_3;
      sVar7 = (int)sVar7 / 2;
      if ((int)__size <= (int)sVar7) {
        sVar7 = __size;
      }
      if ((int)sVar7 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          uVar2 = FUN_0000c29c(param_3[iVar5 + ((bVar1 & 0xf) + 3) * 4]);
          iVar5 = iVar5 + 1;
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        } while (iVar5 < (int)sVar7);
        iVar5 = sVar7 << 1;
      }
    }
  }
  return iVar5;
}


