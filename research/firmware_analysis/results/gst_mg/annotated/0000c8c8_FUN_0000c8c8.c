/* 0000c8c8 FUN_0000c8c8 */

uint FUN_0000c8c8(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  size_t sVar7;
  void *pvVar8;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar5 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x7f,sVar5);
    uVar6 = *(uint *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar5;
  }
  else {
    uVar6 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 8) {
      sVar5 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar5) {
        pvVar8 = realloc(*(void **)(param_2 + 0x38),sVar5);
        *(size_t *)(param_2 + 0x3c) = sVar5;
        *(void **)(param_2 + 0x38) = pvVar8;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = sVar5;
      }
      else {
        pvVar8 = *(void **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + sVar5;
      bVar1 = *param_3;
      sVar2 = sVar7;
      if (0 < (int)sVar7) {
        sVar2 = sVar5;
      }
      uVar6 = (uint)(0 < (int)sVar2);
      if (0 < (int)sVar2) {
        uVar6 = 0;
        do {
          uVar3 = FUN_0000c2ec(param_3[uVar6 + ((bVar1 & 0xf) + 3) * 4]);
          *(undefined1 *)((int)pvVar8 + uVar6) = uVar3;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < (int)sVar5 && (int)uVar6 < (int)sVar7);
      }
    }
  }
  return uVar6;
}


