/* 0000c658 FUN_0000c658 */

void FUN_0000c658(void)

{
  ulong *puVar1;
  char *__nptr;
  ulong uVar2;
  long lVar3;
  int iVar4;
  timeval local_10;
  
  __nptr = (char *)FUN_00015588(DAT_0000c6c8 /* "LC_PORT" */);
  puVar1 = DAT_0000c6cc;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    *puVar1 = uVar2;
  }
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar3 = random();
  iVar4 = FUN_000165bc(lVar3,1000);
  *puVar1 = *puVar1 + iVar4;
  return;
}


