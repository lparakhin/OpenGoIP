/* 000118b4 FUN_000118b4 */

void FUN_000118b4(int param_1)

{
  undefined *puVar1;
  ssize_t sVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  short local_98 [3];
  ushort local_92;
  short local_90;
  
  sVar2 = read(*(int *)(param_1 + 8),local_98,0x7e);
  if ((-1 < sVar2) && (*(int *)(param_1 + 0x1c) != 0)) {
    if (local_98[0] == 0xea) {
      if (*(int *)(param_1 + 0x10) == 1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011a9c,param_1 + 0x10);
      }
      puVar3 = (undefined1 *)malloc(0x16);
      *puVar3 = 2;
      uVar4 = (uint)local_92;
      uVar5 = uVar4;
      if (uVar4 < 10) {
        uVar5 = uVar4 + 0x30;
      }
      *(undefined2 *)(puVar3 + 0xc) = 1;
      *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
      if (uVar4 < 10) {
        puVar3[0x14] = (char)uVar5;
      }
      else if (uVar5 == 10) {
        puVar3[0x14] = 0x2a;
      }
      else if (uVar5 == 0xb) {
        puVar3[0x14] = 0x23;
      }
      else {
        puVar1 = (undefined *)((uVar5 - 0xc) * 0x10000);
        if (puVar1 < &UNK_00030001) {
          uVar5 = uVar5 + 0x35;
        }
        if (puVar1 < &UNK_00030001) {
          puVar3[0x14] = (char)uVar5;
        }
        else {
          puVar3[0x14] = (char)uVar5;
        }
      }
    }
    else {
      if (local_98[0] != 0xef) {
        return;
      }
      if (local_90 == 0) {
        puVar3 = (undefined1 *)malloc(0x17);
        *puVar3 = 1;
        *(undefined2 *)(puVar3 + 0xc) = 2;
        *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
        memcpy(puVar3 + 0x14,DAT_00011aa4,3);
      }
      else {
        puVar6 = (undefined4 *)(param_1 + 0x10);
        *puVar6 = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011a9c,puVar6);
        puVar3 = (undefined1 *)malloc(0x17);
        *puVar3 = 1;
        *(undefined2 *)(puVar3 + 0xc) = 2;
        *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
        memcpy(puVar3 + 0x14,DAT_00011aa0,3);
        if (*(int *)(param_1 + 0x14) != 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          ioctl(*(int *)(param_1 + 8),DAT_00011aa8,param_1 + 0x14);
        }
        if (*(int *)(param_1 + 0x10) != 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          ioctl(*(int *)(param_1 + 8),DAT_00011a9c,puVar6);
        }
      }
    }
    FUN_000267f4(*(undefined4 *)(param_1 + 0xc),puVar3);
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18),param_1,1,0);
  }
  return;
}


