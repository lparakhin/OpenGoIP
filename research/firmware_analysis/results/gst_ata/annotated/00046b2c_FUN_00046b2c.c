/* 00046b2c FUN_00046b2c */

void FUN_00046b2c(int param_1)

{
  char *__s;
  int *__s_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_20;
  int local_1c [2];
  
  local_1c[0] = 0;
  local_20 = 0;
  __s = (char *)FUN_00031390(DAT_00046cb0 /* "L%d_SIM_CALL_LIMIT" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (*__s != '\0')) {
    sscanf(__s,DAT_00046cb4 /* "%d:%d" */,local_1c,&local_20);
    if (local_1c[0] < 0) {
      local_1c[0] = 0;
    }
    uVar4 = local_1c[0] * 0x3c + local_20;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    uVar6 = uVar4;
    FUN_000520dc(0,DAT_00046cbc /* "sim_call_limit_init" */,DAT_00046cc0 /* "sim_exp.c" */,DAT_00046cc4,DAT_00046cb8 /* "min:%d, sec:%d, limit:%d" */,local_1c[0],local_20,uVar4);
    uVar5 = DAT_00046cd4 /* "channel%d sim_call_limit=%d" */;
    if (uVar4 != 0) {
      if (*(int *)(param_1 + 0x2a0) == 0) {
        __s_00 = (int *)malloc(0x18);
        if (__s_00 == (int *)0x0) {
          FUN_000521e4(0,DAT_00046cbc /* "sim_call_limit_init" */,DAT_00046cc0 /* "sim_exp.c" */,DAT_00046cc8);
          return;
        }
        memset(__s_00,0,0x18);
        *__s_00 = param_1;
        *(int **)(param_1 + 0x2a0) = __s_00;
        uVar3 = DAT_00046cd0 /* "sim_call_counting" */;
        uVar5 = DAT_00046ccc;
        __s_00[4] = uVar4;
        iVar1 = FUN_000551cc(1000,__s_00,uVar5,uVar3);
        uVar5 = DAT_00046cd4 /* "channel%d sim_call_limit=%d" */;
        __s_00[1] = iVar1;
        iVar2 = *(int *)(param_1 + 0x2ac);
        iVar1 = __s_00[4];
        uVar3 = DAT_00046cd8;
      }
      else {
        *(uint *)(*(int *)(param_1 + 0x2a0) + 0x10) = uVar4;
        iVar2 = *(int *)(param_1 + 0x2ac);
        iVar1 = *(int *)(*(int *)(param_1 + 0x2a0) + 0x10);
        uVar3 = DAT_00046cdc;
      }
      FUN_000520dc(0,DAT_00046cbc /* "sim_call_limit_init" */,DAT_00046cc0 /* "sim_exp.c" */,uVar3,uVar5,iVar2 + 1,iVar1,uVar6);
      return;
    }
  }
  FUN_0004de34(param_1,DAT_00046ce0 /* "GSMDropCall" */,0);
  FUN_00046aec(param_1);
  return;
}


