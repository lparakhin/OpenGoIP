/* 0003c218 FUN_0003c218 */

undefined4 FUN_0003c218(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  void *__dest;
  __sighandler_t p_Var5;
  int *piVar6;
  undefined4 local_9c;
  size_t local_98;
  undefined1 auStack_94 [128];
  
  if (param_3 != 0) {
    iVar3 = FUN_0003cc5c();
    if (iVar3 < 0) goto LAB_0003c378;
    FUN_0003cfe4(param_3,param_4);
    FUN_0003d130(param_3);
  }
  FUN_0003d360();
  pcVar4 = getenv(DAT_0003c38c /* "DEBUG_SERVER" */);
  if (pcVar4 != (char *)0x0) {
    local_98 = 0x80;
    pcVar4 = getenv(DAT_0003c38c /* "DEBUG_SERVER" */);
    iVar3 = FUN_00040b60(pcVar4,auStack_94,&local_98);
    puVar2 = DAT_0003c390;
    if (iVar3 == 0) {
      local_9c = 1;
      __dest = malloc(local_98);
      *puVar2 = __dest;
      memcpy(__dest,auStack_94,local_98);
      uVar1 = *(ushort *)*puVar2;
      *DAT_0003c394 = local_98;
      iVar3 = socket((uint)uVar1,2,0);
      *DAT_0003c398 = iVar3;
      setsockopt(iVar3,1,6,&local_9c,4);
    }
  }
  FUN_000404b8(DAT_0003c39c);
  signal(0xd,DAT_0003c3a0);
  signal(0xb,DAT_0003c3a4);
  signal(4,DAT_0003c3a4);
  signal(6,DAT_0003c3a4);
  p_Var5 = signal(0xe,DAT_0003c3a8);
  if (p_Var5 != (__sighandler_t)0xffffffff) {
    FUN_000447cc(DAT_0003c3ac);
    return 0;
  }
  piVar6 = __errno_location();
  pcVar4 = strerror(*piVar6);
  printf(DAT_0003c3b0 /* "signal error: %s!!!!!!!!!!!!!!\n" */,pcVar4);
LAB_0003c378:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


