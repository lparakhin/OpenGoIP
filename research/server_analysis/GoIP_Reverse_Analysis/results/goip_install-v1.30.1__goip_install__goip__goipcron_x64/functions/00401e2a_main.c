/* FUNCTION main @ 00401e2a */

undefined8 main(int param_1,long param_2)

{
  int iVar1;
  _union_1457 local_a8;
  sigset_t sStack_a0;
  undefined4 local_20;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = 1;
  if (1 < param_1) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"-d");
    if (iVar1 == 0) {
      local_c = 1;
      real_argc = param_1 + -2;
      real_argv = param_2 + 0x10;
      goto LAB_00401ec3;
    }
  }
  real_argc = param_1 + -1;
  real_argv = param_2 + 8;
LAB_00401ec3:
  iVar1 = daemon(local_10,local_c);
  if (iVar1 < 0) {
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  local_a8.sa_handler = child_exit;
  sigemptyset(&sStack_a0);
  local_20 = 1;
  iVar1 = sigaction(0x11,(sigaction *)&local_a8,(sigaction *)0x0);
  if (iVar1 < 0) {
    fwrite("sigaction failed\n",1,0x11,stderr);
    return 1;
  }
  mysystem(real_argc,real_argv);
  do {
    pause();
  } while( true );
}



