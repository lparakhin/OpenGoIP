/* 00010a18 gsm_write3 */

void gsm_write3(int param_1,void *param_2,size_t param_3,undefined1 param_4)

{
  undefined1 auStack_418 [1024];
  
  if (param_2 != (void *)0x0 && 0 < (int)param_3) {
    memset(auStack_418,0,0x400);
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3] = param_4;
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_00010b08 /* gsm_write3 */,DAT_00010b10 /* atcmd.c */,DAT_00010b0c,DAT_00010b14 /* channel%d %s */,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,auStack_418);
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),auStack_418,param_3 + 1);
    }
    else {
      FUN_00010670(param_1,auStack_418,param_3 + 1);
    }
  }
  return;
}


