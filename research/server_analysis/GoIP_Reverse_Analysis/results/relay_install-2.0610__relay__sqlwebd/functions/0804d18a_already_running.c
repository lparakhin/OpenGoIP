/* FUNCTION already_running @ 0804d18a */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int already_running(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  __pid_t _Var4;
  size_t sVar5;
  char local_2c [28];
  int local_10;
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: char[16] buf@[???] */
  local_10 = open("./daemon_sqlwebd",0x42,0x1a4);
  if (local_10 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(stderr,"cannot open %s: %s\n","./daemon_sqlwebd",pcVar2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar3 = lockfile(local_10);
  if (-1 < iVar3) {
    fprintf(stderr,"lockfile ok\n");
    ftruncate(local_10,0);
    _Var4 = getpid();
    sprintf(local_2c,"%ld",_Var4);
    sVar5 = strlen(local_2c);
    write(local_10,local_2c,sVar5 + 1);
    return 0;
  }
  piVar1 = __errno_location();
  if (*piVar1 != 0xd) {
    piVar1 = __errno_location();
    if (*piVar1 != 0xb) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      fprintf(stderr,"cannot lock %s: %s\n","./daemon_sqlwebd",pcVar2);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  close(local_10);
  fprintf(stderr,"lockfile error\n");
                    /* WARNING: Subroutine does not return */
  exit(2);
}



