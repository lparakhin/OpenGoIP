/* 0000c028 FUN_0000c028 */

int FUN_0000c028(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_1020;
  undefined4 *local_101c;
  undefined1 auStack_1018 [4096];
  
  iVar5 = 0;
  if (*DAT_0000c254 == 0) {
    FUN_00013660(param_1[6],auStack_1018,0x1000);
    iVar5 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],auStack_1018,0x1000);
    if (-1 < iVar5) {
      if (0 < iVar5) {
        iVar5 = FUN_000136e4(param_1[6],auStack_1018,iVar5);
        return iVar5;
      }
      return iVar5;
    }
  }
  else {
    if (param_1[10] == 0) {
      puVar1 = (undefined4 *)malloc(0xc);
      param_1[10] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return -1;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      FUN_0000ac10(param_1[10]);
    }
    puVar1 = (undefined4 *)malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      *puVar1 = 0;
      pvVar2 = malloc(0x1000);
      *puVar1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(puVar1);
      }
      else {
        FUN_00013660(param_1[6],pvVar2,0x1000);
        iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],*puVar1,0x1000);
        puVar1[1] = iVar3;
        if (-1 < iVar3) {
          if (*(int *)(*param_1 + 0x450) == 1) {
            iVar3 = param_1[10];
            iVar5 = FUN_0000ac48(iVar3);
            if (iVar5 != 0) {
              do {
                FUN_0000ac98(iVar3,&local_101c);
                free((void *)*local_101c);
                free(local_101c);
                iVar3 = param_1[10];
                iVar5 = FUN_0000ac48(iVar3);
              } while (iVar5 != 0);
            }
            free((void *)*puVar1);
            free(puVar1);
            return 0;
          }
          if (0 < iVar3) {
            iVar4 = param_1[10];
            iVar3 = FUN_0000ac48(iVar4);
            if (2 < iVar3) {
              FUN_0000ac98(iVar4,&local_1020);
              iVar5 = FUN_000136e4(param_1[6],*local_1020,local_1020[1]);
              free((void *)*local_1020);
              free(local_1020);
              iVar4 = param_1[10];
            }
            FUN_0000ac50(iVar4,puVar1);
            return iVar5;
          }
          return 0;
        }
      }
    }
  }
  return -1;
}


