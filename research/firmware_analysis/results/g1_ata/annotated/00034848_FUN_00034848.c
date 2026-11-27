/* 00034848 FUN_00034848 */

void FUN_00034848(int param_1)

{
  undefined4 uVar1;
  char *__s;
  int *__s_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  
  local_1c = 0;
  local_20 = 0;
  __s = (char *)FUN_0002540c(DAT_000349d0 /* "L%d_SIM_CALL_LIMIT" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__s != (char *)0x0) && (*__s != '\0')) {
    sscanf(__s,DAT_000349d4 /* "%d:%d" */,&local_1c,&local_20);
    if (local_1c < 0) {
      local_1c = 0;
    }
    iVar5 = local_20 + local_1c * 0x3c;
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    iVar6 = iVar5;
    FUN_0003e1e4(0,DAT_000349dc /* "sim_call_limit_init" */,DAT_000349e0 /* "sim_exp.c" */,DAT_000349e4,DAT_000349d8 /* "min:%d, sec:%d, limit:%d" */,local_1c,local_20,iVar5);
    if (0 < iVar5) {
      iVar4 = *(int *)(param_1 + 0x29c);
      if (iVar4 == 0) {
        __s_00 = (int *)malloc(0x18);
        if (__s_00 == (int *)0x0) {
          FUN_0003e2f0(0,DAT_000349dc /* "sim_call_limit_init" */,DAT_000349e0 /* "sim_exp.c" */,DAT_000349e8);
          return;
        }
        memset(__s_00,0,0x18);
        uVar1 = DAT_000349f0 /* "sim_call_counting" */;
        uVar3 = DAT_000349ec;
        *(int **)(param_1 + 0x29c) = __s_00;
        __s_00[4] = iVar5;
        *__s_00 = param_1;
        iVar2 = FUN_000415a8(1000,__s_00,uVar3,uVar1);
        iVar5 = *(int *)(param_1 + 0x2a4);
        iVar4 = __s_00[4];
        __s_00[1] = iVar2;
        uVar3 = DAT_000349f8;
      }
      else {
        *(int *)(iVar4 + 0x10) = iVar5;
        iVar5 = *(int *)(param_1 + 0x2a4);
        iVar4 = *(int *)(iVar4 + 0x10);
        uVar3 = DAT_000349fc;
      }
      FUN_0003e1e4(0,DAT_000349dc /* "sim_call_limit_init" */,DAT_000349e0 /* "sim_exp.c" */,uVar3,DAT_000349f4 /* "channel%d sim_call_limit=%d" */,iVar5 + 1,iVar4,iVar6);
      return;
    }
  }
  FUN_0003b0d4(param_1,DAT_00034a00 /* "GSMDropCall" */,0);
  FUN_00034808(param_1);
  return;
}


