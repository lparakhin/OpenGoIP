/* 00012730 app_init */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  undefined4 local_ac;
  size_t local_a8;
  undefined1 auStack_a4 [128];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if (param_3 != 0) {
    iVar2 = FUN_0001389c(param_1,param_2,param_3);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_00013fcc(local_20,local_24);
    FUN_0001419c(local_20);
  }
  btrace_init();
  pcVar3 = getenv(DAT_000128a0 /* DEBUG_SERVER */);
  if (pcVar3 != (char *)0x0) {
    local_a8 = 0x80;
    pcVar3 = getenv(DAT_000128a0 /* DEBUG_SERVER */);
    iVar2 = sock_aton(pcVar3,auStack_a4,&local_a8);
    puVar1 = DAT_000128a4;
    if (iVar2 == 0) {
      local_ac = 1;
      pvVar4 = malloc(local_a8);
      *puVar1 = pvVar4;
      memcpy((void *)*DAT_000128a4,auStack_a4,local_a8);
      *DAT_000128a8 = local_a8;
      iVar2 = socket((uint)*(ushort *)*DAT_000128a4,2,0);
      *DAT_000128ac = iVar2;
      setsockopt(*DAT_000128ac,1,6,&local_ac,4);
    }
  }
  scheduler_init(DAT_000128b0);
  signal(0xd,DAT_000128b4);
  atexit(DAT_000128b8);
  return 0;
}


