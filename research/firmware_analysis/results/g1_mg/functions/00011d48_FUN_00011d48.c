/* 00011d48 FUN_00011d48 */

void FUN_00011d48(int *param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint local_18;
  
  if (0 < param_1[3]) {
    FUN_00017ca0(param_1[3],param_1,PTR_FUN_00011fd8);
    FUN_00017ca0(param_1[3],param_1,PTR_FUN_00011fdc);
  }
  if (0 < param_1[4]) {
    FUN_00017ca0(param_1[4],param_1,PTR_FUN_00011fd8);
    FUN_00017ca0(param_1[4],param_1,PTR_FUN_00011fe0);
  }
  if (param_1[0x16] != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = (void *)param_1[0x125];
  if (__ptr != (void *)0x0) {
    do {
      pvVar5 = *(void **)((int)__ptr + 0x34);
      close(*(int *)((int)__ptr + 4));
      FUN_00017ca0(*(undefined4 *)((int)__ptr + 4),__ptr,PTR_FUN_00011fe4);
      if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x30));
      }
      if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x24));
      }
      free(__ptr);
      __ptr = pvVar5;
    } while (pvVar5 != (void *)0x0);
    param_1[0x125] = 0;
  }
  if (param_1[1] == 1) {
    iVar1 = socket(*param_1,1,param_1[2]);
    if (-1 < iVar1) {
      if (param_1[3] < 1) {
        param_1[3] = iVar1;
      }
      else {
        dup2(iVar1,param_1[3]);
        close(iVar1);
        iVar1 = param_1[3];
      }
      goto LAB_00011e44;
    }
  }
  else {
    iVar1 = socket(*param_1,1,6);
    if (-1 < iVar1) {
      if (0 < param_1[4]) {
        close(param_1[4]);
      }
      param_1[4] = iVar1;
LAB_00011e44:
      FUN_000116e8(iVar1);
      local_18 = fcntl(iVar1,3,0);
      if ((-1 < (int)local_18) && (iVar2 = fcntl(iVar1,4,local_18 | 0x800), -1 < iVar2)) {
        local_18 = 1;
        setsockopt(iVar1,1,9,&local_18,4);
        iVar2 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
        if (-1 < iVar2) {
          iVar2 = FUN_0001045c(param_1,param_1 + 0x23,0x400);
          param_1[0x22] = 0;
          uVar4 = 4;
          param_1[0x13] = 1;
          param_1[0x21] = iVar2;
LAB_00011ee4:
          FUN_00017cf0(iVar1,uVar4,param_1,PTR_FUN_00011fd8);
          if (param_1[0x14] != 0) {
            return;
          }
          iVar1 = FUN_0001fc38(param_1[6] * 1000,param_1,PTR_LAB_00011fe8,
                               PTR_s_relay_cmd_timeout_00011fec);
          param_1[0x14] = iVar1;
          FUN_0001fc90(iVar1,1);
          return;
        }
        piVar3 = __errno_location();
        if (*piVar3 == 0x73) {
          uVar4 = 5;
          param_1[0x22] = 0;
          param_1[0x13] = 0;
          param_1[0x21] = 0;
          goto LAB_00011ee4;
        }
        param_1[0x12] = *piVar3;
        goto LAB_00011f48;
      }
    }
  }
  piVar3 = __errno_location();
  param_1[0x12] = *piVar3;
LAB_00011f48:
  FUN_00010894(param_1,0x200);
  return;
}


