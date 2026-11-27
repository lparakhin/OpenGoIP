
/* FUNCTION _init @ 08048d1c */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048d34 @ 08048d34 */

void FUN_08048d34(void)

{
  (*(code *)PTR_08055958)();
  return;
}



/* FUNCTION __errno_location @ 08048d44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_0805595c)();
  return piVar1;
}



/* FUNCTION sprintf @ 08048d54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_08055960)();
  return iVar1;
}



/* FUNCTION open @ 08048d64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_08055964)();
  return iVar1;
}



/* FUNCTION connect @ 08048d74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_08055968)();
  return iVar1;
}



/* FUNCTION getpid @ 08048d84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_0805596c)();
  return _Var1;
}



/* FUNCTION getsockname @ 08048d94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_08055970)();
  return iVar1;
}



/* FUNCTION daemon @ 08048da4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_daemon_08055974)();
  return iVar1;
}



/* FUNCTION qsort @ 08048db4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  (*(code *)PTR_qsort_08055978)();
  return;
}



/* FUNCTION inet_ntoa @ 08048dc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_0805597c)();
  return pcVar1;
}



/* FUNCTION random @ 08048dd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08055980)();
  return lVar1;
}



/* FUNCTION signal @ 08048de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_08055984)();
  return p_Var1;
}



/* FUNCTION __gmon_start__ @ 08048df4 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___08055988)();
  return;
}



/* FUNCTION strchr @ 08048e04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0805598c)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048e14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_08055990)();
  return iVar1;
}



/* FUNCTION recv @ 08048e24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_08055994)();
  return sVar1;
}



/* FUNCTION getenv @ 08048e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_08055998)();
  return pcVar1;
}



/* FUNCTION strncpy @ 08048e44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_0805599c)();
  return pcVar1;
}



/* FUNCTION write @ 08048e54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_080559a0)();
  return sVar1;
}



/* FUNCTION sendto @ 08048e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_080559a4)();
  return sVar1;
}



/* FUNCTION listen @ 08048e74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_080559a8)();
  return iVar1;
}



/* FUNCTION dlclose @ 08048e84 */

void dlclose(void)

{
  (*(code *)PTR_dlclose_080559ac)();
  return;
}



/* FUNCTION fgets @ 08048e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_080559b0)();
  return pcVar1;
}



/* FUNCTION sched_setscheduler @ 08048ea4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sched_setscheduler_080559b4)();
  return iVar1;
}



/* FUNCTION memset @ 08048eb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_080559b8)();
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 08048ec4 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_080559bc)();
  return;
}



/* FUNCTION ntohl @ 08048ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohl_080559c0)();
  return uVar1;
}



/* FUNCTION htons @ 08048ee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_080559c4)();
  return uVar1;
}



/* FUNCTION __assert_fail @ 08048ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
  (*(code *)PTR___assert_fail_080559c8)();
  return;
}



/* FUNCTION read @ 08048f04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_080559cc)();
  return sVar1;
}



/* FUNCTION gettimeofday @ 08048f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_080559d0)();
  return iVar1;
}



/* FUNCTION free @ 08048f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_080559d4)();
  return;
}



/* FUNCTION dlsym @ 08048f34 */

void dlsym(void)

{
  (*(code *)PTR_dlsym_080559d8)();
  return;
}



/* FUNCTION accept @ 08048f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_080559dc)();
  return iVar1;
}



/* FUNCTION ioctl @ 08048f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_080559e0)();
  return iVar1;
}



/* FUNCTION socket @ 08048f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_080559e4)();
  return iVar1;
}



/* FUNCTION dup2 @ 08048f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup2_080559e8)();
  return iVar1;
}



/* FUNCTION getrlimit @ 08048f84 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getrlimit_080559ec)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 08048f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_080559f0)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 08048fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_080559f4)();
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 08048fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_080559f8)();
  return iVar1;
}



/* FUNCTION fclose @ 08048fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_080559fc)();
  return iVar1;
}



/* FUNCTION ntohs @ 08048fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_08055a00)();
  return uVar1;
}



/* FUNCTION memcpy @ 08048fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_08055a04)();
  return pvVar1;
}



/* FUNCTION strtoul @ 08048ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = (*(code *)PTR_strtoul_08055a08)();
  return uVar1;
}



/* FUNCTION fopen @ 08049004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_08055a0c)();
  return pFVar1;
}



/* FUNCTION waitpid @ 08049014 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_08055a10)();
  return _Var1;
}



/* FUNCTION dlopen @ 08049024 */

void dlopen(void)

{
  (*(code *)PTR_dlopen_08055a14)();
  return;
}



/* FUNCTION bind @ 08049034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_08055a18)();
  return iVar1;
}



/* FUNCTION atoi @ 08049044 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_08055a1c)();
  return iVar1;
}



/* FUNCTION pthread_mutex_init @ 08049054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_init_08055a20)();
  return iVar1;
}



/* FUNCTION close @ 08049064 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_08055a24)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_08055a28)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_08055a2c)();
  return iVar1;
}



/* FUNCTION time @ 08049094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_08055a30)();
  return tVar1;
}



/* FUNCTION malloc @ 080490a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_08055a34)();
  return pvVar1;
}



/* FUNCTION pthread_mutex_lock @ 080490b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_08055a38)();
  return iVar1;
}



/* FUNCTION setrlimit @ 080490c4 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setrlimit_08055a3c)();
  return iVar1;
}



/* FUNCTION dlerror @ 080490d4 */

void dlerror(void)

{
  (*(code *)PTR_dlerror_08055a40)();
  return;
}



/* FUNCTION poll @ 080490e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_08055a44)();
  return iVar1;
}



/* FUNCTION pthread_create @ 080490f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_08055a48)();
  return iVar1;
}



/* FUNCTION strncasecmp @ 08049104 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncasecmp_08055a4c)();
  return iVar1;
}



/* FUNCTION send @ 08049114 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_08055a50)();
  return sVar1;
}



/* FUNCTION fork @ 08049124 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_08055a54)();
  return _Var1;
}



/* FUNCTION setsockopt @ 08049134 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_08055a58)();
  return iVar1;
}



/* FUNCTION fcntl @ 08049144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fcntl_08055a5c)();
  return iVar1;
}



/* FUNCTION htonl @ 08049154 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_08055a60)();
  return uVar1;
}



/* FUNCTION pipe @ 08049164 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pipe_08055a64)();
  return iVar1;
}



/* FUNCTION snprintf @ 08049174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08055a68)();
  return iVar1;
}



/* FUNCTION strdup @ 08049184 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_08055a6c)();
  return pcVar1;
}



/* FUNCTION recvfrom @ 08049194 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_08055a70)();
  return sVar1;
}



/* FUNCTION strcmp @ 080491a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_08055a74)();
  return iVar1;
}



/* FUNCTION exit @ 080491b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08055a78)();
  return;
}



/* FUNCTION pthread_self @ 080491c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = (*(code *)PTR_pthread_self_08055a7c)();
  return pVar1;
}



/* FUNCTION ctime_r @ 080491d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime_r(time_t *__timer,char *__buf)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_r_08055a80)();
  return pcVar1;
}



/* FUNCTION _start @ 080491f0 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049214 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0805594c != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 08049240 */

/* WARNING: Removing unreachable block (ram,0x08049269) */
/* WARNING: Removing unreachable block (ram,0x08049270) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 080492a0 */

/* WARNING: Removing unreachable block (ram,0x080492b8) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION single_pass_getpasswd @ 080492c4 */

int single_pass_getpasswd(void *priv_data,char *username,char *buf,int bufsiz)

{
  strncpy(buf,priv_data,bufsiz);
  return 1;
}



/* FUNCTION single_pass_init @ 080492ea */

int single_pass_init(relay_auth_module *m,char *arg)

{
  char *pcVar1;
  int local_8;
  
  if (arg == (char *)0x0) {
    fwrite("1pass: no password given!\n",1,0x1a,stderr);
    local_8 = -1;
  }
  else {
    builtin_strncpy(m->name,"1pas",4);
    m->name[4] = 's';
    m->name[5] = '\0';
    pcVar1 = strdup(arg);
    m->priv_data = pcVar1;
    m->getpasswd = single_pass_getpasswd;
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION create_auth_module @ 0804935f */

relay_auth_module * create_auth_module(char *param)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  relay_auth_module *prVar4;
  relay_auth_module *local_2c;
  char *local_20;
  relay_auth_module_init_t local_1c;
  
                    /* Unresolved local var: char * mname@[???]
                       Unresolved local var: char * arg@[???]
                       Unresolved local var: relay_auth_module_init_t init_p@[???]
                       Unresolved local var: relay_auth_module * m@[???]
                       Unresolved local var: int i@[???] */
  local_1c = (relay_auth_module_init_t)0x0;
  local_20 = strchr(param,0x3a);
  if (local_20 != (char *)0x0) {
    *local_20 = '\0';
    local_20 = local_20 + 1;
  }
  bVar1 = false;
  do {
    if (bVar1) {
LAB_080493d8:
      if (local_1c == (relay_auth_module_init_t)0x0) {
                    /* Unresolved local var: void * handle@[???]
                       Unresolved local var: char * error@[???] */
        iVar2 = dlopen(param,1);
        if (iVar2 == 0) {
          pcVar3 = (char *)dlerror();
          fprintf(stderr,"cannot load auth module: %s\n",pcVar3);
          return (relay_auth_module *)0x0;
        }
        dlerror();
        local_1c = (relay_auth_module_init_t)dlsym(iVar2,"relay_auth_module_init");
        pcVar3 = (char *)dlerror();
        if (pcVar3 != (char *)0x0) {
          fprintf(stderr,"cannot find relay_auth_module_init(): %s\n",pcVar3);
          dlclose(iVar2);
          return (relay_auth_module *)0x0;
        }
      }
      local_2c = malloc(0x2c);
      if (local_2c == (relay_auth_module *)0x0) {
        local_2c = (relay_auth_module *)0x0;
      }
      else {
        prVar4 = local_2c;
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          prVar4->next = (relay_auth_module *)0x0;
          prVar4 = (relay_auth_module *)prVar4->name;
        }
        iVar2 = (*local_1c)(local_2c,local_20);
        if (iVar2 < 0) {
          free(local_2c);
          local_2c = (relay_auth_module *)0x0;
        }
      }
      return local_2c;
    }
    iVar2 = strcmp(param,builtin_auth_modules[0].name);
    if (iVar2 == 0) {
      local_1c = builtin_auth_modules[0].init;
      goto LAB_080493d8;
    }
    bVar1 = true;
  } while( true );
}



/* FUNCTION set_system_fd_limit @ 080494ef */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int set_system_fd_limit(int maxfd)

{
  FILE *__stream;
  int iVar1;
  int local_38;
  rlimit local_34;
  char local_2a [30];
  FILE *local_c;
  int local_8;
  
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[30] buf@[???]
                       Unresolved local var: int proc_file_max@[???]
                       Unresolved local var: rlimit rl@[???] */
  __stream = fopen("/proc/sys/fs/file-max","r");
  local_c = __stream;
  if (__stream == (FILE *)0x0) {
    fwrite("cannot open /proc/sys/fs/file-max\n",1,0x22,stderr);
    local_38 = -1;
  }
  else {
    fgets(local_2a,0x1e,__stream);
    fclose(local_c);
    local_8 = atoi(local_2a);
    if (local_8 < maxfd) {
      local_c = fopen("/proc/sys/fs/file-max","w");
      if (local_c == (FILE *)0x0) {
        fwrite("cannot open /proc/sys/fs/file-max for writing\n",1,0x2e,stderr);
        return -1;
      }
      __stream = (FILE *)maxfd;
      fprintf(local_c,"%d",maxfd);
      fclose(local_c);
    }
    iVar1 = getrlimit(RLIMIT_NOFILE,&local_34);
    if (iVar1 < 0) {
      fprintf(stderr,"cannot get RLIMIT_NOFILE: %m\n",__stream);
      local_38 = -1;
    }
    else {
      if (local_34.rlim_max < (uint)maxfd) {
        local_34.rlim_cur = maxfd;
        local_34.rlim_max = maxfd;
        iVar1 = setrlimit(RLIMIT_NOFILE,&local_34);
        if (iVar1 < 0) {
          fprintf(stderr,"cannot set RLIMIT_NOFILE to %ld/%ld: %m\n",local_34.rlim_cur,
                  local_34.rlim_max);
          return -1;
        }
      }
      local_38 = 0;
    }
  }
  return local_38;
}



/* FUNCTION process_user_command @ 0804968c */

void process_user_command(char *buf,relay_srv *srv)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ushort **ppuVar5;
  undefined4 uVar6;
  char *local_438;
  char local_428 [1024];
  socklen_t local_28;
  sockaddr local_24;
  list_head *local_14;
  list_head **local_10;
  char *local_c;
  
  iVar2 = strncasecmp("info",buf,4);
  if (iVar2 == 0) {
                    /* Unresolved local var: char[1024] buf@[???] */
    _logger(0,
            "Relay Server v2.06.9\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
           );
    _logger(0,"total: %d\n",srv->conn_count);
    poller_info(srv->poller,local_428,0x400);
    _logger(0,"\n--- poller info ---\n%s\n",local_428);
  }
  else {
    iVar2 = strncasecmp("debug",buf,5);
    if (iVar2 == 0) {
                    /* Unresolved local var: list_head * pos@[???] */
      for (local_14 = (srv->conn_head).next; &srv->conn_head != local_14; local_14 = local_14->next)
      {
                    /* Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
        local_10 = &local_14[-1].prev;
        local_28 = 0x10;
        uVar1 = ntohs(*(uint16_t *)((int)&local_14[0x8d].next + 2));
        uVar3 = (uint)uVar1;
        pcVar4 = inet_ntoa((in_addr)local_10[0x11c]);
        uVar6 = local_10[10];
        if (*(char *)((int)local_10 + 0x48a) == '\0') {
          local_438 = "empty";
        }
        else {
          local_438 = (char *)((int)local_10 + 0x48a);
        }
        _logger(0,"\nrelay connection: SN: %s TYPE: %d addr: %s:%d\n",local_438,uVar6,pcVar4,uVar3);
        if (local_10[10] == (list_head *)0x3) {
          getsockname((int)local_10[0x129],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"external port: %d\t",(uint)uVar1,uVar6,pcVar4,uVar3);
          getsockname((int)local_10[0x12a],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"internal port: %d\t",(uint)uVar1);
          _logger(0,"forward left : %d\t",local_10[299]);
          _logger(0,"forward right : %d\n",local_10[300]);
        }
      }
    }
    else {
      iVar2 = strncasecmp("log",buf,3);
      if (iVar2 == 0) {
        if ((buf[3] < '0') || ('9' < buf[3])) {
          _logger(0,"current log level: %d\n",_log_level);
        }
        else {
          _log_level = buf[3] + -0x30;
        }
      }
      else {
        iVar2 = strncasecmp("start",buf,5);
        if (iVar2 == 0) {
          pcVar4 = ctime_r(&start_time,buf);
          _logger(0,"start time:%s\n",pcVar4);
        }
        else {
          iVar2 = strncasecmp("ttl",buf,3);
          if (iVar2 == 0) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int ttl@[???] */
            local_c = buf + 3;
            while (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[*local_c] & 0x2000) != 0) {
              local_c = local_c + 1;
            }
            ppuVar5 = __ctype_b_loc();
            if (((*ppuVar5)[*local_c] & 0x800) == 0) {
              _logger(0,"current ttl: %d\n",srv->ttl);
            }
            else {
              iVar2 = atoi(local_c);
              srv->ttl = iVar2;
            }
          }
          else {
            iVar2 = strncasecmp("eXit",buf,4);
            if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
          }
        }
      }
    }
  }
  return;
}



/* FUNCTION poller_info @ 08049abb */

int poller_info(poller *poller,char *buf,int buflen)

{
  int iVar1;
  
  iVar1 = (*poller->ops->info)(poller,buf,buflen);
  return iVar1;
}



/* FUNCTION setrtscheduler @ 08049ae1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setrtscheduler(void)

{
  __pid_t __pid;
  int iVar1;
  sched_param local_8;
  
                    /* Unresolved local var: sched_param param@[???] */
  local_8.__sched_priority = 0x50;
  __pid = getpid();
  iVar1 = sched_setscheduler(__pid,2,&local_8);
  if (iVar1 < 0) {
    fprintf(stderr,"sched_setscheduler(): %m");
  }
  return;
}



/* FUNCTION ip_cmp @ 08049b30 */

int ip_cmp(void *p1,void *p2)

{
  return *(int *)p1 - *(int *)p2;
}



/* FUNCTION sigpipe_handler @ 08049b45 */

void sigpipe_handler(int sig)

{
  _logger(0,"Signal Pipe!\n");
  signal(0xd,sigpipe_handler);
  return;
}



