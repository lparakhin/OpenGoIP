
/* FUNCTION _init @ 08048498 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_080484b0 @ 080484b0 */

void FUN_080484b0(void)

{
  (*(code *)PTR_08049d40)();
  return;
}



/* FUNCTION sigemptyset @ 080484c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_08049d44)();
  return iVar1;
}



/* FUNCTION open @ 080484d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_08049d48)();
  return iVar1;
}



/* FUNCTION sysconf @ 080484e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_08049d4c)();
  return lVar1;
}



/* FUNCTION __gmon_start__ @ 080484f0 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___08049d50)();
  return;
}



/* FUNCTION setsid @ 08048500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_08049d54)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 08048510 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08049d58)();
  return;
}



/* FUNCTION _exit @ 08048520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
  (*(code *)PTR__exit_08049d5c)();
  return;
}



/* FUNCTION perror @ 08048530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_08049d60)();
  return;
}



/* FUNCTION sigaction @ 08048540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaction_08049d64)();
  return iVar1;
}



/* FUNCTION vfork @ 08048550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_vfork_08049d68)();
  return _Var1;
}



/* FUNCTION dup @ 08048560 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup_08049d6c)();
  return iVar1;
}



/* FUNCTION execv @ 08048570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_execv_08049d70)();
  return iVar1;
}



/* FUNCTION waitpid @ 08048580 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_08049d74)();
  return _Var1;
}



/* FUNCTION close @ 08048590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_08049d78)();
  return iVar1;
}



/* FUNCTION fwrite @ 080485a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_08049d7c)();
  return sVar1;
}



/* FUNCTION fprintf @ 080485b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_08049d80)();
  return iVar1;
}



/* FUNCTION pause @ 080485c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_08049d84)();
  return iVar1;
}



/* FUNCTION fork @ 080485d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_08049d88)();
  return _Var1;
}



/* FUNCTION exit @ 080485e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08049d8c)();
  return;
}



/* FUNCTION _start @ 080485f0 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08048614 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___08049d34 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 08048640 */

void __do_global_dtors_aux(void)

{
  code *pcVar1;
  
  if (completed_5758 == '\0') {
    while (pcVar1 = *(code **)p_5756, pcVar1 != (code *)0x0) {
      p_5756 = p_5756 + 4;
      (*pcVar1)();
    }
    completed_5758 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 08048670 */

/* WARNING: Removing unreachable block (ram,0x08048688) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION closeall @ 08048694 */

void closeall(int param_1)

{
  long lVar1;
  
  lVar1 = sysconf(4);
  while (param_1 < lVar1) {
    close(param_1);
    param_1 = param_1 + 1;
  }
  return;
}



/* FUNCTION daemon @ 080486c4 */

int daemon(int __nochdir,int __noclose)

{
  __pid_t _Var1;
  int local_c;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_c = -1;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      local_c = -1;
    }
    else {
      _Var1 = fork();
      if (_Var1 == -1) {
        local_c = -1;
      }
      else {
        if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
          _exit(0);
        }
        if (__noclose == 0) {
          closeall(0);
          open("/dev/null",2);
          dup(0);
          dup(0);
        }
        local_c = 0;
      }
    }
  }
  return local_c;
}



/* FUNCTION mysystem @ 0804878f */

void mysystem(void)

{
  __pid_t _Var1;
  int iVar2;
  
  _Var1 = vfork();
  if (_Var1 == -1) {
    fwrite("fork failed",1,0xb,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((_Var1 == 0) && (iVar2 = execv("./sqlwebd",webp), iVar2 < 0)) {
    perror("execle error");
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  return;
}



/* FUNCTION child_exit @ 0804880f */

void child_exit(void)

{
  __pid_t _Var1;
  int local_8;
  
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fwrite("waitpid failed\n",1,0xf,stderr);
  }
  else {
    fwrite("exit\n",1,5,stderr);
    mysystem();
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



/* FUNCTION main @ 080488ac */

undefined4 main(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piStack_d4;
  int *local_c0 [7];
  _union_1051 local_a4;
  sigset_t sStack_a0;
  undefined4 local_20;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  
  local_c0[0] = &param_1;
  local_c0[3] = (int *)(local_c0 + -4);
  piStack_d4 = (int *)0x80488e3;
  local_10 = local_c0[0];
  iVar2 = daemon(0,0);
  if (iVar2 < 0) {
    piStack_d4 = (int *)0x80488f3;
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    piStack_d4 = (int *)0x80488ff;
    exit(2);
  }
  if (*(int *)(*local_c0[0] * 4 + local_c0[0][1]) == 0) {
    piStack_d4 = (int *)0x8048949;
    fprintf(stderr,"argv[argc]:%s\n",*(char **)(*local_c0[0] * 4 + local_c0[0][1]));
  }
  piStack_d4 = (int *)0x804896e;
  fwrite("sdsdsd\n",1,7,stderr);
  local_a4.sa_handler = child_exit;
  piStack_d4 = (int *)0x8048989;
  sigemptyset(&sStack_a0);
  local_20 = 1;
  piStack_d4 = (int *)0x80489ae;
  iVar2 = sigaction(0x11,(sigaction *)&local_a4,(sigaction *)0x0);
  if (iVar2 < 0) {
    piStack_d4 = (int *)0x80489d7;
    fwrite("sigaction failed\n",1,0x11,stderr);
    return 1;
  }
  iVar1 = -((*local_c0[0] + 1) * 4 + 0x1eU & 0xfffffff0);
  local_c0[2] = (int *)((int)local_c0 + iVar1);
  local_18 = local_c0[2];
  puVar3 = local_c0[2];
  webp = local_c0[2];
  for (iVar2 = (*local_c0[0] + 1) * 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *local_c0[2] = (int)"sqlwebd";
  for (local_14 = 1; local_14 < *local_c0[0]; local_14 = local_14 + 1) {
    local_c0[2][local_14] = *(undefined4 *)(local_14 * 4 + local_c0[0][1]);
  }
  for (local_14 = 0; local_14 < *local_c0[0] + 1; local_14 = local_14 + 1) {
    *(undefined4 *)((int)local_c0 + iVar1 + -8) = local_18[local_14];
    *(undefined **)((int)local_c0 + iVar1 + -0xc) = &DAT_08048c4e;
    *(FILE **)((int)local_c0 + iVar1 + -0x10) = stderr;
    *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048abc;
    fprintf(*(FILE **)((int)local_c0 + iVar1 + -0x10),*(char **)((int)local_c0 + iVar1 + -0xc));
  }
  *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048ad5;
  mysystem();
  do {
    *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048ada;
    pause();
  } while( true );
}



/* FUNCTION __libc_csu_fini @ 08048af0 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08048b00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08048b36) */
/* WARNING: Removing unreachable block (ram,0x08048b40) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08048b69 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION __do_global_ctors_aux @ 08048b70 */

void __do_global_ctors_aux(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &__CTOR_LIST__;
  pcVar1 = __CTOR_LIST__;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return;
}



/* FUNCTION _fini @ 08048b98 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION sigemptyset @ 0804a000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigemptyset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 0804a004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sysconf @ 0804a008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sysconf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0804a00c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsid @ 0804a010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0804a014 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION _exit @ 0804a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* _exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 0804a01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sigaction @ 0804a020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigaction@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vfork @ 0804a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vfork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dup @ 0804a028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION execv @ 0804a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* execv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION waitpid @ 0804a030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 0804a034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 0804a038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 0804a03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pause @ 0804a040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pause@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 0804a044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 0804a048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}


