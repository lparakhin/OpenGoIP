/* FUNCTION already_running @ 0804d3b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int already_running(void)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  __pid_t _Var5;
  uint uVar6;
  char local_1c [16];
  int local_c;
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: char[16] buf@[???] */
  local_c = open("./daemon_sqlwebd",0x42,0x1a4);
  if (local_c < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"cannot open %s: %s\n","./daemon_sqlwebd",pcVar3);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar4 = lockfile(local_c);
  if (iVar4 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0xd) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        fprintf(stderr,"cannot lock %s: %s\n","./daemon_sqlwebd",pcVar3);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    close(local_c);
    fwrite("lockfile error\n",1,0xf,stderr);
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  fwrite("lockfile ok\n",1,0xc,stderr);
  ftruncate(local_c,0);
  _Var5 = getpid();
  sprintf(local_1c,"%ld",_Var5);
  uVar6 = 0xffffffff;
  pcVar3 = local_1c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  write(local_c,local_1c,~uVar6);
  return 0;
}