/* FUNCTION main @ 08049b75 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  uint16_t uVar1;
  __pid_t _Var2;
  char *param2;
  time_t tVar3;
  int iVar4;
  uint param3;
  sockaddr_in *psVar5;
  socklen_t local_660;
  sockaddr local_65c;
  sockaddr local_64c;
  int local_63c;
  int local_638;
  int local_634;
  in_addr local_630;
  char *local_62c;
  in_addr local_628;
  ulong local_624 [20];
  char local_5d4 [256];
  ulong local_4d4 [256];
  pollfd local_d4;
  int local_cc;
  undefined4 local_c8;
  sockaddr_in local_c4 [4];
  relay_srv *local_84;
  int local_80;
  char *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  nfds_t local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  size_t local_44;
  __pid_t local_40;
  relay_auth_module *local_3c;
  char *local_38;
  int local_34;
  ulong local_30;
  uint local_2c;
  relay_auth_module *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
                    /* Unresolved local var: relay_srv * srv@[???]
                       Unresolved local var: sockaddr_in[4] addrs@[???]
                       Unresolved local var: int scount@[???]
                       Unresolved local var: char * iface@[???]
                       Unresolved local var: int uport@[???]
                       Unresolved local var: int tport@[???]
                       Unresolved local var: int clients@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int log_port@[???]
                       Unresolved local var: time_t timeout@[???]
                       Unresolved local var: pollfd[2] pfd@[???]
                       Unresolved local var: int npfd@[???]
                       Unresolved local var: int debug_mode@[???]
                       Unresolved local var: int monitor@[???]
                       Unresolved local var: int quiet@[???]
                       Unresolved local var: int rt@[???]
                       Unresolved local var: int no_listen@[???]
                       Unresolved local var: ulong[256] dest_ip_list@[???]
                       Unresolved local var: int dest_ip_count@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: pid_t pid@[???]
                       Unresolved local var: ulong[20] port_ranges@[???]
                       Unresolved local var: relay_auth_module * auth@[???]
                       Unresolved local var: char * auth_params@[???] */
  local_14 = &argc;
  local_80 = 0;
  local_7c = (char *)0x0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 2000;
  local_6c = 1;
  local_68 = 2;
  local_64 = -1;
  local_5c = 1;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 1;
  local_44 = 0;
  local_3c = (relay_auth_module *)0x0;
  local_38 = (char *)0x0;
  memset(local_624,0,0x50);
  psVar5 = local_c4;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    psVar5->sin_family = 0;
    psVar5->sin_port = 0;
    psVar5 = (sockaddr_in *)&psVar5->sin_addr;
  }
  for (; (argv[local_6c] != (char *)0x0 && (*argv[local_6c] == '-')); local_6c = local_6c + 1) {
    iVar4 = strcmp(argv[local_6c],"-i");
    if (iVar4 == 0) {
      local_6c = local_6c + 1;
      local_7c = argv[local_6c];
    }
    else {
      iVar4 = strcmp(argv[local_6c],"-p");
      if (iVar4 == 0) {
                    /* Unresolved local var: int port@[???] */
        local_6c = local_6c + 1;
        local_34 = atoi(argv[local_6c]);
        local_c4[local_80].sin_family = 2;
        iVar4 = local_80;
        uVar1 = htons((uint16_t)local_34);
        local_c4[iVar4].sin_port = uVar1;
        local_80 = local_80 + 1;
      }
      else {
        iVar4 = strcmp(argv[local_6c],"-u");
        if (iVar4 == 0) {
          local_6c = local_6c + 1;
          local_78 = atoi(argv[local_6c]);
        }
        else {
          iVar4 = strcmp(argv[local_6c],"-t");
          if (iVar4 == 0) {
            local_6c = local_6c + 1;
            local_74 = atoi(argv[local_6c]);
          }
          else {
            iVar4 = strcmp(argv[local_6c],"-c");
            if (iVar4 == 0) {
              local_6c = local_6c + 1;
              local_70 = atoi(argv[local_6c]);
            }
            else {
              iVar4 = strcmp(argv[local_6c],"-n");
              if (iVar4 == 0) {
                local_6c = local_6c + 1;
                local_68 = atoi(argv[local_6c]);
              }
              else {
                iVar4 = strcmp(argv[local_6c],"-L");
                if (iVar4 == 0) {
                  local_6c = local_6c + 1;
                  local_64 = atoi(argv[local_6c]);
                }
                else {
                  iVar4 = strcmp(argv[local_6c],"-l");
                  if (iVar4 == 0) {
                    local_6c = local_6c + 1;
                    _log_level = atoi(argv[local_6c]);
                  }
                  else {
                    iVar4 = strcmp(argv[local_6c],"--listen");
                    if (iVar4 == 0) {
                      local_48 = 0;
                    }
                    else {
                      iVar4 = strcmp(argv[local_6c],"-d");
                      if (iVar4 == 0) {
                        local_58 = 1;
                      }
                      else {
                        iVar4 = strcmp(argv[local_6c],"-M");
                        if (iVar4 == 0) {
                          local_54 = 1;
                          fwrite("Monintor!\n",1,10,stderr);
                        }
                        else {
                          iVar4 = strcmp(argv[local_6c],"-o");
                          if (iVar4 == 0) {
                    /* Unresolved local var: in_addr a@[???] */
                            local_6c = local_6c + 1;
                            iVar4 = inet_aton(argv[local_6c],&local_628);
                            if (iVar4 == 0) {
                              fprintf(stderr,"invalid ip address: %s\n",argv[local_6c]);
                              return -1;
                            }
                            local_4d4[local_44] = local_628.s_addr;
                            local_44 = local_44 + 1;
                          }
                          else {
                            iVar4 = strcmp(argv[local_6c],"-q");
                            if (iVar4 == 0) {
                              local_50 = 1;
                            }
                            else {
                              iVar4 = strcmp(argv[local_6c],"-P");
                              if (iVar4 == 0) {
                                local_4c = 1;
                              }
                              else {
                                iVar4 = strcmp(argv[local_6c],"-r");
                                if (iVar4 == 0) {
                    /* Unresolved local var: ulong lowp@[???]
                       Unresolved local var: ulong upp@[???]
                       Unresolved local var: char * p@[???] */
                                  local_2c = 0;
                                  local_6c = local_6c + 1;
                                  local_30 = strtoul(argv[local_6c],&local_62c,0);
                                  if (((argv[local_6c] == local_62c) || (*local_62c != '-')) ||
                                     (0xfffe < local_30)) {
                                    fprintf(stderr,"invalid port range: %s\n",argv[local_6c]);
                                    return -1;
                                  }
                                  local_62c = local_62c + 1;
                                  local_2c = strtoul(local_62c,(char **)0x0,0);
                                  if ((local_2c == 0) || (0xffff < local_2c)) {
                                    fprintf(stderr,"invalid port range: %s\n",argv[local_6c]);
                                    return -1;
                                  }
                                  if (local_2c < local_30) {
                                    local_30 = local_2c & 0xffff | local_30 << 0x10;
                                  }
                                  else {
                                    local_30 = local_30 & 0xffff | local_2c << 0x10;
                                  }
                                  for (local_2c = 0; local_2c < 0x14; local_2c = local_2c + 1) {
                                    if (local_624[local_2c] == 0) {
                                      local_624[local_2c] = local_30;
                                      break;
                                    }
                                  }
                                }
                                else {
                                  iVar4 = strcmp(argv[local_6c],"-a");
                                  if (iVar4 == 0) {
                                    local_6c = local_6c + 1;
                                    local_38 = strdup(argv[local_6c]);
                                  }
                                  else {
                                    iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepcnt");
                                    if (iVar4 == 0) {
                                      local_6c = local_6c + 1;
                                      relay_tcp_keepcnt = atoi(argv[local_6c]);
                                    }
                                    else {
                                      iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepidle");
                                      if (iVar4 == 0) {
                                        local_6c = local_6c + 1;
                                        relay_tcp_keepidle = atoi(argv[local_6c]);
                                      }
                                      else {
                                        iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepintvl");
                                        if (iVar4 == 0) {
                                          local_6c = local_6c + 1;
                                          relay_tcp_keepintvl = atoi(argv[local_6c]);
                                        }
                                        else {
                                          fprintf(stderr,"unknow option: %s\n",argv[local_6c]);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fwrite("Relay Server v2.06.9\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
         ,1,0x85,stdout);
  if (1 < (int)local_44) {
    qsort(local_4d4,local_44,4,ip_cmp);
  }
  if (local_7c != (char *)0x0) {
                    /* Unresolved local var: in_addr ip@[???] */
    iVar4 = inet_aton(local_7c,&local_630);
    if (iVar4 == 0) {
      fprintf(stderr,"invalid address: %s\n",local_7c);
      return -1;
    }
    for (local_6c = 0; local_6c < local_80; local_6c = local_6c + 1) {
      local_c4[local_6c].sin_addr.s_addr = local_630.s_addr;
    }
  }
  iVar4 = set_system_fd_limit(local_70 * 3);
  if (iVar4 < 0) {
    fprintf(stderr,"cannot set system fd limit to %d\n",local_70 * 3);
  }
  else {
    if (local_4c != 0) {
      setrtscheduler();
    }
    if (local_58 == 0) {
      daemon(1,0);
      local_50 = 1;
    }
    if (local_50 != 0) {
                    /* Unresolved local var: int[2] fds@[???] */
      pipe(&local_638);
      dup2(local_638,0);
      local_634 = open("/dev/null",1);
      if (0 < local_634) {
        dup2(local_634,1);
        dup2(local_634,2);
      }
    }
    if (local_58 == 0) {
      while (local_40 = fork(), -1 < local_40) {
        if (local_40 == 0) goto LAB_0804a649;
                    /* Unresolved local var: int status@[???] */
        while (_Var2 = waitpid(local_40,&local_63c,0), _Var2 != local_40) {
          fprintf(stderr,"waitpid() error: %m\n");
        }
        fwrite("relay server process exited, restart...\n",1,0x28,stderr);
      }
      fprintf(stderr,"cannot fork(): %m\n");
    }
    else {
LAB_0804a649:
      signal(0xd,sigpipe_handler);
      if (local_38 != (char *)0x0) {
                    /* Unresolved local var: relay_auth_module * m@[???] */
        local_28 = create_auth_module(local_38);
        if (local_28 == (relay_auth_module *)0x0) {
          fprintf(stderr,"cannot load auth module: %s\n",argv[local_6c]);
          return -1;
        }
        local_28->next = local_3c;
        local_3c = local_28;
        fprintf(stderr,"auth module %s loaded\n",local_28->name);
      }
      local_84 = relay_srv_create(local_c4,local_78,local_74,local_70,local_68);
      if (local_84 != (relay_srv *)0x0) {
        if (local_624[0] != 0) {
          relay_srv_set_udp_port_ranges(local_84,local_624);
        }
        if (local_44 != 0) {
          local_84->dest_ip_list = local_4d4;
          local_84->dest_ip_count = local_44;
        }
        uVar1 = ntohs(local_c4[0].sin_port);
        param3 = (uint)uVar1;
        param2 = inet_ntoa((in_addr)local_c4[0].sin_addr.s_addr);
        fprintf(stderr,"relay server %s:%d runing...\n",param2,param3);
        local_84->no_listen = local_48;
        local_84->auth = local_3c;
        local_cc = 0;
        local_c8 = 0;
        local_d4.fd = 0;
        local_d4.events = 1;
        local_d4.revents = 0;
        if (0 < local_64) {
          local_64c.sa_data[2] = '\0';
          local_64c.sa_data[3] = '\0';
          local_64c.sa_data[4] = '\0';
          local_64c.sa_data[5] = '\0';
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???] */
          local_64c.sa_data[6] = '\0';
          local_64c.sa_data[7] = '\0';
          local_64c.sa_data[8] = '\0';
          local_64c.sa_data[9] = '\0';
          local_64c.sa_data[10] = '\0';
          local_64c.sa_data[0xb] = '\0';
          local_64c.sa_data[0xc] = '\0';
          local_64c.sa_data[0xd] = '\0';
          local_64c.sa_family = 2;
          local_64c.sa_data[0] = '\0';
          local_64c.sa_data[1] = '\0';
          uVar1 = htons((uint16_t)local_64);
          local_64c.sa_data[0] = (char)uVar1;
          local_64c.sa_data[1] = (char)(uVar1 >> 8);
          local_24 = socket(2,1,6);
          iVar4 = bind(local_24,&local_64c,0x10);
          if (iVar4 < 0) {
            fprintf(stderr,"cannot bind port %d for debug: %m\n",local_64,param3);
          }
          else {
            iVar4 = listen(local_24,1);
            if (iVar4 < 0) {
              fwrite("cannot listen!\n",1,0xf,stderr);
            }
            else {
              local_cc = local_24;
              local_c8 = CONCAT22(local_c8._2_2_,1);
              local_5c = 2;
            }
          }
        }
        start_time = time((time_t *)0x0);
        tVar3 = time((time_t *)0x0);
        local_60 = tVar3 + 0x14;
        do {
                    /* Unresolved local var: int dt@[???]
                       Unresolved local var: int res@[???] */
          tVar3 = time((time_t *)0x0);
          local_20 = local_60 - tVar3;
          local_1c = poll(&local_d4,local_5c,local_20 * 1000);
          if (0 < local_1c) {
            if (local_d4.revents != 0) {
              memset(local_5d4,0,0xff);
              local_1c = read(local_d4.fd,local_5d4,0xff);
              if (local_1c < 1) {
                if (local_d4.fd != 0) {
                  close(local_d4.fd);
                  local_d4.fd = 0;
                  _log_fd = 2;
                }
              }
              else {
                process_user_command(local_5d4,local_84);
              }
            }
            if (local_c8._2_2_ != 0) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int sock@[???] */
              local_660 = 0x10;
              local_18 = accept(local_cc,&local_65c,&local_660);
              if (0 < local_18) {
                if (local_d4.fd != 0) {
                  close(local_d4.fd);
                }
                local_d4.fd = local_18;
                _log_fd = local_18;
              }
            }
          }
          tVar3 = time((time_t *)0x0);
          if (local_60 <= tVar3) {
            _logger(4,"%s:%s():%d:\n\tdo house keeping...\n","main.c","main",0x252);
            relay_srv_house_keeping(local_84);
            tVar3 = time((time_t *)0x0);
            local_60 = tVar3 + 0x14;
            _logger(4,"%s:%s():%d:\n\thouse keeping done!\n\n","main.c","main",0x255);
          }
        } while( true );
      }
      fwrite("cannot create relay server!\n",1,0x1c,stderr);
    }
  }
  return -1;
}



/* FUNCTION MD5Init @ 0804ab2c */

void MD5Init(MD5Context *ctx)

{
  ctx->buf[0] = 0x67452301;
  ctx->buf[1] = 0xefcdab89;
  ctx->buf[2] = 0x98badcfe;
  ctx->buf[3] = 0x10325476;
  ctx->bits[0] = 0;
  ctx->bits[1] = 0;
  return;
}



/* FUNCTION MD5Update @ 0804ab6c */

void MD5Update(MD5Context *ctx,uchar *buf,uint len)

{
  uint uVar1;
  uint __n;
  
                    /* Unresolved local var: uint32 t@[???] */
  uVar1 = ctx->bits[0];
  ctx->bits[0] = len * 8 + uVar1;
  if (ctx->bits[0] < uVar1) {
    ctx->bits[1] = ctx->bits[1] + 1;
  }
  ctx->bits[1] = (len >> 0x1d) + ctx->bits[1];
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
                    /* Unresolved local var: uchar * p@[???] */
    __n = 0x40 - uVar1;
    if (len < __n) {
      memcpy(ctx->in + uVar1,buf,len);
      return;
    }
    memcpy(ctx->in + uVar1,buf,__n);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + __n;
    len = len - __n;
  }
  for (; 0x3f < len; len = len - 0x40) {
    memcpy(ctx->in,buf,0x40);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + 0x40;
  }
  memcpy(ctx->in,buf,len);
  return;
}



/* FUNCTION MD5Final @ 0804ac9c */

void MD5Final(uchar *digest,MD5Context *ctx)

{
  uint uVar1;
  uint __n;
  
                    /* Unresolved local var: uint count@[???]
                       Unresolved local var: uchar * p@[???] */
  uVar1 = ctx->bits[0] >> 3 & 0x3f;
  ctx->in[uVar1] = 0x80;
  __n = -uVar1 + 0x3f;
  if (__n < 8) {
    memset(ctx->in + uVar1 + 1,0,__n);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    memset(ctx->in,0,0x38);
  }
  else {
    memset(ctx->in + uVar1 + 1,0,-uVar1 + 0x37);
  }
  *(uint32 *)(ctx->in + 0x38) = ctx->bits[0];
  *(uint32 *)(ctx->in + 0x3c) = ctx->bits[1];
  MD5Transform(ctx->buf,(uint32 *)ctx->in);
  memcpy(digest,ctx,0x10);
  memset(ctx,0,4);
  return;
}



/* FUNCTION MD5Transform @ 0804adae */

void MD5Transform(uint32 *buf,uint32 *in)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
                    /* Unresolved local var: uint32 a@[DW_OP_reg0(EAX)]
                       Unresolved local var: uint32 b@[DW_OP_reg2(EDX)]
                       Unresolved local var: uint32 c@[DW_OP_reg1(ECX)]
                       Unresolved local var: uint32 d@[DW_OP_reg3(EBX)] */
  uVar3 = buf[1];
  uVar2 = buf[2];
  uVar4 = buf[3];
  uVar1 = *buf + *in + ((uVar2 ^ uVar4) & uVar3 ^ uVar4) + 0xd76aa478;
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar3;
  uVar4 = uVar4 + in[1] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0xe8c7b756;
  uVar5 = (uVar4 * 0x1000 | uVar4 >> 0x14) + uVar1;
  uVar2 = uVar2 + in[2] + ((uVar1 ^ uVar3) & uVar5 ^ uVar3) + 0x242070db;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar5;
  uVar3 = uVar3 + in[3] + ((uVar5 ^ uVar1) & uVar2 ^ uVar1) + 0xc1bdceee;
  uVar4 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
  uVar3 = uVar1 + in[4] + ((uVar2 ^ uVar5) & uVar4 ^ uVar5) + 0xf57c0faf;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar5 + in[5] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0x4787c62a;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = uVar2 + in[6] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4) + 0xa8304613;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + in[7] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0xfd469501;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + in[8] + ((uVar2 ^ uVar1) & uVar4 ^ uVar1) + 0x698098d8;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar1 + in[9] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0x8b44f7af;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = (uVar2 + in[10] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4)) - 0xa44f;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + in[0xb] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0x895cd7be;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + in[0xc] + ((uVar2 ^ uVar1) & uVar4 ^ uVar1) + 0x6b901122;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar1 + in[0xd] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0xfd987193;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = uVar2 + in[0xe] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4) + 0xa679438e;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + in[0xf] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0x49b40821;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + in[1] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xf61e2562;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + in[6] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xc040b340;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + in[0xb] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0x265e5a51;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + *in + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xe9b6c7aa;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + in[5] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xd62f105d;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + in[10] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0x2441453;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + in[0xf] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0xd8a1e681;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + in[4] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xe7d3fbc8;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + in[9] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0x21e1cde6;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + in[0xe] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xc33707d6;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + in[3] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0xf4d50d87;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + in[8] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x455a14ed;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + in[0xd] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xa9e3e905;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + in[2] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xfcefa3f8;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + in[7] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0x676f02d9;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + in[0xc] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x8d2a4c8a;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = (uVar3 + in[5] + (uVar4 ^ uVar2 ^ uVar1)) - 0x5c6be;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + in[8] + (uVar3 ^ uVar4 ^ uVar2) + 0x8771f681;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + in[0xb] + (uVar1 ^ uVar3 ^ uVar4) + 0x6d9d6122;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + in[0xe] + (uVar2 ^ uVar1 ^ uVar3) + 0xfde5380c;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + in[1] + (uVar4 ^ uVar2 ^ uVar1) + 0xa4beea44;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + in[4] + (uVar3 ^ uVar4 ^ uVar2) + 0x4bdecfa9;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + in[7] + (uVar1 ^ uVar3 ^ uVar4) + 0xf6bb4b60;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + in[10] + (uVar2 ^ uVar1 ^ uVar3) + 0xbebfbc70;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + in[0xd] + (uVar4 ^ uVar2 ^ uVar1) + 0x289b7ec6;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + *in + (uVar3 ^ uVar4 ^ uVar2) + 0xeaa127fa;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + in[3] + (uVar1 ^ uVar3 ^ uVar4) + 0xd4ef3085;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + in[6] + (uVar2 ^ uVar1 ^ uVar3) + 0x4881d05;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + in[9] + (uVar4 ^ uVar2 ^ uVar1) + 0xd9d4d039;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + in[0xc] + (uVar3 ^ uVar4 ^ uVar2) + 0xe6db99e5;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + in[0xf] + (uVar1 ^ uVar3 ^ uVar4) + 0x1fa27cf8;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + in[2] + (uVar2 ^ uVar1 ^ uVar3) + 0xc4ac5665;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + *in + ((~uVar1 | uVar4) ^ uVar2) + 0xf4292244;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + in[7] + ((~uVar2 | uVar3) ^ uVar4) + 0x432aff97;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + in[0xe] + ((~uVar4 | uVar1) ^ uVar3) + 0xab9423a7;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + in[5] + ((~uVar3 | uVar2) ^ uVar1) + 0xfc93a039;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + in[0xc] + ((~uVar1 | uVar4) ^ uVar2) + 0x655b59c3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + in[3] + ((~uVar2 | uVar3) ^ uVar4) + 0x8f0ccc92;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = (uVar2 + in[10] + ((~uVar4 | uVar1) ^ uVar3)) - 0x100b83;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + in[1] + ((~uVar3 | uVar2) ^ uVar1) + 0x85845dd1;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + in[8] + ((~uVar1 | uVar4) ^ uVar2) + 0x6fa87e4f;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + in[0xf] + ((~uVar2 | uVar3) ^ uVar4) + 0xfe2ce6e0;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + in[6] + ((~uVar4 | uVar1) ^ uVar3) + 0xa3014314;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + in[0xd] + ((~uVar3 | uVar2) ^ uVar1) + 0x4e0811a1;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + in[4] + ((~uVar1 | uVar4) ^ uVar2) + 0xf7537e82;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + in[0xb] + ((~uVar2 | uVar3) ^ uVar4) + 0xbd3af235;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + in[2] + ((~uVar4 | uVar1) ^ uVar3) + 0x2ad7d2bb;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + in[9] + ((~uVar3 | uVar2) ^ uVar1) + 0xeb86d391;
  *buf = uVar3 + *buf;
  buf[1] = buf[1] + (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  buf[2] = buf[2] + uVar2;
  buf[3] = buf[3] + uVar1;
  return;
}



/* FUNCTION MD5 @ 0804b6a0 */

void MD5(void *buf,int len,void *digest)

{
  MD5Context local_6c;
  
                    /* Unresolved local var: MD5_CTX ctx@[???] */
  MD5Init(&local_6c);
  MD5Update(&local_6c,buf,len);
  MD5Final(digest,&local_6c);
  return;
}



/* FUNCTION relay_conn_schedule_read @ 0804b6e0 */

void relay_conn_schedule_read(relay_conn *rconn)

{
  ssize_t sVar1;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = recv(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x40);
  if (0 < sVar1) {
    rconn->count = rconn->count + sVar1;
    rconn->remain = rconn->remain - sVar1;
    if (rconn->remain == 0) {
      (*rconn->proc)(rconn);
      return;
    }
  }
  rconn->state = 1;
  return;
}



/* FUNCTION relay_conn_schedule_write @ 0804b786 */

void relay_conn_schedule_write(relay_conn *rconn)

{
  ssize_t sVar1;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x4040);
  if (0 < sVar1) {
    rconn->count = rconn->count + sVar1;
    rconn->remain = rconn->remain - sVar1;
    if (rconn->remain == 0) {
      (*rconn->proc)(rconn);
      return;
    }
  }
  rconn->state = 2;
  return;
}



/* FUNCTION relay_conn_close @ 0804b82c */

void relay_conn_close(relay_conn *rconn)

{
  _logger(4,"%s:%s():%d:\n\t%.30s: close fd #%d\n","relay_conn.c","relay_conn_close",0x3c,rconn->id,
          rconn->sock);
  relay_srv_delconn(rconn->srv,rconn);
  return;
}



/* FUNCTION relay_conn_handler @ 0804b88b */

void relay_conn_handler(relay_conn *rconn,poll_event *pe)

{
  ssize_t sVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  if ((pe->revents & 4) == 0) {
    if ((rconn->state == 1) && (((byte)pe->revents & 1) == 1)) {
      do {
        sVar1 = recv(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x40);
        if (sVar1 == 0) {
          _logger(4,"%s:%s():%d:\n\tconnection closed\n","relay_conn.c","relay_conn_handler",0x50);
          relay_conn_close(rconn);
          return;
        }
        if (-1 < sVar1) {
          rconn->count = rconn->count + sVar1;
          rconn->remain = rconn->remain - sVar1;
          if (rconn->remain == 0) {
            rconn->state = 0;
            (*rconn->proc)(rconn);
          }
          if (rconn->state == 0) {
            return;
          }
          if (rconn->state == 1) {
            return;
          }
          poll_event_modify(pe,rconn->state & 0xf);
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        _logger(4,"%s:%s():%d:\n\tread error %m\n","relay_conn.c","relay_conn_handler",0x5e);
        relay_conn_close(rconn);
      }
    }
    else if ((rconn->state == 2) && ((pe->revents & 2) != 0)) {
      do {
        sVar1 = send(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x4040);
        if (-1 < sVar1) {
          rconn->count = rconn->count + sVar1;
          rconn->remain = rconn->remain - sVar1;
          if (rconn->remain == 0) {
            rconn->state = 0;
            (*rconn->proc)(rconn);
          }
          if (rconn->state == 0) {
            return;
          }
          if (rconn->state == 2) {
            return;
          }
          poll_event_modify(pe,rconn->state & 0xf);
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        relay_conn_close(rconn);
      }
    }
    else {
      _logger(4,"%s:%s():%d:\n\trelay_conn state error: state=%d event=%d\n","relay_conn.c",
              "relay_conn_handler",0x8d,rconn->state,pe->revents);
    }
  }
  else {
    _logger(4,"%s:%s():%d:\n\tconnection error\n","relay_conn.c","relay_conn_handler",0x46);
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION poll_event_modify @ 0804bbc9 */

int poll_event_modify(poll_event *pe,ulong events)

{
  int iVar1;
  
  iVar1 = (*pe->ops->modify)(pe,events);
  return iVar1;
}



/* FUNCTION set_tcp_options @ 0804bbe8 */

void set_tcp_options(int sock)

{
  int iVar1;
  int local_8;
  
                    /* Unresolved local var: int optval@[???] */
  local_8 = 1;
  iVar1 = setsockopt(sock,1,9,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset SO_KEEPALIVE option failed: %m\n","relay_misc.c","set_tcp_options"
            ,0x13);
  }
  if (0 < relay_tcp_keepcnt) {
    local_8 = relay_tcp_keepcnt;
    iVar1 = setsockopt(sock,6,6,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPCNT option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x19);
    }
  }
  if (0 < relay_tcp_keepidle) {
    local_8 = relay_tcp_keepidle;
    iVar1 = setsockopt(sock,6,4,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPIDLE option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x20);
    }
  }
  if (relay_tcp_keepintvl != 0) {
    local_8 = relay_tcp_keepintvl;
    iVar1 = setsockopt(sock,6,5,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPINTVL option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x27);
    }
  }
  return;
}



/* FUNCTION relay_do_close @ 0804bd94 */

void relay_do_close(relay_conn *rconn)

{
  relay_conn_close(rconn);
  return;
}



/* FUNCTION relay_keepalive @ 0804bda7 */

void relay_keepalive(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 10;
  rconn->proc = relay_keepalive_ack;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION relay_keepalive_ack @ 0804bdf0 */

void relay_keepalive_ack(relay_conn *rconn)

{
  if (((rconn->buf[0] == 0xdb) && (rconn->buf[1] == '\0')) && (rconn->buf[3] == '\x01')) {
    _logger(4,"%s:%s():%d:\n\t%.30s: keepalive ack\n","relay_proto.c","relay_keepalive_ack",0x22,
            rconn->id);
    rconn->buf[1] = '\x01';
    rconn->pos = rconn->buf;
    rconn->count = 0;
    rconn->remain = 10;
    rconn->proc = relay_keepalive;
    relay_conn_schedule_write(rconn);
  }
  else {
    _logger(4,"%s:%s():%d:\n\t%.30s: invalid keepalive: %x\n","relay_proto.c","relay_keepalive_ack",
            0x2c,rconn->id,(uint)rconn->buf[0]);
    relay_keepalive(rconn);
  }
  return;
}



/* FUNCTION relay_start @ 0804bef9 */

void relay_start(relay_conn *rconn)

{
  pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
  switch(rconn->type) {
  default:
    _logger(4,"%s:%s():%d:\n\tunknown type: %d\n","relay_proto.c","relay_start",0x4d,rconn->type);
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    relay_conn_close(rconn);
    return;
  case 1:
    rconn->pos = rconn->buf;
    rconn->count = 0;
    rconn->remain = 0;
    rconn->proc = (_func_void_relay_conn_ptr *)0x0;
    relay_do_tcp_forward(rconn->srv,rconn);
    break;
  case 2:
    relay_do_tcp_listen(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 3:
    relay_do_udp_forward(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 4:
    relay_do_udp_forward2(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 5:
    relay_do_udp_forward_over_tcp(rconn->srv,rconn);
    relay_keepalive(rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
  return;
}



/* FUNCTION relay_reply @ 0804c066 */

void relay_reply(relay_conn *rconn,sockaddr_in *addr)

{
  uint16_t uVar1;
  char *pcVar2;
  
  uVar1 = ntohs(addr->sin_port);
  pcVar2 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
  _logger(4,"%s:%s():%d:\n\t%.30s: rely with %s:%d\n","relay_proto.c","relay_reply",0x57,rconn->id,
          pcVar2,(uint)uVar1);
  rconn->buf[0] = '\x05';
  rconn->buf[1] = '\0';
  rconn->buf[2] = '\0';
  rconn->buf[3] = '\x01';
  *(in_addr_t *)(rconn->buf + 4) = (addr->sin_addr).s_addr;
  *(in_port_t *)(rconn->buf + 8) = addr->sin_port;
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 10;
  if (rconn->port_ext != 0) {
    *(uint16_t *)(rconn->buf + rconn->remain) = rconn->port_ext;
    rconn->remain = rconn->remain + 2;
  }
  if (rconn->channel_id != 0) {
    *(ulong *)(rconn->buf + rconn->remain) = rconn->channel_id;
    rconn->remain = rconn->remain + 4;
  }
  rconn->proc = relay_start;
  relay_conn_schedule_write(rconn);
  return;
}



/* FUNCTION relay_process_request @ 0804c1e0 */

void relay_process_request(relay_conn *rconn)

{
  sockaddr_in local_24;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: int ver@[???]
                       Unresolved local var: int cmd@[???]
                       Unresolved local var: int atype@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int res@[???] */
  local_8 = -1;
  local_14 = (uint)*rconn->pos;
  rconn->pos = rconn->pos + 1;
  if ((local_14 == 5) || (local_14 == 0xdb)) {
    local_10 = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->pos = rconn->pos + 1;
    local_c = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    if (local_c == 1) {
      local_24.sin_family = 2;
      local_24.sin_addr.s_addr = *(in_addr_t *)rconn->pos;
      local_24.sin_port = *(in_port_t *)(rconn->pos + 4);
      rconn->pos = rconn->buf;
      rconn->count = 0;
      rconn->remain = 0;
      rconn->proc = (_func_void_relay_conn_ptr *)0x0;
      pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
      switch(local_10) {
      default:
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0xa2);
        break;
      case 1:
        local_8 = relay_do_tcp_connect(rconn,&local_24);
        break;
      case 2:
        local_8 = relay_do_tcp_bind(rconn,&local_24);
        break;
      case 3:
        local_8 = relay_do_udp_associate(rconn,&local_24);
        break;
      case 4:
        local_8 = relay_do_udp_bind2(rconn,&local_24);
        break;
      case 5:
        local_8 = relay_do_udp_over_tcp(rconn,&local_24);
      }
      if (local_8 < 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_conn_close(rconn);
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0xa9);
      }
      else {
        rconn->type = local_10;
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_reply(rconn,&local_24);
      }
    }
    else {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0x82);
      relay_conn_close(rconn);
    }
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0x79);
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_do_command @ 0804c491 */

void relay_do_command(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->pos = rconn->buf;
  rconn->remain = 10;
  rconn->proc = relay_process_request;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION simple_auth_final @ 0804c4da */

void simple_auth_final(relay_conn *rconn)

{
  int iVar1;
  char *pcVar2;
  uchar *puVar3;
  char local_34 [40];
  uint local_c;
  
                    /* Unresolved local var: char[40] passwd@[???]
                       Unresolved local var: int res@[???] */
  pcVar2 = local_34;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  local_c = relay_srv_getpasswd(rconn->srv,(char *)rconn->id,local_34,0x28);
  _logger(4,"%s:%s():%d:\n\tget password: %d %s\n","relay_proto.c","simple_auth_final",0xc5,local_c,
          local_34);
  if ((int)local_c < 0) {
    relay_conn_close(rconn);
  }
  if (0 < (int)local_c) {
    local_c = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->pos[local_c] = '\0';
    puVar3 = rconn->pos;
    pcVar2 = local_34;
    _logger(4,"%s:%s():%d:\n\tdo auth: %s/%s\n","relay_proto.c","simple_auth_final",0xcd,pcVar2,
            puVar3);
    iVar1 = strcmp(local_34,(char *)rconn->pos);
    if (iVar1 != 0) {
      _logger(4,"%s:%s():%d:\n\tauthentication failed!\n","relay_proto.c","simple_auth_final",0xcf,
              pcVar2,puVar3);
      relay_conn_close(rconn);
    }
  }
  rconn->buf[0] = '\x01';
  rconn->buf[1] = '\0';
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 2;
  rconn->proc = relay_do_command;
  relay_conn_schedule_write(rconn);
  return;
}



/* FUNCTION simple_auth_read_passwd @ 0804c691 */

void simple_auth_read_passwd(relay_conn *rconn)

{
  uchar *puVar1;
  uchar *puVar2;
  uint local_20;
  
                    /* Unresolved local var: int idl@[???] */
  if (*rconn->pos < 0x1f) {
    local_20 = (uint)*rconn->pos;
  }
  else {
    local_20 = 0x1e;
  }
  puVar1 = rconn->pos;
  puVar2 = rconn->id;
  for (; puVar1 = puVar1 + 1, local_20 != 0; local_20 = local_20 - 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  rconn->pos = rconn->pos + *rconn->pos + 1;
  rconn->count = 1;
  rconn->remain = (uint)*rconn->pos;
  rconn->proc = simple_auth_final;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION simple_auth_read_user @ 0804c753 */

void simple_auth_read_user(relay_conn *rconn)

{
  uchar uVar1;
  
  uVar1 = *rconn->pos;
  rconn->pos = rconn->pos + 1;
  if (uVar1 == '\x01') {
    rconn->count = 1;
    rconn->remain = (uint)*rconn->pos;
    rconn->remain = rconn->remain + 1;
    rconn->proc = simple_auth_read_passwd;
    relay_conn_schedule_read(rconn);
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","simple_auth_read_user",0xf1);
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION do_simple_auth @ 0804c807 */

void do_simple_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = simple_auth_read_user;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION dbl_auth_final @ 0804c850 */

void dbl_auth_final(relay_conn *rconn)

{
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  uchar *puVar4;
  byte *pbVar5;
  uchar *puVar6;
  uint32_t *puVar7;
  byte *pbVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint local_b0;
  byte local_ac [16];
  uint32_t local_9c [32];
  uint32_t local_1c;
  uint local_18;
  int local_14;
  uint32_t *local_10;
  
                    /* Unresolved local var: int idl@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: ulong key@[???]
                       Unresolved local var: uchar[128] buf@[???]
                       Unresolved local var: uchar[16] digest@[???]
                       Unresolved local var: uchar * p@[???] */
  if (*rconn->pos < 0x1f) {
    local_b0 = (uint)*rconn->pos;
  }
  else {
    local_b0 = 0x1e;
  }
  local_18 = local_b0;
  puVar4 = rconn->pos;
  puVar6 = rconn->id;
  for (; puVar4 = puVar4 + 1, local_b0 != 0; local_b0 = local_b0 - 1) {
    *puVar6 = *puVar4;
    puVar6 = puVar6 + 1;
  }
  rconn->pos = rconn->pos + *rconn->pos + 1;
  local_1c = *(uint32_t *)rconn->pos;
  uVar1 = ntohl(local_1c);
  rconn->encrypt = uVar1;
  rconn->pos = rconn->pos + 4;
  local_10 = (uint32_t *)((int)local_9c + local_18 + 4);
  local_14 = relay_srv_getpasswd(rconn->srv,(char *)rconn->id,(char *)local_10,0x28);
  if (local_14 < 0) {
    relay_conn_close(rconn);
  }
  else {
    if (0 < local_14) {
      puVar4 = rconn->id;
      puVar7 = local_9c;
      for (uVar2 = local_18; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(uchar *)puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = (uint32_t *)((int)puVar7 + 1);
      }
      local_10 = (uint32_t *)((int)local_9c + local_18);
      *local_10 = local_1c;
      uVar2 = 0xffffffff;
      puVar7 = local_10 + 1;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        uVar1 = *puVar7;
        puVar7 = (uint32_t *)((int)puVar7 + 1);
      } while ((char)uVar1 != '\0');
      local_10 = (uint32_t *)((int)(local_10 + 1) + (~uVar2 - 1));
      uVar9 = local_10 < local_9c;
      iVar3 = (int)local_10 - (int)local_9c;
      uVar10 = iVar3 == 0;
      MD5(local_9c,iVar3,local_ac);
      iVar3 = 0x10;
      pbVar5 = rconn->pos;
      pbVar8 = local_ac;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar9 = *pbVar5 < *pbVar8;
        uVar10 = *pbVar5 == *pbVar8;
        pbVar5 = pbVar5 + 1;
        pbVar8 = pbVar8 + 1;
      } while ((bool)uVar10);
      if ((!(bool)uVar9 && !(bool)uVar10) != (bool)uVar9) {
        _logger(4,"%s:%s():%d:\n\tauthentication failed!\n\n","relay_proto.c","dbl_auth_final",300);
        relay_conn_close(rconn);
      }
    }
    rconn->buf[0] = '\x01';
    rconn->buf[1] = '\0';
    rconn->pos = rconn->buf;
    rconn->count = 0;
    rconn->remain = 2;
    rconn->proc = relay_do_command;
    relay_conn_schedule_write(rconn);
  }
  return;
}



/* FUNCTION dbl_auth_read_data @ 0804cad2 */

void dbl_auth_read_data(relay_conn *rconn)

{
  uchar uVar1;
  
  uVar1 = *rconn->pos;
  rconn->pos = rconn->pos + 1;
  if (uVar1 == '\x01') {
    rconn->count = 1;
    rconn->remain = (uint)*rconn->pos;
    rconn->remain = rconn->remain + 0x14;
    rconn->proc = dbl_auth_final;
    relay_conn_schedule_read(rconn);
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION do_dbl_auth @ 0804cb5a */

void do_dbl_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = dbl_auth_read_data;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION relay_select_auth @ 0804cba3 */

void relay_select_auth(relay_conn *rconn)

{
  uchar *puVar1;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  do {
    if (rconn->auth_count <= local_8) {
LAB_0804cc0b:
      if (local_8 < rconn->auth_count) {
        rconn->buf[1] = rconn->pos[local_8];
      }
      else {
        rconn->buf[1] = 0xff;
        rconn->proc = relay_do_close;
      }
      if (0xf < rconn->auth_count) {
        rconn->snum[0] = '\0';
        rconn->snum[1] = '\0';
        rconn->snum[2] = '\0';
        rconn->snum[3] = '\0';
        rconn->snum[4] = '\0';
        rconn->snum[5] = '\0';
        rconn->snum[6] = '\0';
        rconn->snum[7] = '\0';
        rconn->snum[8] = '\0';
        rconn->snum[9] = '\0';
        rconn->snum[10] = '\0';
        rconn->snum[0xb] = '\0';
        rconn->snum[0xc] = '\0';
        rconn->snum[0xd] = '\0';
        rconn->snum[0xe] = '\0';
        rconn->snum[0xf] = '\0';
        rconn->pos = rconn->pos + 1;
        puVar1 = rconn->pos;
        *(undefined4 *)rconn->snum = *(undefined4 *)puVar1;
        *(undefined4 *)(rconn->snum + 4) = *(undefined4 *)(puVar1 + 4);
        *(undefined4 *)(rconn->snum + 8) = *(undefined4 *)(puVar1 + 8);
        *(undefined2 *)(rconn->snum + 0xc) = *(undefined2 *)(puVar1 + 0xc);
        rconn->snum[0xe] = puVar1[0xe];
      }
      rconn->count = 0;
      rconn->remain = 2;
      rconn->pos = rconn->buf;
      relay_conn_schedule_write(rconn);
      return;
    }
    if (rconn->pos[local_8] == '\x02') {
      rconn->proc = do_simple_auth;
      goto LAB_0804cc0b;
    }
    if (rconn->pos[local_8] == 0xdb) {
      rconn->proc = do_dbl_auth;
      goto LAB_0804cc0b;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* FUNCTION relay_initiate @ 0804ccf4 */

void relay_initiate(relay_conn *rconn)

{
  if ((*rconn->pos == '\x05') || (*rconn->pos == 0xdb)) {
    rconn->pos = rconn->pos + 1;
    rconn->auth_count = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->count = 0;
    rconn->remain = rconn->auth_count;
    rconn->proc = relay_select_auth;
    relay_conn_schedule_read(rconn);
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_init @ 0804cd99 */

void relay_init(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 2;
  rconn->proc = relay_initiate;
  rconn->state = 1;
  return;
}



/* FUNCTION relay_do_tcp_connect @ 0804cde0 */

int relay_do_tcp_connect(relay_conn *rconn,sockaddr_in *addr)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int local_18;
  socklen_t local_c;
  int local_8;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
  iVar1 = relay_srv_check_dest_ip(rconn->srv,(addr->sin_addr).s_addr);
  if (iVar1 == 0) {
    pcVar2 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
    _logger(4,"%s:%s():%d:\n\tdest ip check failed: %s\n\n","relay_req.c","relay_do_tcp_connect",
            0x16,pcVar2);
    local_18 = -1;
  }
  else {
    local_8 = socket(2,1,6);
    if (local_8 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_connect",0x1b);
      local_18 = -1;
    }
    else {
      set_tcp_options(local_8);
      setnonblock(local_8);
      iVar1 = connect(local_8,(sockaddr *)addr,0x10);
      if ((iVar1 < 0) && (piVar3 = __errno_location(), *piVar3 != 0x73)) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_connect",0x23);
        close(local_8);
        return -1;
      }
      local_c = 0x10;
      getsockname(local_8,(sockaddr *)addr,&local_c);
      (rconn->fwd).tcp.fwd_sock = local_8;
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION relay_do_tcp_bind @ 0804cf60 */

int relay_do_tcp_bind(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint32_t uVar2;
  int local_1c;
  socklen_t local_14;
  relay_listener *local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: relay_listener * l@[???] */
  uVar1 = (addr->sin_addr).s_addr;
  uVar2 = htonl(0);
  if (uVar1 == uVar2) {
                    /* Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: uint16_t port@[???] */
    local_14 = 0x10;
    local_a = addr->sin_port;
    getsockname(rconn->sock,(sockaddr *)addr,&local_14);
    addr->sin_port = local_a;
  }
  local_10 = relay_srv_listener_get(rconn->srv,addr);
  if (local_10 == (relay_listener *)0x0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_bind",0x45);
    local_1c = -1;
  }
  else {
    (rconn->fwd).listen.listener = local_10;
    local_1c = 0;
  }
  return local_1c;
}



/* FUNCTION relay_do_udp_associate @ 0804d024 */

int relay_do_udp_associate(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int local_2c;
  socklen_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
                    /* Unresolved local var: int ssock@[???]
                       Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int try@[???]
                       Unresolved local var: int port@[???]
                       Unresolved local var: int try_ext@[???]
                       Unresolved local var: int port_ext@[???] */
  local_24 = 0x10;
  local_18 = 100;
  local_10 = 100;
  if (addr->sin_port != 0) {
    uVar2 = ntohs(addr->sin_port);
    iVar3 = relay_srv_check_udp_port_range(rconn->srv,(uint)uVar2);
    if (iVar3 == 0) {
      _logger(4,"%s:%s():%d:\n\tCheck udp port range error\n","relay_req.c","relay_do_udp_associate"
              ,0x56);
      return -1;
    }
  }
  local_1c = socket(2,2,0x11);
  if (local_1c < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0x5c);
    local_2c = -1;
  }
  else {
    setnonblock(local_1c);
    if (addr->sin_port == 0) {
      do {
        do {
          local_10 = local_10 + -1;
          if (local_10 == -1) goto LAB_0804d21a;
          local_c = random();
          local_c = local_c & 0xffff;
          if (local_c < 2000) {
            local_c = local_c + 2000;
          }
          iVar3 = relay_srv_check_udp_port_range(rconn->srv,local_c);
        } while (iVar3 == 0);
        uVar2 = htons((uint16_t)local_c);
        addr->sin_port = uVar2;
        iVar3 = bind(local_1c,(sockaddr *)addr,0x10);
      } while (iVar3 != 0);
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tBind ext addr: %s:%d succeed\n","relay_req.c",
              "relay_do_udp_associate",0x6f,pcVar4,(uint)uVar2);
      uVar2 = htons((uint16_t)local_c);
      rconn->port_ext = uVar2;
LAB_0804d21a:
      if (local_10 == 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_associate",
                0x76,pcVar4,(uint)uVar2);
        close(local_1c);
        return -1;
      }
    }
    else {
      iVar3 = bind(local_1c,(sockaddr *)addr,0x10);
      if (iVar3 < 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_associate",
                0x7c,pcVar4,(uint)uVar2);
        close(local_1c);
        return -1;
      }
    }
    iVar3 = getsockname(local_1c,(sockaddr *)addr,&local_24);
    if (iVar3 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xa1);
      close(local_1c);
      local_2c = -1;
    }
    else {
      (rconn->fwd).tcp.fwd_sock = local_1c;
      local_20 = socket(2,2,0x11);
      if (local_20 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xa8);
        close(local_1c);
        local_2c = -1;
      }
      else {
        setnonblock(local_20);
        uVar1 = (addr->sin_addr).s_addr;
        uVar5 = htonl(0);
        if (uVar1 == uVar5) {
          local_24 = 0x10;
          getsockname(rconn->sock,(sockaddr *)addr,&local_24);
        }
        do {
          local_14 = random();
          local_14 = local_14 & 0xffff;
          local_18 = local_18 + -1;
          iVar3 = relay_srv_check_udp_port_range(rconn->srv,local_14);
          if (iVar3 != 0) break;
        } while (-1 < local_18);
        if (local_18 == 0) {
          _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xb9);
          close(local_1c);
          local_2c = -1;
        }
        else {
          uVar2 = htons((uint16_t)local_14);
          addr->sin_port = uVar2;
          iVar3 = bind(local_20,(sockaddr *)addr,0x10);
          if (iVar3 < 0) {
            uVar2 = ntohs(addr->sin_port);
            pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
            _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c",
                    "relay_do_udp_associate",0xc0,pcVar4,(uint)uVar2);
            close(local_1c);
            close(local_20);
            local_2c = -1;
          }
          else {
            iVar3 = getsockname(local_20,(sockaddr *)addr,&local_24);
            if (iVar3 < 0) {
              _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",199);
              close(local_1c);
              close(local_20);
              local_2c = -1;
            }
            else {
              (rconn->fwd).udp.relay_sock = local_20;
              local_2c = 0;
            }
          }
        }
      }
    }
  }
  return local_2c;
}



/* FUNCTION relay_do_udp_bind2 @ 0804d5dd */

int relay_do_udp_bind2(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int local_2c;
  socklen_t local_1c;
  int local_18;
  int local_14;
  uint local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int try_ext@[???]
                       Unresolved local var: int port_ext@[???] */
  local_1c = 0x10;
  local_14 = 100;
  if (addr->sin_port != 0) {
    uVar2 = ntohs(addr->sin_port);
    iVar3 = relay_srv_check_udp_port_range(rconn->srv,(uint)uVar2);
    if (iVar3 == 0) {
      return -1;
    }
  }
  local_18 = socket(2,2,0x11);
  if (local_18 < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0xde);
    local_2c = -1;
  }
  else {
    setnonblock(local_18);
    if (addr->sin_port == 0) {
      do {
        local_14 = local_14 + -1;
        if (local_14 == -1) goto LAB_0804d784;
        local_10 = random();
        local_10 = local_10 & 0xffff;
        if (local_10 < 2000) {
          local_10 = local_10 + 2000;
        }
        uVar2 = htons((uint16_t)local_10);
        addr->sin_port = uVar2;
        iVar3 = bind(local_18,(sockaddr *)addr,0x10);
      } while (iVar3 != 0);
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tBind ext addr: %s:%d succeed\n","relay_req.c","relay_do_udp_bind2",
              0xee,pcVar4,(uint)uVar2);
      uVar2 = htons((uint16_t)local_10);
      rconn->port_ext = uVar2;
LAB_0804d784:
      if (local_14 == 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_bind2",0xf5,
                pcVar4,(uint)uVar2);
        close(local_18);
        return -1;
      }
    }
    else {
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tudp bind ext1: extern addr %s:%d\n","relay_req.c",
              "relay_do_udp_bind2",0xfa,pcVar4,(uint)uVar2);
      iVar3 = bind(local_18,(sockaddr *)addr,0x10);
      if (iVar3 < 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_bind2",0xfc,
                pcVar4,(uint)uVar2);
        close(local_18);
        return -1;
      }
    }
    iVar3 = getsockname(rconn->srv->usock,(sockaddr *)addr,&local_1c);
    if (iVar3 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0x109);
      close(local_18);
      local_2c = -1;
    }
    else {
      uVar1 = (addr->sin_addr).s_addr;
      uVar5 = htonl(0);
      if (uVar1 == uVar5) {
                    /* Unresolved local var: uint16_t port@[???] */
        local_a = addr->sin_port;
        local_1c = 0x10;
        getsockname(rconn->sock,(sockaddr *)addr,&local_1c);
        addr->sin_port = local_a;
      }
      (rconn->fwd).tcp.fwd_sock = local_18;
      (rconn->fwd).udp.relay_sock = rconn->srv->usock;
      iVar3 = (rconn->fwd).udp.relay_sock;
      iVar7 = (rconn->fwd).tcp.fwd_sock;
      _logger(4,"%s:%s():%d:\n\text_sock=%d relay_sock=%d\n","relay_req.c","relay_do_udp_bind2",
              0x117,iVar7,iVar3);
      iVar6 = relay_srv_channel_get(rconn->srv,rconn);
      if (iVar6 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0x119,iVar7,iVar3);
        close(local_18);
        local_2c = -1;
      }
      else {
        local_2c = 0;
      }
    }
  }
  return local_2c;
}



/* FUNCTION relay_do_udp_over_tcp @ 0804da5e */

int relay_do_udp_over_tcp(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int local_1c;
  socklen_t local_18;
  int local_14;
  int local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: int ssock@[???]
                       Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
  local_18 = 0x10;
  local_10 = socket(2,2,0x11);
  if (local_10 < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x128);
    local_1c = -1;
  }
  else {
    setnonblock(local_10);
    iVar3 = bind(local_10,(sockaddr *)addr,0x10);
    if (iVar3 < 0) {
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_over_tcp",0x12e
              ,pcVar4,(uint)uVar2);
      close(local_10);
      local_1c = -1;
    }
    else {
      iVar3 = getsockname(local_10,(sockaddr *)addr,&local_18);
      if (iVar3 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x134);
        close(local_10);
        local_1c = -1;
      }
      else {
        (rconn->fwd).tcp.fwd_sock = local_10;
        local_14 = socket(2,1,6);
        if (local_14 < 0) {
          _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x13b);
          close(local_10);
          local_1c = -1;
        }
        else {
          set_tcp_options(local_14);
          setnonblock(local_14);
          uVar1 = (addr->sin_addr).s_addr;
          uVar5 = htonl(0);
          if (uVar1 == uVar5) {
            local_18 = 0x10;
            getsockname(rconn->sock,(sockaddr *)addr,&local_18);
          }
          uVar2 = htons(0);
          addr->sin_port = uVar2;
          iVar3 = relay_srv_channel_get(rconn->srv,rconn);
          if (iVar3 < 0) {
            _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x160);
            close(local_10);
            local_1c = -1;
          }
          else {
            iVar3 = getsockname(rconn->srv->tsock,(sockaddr *)addr,&local_18);
            if (iVar3 < 0) {
              _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x166);
              close(local_10);
              local_1c = -1;
            }
            else {
              uVar1 = (addr->sin_addr).s_addr;
              uVar5 = htonl(0);
              if (uVar1 == uVar5) {
                    /* Unresolved local var: uint16_t port@[???] */
                local_a = addr->sin_port;
                local_18 = 0x10;
                getsockname(rconn->sock,(sockaddr *)addr,&local_18);
                addr->sin_port = local_a;
              }
              (rconn->fwd).udp.relay_sock = -1;
              local_1c = 0;
            }
          }
        }
      }
    }
  }
  return local_1c;
}



/* FUNCTION relay_srv_check_udp_port_range @ 0804ddc4 */

int relay_srv_check_udp_port_range(relay_srv *srv,int port)

{
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (srv->udp_port_ranges[0] == 0) {
    local_18 = 1;
  }
  else {
    for (local_8 = 0; (local_8 < 0x14 && (srv->udp_port_ranges[local_8] != 0));
        local_8 = local_8 + 1) {
      if (((srv->udp_port_ranges[local_8] & 0xffff) <= (uint)port) &&
         ((uint)port < srv->udp_port_ranges[local_8] >> 0x10)) {
        return 1;
      }
    }
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION relay_srv_check_dest_ip @ 0804de3d */

int relay_srv_check_dest_ip(relay_srv *srv,ulong ip)

{
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (srv->dest_ip_list == (ulong *)0x0) {
    local_18 = 1;
  }
  else {
    for (local_8 = 0; local_8 < srv->dest_ip_count; local_8 = local_8 + 1) {
      if (srv->dest_ip_list[local_8] == ip) {
        return 1;
      }
    }
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION relay_srv_set_udp_port_ranges @ 0804de9a */

int relay_srv_set_udp_port_ranges(relay_srv *srv,ulong *port_ranges)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  for (local_8 = 0; (local_8 < 0x14 && (port_ranges[local_8] != 0)); local_8 = local_8 + 1) {
    srv->udp_port_ranges[local_8] = port_ranges[local_8];
  }
  return 0;
}



/* FUNCTION relay_srv_init_conn @ 0804dee0 */

void relay_srv_init_conn(relay_srv *srv,relay_conn *rconn,int sock)

{
  int iVar1;
  uchar *puVar2;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar3;
  
  rconn->srv = srv;
  rconn->state = 0;
  rconn->type = 0;
  rconn->sock = sock;
  rconn->pevent = (poll_event *)0x0;
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 0;
  rconn->proc = (_func_void_relay_conn_ptr *)0x0;
  rconn->auth_count = 0;
  puVar2 = rconn->id;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = '\0';
    puVar2 = puVar2 + 1;
  }
  rconn->encrypt = 0;
  (rconn->addr).sin_family = 0;
  (rconn->addr).sin_port = 0;
  (rconn->addr).sin_addr.s_addr = 0;
  (rconn->addr).sin_zero[0] = '\0';
  (rconn->addr).sin_zero[1] = '\0';
  (rconn->addr).sin_zero[2] = '\0';
  (rconn->addr).sin_zero[3] = '\0';
  (rconn->addr).sin_zero[4] = '\0';
  (rconn->addr).sin_zero[5] = '\0';
  (rconn->addr).sin_zero[6] = '\0';
  (rconn->addr).sin_zero[7] = '\0';
  rconn->active = 0;
  rconn->channel_id = 0;
  paVar3 = &rconn->fwd;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    (paVar3->listen).listener = (relay_listener *)0x0;
    paVar3 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar3->listen).pevent;
  }
  return;
}



/* FUNCTION relay_srv_listener_put @ 0804dfd5 */

void relay_srv_listener_put(relay_srv *srv,relay_listener *listener)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  time_t tVar4;
  
  iVar2 = __list_empty(&listener->link);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("__list_empty(&listener->link)","relay_srv.c",0x52,"relay_srv_listener_put");
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar1 = ntohs((listener->addr).sin_port);
  pcVar3 = inet_ntoa((in_addr)(listener->addr).sin_addr.s_addr);
  _logger(4,"%s:%s():%d:\n\tput listen socket #%d: %s:%d\n","relay_srv.c","relay_srv_listener_put",
          0x55,listener->sock,pcVar3,(uint)uVar1);
  tVar4 = time((time_t *)0x0);
  listener->timeout = tVar4 + 0x1e;
  __list_add_tail(&listener->link,&srv->listener_head);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



/* FUNCTION __list_empty @ 0804e0c4 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



/* FUNCTION __list_add_tail @ 0804e0d7 */

void __list_add_tail(list_head *new,list_head *head)

{
  __list_insert(new,head->prev,head);
  return;
}



/* FUNCTION __list_insert @ 0804e0fb */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



/* FUNCTION relay_srv_listener_get @ 0804e122 */

relay_listener * relay_srv_listener_get(relay_srv *srv,sockaddr_in *addr)

{
  in_port_t iVar1;
  uint16_t uVar2;
  uint32_t uVar3;
  char *pcVar4;
  int iVar5;
  relay_listener *local_2c;
  socklen_t local_20 [2];
  relay_listener *local_18;
  relay_listener *local_14;
  relay_listener *local_10;
  int local_c;
  
                    /* Unresolved local var: relay_listener * l@[???]
                       Unresolved local var: list_head * p@[???]
                       Unresolved local var: list_head * n@[???]
                       Unresolved local var: ulong enable@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int sock@[???] */
  _logger(4,"%s:%s():%d:\n\tno_listen=%d\n","relay_srv.c","relay_srv_listener_get",99,srv->no_listen
         );
  if (srv->no_listen != 0) {
    uVar3 = htonl(0x7f000001);
    (addr->sin_addr).s_addr = uVar3;
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar2 = ntohs(addr->sin_port);
  pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
  _logger(4,"%s:%s():%d:\n\t%s:%d\n","relay_srv.c","relay_srv_listener_get",0x69,pcVar4,(uint)uVar2)
  ;
  local_14 = (relay_listener *)(srv->listener_head).prev;
  local_10 = (relay_listener *)(local_14->link).prev;
  while( true ) {
    if ((relay_listener *)&srv->listener_head == local_14) {
      pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
      local_c = socket(2,1,6);
      if (local_c < 0) {
        local_2c = (relay_listener *)0x0;
      }
      else {
        local_20[1] = 1;
        setsockopt(local_c,1,2,local_20 + 1,4);
        iVar5 = bind(local_c,(sockaddr *)addr,0x10);
        if (iVar5 < 0) {
          uVar2 = ntohs(addr->sin_port);
          pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
          _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_srv.c","relay_srv_listener_get",
                  0x7f,pcVar4,(uint)uVar2);
          close(local_c);
          local_2c = (relay_listener *)0x0;
        }
        else {
          local_20[0] = 0x10;
          iVar5 = getsockname(local_c,(sockaddr *)addr,local_20);
          if (iVar5 < 0) {
            close(local_c);
            local_2c = (relay_listener *)0x0;
          }
          else {
            iVar5 = listen(local_c,5);
            if (iVar5 < 0) {
              close(local_c);
              local_2c = (relay_listener *)0x0;
            }
            else {
              local_18 = malloc(0x20);
              local_18->sock = local_c;
              iVar1 = addr->sin_port;
              (local_18->addr).sin_family = addr->sin_family;
              (local_18->addr).sin_port = iVar1;
              (local_18->addr).sin_addr.s_addr = (addr->sin_addr).s_addr;
              *(undefined4 *)(local_18->addr).sin_zero = *(undefined4 *)addr->sin_zero;
              *(undefined4 *)((local_18->addr).sin_zero + 4) = *(undefined4 *)(addr->sin_zero + 4);
              (local_18->link).next = &local_18->link;
              (local_18->link).prev = &local_18->link;
              uVar2 = ntohs((local_18->addr).sin_port);
              pcVar4 = inet_ntoa((in_addr)(local_18->addr).sin_addr.s_addr);
              _logger(4,"%s:%s():%d:\n\tgot listen socket #%d: %s:%d\n","relay_srv.c",
                      "relay_srv_listener_get",0x97,local_c,pcVar4,(uint)uVar2);
              local_2c = local_18;
            }
          }
        }
      }
      return local_2c;
    }
    local_18 = local_14;
    uVar2 = ntohs((local_14->addr).sin_port);
    pcVar4 = inet_ntoa((in_addr)(local_18->addr).sin_addr.s_addr);
    _logger(4,"%s:%s():%d:\n\t  matching %s:%d\n","relay_srv.c","relay_srv_listener_get",0x6d,pcVar4
            ,(uint)uVar2);
    if (((addr->sin_addr).s_addr == (local_18->addr).sin_addr.s_addr) &&
       (addr->sin_port == (local_18->addr).sin_port)) break;
    local_14 = local_10;
    local_10 = (relay_listener *)(local_10->link).prev;
  }
  __list_del_init(&local_18->link);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return local_18;
}



/* FUNCTION __list_del_init @ 0804e4e0 */

void __list_del_init(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->next = entry;
  entry->prev = entry;
  return;
}



/* FUNCTION __list_jion @ 0804e510 */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



/* FUNCTION relay_srv_conn_put @ 0804e526 */

void relay_srv_conn_put(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  
  __list_del(&rconn->link);
  rconn->type = 0;
  rconn->sock = -1;
  paVar2 = &rconn->fwd;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    (paVar2->listen).listener = (relay_listener *)0x0;
    paVar2 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar2->listen).pevent;
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->free_conn_lock);
  __list_add_tail(&rconn->link,&srv->free_conn_head);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->free_conn_lock);
  return;
}



/* FUNCTION __list_del @ 0804e5aa */

void __list_del(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->prev = (list_head *)0x0;
  entry->next = entry->prev;
  return;
}



/* FUNCTION relay_srv_conn_get @ 0804e5de */

relay_conn * relay_srv_conn_get(relay_srv *srv)

{
  list_head *entry;
  int iVar1;
  relay_conn *local_8;
  
                    /* Unresolved local var: relay_conn * rconn@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&srv->free_conn_lock);
  iVar1 = __list_empty(&srv->free_conn_head);
  if (iVar1 == 0) {
    entry = (srv->free_conn_head).next;
    local_8 = (relay_conn *)&entry[-1].prev;
    __list_del_init(entry);
  }
  else {
    local_8 = malloc(0x4c0);
    memset(local_8,0,0x4c0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->free_conn_lock);
  return local_8;
}



/* FUNCTION relay_srv_channel_get @ 0804e669 */

int relay_srv_channel_get(relay_srv *srv,relay_conn *rconn)

{
  long lVar1;
  int local_18;
  undefined4 local_c;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (rconn->channel_id == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&srv->channel_map_lock);
    for (local_8 = 1; local_8 < 0x10000; local_8 = local_8 + 1) {
      if (srv->channel_map[local_8] == (relay_conn *)0x0) {
                    /* Unresolved local var: uchar[4] buf@[???]
                       Unresolved local var: uint16_t idx@[???] */
        srv->channel_map[local_8] = rconn;
        lVar1 = random();
        local_c._0_3_ = CONCAT12((char)lVar1,(short)local_8);
        lVar1 = random();
        local_c = CONCAT13((char)lVar1,(undefined3)local_c) & 0xfcffffff | 0x1000000;
        rconn->channel_id = local_c;
        break;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&srv->channel_map_lock);
    if (local_8 < 0x10000) {
      local_18 = 0;
    }
    else {
      local_18 = -1;
    }
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_get",0xcd);
    local_18 = -1;
  }
  return local_18;
}



/* FUNCTION relay_srv_channel_put @ 0804e786 */

void relay_srv_channel_put(relay_srv *srv,relay_conn *rconn)

{
  if (rconn->channel_id == 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0xe9);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&srv->channel_map_lock);
    if (srv->channel_map[rconn->channel_id] == rconn) {
      srv->channel_map[rconn->channel_id] = (relay_conn *)0x0;
      rconn->channel_id = 0;
    }
    else {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0xf3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&srv->channel_map_lock);
  }
  return;
}



/* FUNCTION relay_tcp_forward @ 0804e856 */

void relay_tcp_forward(relay_conn *rconn,poll_event *pe)

{
  relay_conn *data;
  ssize_t sVar1;
  int *piVar2;
  poll_event *ppVar3;
  byte *local_14;
  int local_10;
  
                    /* Unresolved local var: relay_conn * lconn@[???] */
  data = (rconn->fwd).tcp.fwlink;
  if ((pe->events & 4) == 0) {
    if ((pe->events & 2) != 0) {
                    /* Unresolved local var: int res@[???] */
      pthread_mutex_lock((pthread_mutex_t *)&data->lock);
      if (data->count == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
        (rconn->fwd).tcp.fwstat = (rconn->fwd).tcp.fwstat & 0xfffffffd;
        poll_event_modify(pe,(rconn->fwd).tcp.fwstat & 3);
      }
      else {
        while (sVar1 = send(rconn->sock,data->pos,data->remain,0x4040), sVar1 < 1) {
          if ((sVar1 == 0) || (piVar2 = __errno_location(), *piVar2 == 0xb)) {
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            goto LAB_0804eae0;
          }
          piVar2 = __errno_location();
          if (*piVar2 != 4) {
            _logger(4,"%s:%s():%d:\n\tsend error: %m\n","relay_srv.c","relay_tcp_forward",0x13a);
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            relay_conn_close(rconn);
            return;
          }
        }
        data->remain = data->remain - sVar1;
        if (data->remain == 0) {
          data->pos = data->buf;
          data->count = 0;
          if (((data->fwd).tcp.fwstat & 1U) == 0) {
            _logger(4,"%s:%s():%d:\n\tenable read\n","relay_srv.c","relay_tcp_forward",0x146);
            (data->fwd).tcp.fwstat = (data->fwd).tcp.fwstat | 1;
            if (data->pevent == (poll_event *)0x0) {
              ppVar3 = poller_add(data->srv->poller,data->sock,(data->fwd).tcp.fwstat & 3,data,
                                  relay_tcp_forward);
              data->pevent = ppVar3;
            }
            else {
              poll_event_modify(data->pevent,(data->fwd).tcp.fwstat & 3);
            }
          }
        }
        else {
          data->pos = data->pos + sVar1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
      }
    }
LAB_0804eae0:
    if ((pe->revents & 1) != 0) {
                    /* Unresolved local var: int res@[???] */
      pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
      if (rconn->count == 0x400) {
        (rconn->fwd).tcp.fwstat = (rconn->fwd).tcp.fwstat & 0xfffffffe;
        poll_event_modify(pe,(rconn->fwd).tcp.fwstat & 3);
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      }
      else {
LAB_0804eb54:
        do {
          sVar1 = recv(rconn->sock,rconn->pos + rconn->remain,0x400 - rconn->count,0x40);
          if (sVar1 == 0) {
            _logger(4,"%s:%s():%d:\n\t#%d connection close\n","relay_srv.c","relay_tcp_forward",
                    0x16d,rconn->sock);
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            relay_conn_close(rconn);
            return;
          }
          if (-1 < sVar1) {
            if (rconn->encrypt != 0) {
                    /* Unresolved local var: uchar * p@[???]
                       Unresolved local var: int i@[???] */
              local_14 = rconn->pos + rconn->remain;
              _logger(4,"%s:%s():%d:\n\tencrypt\n","relay_srv.c","relay_tcp_forward",0x187);
              for (local_10 = 0; local_10 < sVar1; local_10 = local_10 + 1) {
                *local_14 = *local_14 ^ (byte)rconn->encrypt;
                local_14 = local_14 + 1;
              }
            }
            rconn->count = rconn->count + sVar1;
            rconn->remain = rconn->remain + sVar1;
            sVar1 = send(data->sock,rconn->pos,rconn->remain,0x4040);
            if (sVar1 < 0) {
              _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x193);
              piVar2 = __errno_location();
              if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
                _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x195);
                pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
                relay_conn_close(rconn);
                return;
              }
            }
            if (0 < sVar1) {
              rconn->remain = rconn->remain - sVar1;
              if (rconn->remain == 0) {
                rconn->pos = rconn->buf;
                if (rconn->count == 0x400) {
                  rconn->count = 0;
                  goto LAB_0804eb54;
                }
                rconn->count = 0;
              }
              else {
                rconn->pos = rconn->pos + sVar1;
              }
            }
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            if (rconn->remain < 1) {
              return;
            }
            if (((data->fwd).tcp.fwstat & 2U) != 0) {
              return;
            }
            pthread_mutex_lock((pthread_mutex_t *)&data->lock);
            (data->fwd).tcp.fwstat = (data->fwd).tcp.fwstat | 2;
            if (data->pevent == (poll_event *)0x0) {
              ppVar3 = poller_add(data->srv->poller,data->sock,(data->fwd).tcp.fwstat & 3,data,
                                  relay_tcp_forward);
              data->pevent = ppVar3;
            }
            else {
              poll_event_modify(data->pevent,(data->fwd).tcp.fwstat & 3);
            }
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            return;
          }
          _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x173);
          piVar2 = __errno_location();
          if (*piVar2 == 0xb) {
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            return;
          }
          piVar2 = __errno_location();
        } while (*piVar2 == 4);
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x17c);
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_conn_close(rconn);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION poller_add @ 0804ef7f */

poll_event * poller_add(poller *poller,int fd,ulong events,void *data,poll_event_handler handler)

{
  poll_event *ppVar1;
  
  ppVar1 = (*poller->ops->add)(poller,fd,events,data,handler);
  return ppVar1;
}



/* FUNCTION poll_event_modify @ 0804efb2 */

int poll_event_modify(poll_event *pe,ulong events)

{
  int iVar1;
  
  iVar1 = (*pe->ops->modify)(pe,events);
  return iVar1;
}



/* FUNCTION relay_do_tcp_forward @ 0804efd0 */

int relay_do_tcp_forward(relay_srv *srv,relay_conn *rconn)

{
  relay_conn *rconn_00;
  poll_event *ppVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puVar4;
  
                    /* Unresolved local var: relay_conn * lconn@[???] */
  poll_event_del(rconn->pevent);
  rconn_00 = relay_srv_conn_get(srv);
  relay_srv_init_conn(srv,rconn_00,(rconn->fwd).tcp.fwd_sock);
  rconn_00->type = 1;
  rconn_00->encrypt = rconn->encrypt;
  puVar3 = rconn->id;
  puVar4 = rconn_00->id;
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  rconn_00->sock = (rconn->fwd).tcp.fwd_sock;
  (rconn_00->fwd).tcp.fwlink = rconn;
  (rconn_00->fwd).tcp.fwd_sock = rconn->sock;
  (rconn->fwd).udp.pevent_left = (poll_event *)rconn_00;
  _logger(4,"%s:%s():%d:\n\tforward between: %d <-> %d\n","relay_srv.c","relay_do_tcp_forward",0x1d3
          ,rconn->sock,rconn_00->sock);
  (rconn_00->fwd).tcp.fwstat = 1;
  ppVar1 = poller_add(srv->poller,rconn_00->sock,1,rconn_00,relay_tcp_forward);
  rconn_00->pevent = ppVar1;
  rconn->count = 0;
  rconn->remain = 0;
  rconn->pos = rconn->buf;
  (rconn->fwd).tcp.fwstat = 1;
  ppVar1 = poller_add(srv->poller,rconn->sock,1,rconn,relay_tcp_forward);
  rconn->pevent = ppVar1;
  return 0;
}



/* FUNCTION poll_event_del @ 0804f183 */

void poll_event_del(poll_event *pe)

{
  (*pe->ops->del)(pe);
  return;
}



/* FUNCTION relay_tcp_accept @ 0804f19b */

void relay_tcp_accept(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  socklen_t local_24;
  sockaddr_in local_20;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???] */
  local_24 = 0x10;
  local_10 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    local_c = accept(local_10,(sockaddr *)&local_20,&local_24);
    if (local_c < 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      relay_conn_close(rconn);
    }
    else {
      _logger(4,"%s:%s():%d:\n\t%p accept #%d from #%d\n","relay_srv.c","relay_tcp_accept",0x1f6,
              rconn,local_c,local_10);
      set_tcp_options(local_c);
      poll_event_del((rconn->fwd).listen.pevent);
      relay_srv_listener_put(rconn->srv,(rconn->fwd).listen.listener);
      setnonblock(local_c);
      rconn->type = 1;
      paVar2 = &rconn->fwd;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        (paVar2->listen).listener = (relay_listener *)0x0;
        paVar2 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar2->listen).pevent;
      }
      (rconn->fwd).tcp.fwd_sock = local_c;
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      relay_reply(rconn,&local_20);
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_do_tcp_listen @ 0804f2f6 */

int relay_do_tcp_listen(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tlisten %d(%d)\n","relay_srv.c","relay_do_tcp_listen",0x208,
          ((rconn->fwd).listen.listener)->sock,rconn->sock);
  ppVar1 = poller_add(srv->poller,((rconn->fwd).listen.listener)->sock,1,rconn,relay_tcp_accept);
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



/* FUNCTION relay_udp_forward_left_encrypt @ 0804f38f */

void relay_udp_forward_left_encrypt(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  ssize_t sVar2;
  socklen_t local_8038;
  sockaddr local_8034;
  char local_8022;
  char local_8021;
  char local_801f;
  ulong local_801e;
  char local_801a [2];
  byte local_8018 [32768];
  int local_18;
  size_t local_14;
  int local_10;
  byte *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_18 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8038 = 0x10;
    local_14 = recvfrom(local_18,&local_8022,0x800a,0x40,(sockaddr *)&rconn->addr,&local_8038);
    if ((int)local_14 < 1) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d error\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x222,local_18);
    }
    else if ((int)local_14 < 10) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d less than 10\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x227,local_18);
    }
    else if ((local_8022 == -0x25) && (local_14 == 10)) {
      if (local_8021 == '\0') {
        local_8021 = 1;
        sendto(local_18,&local_8022,10,0x40,(sockaddr *)&rconn->addr,0x10);
      }
    }
    else {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
      local_c = local_8018;
      if (local_801f == '\x01') {
        local_8034.sa_family = 2;
        local_8034.sa_data[2] = (undefined1)local_801e;
        local_8034.sa_data[3] = local_801e._1_1_;
        local_8034.sa_data[4] = local_801e._2_1_;
        local_8034.sa_data[5] = local_801e._3_1_;
        if ((rconn->srv->dest_ip_list != (ulong *)0x0) &&
           (iVar1 = relay_srv_check_dest_ip(rconn->srv,local_801e), iVar1 == 0)) {
          return;
        }
        local_8034.sa_data[0] = local_801a[0];
        local_8034.sa_data[1] = local_801a[1];
        local_14 = local_14 - 10;
        for (local_10 = 0; local_10 < (int)local_14; local_10 = local_10 + 1) {
          *local_c = *local_c ^ (byte)rconn->encrypt;
          local_c = local_c + 1;
        }
        sVar2 = sendto((rconn->fwd).tcp.fwd_sock,local_8018,local_14,0x40,&local_8034,0x10);
        if (sVar2 < 0) {
          _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                  "relay_udp_forward_left_encrypt",0x246);
        }
        (rconn->fwd).udp.forward_left_count = (rconn->fwd).udp.forward_left_count + 1;
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_udp_forward_right_encrypt @ 0804f627 */

void relay_udp_forward_right_encrypt(relay_conn *rconn,poll_event *pevent)

{
  ssize_t sVar1;
  socklen_t local_8038;
  sockaddr local_8034;
  undefined1 local_8022;
  undefined1 local_8021;
  undefined1 local_8020;
  undefined1 local_801f;
  char local_801e [4];
  char local_801a [2];
  byte local_8018 [32768];
  int local_18;
  ssize_t local_14;
  int local_10;
  byte *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_18 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8038 = 0x10;
    local_14 = recvfrom(local_18,local_8018,0x8000,0x40,&local_8034,&local_8038);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
      local_c = local_8018;
      local_8020 = 0;
      local_8021 = 0;
      local_8022 = 0;
      local_801f = 1;
      local_801e[0] = local_8034.sa_data[2];
      local_801e[1] = local_8034.sa_data[3];
      local_801e[2] = local_8034.sa_data[4];
      local_801e[3] = local_8034.sa_data[5];
      local_801a[0] = local_8034.sa_data[0];
      local_801a[1] = local_8034.sa_data[1];
      for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
        *local_c = *local_c ^ (byte)rconn->encrypt;
        local_c = local_c + 1;
      }
      sVar1 = sendto((rconn->fwd).udp.relay_sock,&local_8022,local_14 + 10,0x40,
                     (sockaddr *)&rconn->addr,0x10);
      if (sVar1 < 0) {
        _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                "relay_udp_forward_right_encrypt",0x26e);
      }
      (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_udp_forward_left @ 0804f7ce */

void relay_udp_forward_left(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  socklen_t local_8030;
  sockaddr local_802c;
  char local_801a;
  char local_8019;
  char local_8017;
  ulong local_8016;
  char local_8012 [2];
  undefined1 local_8010 [32768];
  int local_10;
  ssize_t local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_10 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8030 = 0x10;
    local_c = recvfrom(local_10,&local_801a,0x800a,0x40,(sockaddr *)&rconn->addr,&local_8030);
    if ((0 < local_c) && (9 < local_c)) {
      if ((local_801a == -0x25) && (local_c == 10)) {
        if (local_8019 == '\0') {
          local_8019 = 1;
          sendto(local_10,&local_801a,10,0x40,(sockaddr *)&rconn->addr,0x10);
        }
      }
      else if (local_8017 == '\x01') {
        local_802c.sa_family = 2;
        local_802c.sa_data[2] = (undefined1)local_8016;
        local_802c.sa_data[3] = local_8016._1_1_;
        local_802c.sa_data[4] = local_8016._2_1_;
        local_802c.sa_data[5] = local_8016._3_1_;
        if ((rconn->srv->dest_ip_list != (ulong *)0x0) &&
           (iVar1 = relay_srv_check_dest_ip(rconn->srv,local_8016), iVar1 == 0)) {
          return;
        }
        local_802c.sa_data[0] = local_8012[0];
        local_802c.sa_data[1] = local_8012[1];
        sendto((rconn->fwd).tcp.fwd_sock,local_8010,local_c - 10,0x40,&local_802c,0x10);
        (rconn->fwd).udp.forward_left_count = (rconn->fwd).udp.forward_left_count + 1;
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_udp_forward_right @ 0804f990 */

void relay_udp_forward_right(relay_conn *rconn,poll_event *pevent)

{
  socklen_t local_8030;
  sockaddr local_802c;
  undefined1 local_801a;
  undefined1 local_8019;
  undefined1 local_8018;
  undefined1 local_8017;
  char local_8016 [4];
  char local_8012 [2];
  undefined1 local_8010 [32768];
  int local_10;
  ssize_t local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_10 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8030 = 0x10;
    local_c = recvfrom(local_10,local_8010,0x8000,0x40,&local_802c,&local_8030);
    if (0 < local_c) {
      local_8018 = 0;
      local_8019 = 0;
      local_801a = 0;
      local_8017 = 1;
      local_8016[0] = local_802c.sa_data[2];
      local_8016[1] = local_802c.sa_data[3];
      local_8016[2] = local_802c.sa_data[4];
      local_8016[3] = local_802c.sa_data[5];
      local_8012[0] = local_802c.sa_data[0];
      local_8012[1] = local_802c.sa_data[1];
      sendto((rconn->fwd).udp.relay_sock,&local_801a,local_c + 10,0x40,(sockaddr *)&rconn->addr,0x10
            );
      (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_do_udp_forward @ 0804facc */

int relay_do_udp_forward(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  if (rconn->encrypt == 0) {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).udp.relay_sock,1,rconn,relay_udp_forward_left);
    (rconn->fwd).udp.pevent_left = ppVar1;
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_right);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  else {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).udp.relay_sock,1,rconn,
                        relay_udp_forward_left_encrypt);
    (rconn->fwd).udp.pevent_left = ppVar1;
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,
                        relay_udp_forward_right_encrypt);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  return 0;
}



/* FUNCTION relay_do_udp_forward2 @ 0804fbe5 */

int relay_do_udp_forward2(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  if (rconn->encrypt == 0) {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_right);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  else {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,
                        relay_udp_forward_right_encrypt);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  return 0;
}



/* FUNCTION udp_conn_close @ 0804fc82 */

void udp_conn_close(udp_conn *uconn)

{
  poll_event_del(uconn->pevent);
  close(uconn->sock);
  if (uconn->sndbuf != (uchar *)0x0) {
    free(uconn->sndbuf);
  }
  if (uconn->rcvbuf != (uchar *)0x0) {
    free(uconn->rcvbuf);
  }
  __list_del(&uconn->link);
  return;
}



/* FUNCTION relay_udp_forward_over_tcp_left @ 0804fce4 */

void relay_udp_forward_over_tcp_left(udp_conn *uconn,poll_event *pevent)

{
  uchar *puVar1;
  int *piVar2;
  sockaddr local_2c;
  uint16_t local_1a;
  ssize_t local_18;
  relay_conn *local_14;
  int local_10;
  int local_c;
  
  if ((pevent->revents & 4) != 0) {
    udp_conn_close(uconn);
    return;
  }
  if ((pevent->revents & 1) != 0) {
                    /* Unresolved local var: int res@[???] */
    if (uconn->rcvsiz == 0) {
                    /* Unresolved local var: uint16_t rsize@[???] */
      local_18 = recv(uconn->sock,&local_1a,2,0x100);
      if (local_18 != 2) {
        udp_conn_close(uconn);
        return;
      }
      local_1a = ntohs(local_1a);
      if (local_1a < 3) {
        _logger(4,"%s:%s():%d:\n\tinvalid packet len: %d\n","relay_srv.c",
                "relay_udp_forward_over_tcp_left",0x318,(uint)local_1a);
        udp_conn_close(uconn);
        return;
      }
      puVar1 = malloc((uint)local_1a);
      uconn->rcvbuf = puVar1;
      uconn->rcvsiz = (uint)local_1a;
      uconn->rcvpos = 2;
    }
    local_18 = recv(uconn->sock,uconn->rcvbuf + uconn->rcvpos,uconn->rcvsiz - uconn->rcvpos,0x40);
    if (local_18 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
        udp_conn_close(uconn);
      }
    }
    else {
      uconn->rcvpos = uconn->rcvpos + local_18;
      if (uconn->rcvpos == uconn->rcvsiz) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
        local_14 = uconn->rconn;
        if (uconn->rcvbuf[3] != '\x01') {
          _logger(4,"%s:%s():%d:\n\tinvalid packet [3] = %d\n","relay_srv.c",
                  "relay_udp_forward_over_tcp_left",0x330,(uint)uconn->rcvbuf[3]);
          return;
        }
        local_2c.sa_family = 2;
        local_2c.sa_data._2_4_ = *(undefined4 *)(uconn->rcvbuf + 4);
        local_2c.sa_data._0_2_ = *(undefined2 *)(uconn->rcvbuf + 8);
        if (local_14->encrypt != 0) {
                    /* Unresolved local var: int i@[???] */
          for (local_10 = 10; local_10 < uconn->rcvsiz; local_10 = local_10 + 1) {
            uconn->rcvbuf[local_10] = (byte)local_14->encrypt ^ uconn->rcvbuf[local_10];
          }
        }
        sendto((local_14->fwd).tcp.fwd_sock,uconn->rcvbuf + 10,uconn->rcvsiz - 10,0x40,&local_2c,
               0x10);
        uconn->rcvsiz = 0;
        uconn->rcvpos = uconn->rcvsiz;
        free(uconn->rcvbuf);
        uconn->rcvbuf = (uchar *)0x0;
      }
    }
  }
  if ((pevent->revents & 2) != 0) {
    if (uconn->sndpos < uconn->sndsiz) {
                    /* Unresolved local var: int res@[???] */
      local_c = send(uconn->sock,uconn->sndbuf + uconn->sndpos,uconn->sndsiz - uconn->sndpos,0x4040)
      ;
      if (local_c < 0) {
        piVar2 = __errno_location();
        if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
          _logger(4,"%s:%s():%d:\n\tsend error: %m\n","relay_srv.c",
                  "relay_udp_forward_over_tcp_left",0x357);
          udp_conn_close(uconn);
          return;
        }
        local_c = 0;
      }
      uconn->sndpos = uconn->sndpos + local_c;
    }
    if (uconn->sndpos == uconn->sndsiz) {
      if (uconn->sndbuf != (uchar *)0x0) {
        free(uconn->sndbuf);
        uconn->sndbuf = (uchar *)0x0;
      }
      uconn->sndsiz = 0;
      uconn->sndpos = uconn->sndsiz;
      poll_event_modify(uconn->pevent,1);
    }
  }
  return;
}



