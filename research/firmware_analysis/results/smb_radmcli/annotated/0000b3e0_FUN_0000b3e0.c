/* 0000b3e0 FUN_0000b3e0 */

undefined4 FUN_0000b3e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
    iVar3 = FUN_0000be24();
    if (iVar3 < 0) goto LAB_0000b540;
    FUN_0000c1ac(param_3,param_4);
    FUN_0000c2f8(param_3);
  }
  FUN_0000c528();
  pcVar4 = getenv(DAT_0000b554 /* "DEBUG_SERVER" */);
  if (pcVar4 != (char *)0x0) {
    local_98 = 0x80;
    pcVar4 = getenv(DAT_0000b554 /* "DEBUG_SERVER" */);
    iVar3 = FUN_00010518(pcVar4,auStack_94,&local_98);
    puVar2 = DAT_0000b558;
    if (iVar3 == 0) {
      local_9c = 1;
      __dest = malloc(local_98);
      *puVar2 = __dest;
      memcpy(__dest,auStack_94,local_98);
      uVar1 = *(ushort *)*puVar2;
      *DAT_0000b55c = local_98;
      iVar3 = socket((uint)uVar1,2,0);
      *DAT_0000b560 = iVar3;
      setsockopt(iVar3,1,6,&local_9c,4);
    }
  }
  FUN_0000fe70(DAT_0000b564);
  signal(0xd,DAT_0000b568);
  signal(0xb,DAT_0000b56c);
  signal(4,DAT_0000b56c);
  signal(6,DAT_0000b56c);
  p_Var5 = signal(0xe,DAT_0000b570);
  if (p_Var5 != (__sighandler_t)0xffffffff) {
    FUN_000122cc(DAT_0000b574);
    return 0;
  }
  piVar6 = __errno_location();
  pcVar4 = strerror(*piVar6);
  printf(DAT_0000b578 /* "signal error: %s!!!!!!!!!!!!!!\n" */,pcVar4);
LAB_0000b540:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


