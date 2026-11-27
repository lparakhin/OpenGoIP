/* FUNCTION already_running @ 0804c904 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int already_running(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  __pid_t _Var6;
  uint uVar7;
  char *__format;
  char local_1c [16];
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: char[16] buf@[???] */
  iVar2 = open("./daemon_radmsrv",0x42,0x1a4);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __format = "cannot open %s: %s\n";
  }
  else {
    iVar5 = lockfile(iVar2);
    if (-1 < iVar5) {
      fputs("lockfile ok\n",stderr);
      ftruncate(iVar2,0);
      _Var6 = getpid();
      sprintf(local_1c,"%ld",_Var6,iVar5);
      uVar7 = 0xffffffff;
      pcVar4 = local_1c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      write(iVar2,local_1c,~uVar7);
      return 0;
    }
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    if ((iVar5 == 0xd) || (iVar5 == 0xb)) {
      close(iVar2);
      fputs("lockfile error\n",stderr);
      iVar2 = 2;
      goto LAB_0804c985;
    }
    pcVar4 = strerror(iVar5);
    __format = "cannot lock %s: %s\n";
  }
  fprintf(stderr,__format,"./daemon_radmsrv",pcVar4);
  iVar2 = 1;
LAB_0804c985:
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}



