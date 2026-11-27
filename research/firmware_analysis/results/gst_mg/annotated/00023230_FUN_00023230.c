/* 00023230 FUN_00023230 */

size_t FUN_00023230(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = DAT_000233b0;
  if (*(int *)(param_1 + 0x478) == 0) {
    puVar4 = (undefined4 *)**(undefined4 **)(DAT_000233ac + 0x14);
    if (puVar4 == (undefined4 *)0x0) {
      param_3 = FUN_0001f0e0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14),param_2,param_3,0,
                             param_1 + 0x30,0x10);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar2 = *(int *)((int)puVar4 + DAT_000233b0);
        if (DAT_000233b4 < param_3 + iVar2) {
          thunk_FUN_0002c524(*puVar4,iVar2,param_3 + iVar2);
          if (*(int *)(puVar4[2] + 0x74) != 0) {
            FUN_0001ee70(*(undefined4 *)(*(int *)(puVar4[2] + 0x74) + 0x14),puVar4 + 3,
                         *(undefined4 *)((int)puVar4 + iVar3),0);
          }
          iVar2 = 0;
          *(undefined4 *)((int)puVar4 + DAT_000233b0) = 0;
          puVar4[1] = 0;
          iVar1 = *(int *)(param_1 + 0x74);
          iVar3 = 0x1000;
        }
        else {
          iVar3 = 0x1000 - iVar2;
        }
        iVar3 = FUN_0001eef0(*(undefined4 *)(iVar1 + 0x14),(int)puVar4 + iVar2 + 0xc,iVar3,param_2,
                             param_3 & 0xffff,param_1 + 0x30,0x10);
        if (iVar3 == 0) {
          param_3 = 0xffffffff;
        }
        else {
          iVar1 = puVar4[1];
          *(int *)((int)puVar4 + DAT_000233b0) = iVar3 + *(int *)((int)puVar4 + DAT_000233b0);
          if (iVar1 == 0) {
            puVar4[1] = 1;
            puVar4[2] = param_1;
            FUN_0002c9d4(*puVar4);
          }
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        param_3 = FUN_0001f8b0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14));
      }
    }
  }
  else {
    param_3 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  }
  return param_3;
}


