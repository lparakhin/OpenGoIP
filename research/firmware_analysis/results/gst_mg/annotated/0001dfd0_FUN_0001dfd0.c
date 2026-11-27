/* 0001dfd0 FUN_0001dfd0 */

void FUN_0001dfd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *__ptr;
  void *pvVar4;
  uint local_1c [2];
  
  if (0 < param_1[3]) {
    FUN_000253d4(param_1[3],param_1,DAT_0001e370);
    FUN_000253d4(param_1[3],param_1,DAT_0001e374);
  }
  if (0 < param_1[4]) {
    FUN_000253d4(param_1[4],param_1,DAT_0001e370);
    FUN_000253d4(param_1[4],param_1,DAT_0001e378);
  }
  if (param_1[0x16] != 0) {
    thunk_FUN_0002c524();
  }
  __ptr = (void *)param_1[0x125];
  if ((void *)param_1[0x125] != (void *)0x0) {
    do {
      pvVar4 = *(void **)((int)__ptr + 0x34);
      close(*(int *)((int)__ptr + 4));
      FUN_000253d4(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0001e37c);
      if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x30));
      }
      if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x24));
      }
      free(__ptr);
      __ptr = pvVar4;
    } while (pvVar4 != (void *)0x0);
    param_1[0x125] = 0;
  }
  if (param_1[1] == 1) {
    iVar1 = socket(*param_1,1,param_1[2]);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
      return;
    }
    if (param_1[3] < 1) {
      param_1[3] = iVar1;
    }
    else {
      dup2(iVar1,param_1[3]);
      close(iVar1);
      iVar1 = param_1[3];
    }
  }
  else {
    iVar1 = socket(*param_1,1,6);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
      return;
    }
    if (0 < param_1[4]) {
      close(param_1[4]);
    }
    param_1[4] = iVar1;
  }
  FUN_0001df78(iVar1);
  local_1c[0] = fcntl(iVar1,3,0);
  if ((int)local_1c[0] < 0) {
    piVar3 = __errno_location();
    param_1[0x12] = *piVar3;
    piVar3 = param_1;
    do {
      if ((code *)piVar3[0x12a] != (code *)0x0) {
        (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
      }
      piVar3 = piVar3 + 3;
    } while (piVar3 != param_1 + 0x18);
  }
  else {
    iVar2 = fcntl(iVar1,4,local_1c[0] | 0x800);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
    }
    else {
      local_1c[0] = 1;
      setsockopt(iVar1,1,9,local_1c,4);
      iVar2 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 0x73) {
          param_1[0x12] = *piVar3;
          piVar3 = param_1;
          do {
            if ((code *)piVar3[0x12a] != (code *)0x0) {
              (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
            }
            piVar3 = piVar3 + 3;
          } while (piVar3 != param_1 + 0x18);
          return;
        }
        param_1[0x13] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = 0;
        FUN_00025414(iVar1,5,param_1,DAT_0001e370);
      }
      else {
        iVar2 = FUN_0001cb5c(param_1,param_1 + 0x23);
        param_1[0x21] = iVar2;
        param_1[0x22] = 0;
        param_1[0x13] = 1;
        FUN_00025414(iVar1,4,param_1,DAT_0001e370);
      }
      if (param_1[0x14] == 0) {
        iVar1 = FUN_0002c988(param_1[6] * 1000,param_1,DAT_0001e380,DAT_0001e384 /* "relay_cmd_timeout" */);
        param_1[0x14] = iVar1;
        FUN_0002c9d4(iVar1,1);
      }
    }
  }
  return;
}