/* FUNCTION relay_udp_forward_over_tcp_right @ 0805011c */

void relay_udp_forward_over_tcp_right(relay_conn *rconn,poll_event *pevent)

{
  int *piVar1;
  uchar *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  socklen_t local_8058;
  sockaddr local_8054;
  byte local_8042 [8];
  char local_803a [2];
  byte local_8038 [32768];
  int local_38;
  int local_34;
  ushort local_2e;
  list_head *local_2c;
  udp_conn *local_28;
  int local_24;
  int local_20;
  int local_1c;
  udp_conn *local_18;
  int local_14;
  udp_conn *local_10;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_38 = pevent->fd;
  if ((pevent->revents & 4) != 0) {
    relay_conn_close(rconn);
    return;
  }
  local_8058 = 0x10;
  local_34 = recvfrom(local_38,local_8038,0x8000,0x40,&local_8054,&local_8058);
  if (local_34 < 1) {
    _logger(4,"%s:%s():%d:\n\trecvfrom() error: %m\n","relay_srv.c",
            "relay_udp_forward_over_tcp_right",0x388);
    return;
  }
                    /* Unresolved local var: uint16_t rsize@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: udp_conn * uconn_p@[???]
                       Unresolved local var: int minq@[???]
                       Unresolved local var: int count@[???] */
  local_2e = (short)local_34 + 10;
  local_28 = (udp_conn *)0x0;
  local_24 = 0x10000;
  local_20 = 0;
  local_8042[0] = (byte)(local_2e >> 8);
  local_8042[1] = (char)local_2e;
  local_8042[2] = 0;
  local_8042[3] = 1;
  local_8042[4] = local_8054.sa_data[2];
  local_8042[5] = local_8054.sa_data[3];
  local_8042[6] = local_8054.sa_data[4];
  local_8042[7] = local_8054.sa_data[5];
  local_803a[0] = local_8054.sa_data[0];
  local_803a[1] = local_8054.sa_data[1];
  if (rconn->encrypt != 0) {
                    /* Unresolved local var: int i@[???] */
    for (local_1c = 10; local_1c < (int)(uint)local_2e; local_1c = local_1c + 1) {
      local_8042[local_1c] = (byte)rconn->encrypt ^ local_8042[local_1c];
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
  local_2c = (rconn->fwd).udp.conns.next;
  do {
    if (&(rconn->fwd).udp.conns == local_2c) {
LAB_0805030d:
      if (local_28 == (udp_conn *)0x0) {
        _logger(4,"%s:%s():%d:\n\tpacket drop: %d\n","relay_srv.c",
                "relay_udp_forward_over_tcp_right",0x3cf,local_20);
      }
      else {
                    /* Unresolved local var: udp_conn * uconn@[???] */
        local_10 = local_28;
        local_34 = send(local_28->sock,local_8042,(uint)local_2e,0x4040);
        if (local_34 < 0) {
          piVar1 = __errno_location();
          if ((*piVar1 == 0xb) || (piVar1 = __errno_location(), *piVar1 == 4)) {
            local_34 = 0;
          }
          else {
            udp_conn_close(local_10);
          }
        }
        if (local_34 < (int)(uint)local_2e) {
          local_2e = local_2e - (short)local_34;
          puVar2 = malloc((uint)local_2e);
          local_10->sndbuf = puVar2;
          pbVar4 = local_8042 + local_34;
          pbVar5 = local_10->sndbuf;
          for (uVar3 = (uint)local_2e; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pbVar5 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            pbVar5 = pbVar5 + 1;
          }
          local_10->sndpos = 0;
          local_10->sndsiz = (uint)local_2e;
          poll_event_modify(local_10->pevent,3);
        }
        __list_del(&local_10->link);
        __list_add_tail(&local_10->link,&(rconn->fwd).udp.conns);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      return;
    }
                    /* Unresolved local var: udp_conn * uconn@[???]
                       Unresolved local var: int qsize@[???] */
    local_18 = (udp_conn *)(local_2c + -6);
    if (local_2c[-3].next == (list_head *)0x0) {
      local_14 = udp_conn_check_sendq((int)local_2c[-5].prev);
      if (local_14 == 0) {
        local_28 = local_18;
        goto LAB_0805030d;
      }
      if ((0 < local_14) && (local_14 < local_24)) {
        local_28 = local_18;
        local_24 = local_14;
      }
    }
    local_20 = local_20 + 1;
    local_2c = local_2c->next;
  } while( true );
}



/* FUNCTION udp_conn_check_sendq @ 08050459 */

int udp_conn_check_sendq(int sock)

{
  int iVar1;
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int val@[???] */
  local_8 = 0;
  iVar1 = ioctl(sock,0x5411,&local_8);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tioctl SIOCOUTQ: %m\n","relay_srv.c","udp_conn_check_sendq",0x370);
    local_18 = -1;
  }
  else {
    local_18 = local_8;
  }
  return local_18;
}



/* FUNCTION relay_do_udp_forward_over_tcp @ 080504c4 */

int relay_do_udp_forward_over_tcp(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tudp over tcp!!!\n","relay_srv.c","relay_do_udp_forward_over_tcp",0x3da);
  (rconn->fwd).udp.conns.next = &(rconn->fwd).udp.conns;
  (rconn->fwd).udp.conns.prev = &(rconn->fwd).udp.conns;
  ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_over_tcp_right
                     );
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



/* FUNCTION relay_srv_delconn @ 08050564 */

int relay_srv_delconn(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  relay_conn *prVar4;
  int iVar5;
  relay_conn *local_14;
  list_head *local_10;
  list_head *local_c;
  
  pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
  iVar1 = rconn->sock;
  iVar5 = rconn->type;
  uVar3 = 0x3ec;
  pcVar2 = "relay_srv_delconn";
  prVar4 = rconn;
  _logger(4,"%s:%s():%d:\n\t%p: type=%d fd #%d\n","relay_srv.c","relay_srv_delconn",0x3ec,rconn,
          iVar5,iVar1);
  if (rconn->sock < 1) {
    _logger(0,"relay conn %p already closed!\n",rconn,pcVar2,uVar3,prVar4,iVar5,iVar1);
  }
  else {
                    /* Unresolved local var: relay_conn * lconn@[???] */
    local_14 = (relay_conn *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    poll_event_del(rconn->pevent);
    close(rconn->sock);
    rconn->sock = -1;
    switch(rconn->type) {
    case 1:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        local_14 = (rconn->fwd).tcp.fwlink;
        close(local_14->sock);
        local_14->sock = -1;
        (rconn->fwd).listen.listener = (relay_listener *)0x0;
      }
      break;
    case 2:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        relay_srv_listener_put(rconn->srv,(rconn->fwd).listen.listener);
      }
      break;
    case 3:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      if (0 < (rconn->fwd).udp.relay_sock) {
        if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
          poll_event_del((rconn->fwd).udp.pevent_left);
        }
        close((rconn->fwd).udp.relay_sock);
      }
      break;
    case 4:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      break;
    case 5:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      iVar1 = __list_empty(&(rconn->fwd).udp.conns);
      if (iVar1 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * tmp@[???] */
        local_10 = (rconn->fwd).udp.conns.next;
        local_c = local_10->next;
        while (&(rconn->fwd).udp.conns != local_10) {
                    /* Unresolved local var: udp_conn * uconn@[???] */
          poll_event_del((poll_event *)local_10[-5].next);
          close((int)local_10[-5].prev);
          if (local_10[-1].prev != (list_head *)0x0) {
            free(local_10[-1].prev);
          }
          if (local_10[-2].next != (list_head *)0x0) {
            free(local_10[-2].next);
          }
          free(local_10 + -6);
          local_10 = local_c;
          local_c = local_c->next;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    if (local_14 != (relay_conn *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&local_14->lock);
      poll_event_del(local_14->pevent);
      relay_srv_conn_put(srv,local_14);
      pthread_mutex_unlock((pthread_mutex_t *)&local_14->lock);
    }
    srv->conn_count = srv->conn_count + -1;
    relay_srv_conn_put(srv,rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  return 0;
}



/* FUNCTION relay_srv_accept_conn @ 08050910 */

void relay_srv_accept_conn(relay_srv *srv,poll_event *pevent)

{
  uint16_t uVar1;
  poll_event *ppVar2;
  char *pcVar3;
  socklen_t local_28;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  relay_conn *local_c;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
  local_28 = 0x10;
  local_14 = pevent->fd;
  local_10 = accept(local_14,(sockaddr *)local_24,&local_28);
  if (local_10 < 0) {
    fprintf(stderr,"#%d cannot accept new connection: %m\n",local_14);
  }
  else {
    set_tcp_options(local_10);
    setnonblock(local_10);
    local_c = relay_srv_conn_get(srv);
    relay_srv_init_conn(srv,local_c,local_10);
    pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
    pthread_mutex_lock((pthread_mutex_t *)&local_c->lock);
    ppVar2 = poller_add(srv->poller,local_c->sock,1,local_c,relay_conn_handler);
    local_c->pevent = ppVar2;
    relay_init(local_c);
    uVar1 = ntohs(local_24._2_2_);
    pcVar3 = inet_ntoa((in_addr)local_24._4_4_);
    _logger(4,"%s:%s():%d:\n\tnew relay connection %p #%d from: %s:%d\n","relay_srv.c",
            "relay_srv_accept_conn",0x463,local_c,local_10,pcVar3,(uint)uVar1);
    __list_add(&local_c->link,&srv->conn_head);
    pthread_mutex_unlock((pthread_mutex_t *)&local_c->lock);
    srv->conn_count = srv->conn_count + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  }
  return;
}



/* FUNCTION __list_add @ 08050ab7 */

void __list_add(list_head *new,list_head *head)

{
  __list_insert(new,head,head->next);
  return;
}



/* FUNCTION relay_srv_channel_forward @ 08050ada */

void relay_srv_channel_forward(relay_srv *srv,poll_event *pevent)

{
  uint __n;
  socklen_t local_8044;
  sockaddr local_8040;
  uint local_802e [8194];
  int local_24;
  uint local_20;
  uint *local_1c;
  int local_18;
  relay_conn *local_14;
  uint local_10;
  ushort *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_8044 = 0x10;
  local_24 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    do {
      local_20 = recvfrom(local_24,local_802e,0x800a,0x40,&local_8040,&local_8044);
      if ((int)local_20 < 1) {
        _logger(4,"%s:%s():%d:\n\t%s:%d: receive break\n","relay_srv.c","relay_srv_channel_forward",
                0x47c,"relay_srv.c",0x47c);
        return;
      }
      if (0xd < (int)local_20) {
                    /* Unresolved local var: char * pos@[???]
                       Unresolved local var: int flag@[???] */
        local_1c = local_802e;
        local_18 = 0;
        for (; 0xe < (int)local_20; local_20 = local_20 - __n) {
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: uint32_t pktlen@[???] */
          local_14 = srv->channel_map[(ushort)*local_1c];
          if (((local_14 == (relay_conn *)0x0) || (local_14->channel_id != *local_1c)) ||
             (local_14->type != 4)) break;
          if (local_18 == 0) {
            *(undefined4 *)&local_14->addr = local_8040._0_4_;
            (local_14->addr).sin_addr.s_addr = local_8040.sa_data._2_4_;
            *(undefined4 *)(local_14->addr).sin_zero = local_8040.sa_data._6_4_;
            *(undefined4 *)((local_14->addr).sin_zero + 4) = local_8040.sa_data._10_4_;
            local_18 = 1;
          }
          local_8040.sa_data._2_4_ = local_1c[1];
          local_8040.sa_data[0] = (char)local_1c[2];
          local_8040.sa_data[1] = (char)(local_1c[2] >> 8);
          local_8040.sa_family = 2;
          __n = *(uint *)((int)local_1c + 10);
          local_20 = local_20 - 0xe;
          if (local_20 < __n) {
            local_1c = (uint *)((int)local_1c + 10);
            _logger(4,"%s:%s():%d:\n\t%s:%d: packet error\n\n","relay_srv.c",
                    "relay_srv_channel_forward",0x4b1,"relay_srv.c",0x4b1);
            break;
          }
          local_1c = (uint *)((int)local_1c + 0xe);
          if (local_14->encrypt != 0) {
            local_c = (ushort *)local_1c;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
            for (local_10 = 0; local_10 < __n; local_10 = local_10 + 1) {
              *(byte *)local_c = (byte)*local_c ^ (byte)local_14->encrypt;
              local_c = (ushort *)((int)local_c + 1);
            }
          }
          sendto((local_14->fwd).tcp.fwd_sock,local_1c,__n,0x40,&local_8040,0x10);
          local_1c = (uint *)((int)local_1c + __n);
        }
      }
    } while (0 < (int)local_20);
  }
  return;
}



/* FUNCTION udp_conn_set_sock_options @ 08050da5 */

void udp_conn_set_sock_options(int sock)

{
  int iVar1;
  undefined4 local_8;
  
                    /* Unresolved local var: int optval@[???] */
  local_8 = 1;
  iVar1 = setsockopt(sock,6,1,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_NODELAY option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x4d1);
  }
  iVar1 = setsockopt(sock,6,0xc,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_QUICKACK option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x4d5);
  }
  return;
}



/* FUNCTION relay_udp_conn_establish @ 08050e68 */

void relay_udp_conn_establish(udp_conn *uconn,poll_event *pevent)

{
  ulong uVar1;
  relay_conn *prVar2;
  ssize_t sVar3;
  int *piVar4;
  poll_event *ppVar5;
  
                    /* Unresolved local var: int res@[???] */
  if ((pevent->revents & 4) == 0) {
    sVar3 = recv(uconn->sock,uconn->rcvbuf + uconn->rcvpos,uconn->rcvsiz - uconn->rcvpos,0x40);
    if (sVar3 < 1) {
      piVar4 = __errno_location();
      if (*piVar4 == 0xb) {
        return;
      }
      piVar4 = __errno_location();
      if (*piVar4 == 4) {
        return;
      }
    }
    else {
      uconn->rcvpos = uconn->rcvpos + sVar3;
      if (uconn->rcvpos != uconn->rcvsiz) {
        return;
      }
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
      if ((*uconn->rcvbuf == 0xdb) && (uconn->rcvbuf[1] == '\0')) {
        uVar1 = *(ulong *)(uconn->rcvbuf + 2);
        prVar2 = uconn->srv->channel_map[*(ushort *)(uconn->rcvbuf + 2)];
        if (((prVar2 != (relay_conn *)0x0) && (prVar2->channel_id == uVar1)) && (prVar2->type == 5))
        {
          uconn->rconn = prVar2;
          uconn->rcvbuf = (uchar *)0x0;
          uconn->rcvpos = 0;
          uconn->rcvsiz = uconn->rcvpos;
          pthread_mutex_lock((pthread_mutex_t *)&prVar2->lock);
          __list_add(&uconn->link,&(prVar2->fwd).udp.conns);
          pthread_mutex_unlock((pthread_mutex_t *)&prVar2->lock);
          poll_event_del(uconn->pevent);
          ppVar5 = poller_add(uconn->srv->poller,uconn->sock,1,uconn,relay_udp_forward_over_tcp_left
                             );
          uconn->pevent = ppVar5;
          _logger(4,"%s:%s():%d:\n\tudp over tcp connection for channel %lx established\n",
                  "relay_srv.c","relay_udp_conn_establish",0x513,uVar1);
          return;
        }
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: bad channel id\n","relay_srv.c",
                "relay_udp_conn_establish",0x502);
      }
      else {
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: wrong magic\n","relay_srv.c",
                "relay_udp_conn_establish",0x4fb);
      }
    }
  }
  poll_event_del(uconn->pevent);
  close(uconn->sock);
  free(uconn);
  return;
}



