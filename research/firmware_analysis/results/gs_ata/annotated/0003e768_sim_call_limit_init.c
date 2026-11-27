/* 0003e768 sim_call_limit_init */

void sim_call_limit_init(int param_1)

{
  char *__s;
  size_t sVar1;
  int *__s_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int local_18;
  
  local_18 = 0;
  local_1c = 0;
  __s = (char *)get_syscfg(DAT_0003e900 /* L%d_SIM_CALL_LIMIT */,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    sscanf(__s,DAT_0003e904 /* %d:%d */,&local_18,&local_1c);
    if (local_18 < 0) {
      local_18 = 0;
    }
    iVar6 = local_1c + local_18 * 0x3c;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    iVar5 = local_18;
    iVar2 = local_1c;
    iVar7 = iVar6;
    __debug_log(4,DAT_0003e90c /* sim_call_limit_init */,DAT_0003e910 /* sim_exp.c */,DAT_0003e914,DAT_0003e908 /* min:%d, sec:%d, limit:%d */,local_18,local_1c,iVar6);
    if (0 < iVar6) {
      iVar4 = *(int *)(param_1 + 0x2a0);
      if (iVar4 == 0) {
        __s_00 = (int *)malloc(0x10);
        if (__s_00 == (int *)0x0) {
          __debug_log(1,DAT_0003e90c /* sim_call_limit_init */,DAT_0003e910 /* sim_exp.c */,DAT_0003e91c,DAT_0003e918 /* SYS ERROR: %m */,iVar5,iVar2,iVar7);
          return;
        }
        memset(__s_00,0,0x10);
        uVar3 = DAT_0003e920;
        *(int **)(param_1 + 0x2a0) = __s_00;
        __s_00[2] = iVar6;
        *__s_00 = param_1;
        iVar2 = create_timer(1000,__s_00,uVar3);
        iVar6 = *(int *)(param_1 + 0x2ac);
        iVar5 = __s_00[2];
        __s_00[1] = iVar2;
        uVar3 = DAT_0003e928;
      }
      else {
        *(int *)(iVar4 + 8) = iVar6;
        iVar6 = *(int *)(param_1 + 0x2ac);
        iVar5 = *(int *)(iVar4 + 8);
        uVar3 = DAT_0003e92c;
      }
      __debug_log(4,DAT_0003e90c /* sim_call_limit_init */,DAT_0003e910 /* sim_exp.c */,uVar3,DAT_0003e924 /* channel%d sim_call_limit=%d */,iVar6 + 1,iVar5,iVar7);
      return;
    }
  }
  ata_emit_event(param_1,DAT_0003e930 /* GSMDropCall */,0);
  sim_call_limit_destroy(param_1);
  return;
}


