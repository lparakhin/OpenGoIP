/* 0000dac8 FUN_0000dac8 */

int FUN_0000dac8(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  size_t __size;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_160 [320];
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    iVar6 = FUN_0002e3c4(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_1 + 0x14));
    iVar6 = (int)((longlong)DAT_0000dcb4 * (longlong)iVar6 >> 0x26) - (iVar6 >> 0x1f);
    memset(auStack_160,0,0x140);
    if (0 < iVar6) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        if (*(code **)(param_1 + 0x18) == (code *)0x0) {
          memset((void *)(*(int *)(param_2 + 0x38) + iVar4),0,0x140);
          iVar4 = iVar4 + 0x140;
        }
        else {
          iVar2 = (**(code **)(param_1 + 0x18))(auStack_160,*(int *)(param_2 + 0x38) + iVar4,0xa0);
          iVar4 = iVar4 + iVar2;
        }
        iVar5 = iVar5 + 1;
        *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 0xa0;
      } while (iVar5 < iVar6);
      return iVar4;
    }
  }
  else {
    bVar1 = *param_3;
    *(uint *)(param_2 + 0x44) =
         (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
         (uint)param_3[6] << 8;
    param_4 = param_4 + ((*param_3 & 0xf) + 3) * -4;
    iVar6 = (int)((longlong)param_4 * (longlong)DAT_0000dcb0 >> 0x23) - (param_4 >> 0x1f);
    __size = iVar6 * 0xa0 * *(int *)(param_1 + 0x14);
    if (*(int *)(param_2 + 0x3c) < (int)__size) {
      pvVar3 = realloc(*(void **)(param_2 + 0x38),__size);
      *(void **)(param_2 + 0x38) = pvVar3;
      *(int *)(param_2 + 0x3c) = *(int *)(param_1 + 0x14) * iVar6 * 0xa0;
    }
    if (0 < iVar6) {
      iVar4 = 0;
      param_3 = param_3 + ((bVar1 & 0xf) + 3) * 4;
      iVar5 = 0;
      do {
        while( true ) {
          FUN_00014f40(*(undefined4 *)(param_1 + 0x10),param_3,auStack_160);
          *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 0xa0;
          param_3 = param_3 + 0x21;
          if (*(code **)(param_1 + 0x18) == (code *)0x0) break;
          iVar5 = iVar5 + 1;
          iVar2 = (**(code **)(param_1 + 0x18))(auStack_160,*(int *)(param_2 + 0x38) + iVar4,0xa0);
          iVar4 = iVar4 + iVar2;
          if (iVar6 <= iVar5) {
            return iVar4;
          }
        }
        iVar5 = iVar5 + 1;
        memcpy((void *)(*(int *)(param_2 + 0x38) + iVar4),auStack_160,0x140);
        iVar4 = iVar4 + 0x140;
      } while (iVar5 < iVar6);
      return iVar4;
    }
  }
  return 0;
}