/* FUNCTION relay_udp_conn_accept @ 080510f4 */

void relay_udp_conn_accept(relay_srv *srv,poll_event *pevent)

{
  uint16_t uVar1;
  char *pcVar2;
  poll_event *ppVar3;
  int iVar4;
  undefined4 *puVar5;
  socklen_t local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  undefined4 *local_10;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: udp_conn * uconn@[???] */
  local_2c = 0x10;
  local_18 = pevent->fd;
  local_14 = accept(local_18,(sockaddr *)local_28,&local_2c);
  if (local_14 < 0) {
    fprintf(stderr,"#%d cannot accept new udp over tcp connection: %m\n",local_18);
  }
  else {
    uVar1 = ntohs(local_28._2_2_);
    pcVar2 = inet_ntoa((in_addr)local_28._4_4_);
    _logger(4,"%s:%s():%d:\n\tnew udp over tcp connection #%d from: %s:%d\n","relay_srv.c",
            "relay_udp_conn_accept",0x52a,local_14,pcVar2,(uint)uVar1);
    set_tcp_options(local_14);
    udp_conn_set_sock_options(local_14);
    local_10 = malloc(0x38);
    puVar5 = local_10;
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_10 = srv;
    local_10[3] = local_14;
    local_10[0xb] = local_10 + 4;
    local_10[9] = 6;
    ppVar3 = poller_add(srv->poller,local_14,1,local_10,relay_udp_conn_establish);
    local_10[2] = ppVar3;
  }
  return;
}



