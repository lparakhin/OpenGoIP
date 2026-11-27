/* 0001eef0 FUN_0001eef0 */

int FUN_0001eef0(int param_1,byte *param_2,int param_3,uint *param_4,ushort param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  byte *__dest;
  uint uVar9;
  undefined2 local_1a;
  
  iVar1 = param_6;
  if (*(int *)(param_1 + 0x48c) == 0) {
    local_1a = 0;
  }
  else {
    do {
      uVar2 = random();
      local_1a = (undefined2)uVar2;
      if ((uVar2 & 0xffff) != 0) break;
      uVar2 = random();
      local_1a = (undefined2)uVar2;
    } while ((uVar2 & 0xffff) == 0);
  }
  if (param_3 < 0xe) {
    iVar1 = 0;
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0x14),4);
    param_2[3] = param_2[3] & 0xfc | 1;
    memcpy(param_2 + 4,(void *)(iVar1 + 4),4);
    memcpy(param_2 + 8,(void *)(iVar1 + 2),2);
    __dest = param_2 + 0xc;
    memcpy(param_2 + 10,&param_5,2);
    memcpy(__dest,&local_1a,2);
    pbVar5 = param_2;
    if (*(int *)(param_1 + 0x48c) != 0) {
      do {
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *pbVar5 ^ *__dest;
        pbVar5 = pbVar6;
      } while (pbVar6 != __dest);
      if (*(int *)(param_1 + 0x48c) != 0) {
        puVar7 = (uint *)(param_2 + 0xe);
        uVar2 = (uint)param_5;
        uVar3 = *(uint *)(param_1 + 0x490);
        if ((((uint)puVar7 | (uint)param_4) & 3) == 0) {
          puVar4 = param_4;
          puVar8 = puVar7;
          uVar9 = uVar2;
          if (3 < uVar2) {
            do {
              uVar9 = uVar9 - 4;
              *puVar8 = *puVar4 ^ uVar3;
              puVar4 = puVar4 + 1;
              puVar8 = puVar8 + 1;
            } while (3 < uVar9);
            iVar1 = (uVar2 - 4 & 0xfffffffc) + 4;
            puVar7 = (uint *)((int)puVar7 + iVar1);
            uVar9 = uVar2 - 4 & 3;
            param_4 = (uint *)((int)param_4 + iVar1);
          }
          if (uVar9 != 0) {
            iVar1 = 0;
            do {
              uVar9 = uVar9 - 1;
              *(byte *)((int)puVar7 + iVar1) = (byte)uVar3 ^ *(byte *)((int)param_4 + iVar1);
              iVar1 = iVar1 + 1;
            } while (uVar9 != 0);
          }
        }
        else if (uVar2 != 0) {
          while( true ) {
            *(byte *)puVar7 = (byte)*param_4 ^ (byte)uVar3;
            if ((uint *)((int)puVar7 + 1) == (uint *)(param_2 + uVar2 + 0xe)) break;
            uVar3 = *(uint *)(param_1 + 0x490);
            param_4 = (uint *)((int)param_4 + 1);
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          return uVar2 + 0xe;
        }
        return uVar2 + 0xe;
      }
    }
    uVar2 = (uint)param_5;
    memcpy(param_2 + 0xe,param_4,uVar2);
    iVar1 = uVar2 + 0xe;
  }
  return iVar1;
}


