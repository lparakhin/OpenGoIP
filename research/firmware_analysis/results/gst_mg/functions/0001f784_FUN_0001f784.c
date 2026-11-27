/* 0001f784 FUN_0001f784 */

uint FUN_0001f784(int param_1,uint *param_2,size_t param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(int *)(param_1 + 0x4c) == 4) && (*(int *)(param_1 + 0x2c) == 0)) {
    if (*(int *)(param_1 + 4) == 2) {
      uVar2 = FUN_0001f518();
    }
    else {
      uVar2 = recv(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
      if ((int)uVar2 < 0) {
        piVar3 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar3;
      }
      else if ((uVar2 != 0) && (*(int *)(param_1 + 0x48c) != 0)) {
        uVar7 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar7;
        uVar5 = (uint)param_2 & 3;
        uVar6 = uVar2;
        while (uVar5 != 0) {
          uVar6 = uVar6 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar5 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar4 = param_2;
        uVar5 = uVar6;
        if (3 < uVar6) {
          do {
            uVar5 = uVar5 - 4;
            *puVar4 = *puVar4 ^ uVar7;
            puVar4 = puVar4 + 1;
          } while (3 < uVar5);
          param_2 = (uint *)((int)param_2 + (uVar6 - 4 & 0xfffffffc) + 4);
          uVar6 = uVar6 - 4 & 3;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