/* FUNCTION relay_srv_create @ 08051246 */

relay_srv * relay_srv_create(sockaddr_in *saddr,int uport,int tport,int maxconn,int n)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  poller *ppVar4;
  relay_srv *local_4c;
  undefined4 local_44;
  int aiStack_40 [4];
  sockaddr local_30;
  relay_srv *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  
                    /* Unresolved local var: relay_srv * srv@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int[4] socks@[???]
                       Unresolved local var: int usock@[???]
                       Unresolved local var: int tsock@[???]
                       Unresolved local var: ulong enable@[???]
                       Unresolved local var: int i@[???] */
  local_44 = 1;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
                    /* Unresolved local var: int sock@[???] */
    if (saddr[local_14].sin_family == 0) {
      aiStack_40[local_14] = -1;
      break;
    }
    local_10 = socket(2,1,6);
    if (local_10 < 0) {
      return (relay_srv *)0x0;
    }
    setsockopt(local_10,1,2,&local_44,4);
    setnonblock(local_10);
    iVar2 = bind(local_10,(sockaddr *)(saddr + local_14),0x10);
    if (iVar2 < 0) {
      uVar1 = saddr[local_14].sin_port;
      pcVar3 = inet_ntoa((in_addr)saddr[local_14].sin_addr.s_addr);
      _logger(4,"%s:%s():%d:\n\tcannot bind address %s:%d: %m\n","relay_srv.c","relay_srv_create",
              0x564,pcVar3,(uint)uVar1);
      close(local_10);
      return (relay_srv *)0x0;
    }
    iVar2 = listen(local_10,200);
    if (iVar2 < 0) {
      close(local_10);
      return (relay_srv *)0x0;
    }
    aiStack_40[local_14] = local_10;
  }
  if (local_14 == 0) {
    local_4c = (relay_srv *)0x0;
  }
  else {
    local_1c = socket(2,2,0x11);
    if (local_1c < 0) {
      local_4c = (relay_srv *)0x0;
    }
    else {
      local_30.sa_family = 2;
      local_30.sa_data._2_4_ = htonl(0);
      local_30.sa_data._0_2_ = htons((uint16_t)uport);
      iVar2 = bind(local_1c,&local_30,0x10);
      if (iVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\tcannot bind port %d: %m\n","relay_srv.c","relay_srv_create",0x57b,
                uport);
        close(local_1c);
        local_4c = (relay_srv *)0x0;
      }
      else {
        local_30.sa_family = 2;
        local_30.sa_data._2_4_ = htonl(0);
        local_30.sa_data._0_2_ = htons((uint16_t)tport);
        local_18 = socket(2,1,6);
        if (local_18 < 0) {
          local_4c = (relay_srv *)0x0;
        }
        else {
          setsockopt(local_18,1,2,&local_44,4);
          setnonblock(local_18);
          iVar2 = bind(local_18,&local_30,0x10);
          if (iVar2 < 0) {
            _logger(4,"%s:%s():%d:\n\tcannot bind port %d: %m\n","relay_srv.c","relay_srv_create",
                    0x58d,tport);
            close(local_18);
            local_4c = (relay_srv *)0x0;
          }
          else {
            iVar2 = listen(local_18,200);
            if (iVar2 < 0) {
              close(local_18);
              local_4c = (relay_srv *)0x0;
            }
            else {
              local_20 = malloc(0x40114);
              memset(local_20,0,0x40114);
              pthread_mutex_init((pthread_mutex_t *)&local_20->listener_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->free_conn_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->conn_lock,(pthread_mutexattr_t *)0x0)
              ;
              pthread_mutex_init((pthread_mutex_t *)&local_20->channel_map_lock,
                                 (pthread_mutexattr_t *)0x0);
              if (n < 1) {
                n = 1;
              }
              else if (0x20 < n) {
                n = 0x20;
              }
              pcVar3 = getenv("RELAY_POLLER");
              if (pcVar3 != (char *)0x0) {
                getenv("RELAY_POLLER");
              }
              if (local_20->poller != (poller *)0x0) {
                _logger(4,"%s:%s():%d:\n\tusing epoll poller!\n","relay_srv.c","relay_srv_create",
                        0x5a6);
              }
              if (local_20->poller == (poller *)0x0) {
                ppVar4 = poll_poller_create(n,maxconn);
                local_20->poller = ppVar4;
                _logger(4,"%s:%s():%d:\n\tusing poll poller!\n","relay_srv.c","relay_srv_create",
                        0x5ab);
              }
              for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
                if (aiStack_40[local_14] < 0) {
                  local_20->ssocks[local_14] = -1;
                  break;
                }
                local_20->ssocks[local_14] = aiStack_40[local_14];
                _logger(4,"%s:%s():%d:\n\trelay server listen socket #%d\n","relay_srv.c",
                        "relay_srv_create",0x5ba,local_20->ssocks[local_14]);
                poller_add(local_20->poller,local_20->ssocks[local_14],1,local_20,
                           relay_srv_accept_conn);
              }
              local_20->usock = local_1c;
              poller_add(local_20->poller,local_20->usock,1,local_20,relay_srv_channel_forward);
              local_20->tsock = local_18;
              poller_add(local_20->poller,local_20->tsock,1,local_20,relay_udp_conn_accept);
              (local_20->conn_head).next = &local_20->conn_head;
              (local_20->conn_head).prev = &local_20->conn_head;
              (local_20->free_conn_head).next = &local_20->free_conn_head;
              (local_20->free_conn_head).prev = &local_20->free_conn_head;
              (local_20->listener_head).next = &local_20->listener_head;
              (local_20->listener_head).prev = &local_20->listener_head;
              if (maxconn < 5000) {
                maxconn = 5000;
              }
              for (local_14 = 0; local_14 < maxconn * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: relay_conn * rconn@[???] */
                local_c = malloc(0x4c0);
                memset(local_c,0,0x4c0);
                *(int *)((int)local_c + 4) = (int)local_c + 4;
                *(int *)((int)local_c + 8) = (int)local_c + 4;
                *(undefined4 *)((int)local_c + 0x2c) = 0xffffffff;
                __list_add_tail((list_head *)((int)local_c + 4),&local_20->free_conn_head);
                pthread_mutex_init((pthread_mutex_t *)((int)local_c + 0xc),
                                   (pthread_mutexattr_t *)0x0);
              }
              local_20->ttl = 600;
              local_4c = local_20;
            }
          }
        }
      }
    }
  }
  return local_4c;
}



