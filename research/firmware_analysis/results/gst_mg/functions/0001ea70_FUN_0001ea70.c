/* 0001ea70 FUN_0001ea70 */

undefined4 * FUN_0001ea70(undefined4 *param_1,undefined2 *param_2,uint *param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char local_2c;
  byte local_2b;
  undefined4 local_28;
  undefined2 local_24;
  
  if (param_1[0xb] == 0) {
    param_1[0x12] = 0x16;
    puVar8 = (undefined4 *)0x0;
  }
  else if (*param_3 < 0x10) {
    param_1[0x12] = 0x16;
    puVar8 = (undefined4 *)0x0;
  }
  else if (param_1[0x13] == 4) {
    iVar1 = FUN_0001c6a0(param_1[3],&local_2c,10,0);
    if (iVar1 == 0) {
      if (local_2c == -0x25) {
        if (local_2b == 0) {
          local_2b = 1;
          iVar1 = 10;
          do {
            sVar2 = send(param_1[3],&local_2c,10,0x40);
            if (-1 < sVar2) break;
            piVar3 = __errno_location();
            iVar7 = *piVar3;
            if (iVar7 != 0xb && iVar7 != 4) {
              param_1[0x12] = iVar7;
              return (undefined4 *)0x0;
            }
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        else if (local_2b == 1) {
          param_1[0x18] = 1;
          *(int *)param_1[0x16] = param_1[0x15] * 1000;
          FUN_0002c9d4(param_1[0x16]);
          param_1[0x17] = 0;
        }
        param_1[0x12] = 4;
        puVar8 = (undefined4 *)0x0;
      }
      else if (local_2b == 0) {
        *(undefined4 *)(param_2 + 2) = local_28;
        *param_2 = 2;
        param_2[1] = local_24;
        puVar8 = (undefined4 *)malloc(DAT_0001ecb4);
        memset(puVar8,0,DAT_0001ecb4);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        uVar4 = param_1[3];
        puVar8[4] = 0xffffffff;
        puVar8[3] = uVar4;
        puVar8[6] = param_1[6];
        uVar4 = param_1[7];
        puVar8[0x13] = 4;
        puVar8[7] = uVar4;
        uVar4 = param_1[0x1a];
        uVar5 = param_1[0x1b];
        uVar6 = param_1[0x1c];
        puVar8[0x19] = param_1[0x19];
        puVar8[0x1a] = uVar4;
        puVar8[0x1b] = uVar5;
        puVar8[0x1c] = uVar6;
        puVar8[0x123] = param_1[0x123];
        uVar4 = DAT_0001ecb8;
        puVar8[0x124] = param_1[0x124];
        FUN_000253d4(param_1[3],param_1,uVar4);
        FUN_000253d4(param_1[3],param_1,DAT_0001ecbc);
        param_1[3] = 0xffffffff;
        thunk_FUN_0002c524(param_1[0x16]);
        FUN_00029ce8(DAT_0001ecc4,param_1,DAT_0001ecc0,0x10);
      }
      else {
        param_1[0x12] = (uint)local_2b;
        puVar8 = (undefined4 *)0x0;
      }
    }
    else {
      param_1[0x12] = iVar1;
      puVar8 = param_1;
      do {
        if ((code *)puVar8[0x12a] != (code *)0x0) {
          (*(code *)puVar8[0x12a])(puVar8[0x129],8,param_1[3]);
        }
        puVar8 = puVar8 + 3;
      } while (puVar8 != param_1 + 0x18);
      puVar8 = (undefined4 *)0x0;
    }
  }
  else {
    puVar8 = (undefined4 *)0x0;
  }
  return puVar8;
}