/* FUNCTION relay_srv_house_keeping @ 08051955 */

void relay_srv_house_keeping(relay_srv *srv)

{
  list_head *entry;
  time_t tVar1;
  int iVar2;
  
                    /* Unresolved local var: time_t current@[???] */
  tVar1 = time((time_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  while( true ) {
    iVar2 = __list_empty(&srv->listener_head);
                    /* Unresolved local var: relay_listener * l@[???] */
    if ((iVar2 != 0) || (entry = (srv->listener_head).next, tVar1 < (int)entry[3].prev)) break;
    _logger(4,"%s:%s():%d:\n\tclose listen socket: #%d\n","relay_srv.c","relay_srv_house_keeping",
            0x61b,entry[1].next);
    __list_del(entry);
    close((int)entry[1].next);
    free(entry);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



/* FUNCTION relay_srv_getpasswd @ 08051a17 */

int relay_srv_getpasswd(relay_srv *srv,char *username,char *buf,int bufsiz)

{
  relay_auth_module *local_c;
  int local_8;
  
                    /* Unresolved local var: relay_auth_module * auth@[???]
                       Unresolved local var: int res@[???] */
  local_8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&srv->auth_lock);
  for (local_c = srv->auth; local_c != (relay_auth_module *)0x0; local_c = local_c->next) {
    local_8 = (*local_c->getpasswd)(local_c->priv_data,username,buf,bufsiz);
    if (local_8 != 0) break;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->auth_lock);
  return local_8;
}



/* FUNCTION poll_thread_add @ 08051a94 */

int poll_thread_add(poll_thread *pt,poll_event_data *d)

{
  pthread_t pVar1;
  ssize_t sVar2;
  undefined1 local_5;
  
  pthread_mutex_lock((pthread_mutex_t *)&pt->tobeadded_lock);
  pthread_mutex_lock((pthread_mutex_t *)&d->lock);
  d->pt = pt;
  d->idx = -1;
  __list_add(&d->link,&pt->tobeadded);
  pthread_mutex_unlock((pthread_mutex_t *)&d->lock);
  pt->tobeadded_count = pt->tobeadded_count + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&pt->tobeadded_lock);
  pVar1 = pthread_self();
  if (pVar1 != pt->thread_id) {
                    /* Unresolved local var: char[1] buf@[???] */
    local_5 = 1;
    sVar2 = write(pt->ctl_fd,&local_5,1);
    if (sVar2 < 0) {
      _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c","poll_thread_add",0x69);
    }
  }
  return 0;
}



/* FUNCTION __list_add @ 08051b6b */

void __list_add(list_head *new,list_head *head)

{
  __list_insert(new,head,head->next);
  return;
}



/* FUNCTION __list_insert @ 08051b8e */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



/* FUNCTION poll_poller_get_thread @ 08051bb5 */

poll_thread * poll_poller_get_thread(poll_poller *poller,poll_thread_type type)

{
  poll_thread *local_10;
  list_head *local_c;
  list_head *local_8;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???] */
  local_10 = (poll_thread *)0x0;
  if (type == PT_REALTIME) {
    local_8 = &poller->realtime_threads;
  }
  else if (type == PT_IDLE) {
    local_8 = &poller->idle_threads;
  }
  else {
    local_8 = &poller->normal_threads;
  }
  for (local_c = local_8->next; local_c != local_8; local_c = local_c->next) {
                    /* Unresolved local var: poll_thread * tp@[???] */
    if (local_10 == (poll_thread *)0x0) {
      local_10 = (poll_thread *)(local_c + -2);
    }
    else if ((int)&(local_c[7].prev)->next + (int)&(local_c[1].prev)->next <
             local_10->tobeadded_count + local_10->count) {
      local_10 = (poll_thread *)(local_c + -2);
    }
  }
  return local_10;
}



/* FUNCTION poll_poller_get_event @ 08051c4f */

poll_event_data * poll_poller_get_event(poll_poller *poller)

{
  int iVar1;
  poll_event_data *local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&poller->free_events_lock);
  iVar1 = __list_empty(&poller->free_events);
  if (iVar1 == 0) {
    local_8 = (poll_event_data *)((poller->free_events).next + -3);
    __list_del((poller->free_events).next);
  }
  else {
    local_8 = (poll_event_data *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&poller->free_events_lock);
  return local_8;
}



/* FUNCTION __list_del @ 08051cab */

void __list_del(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->prev = (list_head *)0x0;
  entry->next = (list_head *)0x0;
  return;
}



/* FUNCTION __list_jion @ 08051cdd */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



/* FUNCTION __list_empty @ 08051cf3 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



/* FUNCTION poll_poller_put_event @ 08051d06 */

void poll_poller_put_event(poll_poller *poller,poll_event_data *event)

{
  pthread_mutex_lock((pthread_mutex_t *)&poller->free_events_lock);
  pthread_mutex_lock((pthread_mutex_t *)&event->lock);
  event->pt = (poll_thread *)0x0;
  event->deleted = 1;
  event->move = 0;
  event->events = 0;
  event->pevents = 0;
  event->revents = 0;
  event->handler = (poll_event_handler)0x0;
  event->data = (void *)0x0;
  __list_add(&event->link,&poller->free_events);
  pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
  pthread_mutex_unlock((pthread_mutex_t *)&poller->free_events_lock);
  return;
}



/* FUNCTION poller_move_event @ 08051dae */

void poller_move_event(poll_poller *poller,poll_event_data *event)

{
  poll_thread *pt;
  
                    /* Unresolved local var: poll_thread * pt@[???] */
  pt = poll_poller_get_thread(poller,event->move);
  poll_thread_add(pt,event);
  event->move = 0;
  return;
}



/* FUNCTION poll_poller_add @ 08051dea */

poll_event_data *
poll_poller_add(poll_poller *poller,int fd,uint events,void *data,poll_event_handler handler)

{
  poll_thread *pt;
  uint uVar1;
  int iVar2;
  poll_event_data *local_14;
  poll_event_data *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: poll_event_data * d@[???] */
  pt = poll_poller_get_thread(poller,PT_NORMAL);
  local_10 = poll_poller_get_event(pt->poller);
  if (local_10 == (poll_event_data *)0x0) {
    local_14 = (poll_event_data *)0x0;
  }
  else {
    local_10->fd = fd;
    local_10->events = events;
    uVar1 = convert_events(events);
    local_10->pevents = uVar1;
    local_10->data = data;
    local_10->handler = handler;
    local_10->pt = pt;
    local_10->deleted = 0;
    local_10->modified = 0;
    iVar2 = poll_thread_add(pt,local_10);
    if (iVar2 < 0) {
      poll_poller_put_event(poller,local_10);
      local_10 = (poll_event_data *)0x0;
    }
    local_14 = local_10;
  }
  return local_14;
}



/* FUNCTION convert_events @ 08051eb9 */

uint convert_events(ulong events)

{
  uint local_8;
  
                    /* Unresolved local var: uint pevents@[???] */
  local_8 = (uint)((events & 1) != 0);
  if ((events & 2) != 0) {
    local_8 = local_8 | 4;
  }
  return local_8;
}



/* FUNCTION poll_poller_event_modify @ 08051eeb */

int poll_poller_event_modify(poll_event *poll_event,ulong events)

{
  poll_event *ppVar1;
  pthread_t pVar2;
  uint uVar3;
  ssize_t sVar4;
  undefined1 local_15;
  int local_14;
  uint local_10;
  poll_event *local_c;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???]
                       Unresolved local var: int res@[???] */
  local_c = poll_event;
  local_14 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_c[3].ops == (poll_event_ops *)0x0) {
    if (local_c->events != events) {
      pVar2 = pthread_self();
      ppVar1 = local_c;
      local_10 = (uint)(pVar2 == *(pthread_t *)(local_c[2].events + 0xc));
      if (local_10 == 0) {
                    /* Unresolved local var: char[1] buf@[???] */
        local_15 = 2;
        local_c[3].fd = events | 0x10000;
        sVar4 = write(*(int *)(local_c[2].events + 0x28),&local_15,1);
        if (sVar4 < 0) {
          _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c",
                  "poll_poller_event_modify",0x106);
        }
      }
      else {
        local_c->events = events;
        uVar3 = convert_events(events);
        ppVar1[2].revents = uVar3;
        if (0 < (int)local_c[2].data) {
          *(short *)((int)local_c[2].data * 8 + 4 + *(int *)(local_c[2].events + 0x2c)) =
               (short)local_c[2].revents;
        }
      }
    }
  }
  else {
    local_14 = -1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_c[1].events);
  return local_14;
}



/* FUNCTION poll_poller_event_del @ 08052014 */

void poll_poller_event_del(poll_event *poll_event)

{
  pthread_t pVar1;
  ssize_t sVar2;
  undefined1 local_d;
  uint local_c;
  poll_event *local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???] */
  local_8 = poll_event;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_8[3].ops == (poll_event_ops *)0x0) {
    pVar1 = pthread_self();
    local_c = (uint)(pVar1 == *(pthread_t *)(local_8[2].events + 0xc));
    local_8[3].ops = (poll_event_ops *)0x1;
    if ((local_c == 0) || (local_8[2].handler == (poll_event_handler)0x0)) {
                    /* Unresolved local var: char[1] buf@[???] */
      local_d = 3;
      sVar2 = write(*(int *)(local_8[2].events + 0x28),&local_d,1);
      if (sVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c","poll_poller_event_del"
                ,0x12e);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_8[1].events);
  return;
}



/* FUNCTION poll_thread_main @ 080520d4 */

void * poll_thread_main(void *arg)

{
  undefined4 *puVar1;
  poll_event_data *event;
  undefined4 uVar2;
  poll_event_handler p_Var3;
  void *pvVar4;
  list_head *plVar5;
  time_t tVar6;
  int *piVar7;
  ssize_t sVar8;
  uint uVar9;
  int iVar10;
  char *local_50;
  list_head *local_44;
  list_head *local_40;
  undefined1 local_35;
  int local_34;
  int local_30;
  timeval local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int * count_p@[???]
                       Unresolved local var: time_t house_keeping_timeout@[???]
                       Unresolved local var: int house_keeping_interval@[???]
                       Unresolved local var: int house_keeping@[???] */
  local_10 = arg;
  local_14 = (int *)((int)arg + 0x1c);
  local_20 = 0;
  if (*(int *)((int)arg + 4) == 1) {
    local_1c = 5;
  }
  else if (*(int *)((int)arg + 4) == 3) {
    local_1c = 10000;
  }
  else {
    local_1c = 0x1e;
  }
  tVar6 = time((time_t *)0x0);
  local_18 = tVar6 + local_1c;
  _logger(4,"%s:%s():%d:\n\tpoll thread[\"%s\"] start...\n","poll_poller.c","poll_thread_main",0x151
          ,local_10[2]);
  do {
    while( true ) {
                    /* Unresolved local var: timeval pltime@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int i@[???] */
      local_34 = 1;
      local_30 = poll((pollfd *)local_10[0xb],local_10[7] + 1,local_1c * 500);
      if (local_30 < 0) break;
      gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
      if (*(short *)(local_10[0xb] + 6) == 1) {
        do {
                    /* Unresolved local var: char buf@[???] */
          sVar8 = read(*(int *)local_10[0xb],&local_35,1);
        } while (0 < sVar8);
        local_30 = -1;
      }
      if (local_10[0x17] != local_2c.tv_sec) {
        local_10[8] = local_10[0x16];
        local_10[0x16] = 0;
        if ((uint)local_10[9] < (uint)local_10[8]) {
          local_10[9] = local_10[8];
        }
        local_10[0x17] = local_2c.tv_sec;
        if (local_18 < local_2c.tv_sec) {
          _logger(4,"%s:%s():%d:\n\t%s: house keeping....\n","poll_poller.c","poll_thread_main",
                  0x170,local_10[2]);
          local_18 = local_1c + local_2c.tv_sec;
          local_20 = 1;
          local_30 = -1;
        }
      }
      local_10[0x16] = local_10[0x16] + 1;
      while ((local_34 <= *local_14 && (local_30 != 0))) {
                    /* Unresolved local var: poll_event_data * d@[???] */
        event = *(poll_event_data **)(local_34 * 4 + local_10[0xc]);
        pthread_mutex_lock((pthread_mutex_t *)&event->lock);
        if ((event->deleted < 1) && (event->move < 1)) {
          if (0 < event->modified) {
            event->events = (uint)(ushort)event->modified;
            event->modified = 0;
            uVar9 = convert_events(event->events);
            event->pevents = uVar9;
            event->pt->pfds[event->idx].events = (short)event->pevents;
          }
          if (*(short *)(local_34 * 8 + 6 + local_10[0xb]) == 0) {
            if (local_20 != 0) {
              if (local_10[1] == 1) {
                if ((event->last_active < local_2c.tv_sec) || (event->active_count < 10)) {
                  event->move = 2;
                }
              }
              else {
                    /* Unresolved local var: int td@[???] */
                if ((((event->active_count == 0) && (event->last_active != 0)) && (local_10[1] == 2)
                    ) && (0x1d < local_2c.tv_sec - event->last_active)) {
                  event->move = 3;
                }
              }
            }
          }
          else {
            local_30 = local_30 + -1;
            if (event->fd != *(int *)(local_34 * 8 + local_10[0xb])) {
              _logger(4,"%s:%s():%d:\n\tBug pollfd and pollfd data not mactch #%d(%d) %d/%d!!!\n",
                      "poll_poller.c","poll_thread_main",0x1a1,local_34,local_10[7],event->fd,
                      *(undefined4 *)(local_34 * 8 + local_10[0xb]));
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            *(ushort *)(local_34 * 8 + 6 + local_10[0xb]) =
                 ((ushort)event->pevents | 0xfffa) & *(ushort *)(local_34 * 8 + 6 + local_10[0xb]);
            if ((*(short *)(local_34 * 8 + 6 + local_10[0xb]) != 0) &&
               (event->handler != (poll_event_handler)0x0)) {
                    /* Unresolved local var: poll_event_handler handler@[???]
                       Unresolved local var: void * data@[???] */
              p_Var3 = event->handler;
              pvVar4 = event->data;
              if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 1) != 0) {
                event->revents = event->revents | 1;
              }
              if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 4) != 0) {
                event->revents = event->revents | 2;
              }
              if (((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 8) != 0) ||
                 ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 0x10) != 0)) {
                if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 0x10) == 0) {
                  local_50 = "Error";
                }
                else {
                  local_50 = "Hang up";
                }
                _logger(4,"%s:%s():%d:\n\t#%d fd error: %s\n","poll_poller.c","poll_thread_main",
                        0x1b2,event->fd,local_50);
                event->revents = event->revents | 4;
              }
              event->in_event_handler = 1;
              pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
              (*p_Var3)(pvVar4,(poll_event *)event);
              pthread_mutex_lock((pthread_mutex_t *)&event->lock);
              event->revents = 0;
              event->in_event_handler = 0;
            }
            if (event->deleted == 0) {
              if (event->last_active == local_2c.tv_sec) {
                event->active_count = event->active_count + 1;
                if ((local_10[1] != 1) && (9 < event->active_count)) {
                  event->move = 1;
                }
              }
              else {
                if (local_10[1] == 1) {
                  if (event->active_count < 10) {
                    event->move = 2;
                  }
                }
                else if ((event->active_count == 0) && (event->last_active != 0)) {
                  if (local_10[1] == 2) {
                    /* Unresolved local var: int td@[???] */
                    if (0x1d < local_2c.tv_sec - event->last_active) {
                      event->move = 3;
                    }
                  }
                  else {
                    /* Unresolved local var: int td@[???] */
                    if (local_2c.tv_sec - event->last_active < 0x1e) {
                      event->move = 2;
                    }
                  }
                }
                event->last_active = local_2c.tv_sec;
                event->active_count = 0;
              }
            }
          }
          if ((event->deleted == 0) && (event->move == 0)) {
            local_34 = local_34 + 1;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
        }
        else {
          iVar10 = local_10[0xb];
          puVar1 = (undefined4 *)(local_10[7] * 8 + local_10[0xb]);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_34 * 8 + iVar10) = *puVar1;
          *(undefined4 *)(local_34 * 8 + 4 + iVar10) = uVar2;
          *(undefined4 *)(local_34 * 4 + local_10[0xc]) =
               *(undefined4 *)(local_10[7] * 4 + local_10[0xc]);
          *(int *)(*(int *)(local_34 * 4 + local_10[0xc]) + 0x40) = local_34;
          *(undefined4 *)(local_10[7] * 4 + local_10[0xc]) = 0;
          local_10[7] = local_10[7] + -1;
          pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
          if (event->deleted == 0) {
            if (event->move != 0) {
              poller_move_event((poll_poller *)*local_10,event);
            }
          }
          else {
            poll_poller_put_event((poll_poller *)*local_10,event);
          }
        }
      }
      iVar10 = __list_empty((list_head *)(local_10 + 0x14));
      if (iVar10 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * n@[???] */
        pthread_mutex_lock((pthread_mutex_t *)(local_10 + 0xd));
        local_44 = (list_head *)local_10[0x14];
        local_40 = local_44->next;
        while ((list_head *)(local_10 + 0x14) != local_44) {
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int i@[???] */
          local_10[0x13] = local_10[0x13] + -1;
          pthread_mutex_lock((pthread_mutex_t *)(local_44 + 1));
          if (local_44[6].next == (list_head *)0x0) {
            local_10[7] = local_10[7] + 1;
            plVar5 = (list_head *)local_10[7];
            local_44[5].next = plVar5;
            *(poll_event_data **)((int)plVar5 * 4 + local_10[0xc]) =
                 (poll_event_data *)(local_44 + -3);
            *(list_head **)((int)plVar5 * 8 + local_10[0xb]) = local_44[-3].prev;
            *(short *)((int)plVar5 * 8 + 4 + local_10[0xb]) = (short)local_44[4].prev;
            *(undefined2 *)((int)plVar5 * 8 + 6 + local_10[0xb]) = 0;
            __list_del(local_44);
            _logger(4,
                    "%s:%s():%d:\n\tpoll thread[\"%s\"]: add #%d fd #%d events=%lx/%d total %d+1\n",
                    "poll_poller.c","poll_thread_main",0x236,local_10[2],plVar5,local_44[-3].prev,
                    local_44[-2].next,(int)*(short *)((int)plVar5 * 8 + 4 + local_10[0xb]),
                    local_10[7]);
            pthread_mutex_unlock((pthread_mutex_t *)(local_44 + 1));
          }
          else {
            __list_del(local_44);
            pthread_mutex_unlock((pthread_mutex_t *)(local_44 + 1));
            poll_poller_put_event((poll_poller *)*local_10,(poll_event_data *)(local_44 + -3));
          }
          local_44 = local_40;
          local_40 = local_40->next;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 0xd));
      }
      local_20 = 0;
    }
    piVar7 = __errno_location();
  } while ((*piVar7 == 4) || (piVar7 = __errno_location(), *piVar7 == 0xb));
  _logger(4,"%s:%s():%d:\n\tpoll error: %m\n","poll_poller.c","poll_thread_main",0x15c);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION poll_thread_create @ 08052a1f */

poll_thread * poll_thread_create(char *name,poll_thread_type type,int size,poll_poller *poller)

{
  poll_thread *ppVar1;
  poll_thread *ppVar2;
  char *pcVar3;
  pollfd *ppVar4;
  poll_event_data **pppVar5;
  int local_1c;
  int local_18;
  poll_thread *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int[2] fds@[???] */
  local_10 = malloc(0x60);
  memset(local_10,0,0x60);
  ppVar1 = local_10;
  local_10->type = type;
  pcVar3 = strdup(name);
  ppVar2 = local_10;
  ppVar1->name = pcVar3;
  local_10->poller = poller;
  local_10->size = size;
  ppVar4 = malloc(size << 3);
  ppVar2->pfds = ppVar4;
  memset(local_10->pfds,0,size << 3);
  ppVar1 = local_10;
  pppVar5 = malloc(size * 4);
  ppVar1->data = pppVar5;
  memset(local_10->data,0,size * 4);
  pipe(&local_1c);
  local_10->pfds->fd = local_1c;
  setnonblock(local_1c);
  local_10->pfds->events = 1;
  local_10->ctl_fd = local_18;
  (local_10->tobeadded).next = &local_10->tobeadded;
  (local_10->tobeadded).prev = &local_10->tobeadded;
  pthread_mutex_init((pthread_mutex_t *)&local_10->tobeadded_lock,(pthread_mutexattr_t *)0x0);
  pthread_create(&local_10->thread_id,(pthread_attr_t *)0x0,poll_thread_main,local_10);
  return local_10;
}



/* FUNCTION poll_poller_info @ 08052b84 */

int poll_poller_info(poll_poller *poller,char *buf,int buflen)

{
  int iVar1;
  int local_1c;
  char *local_14;
  list_head *local_c;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int count@[???] */
  local_1c = snprintf(buf,buflen,"poller type: poll\n");
  local_14 = buf + local_1c;
  for (local_c = (poller->realtime_threads).next; local_c != &poller->realtime_threads;
      local_c = local_c->next) {
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) {
      return local_1c;
    }
    local_14 = local_14 + iVar1;
  }
  for (local_c = (poller->normal_threads).next; local_c != &poller->normal_threads;
      local_c = local_c->next) {
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) {
      return local_1c;
    }
    local_14 = local_14 + iVar1;
  }
  local_c = (poller->idle_threads).next;
  while( true ) {
    if (local_c == &poller->idle_threads) {
      return local_1c;
    }
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) break;
    local_14 = local_14 + iVar1;
    local_c = local_c->next;
  }
  return local_1c;
}



/* FUNCTION poll_poller_create @ 08052da4 */

poller * poll_poller_create(int n,int maxfd)

{
  char local_7c [32];
  char local_5c [32];
  char local_3c [36];
  poll_thread *local_18;
  int local_14;
  poll_poller *local_10;
  
                    /* Unresolved local var: poll_poller * poller@[???]
                       Unresolved local var: int i@[???] */
  local_10 = malloc(0x3c);
  memset(local_10,0,0x3c);
  local_10->ops = &poll_poller_ops;
  pthread_mutex_init((pthread_mutex_t *)&local_10->free_events_lock,(pthread_mutexattr_t *)0x0);
  (local_10->free_events).next = &local_10->free_events;
  (local_10->free_events).prev = &local_10->free_events;
  for (local_14 = 0; local_14 < maxfd * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_event_data * d@[???] */
    local_18 = malloc(0x5c);
    memset(local_18,0,0x5c);
    local_18->poller = (poll_poller *)&poll_poller_event_ops;
    pthread_mutex_init((pthread_mutex_t *)&local_18->active,(pthread_mutexattr_t *)0x0);
    poll_poller_put_event(local_10,(poll_event_data *)local_18);
  }
  (local_10->realtime_threads).next = &local_10->realtime_threads;
  (local_10->realtime_threads).prev = &local_10->realtime_threads;
  for (local_14 = 0; local_14 < n; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_3c,"realtime_%d",local_14);
    local_18 = poll_thread_create(local_3c,PT_REALTIME,maxfd,local_10);
    __list_add(&local_18->link,&local_10->realtime_threads);
  }
  (local_10->normal_threads).next = &local_10->normal_threads;
  (local_10->normal_threads).prev = &local_10->normal_threads;
  for (local_14 = 0; local_14 < n * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_5c,"normal_%d",local_14);
    local_18 = poll_thread_create(local_5c,PT_NORMAL,maxfd,local_10);
    __list_add(&local_18->link,&local_10->normal_threads);
  }
  (local_10->idle_threads).next = &local_10->idle_threads;
  (local_10->idle_threads).prev = &local_10->idle_threads;
  for (local_14 = 0; local_14 < n; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_7c,"idle_%d",local_14);
    local_18 = poll_thread_create(local_7c,PT_IDLE,maxfd,local_10);
    __list_add(&local_18->link,&local_10->idle_threads);
  }
  return (poller *)local_10;
}



/* FUNCTION _logger @ 0805302c */

void _logger(int level,char *fmt,...)

{
  int *piVar1;
  undefined1 uStack0000000c;
  char local_41c [1028];
  int local_18;
  size_t local_14;
  undefined1 *local_10;
  
  if (level <= _log_level) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[1024] buf@[???] */
    piVar1 = __errno_location();
    local_18 = *piVar1;
    local_10 = &uStack0000000c;
    local_14 = vsnprintf(local_41c,0x3ff,fmt,local_10);
    if (0 < (int)local_14) {
      write(_log_fd,local_41c,local_14);
    }
    piVar1 = __errno_location();
    *piVar1 = local_18;
  }
  return;
}



/* FUNCTION setnonblock @ 080530ac */

int setnonblock(int sock)

{
  uint uVar1;
  int iVar2;
  int local_c;
  
                    /* Unresolved local var: int flags@[???] */
  uVar1 = fcntl(sock,3,0);
  if ((int)uVar1 < 0) {
    local_c = -1;
  }
  else {
    iVar2 = fcntl(sock,4,uVar1 | 0x800);
    if (iVar2 < 0) {
      local_c = -1;
    }
    else {
      local_c = 0;
    }
  }
  return local_c;
}



/* FUNCTION __libc_csu_fini @ 08053120 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08053130 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08053166) */
/* WARNING: Removing unreachable block (ram,0x08053170) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08053199 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION __do_global_ctors_aux @ 080531a0 */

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



/* FUNCTION _fini @ 080531c8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION __errno_location @ 08056000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 08056004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08056008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 0805600c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 08056010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 08056014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION daemon @ 08056018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* daemon@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION qsort @ 0805601c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* qsort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 08056020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION random @ 08056024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION signal @ 08056028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0805602c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 08056034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08056038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recv @ 0805603c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 08056040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08056044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 08056048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 0805604c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 08056050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlclose @ 08056054 */

/* WARNING: Control flow encountered bad instruction data */

void dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlclose@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 08056058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sched_setscheduler @ 0805605c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sched_setscheduler@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08056060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 08056064 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ntohl @ 08056068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 0805606c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 08056070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __assert_fail@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 08056074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 08056078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 0805607c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlsym @ 08056080 */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlsym@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION accept @ 08056084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* accept@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 08056088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 0805608c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dup2 @ 08056090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup2@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getrlimit @ 08056094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 08056098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 0805609c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 080560a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_unlock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 080560a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION ntohs @ 080560a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 080560ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtoul @ 080560b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtoul@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fopen @ 080560b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION waitpid @ 080560b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlopen @ 080560bc */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION bind @ 080560c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080560c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 080560c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_init@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080560cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080560d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 080560d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 080560d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 080560dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 080560e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_lock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setrlimit @ 080560e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION dlerror @ 080560e8 */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION poll @ 080560ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_create @ 080560f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_create@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 080560f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION send @ 080560f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* send@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 080560fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 08056100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fcntl @ 08056104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fcntl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htonl @ 08056108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pipe @ 0805610c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pipe@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 08056110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 08056114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08056118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0805611c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 08056120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_self @ 08056124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_self@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime_r @ 08056128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime_r(time_t *__timer,char *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime_r@@GLIBC_2.0 */
  halt_baddata();
}


