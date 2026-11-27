
/* FUNCTION _init @ 08048d80 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048d98 @ 08048d98 */

void FUN_08048d98(void)

{
  (*(code *)PTR_0805772c)();
  return;
}



/* FUNCTION __errno_location @ 08048da8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_08057730)();
  return piVar1;
}



/* FUNCTION sprintf @ 08048db8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_08057734)();
  return iVar1;
}



/* FUNCTION open @ 08048dc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_08057738)();
  return iVar1;
}



/* FUNCTION connect @ 08048dd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_0805773c)();
  return iVar1;
}



/* FUNCTION getpid @ 08048de8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_08057740)();
  return _Var1;
}



/* FUNCTION getsockname @ 08048df8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_08057744)();
  return iVar1;
}



/* FUNCTION daemon @ 08048e08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_daemon_08057748)();
  return iVar1;
}



/* FUNCTION qsort @ 08048e18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  (*(code *)PTR_qsort_0805774c)();
  return;
}



/* FUNCTION inet_ntoa @ 08048e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_08057750)();
  return pcVar1;
}



/* FUNCTION random @ 08048e38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08057754)();
  return lVar1;
}



/* FUNCTION signal @ 08048e48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_08057758)();
  return p_Var1;
}



/* FUNCTION __gmon_start__ @ 08048e58 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0805775c)();
  return;
}



/* FUNCTION strchr @ 08048e68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_08057760)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048e78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_08057764)();
  return iVar1;
}



/* FUNCTION recv @ 08048e88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_08057768)();
  return sVar1;
}



/* FUNCTION getenv @ 08048e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_0805776c)();
  return pcVar1;
}



/* FUNCTION strncpy @ 08048ea8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_08057770)();
  return pcVar1;
}



/* FUNCTION write @ 08048eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_08057774)();
  return sVar1;
}



/* FUNCTION sendto @ 08048ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_08057778)();
  return sVar1;
}



/* FUNCTION listen @ 08048ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_0805777c)();
  return iVar1;
}



/* FUNCTION dlclose @ 08048ee8 */

void dlclose(void)

{
  (*(code *)PTR_dlclose_08057780)();
  return;
}



/* FUNCTION fgets @ 08048ef8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_08057784)();
  return pcVar1;
}



/* FUNCTION sched_setscheduler @ 08048f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sched_setscheduler_08057788)();
  return iVar1;
}



/* FUNCTION memset @ 08048f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0805778c)();
  return pvVar1;
}



/* FUNCTION setitimer @ 08048f28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setitimer_08057790)();
  return iVar1;
}



/* FUNCTION __libc_start_main @ 08048f38 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08057794)();
  return;
}



/* FUNCTION ntohl @ 08048f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohl_08057798)();
  return uVar1;
}



/* FUNCTION htons @ 08048f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_0805779c)();
  return uVar1;
}



/* FUNCTION __assert_fail @ 08048f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
  (*(code *)PTR___assert_fail_080577a0)();
  return;
}



/* FUNCTION read @ 08048f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_080577a4)();
  return sVar1;
}



/* FUNCTION usleep @ 08048f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_080577a8)();
  return iVar1;
}



/* FUNCTION gettimeofday @ 08048f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_080577ac)();
  return iVar1;
}



/* FUNCTION free @ 08048fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_080577b0)();
  return;
}



/* FUNCTION dlsym @ 08048fb8 */

void dlsym(void)

{
  (*(code *)PTR_dlsym_080577b4)();
  return;
}



/* FUNCTION accept @ 08048fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_080577b8)();
  return iVar1;
}



/* FUNCTION ioctl @ 08048fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_080577bc)();
  return iVar1;
}



/* FUNCTION socket @ 08048fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_080577c0)();
  return iVar1;
}



/* FUNCTION dup2 @ 08048ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup2_080577c4)();
  return iVar1;
}



/* FUNCTION getrlimit @ 08049008 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getrlimit_080577c8)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 08049018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_080577cc)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 08049028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_080577d0)();
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 08049038 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_080577d4)();
  return iVar1;
}



/* FUNCTION fclose @ 08049048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_080577d8)();
  return iVar1;
}



/* FUNCTION ntohs @ 08049058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_080577dc)();
  return uVar1;
}



/* FUNCTION memcpy @ 08049068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_080577e0)();
  return pvVar1;
}



/* FUNCTION strtoul @ 08049078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = (*(code *)PTR_strtoul_080577e4)();
  return uVar1;
}



/* FUNCTION fopen @ 08049088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_080577e8)();
  return pFVar1;
}



/* FUNCTION waitpid @ 08049098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_080577ec)();
  return _Var1;
}



/* FUNCTION strcpy @ 080490a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_080577f0)();
  return pcVar1;
}



/* FUNCTION dlopen @ 080490b8 */

void dlopen(void)

{
  (*(code *)PTR_dlopen_080577f4)();
  return;
}



/* FUNCTION bind @ 080490c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_080577f8)();
  return iVar1;
}



/* FUNCTION atoi @ 080490d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_080577fc)();
  return iVar1;
}



/* FUNCTION pthread_mutex_init @ 080490e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_init_08057800)();
  return iVar1;
}



/* FUNCTION close @ 080490f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_08057804)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_08057808)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049118 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_0805780c)();
  return iVar1;
}



/* FUNCTION time @ 08049128 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_08057810)();
  return tVar1;
}



/* FUNCTION malloc @ 08049138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_08057814)();
  return pvVar1;
}



/* FUNCTION pthread_mutex_lock @ 08049148 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_08057818)();
  return iVar1;
}



/* FUNCTION setrlimit @ 08049158 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setrlimit_0805781c)();
  return iVar1;
}



/* FUNCTION dlerror @ 08049168 */

void dlerror(void)

{
  (*(code *)PTR_dlerror_08057820)();
  return;
}



/* FUNCTION poll @ 08049178 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_08057824)();
  return iVar1;
}



/* FUNCTION pthread_create @ 08049188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_08057828)();
  return iVar1;
}



/* FUNCTION strncasecmp @ 08049198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncasecmp_0805782c)();
  return iVar1;
}



/* FUNCTION send @ 080491a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_08057830)();
  return sVar1;
}



/* FUNCTION fork @ 080491b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_08057834)();
  return _Var1;
}



/* FUNCTION setsockopt @ 080491c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_08057838)();
  return iVar1;
}



/* FUNCTION fcntl @ 080491d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fcntl_0805783c)();
  return iVar1;
}



/* FUNCTION htonl @ 080491e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_08057840)();
  return uVar1;
}



/* FUNCTION pipe @ 080491f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pipe_08057844)();
  return iVar1;
}



/* FUNCTION snprintf @ 08049208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08057848)();
  return iVar1;
}



/* FUNCTION strdup @ 08049218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0805784c)();
  return pcVar1;
}



/* FUNCTION recvfrom @ 08049228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_08057850)();
  return sVar1;
}



/* FUNCTION strcmp @ 08049238 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_08057854)();
  return iVar1;
}



/* FUNCTION exit @ 08049248 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08057858)();
  return;
}



/* FUNCTION pthread_self @ 08049258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = (*(code *)PTR_pthread_self_0805785c)();
  return pVar1;
}



/* FUNCTION ctime_r @ 08049268 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime_r(time_t *__timer,char *__buf)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_r_08057860)();
  return pcVar1;
}



/* FUNCTION _start @ 08049280 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 080492a4 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___08057720 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 080492d0 */

/* WARNING: Removing unreachable block (ram,0x080492f9) */
/* WARNING: Removing unreachable block (ram,0x08049300) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 08049330 */

/* WARNING: Removing unreachable block (ram,0x08049348) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION single_pass_getpasswd @ 08049354 */

int single_pass_getpasswd(void *priv_data,char *username,char *buf,int bufsiz)

{
  strncpy(buf,priv_data,bufsiz);
  return 1;
}



/* FUNCTION single_pass_init @ 0804937a */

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



/* FUNCTION create_auth_module @ 080493ef */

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
LAB_08049468:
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
      goto LAB_08049468;
    }
    bVar1 = true;
  } while( true );
}



/* FUNCTION set_system_fd_limit @ 0804957f */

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



/* FUNCTION process_user_command @ 0804971c */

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
            "Relay Server v5.0.5\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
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
          getsockname((int)local_10[299],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"external port: %d\t",(uint)uVar1,uVar6,pcVar4,uVar3);
          getsockname((int)local_10[300],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"internal port: %d\t",(uint)uVar1);
          _logger(0,"forward left : %d\t",local_10[0x12d]);
          _logger(0,"forward right : %d\n",local_10[0x12e]);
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



/* FUNCTION poller_info @ 08049b4b */

int poller_info(poller *poller,char *buf,int buflen)

{
  int iVar1;
  
  iVar1 = (*poller->ops->info)(poller,buf,buflen);
  return iVar1;
}



/* FUNCTION setrtscheduler @ 08049b71 */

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



/* FUNCTION ip_cmp @ 08049bc0 */

int ip_cmp(void *p1,void *p2)

{
  return *(int *)p1 - *(int *)p2;
}



/* FUNCTION sigpipe_handler @ 08049bd5 */

void sigpipe_handler(int sig)

{
  _logger(0,"Signal Pipe!\n");
  signal(0xd,sigpipe_handler);
  return;
}



/* FUNCTION main @ 08049c05 */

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
  fwrite("Relay Server v5.0.5\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
         ,1,0x84,stdout);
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
        if (local_40 == 0) goto LAB_0804a6d9;
                    /* Unresolved local var: int status@[???] */
        while (_Var2 = waitpid(local_40,&local_63c,0), _Var2 != local_40) {
          fprintf(stderr,"waitpid() error: %m\n");
        }
        fwrite("relay server process exited, restart...\n",1,0x28,stderr);
      }
      fprintf(stderr,"cannot fork(): %m\n");
    }
    else {
LAB_0804a6d9:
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



/* FUNCTION MD5Init @ 0804abbc */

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



/* FUNCTION MD5Update @ 0804abfc */

void MD5Update(MD5Context *ctx,uchar *buf,uint len)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *puVar5;
  
                    /* Unresolved local var: uint32 t@[???] */
  uVar1 = ctx->bits[0];
  ctx->bits[0] = len * 8 + uVar1;
  if (ctx->bits[0] < uVar1) {
    ctx->bits[1] = ctx->bits[1] + 1;
  }
  ctx->bits[1] = ctx->bits[1] + (len >> 0x1d);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
                    /* Unresolved local var: uchar * p@[???] */
    uVar2 = 0x40 - uVar1;
    if (len < uVar2) {
      puVar4 = ctx->in + uVar1;
      for (; len != 0; len = len - 1) {
        *puVar4 = *buf;
        buf = buf + 1;
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar4 = buf;
    puVar5 = ctx->in + uVar1;
    for (uVar3 = uVar2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + uVar2;
    len = len - uVar2;
  }
  for (; 0x3f < len; len = len - 0x40) {
    memcpy(ctx->in,buf,0x40);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + 0x40;
  }
  puVar4 = ctx->in;
  for (; len != 0; len = len - 1) {
    *puVar4 = *buf;
    buf = buf + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}



/* FUNCTION MD5Final @ 0804ad29 */

void MD5Final(uchar *digest,MD5Context *ctx)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;
  
                    /* Unresolved local var: uint count@[???]
                       Unresolved local var: uchar * p@[???] */
  uVar1 = ctx->bits[0] >> 3 & 0x3f;
  puVar3 = ctx->in + uVar1;
  *puVar3 = 0x80;
  iVar2 = -uVar1;
  uVar1 = iVar2 + 0x3f;
  if (uVar1 < 8) {
    puVar3 = puVar3 + 1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = '\0';
      puVar3 = puVar3 + 1;
    }
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    puVar3 = ctx->in;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar3[0] = '\0';
      puVar3[1] = '\0';
      puVar3[2] = '\0';
      puVar3[3] = '\0';
      puVar3 = puVar3 + 4;
    }
  }
  else {
    puVar3 = puVar3 + 1;
    for (iVar2 = iVar2 + 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = '\0';
      puVar3 = puVar3 + 1;
    }
  }
  *(uint32 *)(ctx->in + 0x38) = ctx->bits[0];
  *(uint32 *)(ctx->in + 0x3c) = ctx->bits[1];
  MD5Transform(ctx->buf,(uint32 *)ctx->in);
  *(uint32 *)digest = ctx->buf[0];
  *(uint32 *)(digest + 4) = ctx->buf[1];
  *(uint32 *)(digest + 8) = ctx->buf[2];
  *(uint32 *)(digest + 0xc) = ctx->buf[3];
  ctx->buf[0] = 0;
  return;
}



/* FUNCTION MD5Transform @ 0804ae22 */

void MD5Transform(uint32 *buf,uint32 *in)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint32 a;
  uint32 b;
  uint32 c;
  uint32 d;
  
  uVar4 = buf[1];
  uVar3 = buf[2];
  uVar2 = buf[3];
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + *in + *buf + 0xd76aa478;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + in[1] + uVar2 + 0xe8c7b756;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + in[2] + uVar3 + 0x242070db;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + in[3] + uVar4 + 0xc1bdceee;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + in[4] + uVar1 + 0xf57c0faf;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + in[5] + uVar2 + 0x4787c62a;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + in[6] + uVar3 + 0xa8304613;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + in[7] + uVar4 + 0xfd469501;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + in[8] + uVar1 + 0x698098d8;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + in[9] + uVar2 + 0x8b44f7af;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = ((uVar4 ^ (uVar1 ^ uVar4) & uVar2) + in[10] + uVar3) - 0xa44f;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + in[0xb] + uVar4 + 0x895cd7be;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + in[0xc] + uVar1 + 0x6b901122;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + in[0xd] + uVar2 + 0xfd987193;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + in[0xe] + uVar3 + 0xa679438e;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + in[0xf] + uVar4 + 0x49b40821;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + in[1] + uVar1 + 0xf61e2562;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + in[6] + uVar2 + 0xc040b340;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + in[0xb] + uVar3 + 0x265e5a51;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + *in + uVar4 + 0xe9b6c7aa;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + in[5] + uVar1 + 0xd62f105d;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + in[10] + uVar2 + 0x2441453;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + in[0xf] + uVar3 + 0xd8a1e681;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + in[4] + uVar4 + 0xe7d3fbc8;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + in[9] + uVar1 + 0x21e1cde6;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + in[0xe] + uVar2 + 0xc33707d6;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + in[3] + uVar3 + 0xf4d50d87;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + in[8] + uVar4 + 0x455a14ed;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + in[0xd] + uVar1 + 0xa9e3e905;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + in[2] + uVar2 + 0xfcefa3f8;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + in[7] + uVar3 + 0x676f02d9;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + in[0xc] + uVar4 + 0x8d2a4c8a;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = ((uVar2 ^ uVar4 ^ uVar3) + in[5] + uVar1) - 0x5c6be;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + in[8] + uVar2 + 0x8771f681;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + in[0xb] + uVar3 + 0x6d9d6122;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + in[0xe] + uVar4 + 0xfde5380c;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + in[1] + uVar1 + 0xa4beea44;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + in[4] + uVar2 + 0x4bdecfa9;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + in[7] + uVar3 + 0xf6bb4b60;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + in[10] + uVar4 + 0xbebfbc70;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + in[0xd] + uVar1 + 0x289b7ec6;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + *in + uVar2 + 0xeaa127fa;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + in[3] + uVar3 + 0xd4ef3085;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + in[6] + uVar4 + 0x4881d05;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + in[9] + uVar1 + 0xd9d4d039;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + in[0xc] + uVar2 + 0xe6db99e5;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + in[0xf] + uVar3 + 0x1fa27cf8;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + in[2] + uVar4 + 0xc4ac5665;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + *in + uVar1 + 0xf4292244;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + in[7] + uVar2 + 0x432aff97;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + in[0xe] + uVar3 + 0xab9423a7;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + in[5] + uVar4 + 0xfc93a039;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + in[0xc] + uVar1 + 0x655b59c3;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + in[3] + uVar2 + 0x8f0ccc92;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = ((uVar1 ^ (~uVar4 | uVar2)) + in[10] + uVar3) - 0x100b83;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + in[1] + uVar4 + 0x85845dd1;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + in[8] + uVar1 + 0x6fa87e4f;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + in[0xf] + uVar2 + 0xfe2ce6e0;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + in[6] + uVar3 + 0xa3014314;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + in[0xd] + uVar4 + 0x4e0811a1;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + in[4] + uVar1 + 0xf7537e82;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + in[0xb] + uVar2 + 0xbd3af235;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + in[2] + uVar3 + 0x2ad7d2bb;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + in[9] + uVar4 + 0xeb86d391;
  *buf = *buf + uVar1;
  buf[1] = buf[1] + (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  buf[2] = buf[2] + uVar3;
  buf[3] = buf[3] + uVar2;
  return;
}



/* FUNCTION MD5 @ 0804b9d0 */

void MD5(void *buf,int len,void *digest)

{
  MD5Context local_5c;
  
                    /* Unresolved local var: MD5_CTX ctx@[???] */
  MD5Init(&local_5c);
  MD5Update(&local_5c,buf,len);
  MD5Final(digest,&local_5c);
  return;
}



/* FUNCTION relay_conn_schedule_read @ 0804ba10 */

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



/* FUNCTION relay_conn_schedule_write @ 0804bab6 */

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



/* FUNCTION relay_conn_close @ 0804bb5c */

void relay_conn_close(relay_conn *rconn)

{
  _logger(4,"%s:%s():%d:\n\t%.30s: close fd #%d\n","relay_conn.c","relay_conn_close",0x3d,rconn->id,
          rconn->sock);
  relay_srv_delconn(rconn->srv,rconn);
  return;
}



/* FUNCTION relay_conn_handler @ 0804bbbb */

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
          _logger(4,"%s:%s():%d:\n\tconnection closed\n","relay_conn.c","relay_conn_handler",0x51);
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
        _logger(4,"%s:%s():%d:\n\tread error %m\n","relay_conn.c","relay_conn_handler",0x5f);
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
              "relay_conn_handler",0x8e,rconn->state,pe->revents);
    }
  }
  else {
    _logger(4,"%s:%s():%d:\n\tconnection error\n","relay_conn.c","relay_conn_handler",0x47);
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION poll_event_modify @ 0804bef9 */

int poll_event_modify(poll_event *pe,ulong events)

{
  int iVar1;
  
  iVar1 = (*pe->ops->modify)(pe,events);
  return iVar1;
}



/* FUNCTION set_tcp_options @ 0804bf18 */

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



/* FUNCTION relay_do_close @ 0804c0c4 */

void relay_do_close(relay_conn *rconn)

{
  relay_conn_close(rconn);
  return;
}



/* FUNCTION relay_keepalive @ 0804c0d7 */

void relay_keepalive(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 10;
  rconn->proc = relay_keepalive_ack;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION relay_keepalive_ack @ 0804c120 */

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



/* FUNCTION relay_start @ 0804c229 */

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



/* FUNCTION relay_reply @ 0804c396 */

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



/* FUNCTION relay_process_request @ 0804c510 */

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



/* FUNCTION relay_do_command @ 0804c7c1 */

void relay_do_command(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->pos = rconn->buf;
  rconn->remain = 10;
  rconn->proc = relay_process_request;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION simple_auth_final @ 0804c80a */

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



/* FUNCTION simple_auth_read_passwd @ 0804c9c1 */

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



/* FUNCTION simple_auth_read_user @ 0804ca83 */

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



/* FUNCTION do_simple_auth @ 0804cb37 */

void do_simple_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = simple_auth_read_user;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION dbl_auth_final @ 0804cb80 */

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



/* FUNCTION dbl_auth_read_data @ 0804ce02 */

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



/* FUNCTION do_dbl_auth @ 0804ce8a */

void do_dbl_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = dbl_auth_read_data;
  relay_conn_schedule_read(rconn);
  return;
}



/* FUNCTION relay_select_auth @ 0804ced3 */

void relay_select_auth(relay_conn *rconn)

{
  uchar *puVar1;
  relay_tsm *prVar2;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  do {
    if (rconn->auth_count <= local_8) {
LAB_0804cf91:
      if (local_8 < rconn->auth_count) {
        rconn->buf[1] = rconn->pos[local_8];
      }
      else {
        rconn->buf[1] = 0xff;
        rconn->proc = relay_do_close;
      }
      if (0x15 < rconn->auth_count) {
        rconn->mac0[0] = '\0';
        rconn->mac0[1] = '\0';
        rconn->mac0[2] = '\0';
        rconn->mac0[3] = '\0';
        rconn->mac0[4] = '\0';
        rconn->mac0[5] = '\0';
        rconn->mac0[6] = '\0';
        rconn->mac0[7] = '\0';
        rconn->mac0[8] = '\0';
        rconn->mac0[9] = '\0';
        rconn->mac0[10] = '\0';
        rconn->mac0[0xb] = '\0';
        rconn->mac0[0xc] = '\0';
        rconn->mac0[0xd] = '\0';
        rconn->mac0[0xe] = '\0';
        rconn->mac0[0xf] = '\0';
        rconn->mac0[0x10] = '\0';
        rconn->mac0[0x11] = '\0';
        rconn->pos = rconn->pos + 1;
        puVar1 = rconn->pos;
        *(undefined4 *)rconn->mac0 = *(undefined4 *)puVar1;
        *(undefined4 *)(rconn->mac0 + 4) = *(undefined4 *)(puVar1 + 4);
        *(undefined4 *)(rconn->mac0 + 8) = *(undefined4 *)(puVar1 + 8);
        *(undefined4 *)(rconn->mac0 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
        rconn->mac0[0x10] = puVar1[0x10];
        prVar2 = relay_srv_tsm_get(rconn->srv,rconn->mac0);
        rconn->tsm = prVar2;
        rconn->pos = rconn->pos + 0x11;
        rconn->tsm_idx = *(int *)rconn->pos;
        _logger(4,"%s:%s():%d:\n\tInit mac0: %s tsm index: %04x tsm(%p)\n","relay_proto.c",
                "relay_select_auth",0x176,rconn->mac0,rconn->tsm_idx,rconn->tsm);
      }
      rconn->count = 0;
      rconn->remain = 2;
      rconn->pos = rconn->buf;
      relay_conn_schedule_write(rconn);
      return;
    }
    _logger(4,"%s:%s():%d:\n\trconn(#%d) auth id: %02x\n","relay_proto.c","relay_select_auth",0x15c,
            rconn->sock,(uint)rconn->pos[local_8]);
    if (rconn->pos[local_8] == '\x02') {
      rconn->proc = do_simple_auth;
      goto LAB_0804cf91;
    }
    if (rconn->pos[local_8] == 0xdb) {
      rconn->proc = do_dbl_auth;
      goto LAB_0804cf91;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* FUNCTION relay_initiate @ 0804d125 */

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



/* FUNCTION relay_init @ 0804d1ca */

void relay_init(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 2;
  rconn->proc = relay_initiate;
  rconn->state = 1;
  return;
}



/* FUNCTION relay_do_tcp_connect @ 0804d210 */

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



/* FUNCTION relay_do_tcp_bind @ 0804d390 */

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



/* FUNCTION relay_do_udp_associate @ 0804d454 */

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
          if (local_10 == -1) goto LAB_0804d64a;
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
LAB_0804d64a:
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



/* FUNCTION relay_do_udp_bind2 @ 0804da0d */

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
        if (local_14 == -1) goto LAB_0804dbb4;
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
LAB_0804dbb4:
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



/* FUNCTION relay_do_udp_over_tcp @ 0804de8e */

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



/* FUNCTION relay_tsm_send @ 0804e1f4 */

int relay_tsm_send(relay_tsm *tsm,relay_conn *rconn,uchar *buf,uint32_t bufsiz)

{
  uint32_t uVar1;
  uchar *puVar2;
  uint32_t local_14;
  
  if (rconn == (relay_conn *)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
    if (0x58c < tsm->current + bufsiz) {
      tsm->timer_start = 0;
      if (tsm->rconn != (relay_conn *)0x0) {
        sendto((tsm->rconn->fwd).udp.relay_sock,tsm->buf,tsm->current,0x40,
               (sockaddr *)&tsm->rconn->addr,0x10);
      }
      tsm->current = 0;
    }
    puVar2 = tsm->buf + tsm->current;
    for (uVar1 = bufsiz; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *buf;
      buf = buf + 1;
      puVar2 = puVar2 + 1;
    }
    tsm->current = tsm->current + bufsiz;
    if (tsm->timer_start == 0) {
      set_timer_interval(tsm->tsm_timer,0x14);
      tsm->rconn = rconn;
      tsm->timer_start = 1;
      pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
      start_timer((timer_conflict *)tsm->tsm_timer,1);
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
    }
    local_14 = bufsiz;
  }
  return local_14;
}



/* FUNCTION set_timer_interval @ 0804e34d */

void set_timer_interval(timer *timer,uint32_t interval)

{
  timer->interval = interval;
  return;
}



/* FUNCTION relay_tsm_timeout @ 0804e35a */

void relay_tsm_timeout(relay_tsm *tsm)

{
  pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
  if ((tsm->rconn != (relay_conn *)0x0) && (tsm->current != 0)) {
    sendto((tsm->rconn->fwd).udp.relay_sock,tsm->buf,tsm->current,0x40,(sockaddr *)&tsm->rconn->addr
           ,0x10);
  }
  tsm->timer_start = 0;
  tsm->current = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
  return;
}



/* FUNCTION relay_srv_check_udp_port_range @ 0804e3ff */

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



/* FUNCTION relay_srv_check_dest_ip @ 0804e478 */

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



/* FUNCTION relay_srv_set_udp_port_ranges @ 0804e4d5 */

int relay_srv_set_udp_port_ranges(relay_srv *srv,ulong *port_ranges)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  for (local_8 = 0; (local_8 < 0x14 && (port_ranges[local_8] != 0)); local_8 = local_8 + 1) {
    srv->udp_port_ranges[local_8] = port_ranges[local_8];
  }
  return 0;
}



/* FUNCTION relay_srv_init_conn @ 0804e51b */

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
  rconn->tsm_idx = 0;
  return;
}



/* FUNCTION relay_srv_listener_put @ 0804e61d */

void relay_srv_listener_put(relay_srv *srv,relay_listener *listener)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  time_t tVar4;
  
  iVar2 = __list_empty(&listener->link);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("__list_empty(&listener->link)","relay_srv.c",0xbe,"relay_srv_listener_put");
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar1 = ntohs((listener->addr).sin_port);
  pcVar3 = inet_ntoa((in_addr)(listener->addr).sin_addr.s_addr);
  _logger(4,"%s:%s():%d:\n\tput listen socket #%d: %s:%d\n","relay_srv.c","relay_srv_listener_put",
          0xc1,listener->sock,pcVar3,(uint)uVar1);
  tVar4 = time((time_t *)0x0);
  listener->timeout = tVar4 + 0x1e;
  __list_add_tail(&listener->link,&srv->listener_head);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



/* FUNCTION __list_empty @ 0804e70c */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



/* FUNCTION __list_add_tail @ 0804e71f */

void __list_add_tail(list_head *new,list_head *head)

{
  __list_insert(new,head->prev,head);
  return;
}



/* FUNCTION __list_insert @ 0804e743 */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



/* FUNCTION relay_srv_listener_get @ 0804e76a */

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
  _logger(4,"%s:%s():%d:\n\tno_listen=%d\n","relay_srv.c","relay_srv_listener_get",0xcf,
          srv->no_listen);
  if (srv->no_listen != 0) {
    uVar3 = htonl(0x7f000001);
    (addr->sin_addr).s_addr = uVar3;
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar2 = ntohs(addr->sin_port);
  pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
  _logger(4,"%s:%s():%d:\n\t%s:%d\n","relay_srv.c","relay_srv_listener_get",0xd5,pcVar4,(uint)uVar2)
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
                  0xeb,pcVar4,(uint)uVar2);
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
                      "relay_srv_listener_get",0x103,local_c,pcVar4,(uint)uVar2);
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
    _logger(4,"%s:%s():%d:\n\t  matching %s:%d\n","relay_srv.c","relay_srv_listener_get",0xd9,pcVar4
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



/* FUNCTION __list_del_init @ 0804eb28 */

void __list_del_init(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->next = entry;
  entry->prev = entry;
  return;
}



/* FUNCTION __list_jion @ 0804eb58 */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



/* FUNCTION relay_srv_tsm_put @ 0804eb6e */

void relay_srv_tsm_put(relay_srv *srv,relay_tsm *tsm)

{
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x109);
  stop_timer((timer_conflict *)tsm->tsm_timer);
  pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
  tsm->timer_start = 0;
  tsm->rconn = (relay_conn *)0x0;
  tsm->current = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x110);
  __list_del(&tsm->link);
  __list_add_tail(&tsm->link,&srv->free_tsm_head);
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x11b);
  return;
}



/* FUNCTION __list_del @ 0804ec67 */

void __list_del(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->prev = (list_head *)0x0;
  entry->next = entry->prev;
  return;
}



/* FUNCTION relay_srv_conn_put @ 0804ec9b */

void relay_srv_conn_put(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  
  if (rconn->tsm != (relay_tsm *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&srv->tsm_lock);
    rconn->tsm->count = rconn->tsm->count + -1;
    if (rconn->tsm->count == 0) {
      relay_srv_tsm_put(srv,rconn->tsm);
    }
    _logger(4,"%s:%s():%d:\n\tTransmitter connection count: %d\n","relay_srv.c","relay_srv_conn_put"
            ,0x134,rconn->tsm->count);
    rconn->tsm = (relay_tsm *)0x0;
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
  }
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



/* FUNCTION relay_srv_conn_get @ 0804eddf */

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
    local_8 = malloc(0x4c8);
    memset(local_8,0,0x4c8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->free_conn_lock);
  return local_8;
}



/* FUNCTION relay_srv_channel_get @ 0804ee6a */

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
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_get",0x15a);
    local_18 = -1;
  }
  return local_18;
}



/* FUNCTION relay_srv_channel_put @ 0804ef87 */

void relay_srv_channel_put(relay_srv *srv,relay_conn *rconn)

{
  if (rconn->channel_id == 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0x176);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&srv->channel_map_lock);
    if (srv->channel_map[rconn->channel_id] == rconn) {
      srv->channel_map[rconn->channel_id] = (relay_conn *)0x0;
      rconn->channel_id = 0;
    }
    else {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0x180);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&srv->channel_map_lock);
  }
  return;
}



/* FUNCTION relay_tcp_forward @ 0804f057 */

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
            goto LAB_0804f2e1;
          }
          piVar2 = __errno_location();
          if (*piVar2 != 4) {
            _logger(4,"%s:%s():%d:\n\tsend error: %m\n","relay_srv.c","relay_tcp_forward",0x1c7);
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
            _logger(4,"%s:%s():%d:\n\tenable read\n","relay_srv.c","relay_tcp_forward",0x1d3);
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
LAB_0804f2e1:
    if ((pe->revents & 1) != 0) {
                    /* Unresolved local var: int res@[???] */
      pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
      if (rconn->count == 0x400) {
        (rconn->fwd).tcp.fwstat = (rconn->fwd).tcp.fwstat & 0xfffffffe;
        poll_event_modify(pe,(rconn->fwd).tcp.fwstat & 3);
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      }
      else {
LAB_0804f355:
        do {
          sVar1 = recv(rconn->sock,rconn->pos + rconn->remain,0x400 - rconn->count,0x40);
          if (sVar1 == 0) {
            _logger(4,"%s:%s():%d:\n\t#%d connection close\n","relay_srv.c","relay_tcp_forward",
                    0x1fa,rconn->sock);
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            relay_conn_close(rconn);
            return;
          }
          if (-1 < sVar1) {
            if (rconn->encrypt != 0) {
                    /* Unresolved local var: uchar * p@[???]
                       Unresolved local var: int i@[???] */
              local_14 = rconn->pos + rconn->remain;
              _logger(4,"%s:%s():%d:\n\tencrypt\n","relay_srv.c","relay_tcp_forward",0x214);
              for (local_10 = 0; local_10 < sVar1; local_10 = local_10 + 1) {
                *local_14 = *local_14 ^ (byte)rconn->encrypt;
                local_14 = local_14 + 1;
              }
            }
            rconn->count = rconn->count + sVar1;
            rconn->remain = rconn->remain + sVar1;
            sVar1 = send(data->sock,rconn->pos,rconn->remain,0x4040);
            if (sVar1 < 0) {
              _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x220);
              piVar2 = __errno_location();
              if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
                _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x222);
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
                  goto LAB_0804f355;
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
          _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x200);
          piVar2 = __errno_location();
          if (*piVar2 == 0xb) {
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            return;
          }
          piVar2 = __errno_location();
        } while (*piVar2 == 4);
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x209);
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



/* FUNCTION poller_add @ 0804f780 */

poll_event * poller_add(poller *poller,int fd,ulong events,void *data,poll_event_handler handler)

{
  poll_event *ppVar1;
  
  ppVar1 = (*poller->ops->add)(poller,fd,events,data,handler);
  return ppVar1;
}



/* FUNCTION poll_event_modify @ 0804f7b3 */

int poll_event_modify(poll_event *pe,ulong events)

{
  int iVar1;
  
  iVar1 = (*pe->ops->modify)(pe,events);
  return iVar1;
}



/* FUNCTION relay_do_tcp_forward @ 0804f7d1 */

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
  (rconn->fwd).tcp.fwlink = rconn_00;
  _logger(4,"%s:%s():%d:\n\tforward between: %d <-> %d\n","relay_srv.c","relay_do_tcp_forward",0x260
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



/* FUNCTION poll_event_del @ 0804f984 */

void poll_event_del(poll_event *pe)

{
  (*pe->ops->del)(pe);
  return;
}



/* FUNCTION relay_tcp_accept @ 0804f99c */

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
      _logger(4,"%s:%s():%d:\n\t%p accept #%d from #%d\n","relay_srv.c","relay_tcp_accept",0x283,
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



/* FUNCTION relay_do_tcp_listen @ 0804faf7 */

int relay_do_tcp_listen(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tlisten %d(%d)\n","relay_srv.c","relay_do_tcp_listen",0x295,
          ((rconn->fwd).listen.listener)->sock,rconn->sock);
  ppVar1 = poller_add(srv->poller,((rconn->fwd).listen.listener)->sock,1,rconn,relay_tcp_accept);
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



/* FUNCTION relay_udp_forward_left_encrypt @ 0804fb90 */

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
              "relay_udp_forward_left_encrypt",0x2af,local_18);
    }
    else if ((int)local_14 < 10) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d less than 10\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x2b4,local_18);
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
                  "relay_udp_forward_left_encrypt",0x2d3);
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



/* FUNCTION relay_udp_forward_right_encrypt @ 0804fe28 */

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
                "relay_udp_forward_right_encrypt",0x2fb);
      }
      (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_udp_forward2_right_encrypt @ 0804ffcf */

void relay_udp_forward2_right_encrypt(relay_conn *rconn,poll_event *pevent)

{
  long lVar1;
  ssize_t sVar2;
  socklen_t local_8038;
  sockaddr local_8034;
  uint local_8022;
  char local_801e [4];
  char local_801a [2];
  undefined2 local_8018;
  undefined2 local_8016;
  byte local_8014 [32764];
  int local_18;
  int local_14;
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
    local_14 = recvfrom(local_18,local_8014,0x7ffc,0x40,&local_8034,&local_8038);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uint16_t key@[???]
                       Unresolved local var: uint16_t len@[???]
                       Unresolved local var: uchar * p@[???] */
      lVar1 = random();
      local_8018 = (undefined2)local_14;
      local_c = local_8014;
      local_8022 = rconn->tsm_idx & 0xfcffffffU | 0x1000000;
      local_801e[0] = local_8034.sa_data[2];
      local_801e[1] = local_8034.sa_data[3];
      local_801e[2] = local_8034.sa_data[4];
      local_801e[3] = local_8034.sa_data[5];
      local_801a[0] = local_8034.sa_data[0];
      local_801a[1] = local_8034.sa_data[1];
      for (local_10 = 0; local_10 < 10; local_10 = local_10 + 1) {
        local_8016._0_1_ = (byte)lVar1;
        (&local_8034)[1].sa_data[local_10] = (byte)local_8016 ^ (&local_8034)[1].sa_data[local_10];
      }
      for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
        *local_c = *local_c ^ (byte)rconn->encrypt;
        local_c = local_c + 1;
      }
      local_8016 = (short)lVar1;
      if (rconn->tsm == (relay_tsm *)0x0) {
        sVar2 = sendto((rconn->fwd).udp.relay_sock,&local_8022,local_14 + 0xe,0x40,
                       (sockaddr *)&rconn->addr,0x10);
        if (sVar2 < 0) {
          _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                  "relay_udp_forward2_right_encrypt",0x339);
        }
        (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
      }
      else {
        relay_tsm_send(rconn->tsm,rconn,(uchar *)&local_8022,local_14 + 0xe);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_udp_forward_left @ 08050229 */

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



/* FUNCTION relay_udp_forward_right @ 080503eb */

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



/* FUNCTION relay_udp_forward2_right @ 08050527 */

void relay_udp_forward2_right(relay_conn *rconn,poll_event *pevent)

{
  socklen_t local_82c;
  sockaddr local_828;
  uint local_818;
  char local_814 [4];
  char local_810 [2];
  undefined2 local_80e;
  undefined2 local_80c;
  undefined1 local_80a [2034];
  int local_18;
  ssize_t local_14;
  undefined1 *local_c;
  
                    /* Unresolved local var: uchar[2048] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_18 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_82c = 0x10;
    local_14 = recvfrom(local_18,local_80a,0x7f2,0x40,&local_828,&local_82c);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???]
                       Unresolved local var: uint16_t key@[???]
                       Unresolved local var: uint16_t len@[???] */
      local_c = local_80a;
      local_80e = (undefined2)local_14;
      local_818 = rconn->tsm_idx & 0xfcffffffU | 0x1000000;
      local_814[0] = local_828.sa_data[2];
      local_814[1] = local_828.sa_data[3];
      local_814[2] = local_828.sa_data[4];
      local_814[3] = local_828.sa_data[5];
      local_810[0] = local_828.sa_data[0];
      local_810[1] = local_828.sa_data[1];
      local_80c = 0;
      if (rconn->tsm == (relay_tsm *)0x0) {
        sendto((rconn->fwd).udp.relay_sock,&local_818,local_14 + 0xe,0x40,(sockaddr *)&rconn->addr,
               0x10);
        (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
      }
      else {
        relay_tsm_send(rconn->tsm,rconn,(uchar *)&local_818,local_14 + 0xe);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



/* FUNCTION relay_do_udp_forward @ 080506eb */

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



/* FUNCTION relay_do_udp_forward2 @ 08050804 */

int relay_do_udp_forward2(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  if (rconn->encrypt == 0) {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward2_right);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  else {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,
                        relay_udp_forward2_right_encrypt);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  return 0;
}



/* FUNCTION udp_conn_close @ 080508a1 */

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



/* FUNCTION relay_udp_forward_over_tcp_left @ 08050903 */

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
                "relay_udp_forward_over_tcp_left",0x41e,(uint)local_1a);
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
                  "relay_udp_forward_over_tcp_left",0x436,(uint)uconn->rcvbuf[3]);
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
                  "relay_udp_forward_over_tcp_left",0x45d);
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



/* FUNCTION relay_udp_forward_over_tcp_right @ 08050d3b */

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
            "relay_udp_forward_over_tcp_right",0x48e);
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
LAB_08050f2c:
      if (local_28 == (udp_conn *)0x0) {
        _logger(4,"%s:%s():%d:\n\tpacket drop: %d\n","relay_srv.c",
                "relay_udp_forward_over_tcp_right",0x4d5,local_20);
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
        goto LAB_08050f2c;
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



/* FUNCTION udp_conn_check_sendq @ 08051078 */

int udp_conn_check_sendq(int sock)

{
  int iVar1;
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int val@[???] */
  local_8 = 0;
  iVar1 = ioctl(sock,0x5411,&local_8);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tioctl SIOCOUTQ: %m\n","relay_srv.c","udp_conn_check_sendq",0x476);
    local_18 = -1;
  }
  else {
    local_18 = local_8;
  }
  return local_18;
}



/* FUNCTION relay_do_udp_forward_over_tcp @ 080510e3 */

int relay_do_udp_forward_over_tcp(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tudp over tcp!!!\n","relay_srv.c","relay_do_udp_forward_over_tcp",0x4e0);
  (rconn->fwd).udp.conns.next = &(rconn->fwd).udp.conns;
  (rconn->fwd).udp.conns.prev = &(rconn->fwd).udp.conns;
  ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_over_tcp_right
                     );
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



/* FUNCTION relay_srv_delconn @ 08051183 */

int relay_srv_delconn(relay_srv *srv,relay_conn *rconn)

{
  relay_tsm *prVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  relay_conn *prVar5;
  int iVar6;
  relay_conn *local_1c;
  list_head *local_14;
  list_head *local_10;
  
  pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
  iVar2 = rconn->sock;
  iVar6 = rconn->type;
  uVar4 = 0x4f2;
  pcVar3 = "relay_srv_delconn";
  prVar5 = rconn;
  _logger(4,"%s:%s():%d:\n\t%p: type=%d fd #%d\n","relay_srv.c","relay_srv_delconn",0x4f2,rconn,
          iVar6,iVar2);
  if (rconn->sock < 1) {
    _logger(0,"relay conn %p already closed!\n",rconn,pcVar3,uVar4,prVar5,iVar6,iVar2);
  }
  else {
                    /* Unresolved local var: relay_conn * lconn@[???] */
    local_1c = (relay_conn *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    poll_event_del(rconn->pevent);
    close(rconn->sock);
    rconn->sock = -1;
    switch(rconn->type) {
    case 1:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        local_1c = (rconn->fwd).tcp.fwlink;
        close(local_1c->sock);
        local_1c->sock = -1;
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
      _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x51b,prVar5,iVar6,
              iVar2);
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      if (((rconn->tsm != (relay_tsm *)0x0) && (rconn->tsm->rconn != (relay_conn *)0x0)) &&
         (rconn->tsm->rconn == rconn)) {
                    /* Unresolved local var: relay_tsm * tsm@[???] */
        prVar1 = rconn->tsm;
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x525);
        stop_timer((timer_conflict *)prVar1->tsm_timer);
        pthread_mutex_lock((pthread_mutex_t *)&prVar1->lock);
        sendto((prVar1->rconn->fwd).udp.relay_sock,prVar1->buf,prVar1->current,0x40,
               (sockaddr *)&prVar1->rconn->addr,0x10);
        prVar1->current = 0;
        prVar1->timer_start = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&prVar1->lock);
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x52d);
      }
      break;
    case 5:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      iVar2 = __list_empty(&(rconn->fwd).udp.conns);
      if (iVar2 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * tmp@[???] */
        local_14 = (rconn->fwd).udp.conns.next;
        local_10 = local_14->next;
        while (&(rconn->fwd).udp.conns != local_14) {
                    /* Unresolved local var: udp_conn * uconn@[???] */
          poll_event_del((poll_event *)local_14[-5].next);
          close((int)local_14[-5].prev);
          if (local_14[-1].prev != (list_head *)0x0) {
            free(local_14[-1].prev);
          }
          if (local_14[-2].next != (list_head *)0x0) {
            free(local_14[-2].next);
          }
          free(local_14 + -6);
          local_14 = local_10;
          local_10 = local_10->next;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    if (local_1c != (relay_conn *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&local_1c->lock);
      poll_event_del(local_1c->pevent);
      relay_srv_conn_put(srv,local_1c);
      pthread_mutex_unlock((pthread_mutex_t *)&local_1c->lock);
    }
    srv->conn_count = srv->conn_count + -1;
    relay_srv_conn_put(srv,rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  return 0;
}



/* FUNCTION relay_srv_accept_conn @ 08051689 */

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
            "relay_srv_accept_conn",0x577,local_c,local_10,pcVar3,(uint)uVar1);
    __list_add(&local_c->link,&srv->conn_head);
    pthread_mutex_unlock((pthread_mutex_t *)&local_c->lock);
    srv->conn_count = srv->conn_count + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  }
  return;
}



/* FUNCTION __list_add @ 08051830 */

void __list_add(list_head *new,list_head *head)

{
  __list_insert(new,head,head->next);
  return;
}



/* FUNCTION relay_srv_channel_forward @ 08051853 */

void relay_srv_channel_forward(relay_srv *srv,poll_event *pevent)

{
  ushort uVar1;
  socklen_t local_8048;
  sockaddr local_8044;
  undefined4 local_8032;
  int local_28;
  ssize_t local_24;
  ulong *local_20;
  int local_1c;
  relay_conn *local_18;
  int local_14;
  int local_10;
  ushort *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_8048 = 0x10;
  local_28 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_24 = recvfrom(local_28,&local_8032,0x800a,0x40,&local_8044,&local_8048);
    if (local_24 < 1) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x591,"relay_srv.c",0x591);
    }
    else if (local_24 < 10) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x597,"relay_srv.c",0x597);
    }
    else if (((char)local_8032 == -0x25) && (local_24 == 10)) {
      if (local_8032._1_1_ == '\0') {
        _logger(4,"%s:%s():%d:\n\tkeep alive\n","relay_srv.c","relay_srv_channel_forward",0x59e);
        local_8032._1_1_ = 1;
        sendto(local_28,&local_8032,10,0x40,&local_8044,0x10);
      }
    }
    else {
                    /* Unresolved local var: char * pos@[???]
                       Unresolved local var: int flag@[???] */
      local_20 = &local_8032;
      local_1c = 0;
      for (; 0xe < local_24; local_24 = local_24 - (uint)uVar1) {
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: uint16_t pktlen@[???] */
        if (((byte)local_20[3] != 0) || (*(byte *)((int)local_20 + 0xd) != 0)) {
                    /* Unresolved local var: int i@[???] */
          for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
            *(byte *)(local_14 + (int)local_20) =
                 (byte)local_20[3] ^ *(byte *)(local_14 + (int)local_20);
          }
        }
        local_18 = srv->channel_map[(ushort)*local_20];
        if (((local_18 == (relay_conn *)0x0) || (local_18->channel_id != *local_20)) ||
           (local_18->type != 4)) {
          _logger(4,"%s:%s():%d:\n\t%s:%d: channel map error\n","relay_srv.c",
                  "relay_srv_channel_forward",0x5be,"relay_srv.c",0x5be);
          return;
        }
        if (local_1c == 0) {
          *(undefined4 *)&local_18->addr = local_8044._0_4_;
          (local_18->addr).sin_addr.s_addr = local_8044.sa_data._2_4_;
          *(undefined4 *)(local_18->addr).sin_zero = local_8044.sa_data._6_4_;
          *(undefined4 *)((local_18->addr).sin_zero + 4) = local_8044.sa_data._10_4_;
          local_1c = 1;
        }
        local_8044.sa_data._2_4_ = local_20[1];
        local_8044.sa_data[0] = (char)local_20[2];
        local_8044.sa_data[1] = (char)(local_20[2] >> 8);
        local_8044.sa_family = 2;
        uVar1 = *(ushort *)((int)local_20 + 10);
        local_24 = local_24 + -0xe;
        if (local_24 < (int)(uint)uVar1) {
          local_20 = (ulong *)((int)local_20 + 10);
          _logger(4,"%s:%s():%d:\n\t%s:%d: packet error\n\n","relay_srv.c",
                  "relay_srv_channel_forward",0x5d4,"relay_srv.c",0x5d4);
          return;
        }
        local_20 = (ulong *)((int)local_20 + 0xe);
        if (local_18->encrypt != 0) {
          local_c = (ushort *)local_20;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
          for (local_10 = 0; local_10 < (int)(uint)uVar1; local_10 = local_10 + 1) {
            *(byte *)local_c = (byte)*local_c ^ (byte)local_18->encrypt;
            local_c = (ushort *)((int)local_c + 1);
          }
        }
        sendto((local_18->fwd).tcp.fwd_sock,local_20,(uint)uVar1,0x40,&local_8044,0x10);
        local_20 = (ulong *)((int)local_20 + (uint)uVar1);
      }
    }
  }
  else {
    _logger(4,"%s:%s():%d:\n\t%s:%d: poll error\n","relay_srv.c","relay_srv_channel_forward",0x589,
            "relay_srv.c",0x589);
  }
  return;
}



/* FUNCTION udp_conn_set_sock_options @ 08051ca4 */

void udp_conn_set_sock_options(int sock)

{
  int iVar1;
  undefined4 local_8;
  
                    /* Unresolved local var: int optval@[???] */
  local_8 = 1;
  iVar1 = setsockopt(sock,6,1,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_NODELAY option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x5f4);
  }
  iVar1 = setsockopt(sock,6,0xc,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_QUICKACK option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x5f8);
  }
  return;
}



/* FUNCTION relay_udp_conn_establish @ 08051d67 */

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
                  "relay_srv.c","relay_udp_conn_establish",0x636,uVar1);
          return;
        }
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: bad channel id\n","relay_srv.c",
                "relay_udp_conn_establish",0x625);
      }
      else {
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: wrong magic\n","relay_srv.c",
                "relay_udp_conn_establish",0x61e);
      }
    }
  }
  poll_event_del(uconn->pevent);
  close(uconn->sock);
  free(uconn);
  return;
}



/* FUNCTION relay_udp_conn_accept @ 08051ff3 */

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
            "relay_udp_conn_accept",0x64d,local_14,pcVar2,(uint)uVar1);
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



/* FUNCTION relay_srv_create @ 08052145 */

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
              0x671,pcVar3,(uint)uVar1);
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
      local_30.sa_data._2_4_ = (saddr->sin_addr).s_addr;
      local_30.sa_data._0_2_ = htons((uint16_t)uport);
      iVar2 = bind(local_1c,&local_30,0x10);
      if (iVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\tcannot bind port %d: %m\n","relay_srv.c","relay_srv_create",0x68c,
                uport);
        close(local_1c);
        local_4c = (relay_srv *)0x0;
      }
      else {
        local_30.sa_family = 2;
        local_30.sa_data._2_4_ = (saddr->sin_addr).s_addr;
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
                    0x69f,tport);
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
              local_20 = malloc(0x40154);
              memset(local_20,0,0x40154);
              pthread_mutex_init((pthread_mutex_t *)&local_20->listener_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->free_conn_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->conn_lock,(pthread_mutexattr_t *)0x0)
              ;
              pthread_mutex_init((pthread_mutex_t *)&local_20->channel_map_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->tsm_lock,(pthread_mutexattr_t *)0x0);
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
                        0x6b9);
              }
              if (local_20->poller == (poller *)0x0) {
                ppVar4 = poll_poller_create(n,maxconn);
                local_20->poller = ppVar4;
                _logger(4,"%s:%s():%d:\n\tusing poll poller!\n","relay_srv.c","relay_srv_create",
                        0x6be);
              }
              for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
                if (aiStack_40[local_14] < 0) {
                  local_20->ssocks[local_14] = -1;
                  break;
                }
                local_20->ssocks[local_14] = aiStack_40[local_14];
                _logger(4,"%s:%s():%d:\n\trelay server listen socket #%d\n","relay_srv.c",
                        "relay_srv_create",0x6cd,local_20->ssocks[local_14]);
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
              (local_20->tsm_head).next = &local_20->tsm_head;
              (local_20->tsm_head).prev = &local_20->tsm_head;
              (local_20->free_tsm_head).next = &local_20->free_tsm_head;
              (local_20->free_tsm_head).prev = &local_20->free_tsm_head;
              if (maxconn < 5000) {
                maxconn = 5000;
              }
              for (local_14 = 0; local_14 < maxconn * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: relay_conn * rconn@[???] */
                local_c = malloc(0x4c8);
                memset(local_c,0,0x4c8);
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



/* FUNCTION relay_srv_house_keeping @ 080528a8 */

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
            0x736,entry[1].next);
    __list_del(entry);
    close((int)entry[1].next);
    free(entry);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



/* FUNCTION relay_srv_getpasswd @ 0805296a */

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



/* FUNCTION relay_srv_tsm_get @ 080529e7 */

relay_tsm * relay_srv_tsm_get(relay_srv *srv,uchar *mac0)

{
  int iVar1;
  timer_conflict *ptVar2;
  relay_tsm *local_18;
  relay_tsm *local_8;
  
                    /* Unresolved local var: relay_tsm * tsm@[???]
                       Unresolved local var: list_head * pos@[???] */
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7aa);
  pthread_mutex_lock((pthread_mutex_t *)&srv->tsm_lock);
  iVar1 = __list_empty(&srv->tsm_head);
  if (iVar1 == 0) {
    for (local_8 = (relay_tsm *)(srv->tsm_head).next; (relay_tsm *)&srv->tsm_head != local_8;
        local_8 = (relay_tsm *)(local_8->link).next) {
      iVar1 = strcmp((char *)local_8->mac0,(char *)mac0);
      if (iVar1 == 0) {
        local_8->count = local_8->count + 1;
        _logger(4,"%s:%s():%d:\n\ttsm(%s:%p) count %d\n","relay_srv.c","relay_srv_tsm_get",0x7b1,
                local_8->mac0,local_8,local_8->count);
        pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7b3);
        return local_8;
      }
    }
  }
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7b9);
  iVar1 = __list_empty(&srv->free_tsm_head);
  if (iVar1 == 0) {
    local_18 = (relay_tsm *)(srv->free_tsm_head).next;
    __list_del_init((list_head *)local_18);
    local_18->count = 1;
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7c1);
    __list_add_tail((list_head *)local_18,&srv->tsm_head);
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7c5);
  }
  else {
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7cb);
    local_18 = malloc(0x1048);
    memset(local_18,0,0x1048);
    strcpy((char *)local_18->mac0,(char *)mac0);
    ptVar2 = _create_timer(0x14,local_18,relay_tsm_timeout,"relay_tsm_timeout");
    local_18->tsm_timer = (timer *)ptVar2;
    pthread_mutex_init((pthread_mutex_t *)&local_18->lock,(pthread_mutexattr_t *)0x0);
    (local_18->link).next = &local_18->link;
    (local_18->link).prev = &local_18->link;
    local_18->count = 1;
    __list_add_tail(&local_18->link,&srv->tsm_head);
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7d7);
  }
  return local_18;
}



/* FUNCTION poll_thread_add @ 08052d54 */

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



/* FUNCTION __list_add @ 08052e35 */

void __list_add(list_head *new,list_head *head)

{
  __list_insert(new,head,head->next);
  return;
}



/* FUNCTION __list_insert @ 08052e58 */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



/* FUNCTION poll_poller_get_thread @ 08052e7f */

poll_thread * poll_poller_get_thread(poll_poller *poller,poll_thread_type type)

{
  list_head *local_14;
  list_head *local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???] */
  local_c = (poll_thread *)0x0;
  if (type == PT_REALTIME) {
    local_14 = &poller->realtime_threads;
  }
  else if (type == PT_IDLE) {
    local_14 = &poller->idle_threads;
  }
  else {
    local_14 = &poller->normal_threads;
  }
  for (local_10 = local_14->next; local_10 != local_14; local_10 = local_10->next) {
                    /* Unresolved local var: poll_thread * tp@[???] */
    if (local_c == (poll_thread *)0x0) {
      local_c = (poll_thread *)(local_10 + -2);
    }
    else if ((int)&(local_10[7].prev)->next + (int)&(local_10[1].prev)->next <
             local_c->count + local_c->tobeadded_count) {
      local_c = (poll_thread *)(local_10 + -2);
    }
  }
  return local_c;
}



/* FUNCTION poll_poller_get_event @ 08052f1d */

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



/* FUNCTION __list_empty @ 08052f79 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



/* FUNCTION __list_del @ 08052f8c */

void __list_del(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->prev = (list_head *)0x0;
  entry->next = entry->prev;
  return;
}



/* FUNCTION __list_jion @ 08052fc0 */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



/* FUNCTION poll_poller_put_event @ 08052fd6 */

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



/* FUNCTION poller_move_event @ 0805307e */

void poller_move_event(poll_poller *poller,poll_event_data *event)

{
  poll_thread *pt;
  
                    /* Unresolved local var: poll_thread * pt@[???] */
  pt = poll_poller_get_thread(poller,event->move);
  poll_thread_add(pt,event);
  event->move = 0;
  return;
}



/* FUNCTION poll_poller_add @ 080530ba */

poll_event_data *
poll_poller_add(poll_poller *poller,int fd,uint events,void *data,poll_event_handler handler)

{
  poll_thread *pt;
  uint uVar1;
  int iVar2;
  poll_event_data *local_18;
  poll_event_data *local_8;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: poll_event_data * d@[???] */
  pt = poll_poller_get_thread(poller,PT_NORMAL);
  local_8 = poll_poller_get_event(pt->poller);
  if (local_8 == (poll_event_data *)0x0) {
    local_18 = (poll_event_data *)0x0;
  }
  else {
    local_8->fd = fd;
    local_8->events = events;
    uVar1 = convert_events(events);
    local_8->pevents = uVar1;
    local_8->data = data;
    local_8->handler = handler;
    local_8->pt = pt;
    local_8->deleted = 0;
    local_8->modified = 0;
    iVar2 = poll_thread_add(pt,local_8);
    if (iVar2 < 0) {
      poll_poller_put_event(poller,local_8);
      local_8 = (poll_event_data *)0x0;
    }
    local_18 = local_8;
  }
  return local_18;
}



/* FUNCTION convert_events @ 08053186 */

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



/* FUNCTION poll_poller_event_modify @ 080531b4 */

int poll_poller_event_modify(poll_event *poll_event,ulong events)

{
  pthread_t pVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined1 local_11;
  poll_event *local_10;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???]
                       Unresolved local var: int res@[???] */
  local_10 = poll_event;
  local_8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_10[3].ops == (poll_event_ops *)0x0) {
    if (local_10->events != events) {
      pVar1 = pthread_self();
      local_c = (uint)(pVar1 == *(pthread_t *)(local_10[2].events + 0xc));
      if (local_c == 0) {
                    /* Unresolved local var: char[1] buf@[???] */
        local_11 = 2;
        local_10[3].fd = events | 0x10000;
        sVar3 = write(*(int *)(local_10[2].events + 0x28),&local_11,1);
        if (sVar3 < 0) {
          _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c",
                  "poll_poller_event_modify",0x106);
        }
      }
      else {
        local_10->events = events;
        uVar2 = convert_events(events);
        local_10[2].revents = uVar2;
        if (0 < (int)local_10[2].data) {
          *(short *)(*(int *)(local_10[2].events + 0x2c) + (int)local_10[2].data * 8 + 4) =
               (short)local_10[2].revents;
        }
      }
    }
  }
  else {
    local_8 = -1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_10[1].events);
  return local_8;
}



/* FUNCTION poll_poller_event_del @ 080532dc */

void poll_poller_event_del(poll_event *poll_event)

{
  pthread_t pVar1;
  ssize_t sVar2;
  undefined1 local_d;
  poll_event *local_c;
  uint local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???] */
  local_c = poll_event;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_c[3].ops == (poll_event_ops *)0x0) {
    pVar1 = pthread_self();
    local_8 = (uint)(pVar1 == *(pthread_t *)(local_c[2].events + 0xc));
    local_c[3].ops = (poll_event_ops *)0x1;
    if ((local_8 == 0) || (local_c[2].handler == (poll_event_handler)0x0)) {
                    /* Unresolved local var: char[1] buf@[???] */
      local_d = 3;
      sVar2 = write(*(int *)(local_c[2].events + 0x28),&local_d,1);
      if (sVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c","poll_poller_event_del"
                ,0x12e);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_c[1].events);
  return;
}



/* FUNCTION poll_thread_main @ 0805339f */

void * poll_thread_main(void *arg)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  time_t tVar4;
  int *piVar5;
  ssize_t sVar6;
  uint uVar7;
  int iVar8;
  char *local_64;
  undefined1 local_5d;
  timeval local_5c;
  undefined4 *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  poll_event_data *local_38;
  poll_event_handler local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  list_head *local_20;
  list_head *local_1c;
  poll_event_data *local_18;
  int local_14;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int * count_p@[???]
                       Unresolved local var: time_t house_keeping_timeout@[???]
                       Unresolved local var: int house_keeping_interval@[???]
                       Unresolved local var: int house_keeping@[???] */
  local_54 = arg;
  local_50 = (int *)((int)arg + 0x1c);
  local_44 = 0;
  if (*(int *)((int)arg + 4) == 1) {
    local_48 = 5;
  }
  else if (*(int *)((int)arg + 4) == 3) {
    local_48 = 10000;
  }
  else {
    local_48 = 0x1e;
  }
  tVar4 = time((time_t *)0x0);
  local_4c = tVar4 + local_48;
  _logger(4,"%s:%s():%d:\n\tpoll thread[\"%s\"] start...\n","poll_poller.c","poll_thread_main",0x151
          ,local_54[2]);
  do {
    do {
      while( true ) {
                    /* Unresolved local var: timeval pltime@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int i@[???] */
        local_3c = 1;
        local_40 = poll((pollfd *)local_54[0xb],local_54[7] + 1,local_48 * 500);
        if (local_40 < 0) break;
        gettimeofday(&local_5c,(__timezone_ptr_t)0x0);
        if (*(short *)(local_54[0xb] + 6) == 1) {
          do {
                    /* Unresolved local var: char buf@[???] */
            sVar6 = read(*(int *)local_54[0xb],&local_5d,1);
          } while (0 < sVar6);
          local_40 = -1;
        }
        if (local_54[0x17] != local_5c.tv_sec) {
          local_54[8] = local_54[0x16];
          local_54[0x16] = 0;
          if ((uint)local_54[9] < (uint)local_54[8]) {
            local_54[9] = local_54[8];
          }
          local_54[0x17] = local_5c.tv_sec;
          if (local_4c < local_5c.tv_sec) {
            _logger(4,"%s:%s():%d:\n\t%s: house keeping....\n","poll_poller.c","poll_thread_main",
                    0x170,local_54[2]);
            local_4c = local_5c.tv_sec + local_48;
            local_44 = 1;
            local_40 = -1;
          }
        }
        local_54[0x16] = local_54[0x16] + 1;
        while ((local_3c <= *local_50 && (local_40 != 0))) {
                    /* Unresolved local var: poll_event_data * d@[???] */
          local_38 = *(poll_event_data **)(local_54[0xc] + local_3c * 4);
          pthread_mutex_lock((pthread_mutex_t *)&local_38->lock);
          if ((local_38->deleted < 1) && (local_38->move < 1)) {
            if (0 < local_38->modified) {
              local_38->events = local_38->modified & 0xffff;
              local_38->modified = 0;
              uVar7 = convert_events(local_38->events);
              local_38->pevents = uVar7;
              local_38->pt->pfds[local_38->idx].events = (short)local_38->pevents;
            }
            if (*(short *)(local_54[0xb] + local_3c * 8 + 6) == 0) {
              if (local_44 != 0) {
                if (local_54[1] == 1) {
                  if ((local_38->last_active < local_5c.tv_sec) || (local_38->active_count < 10)) {
                    local_38->move = 2;
                  }
                }
                else {
                    /* Unresolved local var: int td@[???] */
                  if ((((local_38->active_count == 0) && (local_38->last_active != 0)) &&
                      (local_54[1] == 2)) &&
                     (local_24 = local_5c.tv_sec - local_38->last_active, 0x1d < local_24)) {
                    local_38->move = 3;
                  }
                }
              }
            }
            else {
              local_40 = local_40 + -1;
              if (local_38->fd != *(int *)(local_54[0xb] + local_3c * 8)) {
                _logger(4,"%s:%s():%d:\n\tBug pollfd and pollfd data not mactch #%d(%d) %d/%d!!!\n",
                        "poll_poller.c","poll_thread_main",0x1a1,local_3c,local_54[7],local_38->fd,
                        *(undefined4 *)(local_54[0xb] + local_3c * 8));
                    /* WARNING: Subroutine does not return */
                exit(-1);
              }
              *(ushort *)(local_54[0xb] + local_3c * 8 + 6) =
                   ((ushort)local_38->pevents | 0xfffa) &
                   *(ushort *)(local_54[0xb] + local_3c * 8 + 6);
              if ((*(short *)(local_54[0xb] + local_3c * 8 + 6) != 0) &&
                 (local_38->handler != (poll_event_handler)0x0)) {
                    /* Unresolved local var: poll_event_handler handler@[???]
                       Unresolved local var: void * data@[???] */
                local_34 = local_38->handler;
                local_30 = local_38->data;
                if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 1) != 0) {
                  local_38->revents = local_38->revents | 1;
                }
                if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 4) != 0) {
                  local_38->revents = local_38->revents | 2;
                }
                if (((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 8) != 0) ||
                   ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 0x10) != 0)) {
                  if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 0x10) == 0) {
                    local_64 = "Error";
                  }
                  else {
                    local_64 = "Hang up";
                  }
                  _logger(4,"%s:%s():%d:\n\t#%d fd error: %s\n","poll_poller.c","poll_thread_main",
                          0x1b2,local_38->fd,local_64);
                  local_38->revents = local_38->revents | 4;
                }
                local_38->in_event_handler = 1;
                pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
                (*local_34)(local_30,(poll_event *)local_38);
                pthread_mutex_lock((pthread_mutex_t *)&local_38->lock);
                local_38->revents = 0;
                local_38->in_event_handler = 0;
              }
              if (local_38->deleted == 0) {
                if (local_38->last_active == local_5c.tv_sec) {
                  local_38->active_count = local_38->active_count + 1;
                  if ((local_54[1] != 1) && (9 < local_38->active_count)) {
                    local_38->move = 1;
                  }
                }
                else {
                  if (local_54[1] == 1) {
                    if (local_38->active_count < 10) {
                      local_38->move = 2;
                    }
                  }
                  else if ((local_38->active_count == 0) && (local_38->last_active != 0)) {
                    if (local_54[1] == 2) {
                    /* Unresolved local var: int td@[???] */
                      local_2c = local_5c.tv_sec - local_38->last_active;
                      if (0x1d < local_2c) {
                        local_38->move = 3;
                      }
                    }
                    else {
                    /* Unresolved local var: int td@[???] */
                      local_28 = local_5c.tv_sec - local_38->last_active;
                      if (local_28 < 0x1e) {
                        local_38->move = 2;
                      }
                    }
                  }
                  local_38->last_active = local_5c.tv_sec;
                  local_38->active_count = 0;
                }
              }
            }
            if ((local_38->deleted == 0) && (local_38->move == 0)) {
              local_3c = local_3c + 1;
            }
            pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
          }
          else {
            puVar1 = (undefined4 *)(local_54[0xb] + local_3c * 8);
            puVar2 = (undefined4 *)(local_54[0xb] + local_54[7] * 8);
            uVar3 = puVar2[1];
            *puVar1 = *puVar2;
            puVar1[1] = uVar3;
            *(undefined4 *)(local_54[0xc] + local_3c * 4) =
                 *(undefined4 *)(local_54[0xc] + local_54[7] * 4);
            *(int *)(*(int *)(local_54[0xc] + local_3c * 4) + 0x40) = local_3c;
            *(undefined4 *)(local_54[0xc] + local_54[7] * 4) = 0;
            local_54[7] = local_54[7] + -1;
            pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
            if (local_38->deleted == 0) {
              if (local_38->move != 0) {
                poller_move_event((poll_poller *)*local_54,local_38);
              }
            }
            else {
              poll_poller_put_event((poll_poller *)*local_54,local_38);
            }
          }
        }
        iVar8 = __list_empty((list_head *)(local_54 + 0x14));
        if (iVar8 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * n@[???] */
          pthread_mutex_lock((pthread_mutex_t *)(local_54 + 0xd));
          local_20 = (list_head *)local_54[0x14];
          local_1c = local_20->next;
          while ((list_head *)(local_54 + 0x14) != local_20) {
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int i@[???] */
            local_54[0x13] = local_54[0x13] + -1;
            local_18 = (poll_event_data *)(local_20 + -3);
            pthread_mutex_lock((pthread_mutex_t *)(local_20 + 1));
            if (local_18->deleted == 0) {
              local_54[7] = local_54[7] + 1;
              local_14 = local_54[7];
              local_18->idx = local_14;
              *(poll_event_data **)(local_54[0xc] + local_14 * 4) = local_18;
              *(list_head **)(local_54[0xb] + local_14 * 8) = (list_head *)local_18->fd;
              *(short *)(local_54[0xb] + local_14 * 8 + 4) = (short)local_18->pevents;
              *(undefined2 *)(local_54[0xb] + local_14 * 8 + 6) = 0;
              __list_del(local_20);
              _logger(4,
                      "%s:%s():%d:\n\tpoll thread[\"%s\"]: add #%d fd #%d events=%lx/%d total %d+1\n"
                      ,"poll_poller.c","poll_thread_main",0x236,local_54[2],local_14,
                      (list_head *)local_18->fd,local_18->events,
                      (int)*(short *)(local_54[0xb] + local_14 * 8 + 4),local_54[7]);
              pthread_mutex_unlock((pthread_mutex_t *)&local_18->lock);
            }
            else {
              __list_del(local_20);
              pthread_mutex_unlock((pthread_mutex_t *)&local_18->lock);
              poll_poller_put_event((poll_poller *)*local_54,local_18);
            }
            local_20 = local_1c;
            local_1c = local_1c->next;
          }
          pthread_mutex_unlock((pthread_mutex_t *)(local_54 + 0xd));
        }
        local_44 = 0;
      }
      piVar5 = __errno_location();
    } while (*piVar5 == 4);
    piVar5 = __errno_location();
  } while (*piVar5 == 0xb);
  _logger(4,"%s:%s():%d:\n\tpoll error: %m\n","poll_poller.c","poll_thread_main",0x15c);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION timer_thread_main @ 08053d36 */

void * timer_thread_main(void *arg)

{
  pthread_timer_init();
  do {
    timer_check_timeout();
    usleep(5000);
  } while( true );
}



/* FUNCTION poll_thread_create @ 08053d54 */

poll_thread * poll_thread_create(char *name,poll_thread_type type,int size,poll_poller *poller)

{
  char *pcVar1;
  pollfd *ppVar2;
  poll_event_data **pppVar3;
  int iVar4;
  int local_14;
  int local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int[2] fds@[???] */
  local_c = malloc(0x60);
  memset(local_c,0,0x60);
  local_c->type = type;
  pcVar1 = strdup(name);
  local_c->name = pcVar1;
  local_c->poller = poller;
  local_c->size = size;
  ppVar2 = malloc(size << 3);
  local_c->pfds = ppVar2;
  ppVar2 = local_c->pfds;
  for (iVar4 = size * 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)&ppVar2->fd = 0;
    ppVar2 = (pollfd *)((int)&ppVar2->fd + 1);
  }
  pppVar3 = malloc(size * 4);
  local_c->data = pppVar3;
  pppVar3 = local_c->data;
  for (iVar4 = size * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)pppVar3 = 0;
    pppVar3 = (poll_event_data **)((int)pppVar3 + 1);
  }
  pipe(&local_14);
  local_c->pfds->fd = local_14;
  setnonblock(local_14);
  local_c->pfds->events = 1;
  local_c->ctl_fd = local_10;
  (local_c->tobeadded).next = &local_c->tobeadded;
  (local_c->tobeadded).prev = &local_c->tobeadded;
  pthread_mutex_init((pthread_mutex_t *)&local_c->tobeadded_lock,(pthread_mutexattr_t *)0x0);
  pthread_create(&local_c->thread_id,(pthread_attr_t *)0x0,poll_thread_main,local_c);
  return local_c;
}



/* FUNCTION poll_poller_info @ 08053eab */

int poll_poller_info(poll_poller *poller,char *buf,int buflen)

{
  int iVar1;
  list_head *local_24;
  char *local_1c;
  int local_14;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int count@[???] */
  local_14 = snprintf(buf,buflen,"poller type: poll\n");
  local_1c = buf + local_14;
  for (local_24 = (poller->realtime_threads).next; local_24 != &poller->realtime_threads;
      local_24 = local_24->next) {
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) {
      return local_14;
    }
    local_1c = local_1c + iVar1;
  }
  for (local_24 = (poller->normal_threads).next; local_24 != &poller->normal_threads;
      local_24 = local_24->next) {
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) {
      return local_14;
    }
    local_1c = local_1c + iVar1;
  }
  local_24 = (poller->idle_threads).next;
  while( true ) {
    if (local_24 == &poller->idle_threads) {
      return local_14;
    }
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) break;
    local_1c = local_1c + iVar1;
    local_24 = local_24->next;
  }
  return local_14;
}



/* FUNCTION poll_poller_create @ 080540b9 */

poller * poll_poller_create(int n,int maxfd)

{
  int iVar1;
  poll_poller *ppVar2;
  char local_60 [20];
  char local_4c [20];
  char local_38 [20];
  pthread_t local_24;
  poll_poller *local_20;
  int local_1c;
  poll_event_data *local_18;
  poll_thread *local_14;
  poll_thread *local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: poll_poller * poller@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: pthread_t timer_thread_id@[???] */
  local_20 = malloc(0x3c);
  ppVar2 = local_20;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    ppVar2->ops = (poller_ops *)0x0;
    ppVar2 = (poll_poller *)&ppVar2->realtime_threads;
  }
  local_20->ops = &poll_poller_ops;
  pthread_mutex_init((pthread_mutex_t *)&local_20->free_events_lock,(pthread_mutexattr_t *)0x0);
  (local_20->free_events).next = &local_20->free_events;
  (local_20->free_events).prev = &local_20->free_events;
  for (local_1c = 0; local_1c < maxfd * 2; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_event_data * d@[???] */
    local_18 = malloc(0x5c);
    memset(local_18,0,0x5c);
    local_18->ops = &poll_poller_event_ops;
    pthread_mutex_init((pthread_mutex_t *)&local_18->lock,(pthread_mutexattr_t *)0x0);
    poll_poller_put_event(local_20,local_18);
  }
  (local_20->realtime_threads).next = &local_20->realtime_threads;
  (local_20->realtime_threads).prev = &local_20->realtime_threads;
  for (local_1c = 0; local_1c < n; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_38,"realtime_%d",local_1c);
    local_14 = poll_thread_create(local_38,PT_REALTIME,maxfd,local_20);
    __list_add(&local_14->link,&local_20->realtime_threads);
  }
  (local_20->normal_threads).next = &local_20->normal_threads;
  (local_20->normal_threads).prev = &local_20->normal_threads;
  for (local_1c = 0; local_1c < n * 2; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_4c,"normal_%d",local_1c);
    local_10 = poll_thread_create(local_4c,PT_NORMAL,maxfd,local_20);
    __list_add(&local_10->link,&local_20->normal_threads);
  }
  (local_20->idle_threads).next = &local_20->idle_threads;
  (local_20->idle_threads).prev = &local_20->idle_threads;
  for (local_1c = 0; local_1c < n; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_60,"idle_%d",local_1c);
    local_c = poll_thread_create(local_60,PT_IDLE,maxfd,local_20);
    __list_add(&local_c->link,&local_20->idle_threads);
  }
  pthread_create(&local_24,(pthread_attr_t *)0x0,timer_thread_main,(void *)0x0);
  return (poller *)local_20;
}



/* FUNCTION tvcmp @ 08054348 */

int tvcmp(timeval tv1,timeval tv2)

{
  int local_8;
  
  if (tv2.tv_sec < tv1.tv_sec) {
    local_8 = 1;
  }
  else if (tv1.tv_sec < tv2.tv_sec) {
    local_8 = -1;
  }
  else if (tv2.tv_usec < tv1.tv_usec) {
    local_8 = 1;
  }
  else if (tv1.tv_usec < tv2.tv_usec) {
    local_8 = -1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION tvsub @ 080543a6 */

void tvsub(timeval t1,timeval t2,timeval *res)

{
  res->tv_usec = t1.tv_usec - t2.tv_usec;
  if (res->tv_usec < 0) {
    res->tv_usec = res->tv_usec + 1000000;
    t1.tv_sec = t1.tv_sec + -1;
  }
  res->tv_sec = t1.tv_sec - t2.tv_sec;
  return;
}



/* FUNCTION insert_timer @ 080543eb */

int insert_timer(timer_entry *entry)

{
  int iVar1;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar1 = tvcmp(entry->timeout,timer_list->timeout), iVar1 < 1)) {
    entry->next = timer_list;
    timer_list = entry;
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    return 0;
  }
  local_8 = timer_list;
  while ((local_8->next != (timer_entry *)0x0 &&
         (iVar1 = tvcmp(entry->timeout,local_8->next->timeout), 0 < iVar1))) {
    local_8 = local_8->next;
  }
  entry->next = local_8->next;
  local_8->next = entry;
  pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
  return 0;
}



/* FUNCTION insert_timer_in_timeout_check @ 080544d1 */

int insert_timer_in_timeout_check(timer_entry *entry)

{
  int iVar1;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar1 = tvcmp(entry->timeout,timer_list->timeout), iVar1 < 1)) {
    entry->next = timer_list;
    timer_list = entry;
    return 0;
  }
  local_8 = timer_list;
  while ((local_8->next != (timer_entry *)0x0 &&
         (iVar1 = tvcmp(entry->timeout,local_8->next->timeout), 0 < iVar1))) {
    local_8 = local_8->next;
  }
  entry->next = local_8->next;
  local_8->next = entry;
  return 0;
}



/* FUNCTION remove_timer @ 08054593 */

int remove_timer(timer_conflict *timer)

{
  timer_entry *local_c;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * entry@[???]
                       Unresolved local var: timer_entry * pp@[???] */
  local_8 = (timer_entry *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  local_c = timer_list;
  while( true ) {
    if (local_c == (timer_entry *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
      return -1;
    }
    if (local_c->timer == timer) break;
    local_8 = local_c;
    local_c = local_c->next;
  }
  if (local_8 == (timer_entry *)0x0) {
    timer_list = local_c->next;
  }
  else {
    local_8->next = local_c->next;
  }
  free(local_c);
  pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
  return 0;
}



/* FUNCTION add_timer @ 0805462c */

int add_timer(timer_entry *entry)

{
  int iVar1;
  timeval local_14;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  local_c = entry->timer->interval / 1000;
  local_8 = (entry->timer->interval % 1000) * 1000;
  local_14.tv_usec = local_14.tv_usec + local_8;
  if (1000000 < local_14.tv_usec) {
    local_14.tv_usec = local_14.tv_usec + -1000000;
    local_c = local_c + 1;
  }
  local_14.tv_sec = local_14.tv_sec + local_c;
  (entry->timeout).tv_sec = local_14.tv_sec;
  (entry->timeout).tv_usec = local_14.tv_usec;
  iVar1 = insert_timer(entry);
  return iVar1;
}



/* FUNCTION add_timer_in_timeout_check @ 0805470e */

int add_timer_in_timeout_check(timer_entry *entry)

{
  int iVar1;
  timeval local_14;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  local_c = entry->timer->interval / 1000;
  local_8 = (entry->timer->interval % 1000) * 1000;
  local_14.tv_usec = local_14.tv_usec + local_8;
  if (1000000 < local_14.tv_usec) {
    local_14.tv_usec = local_14.tv_usec + -1000000;
    local_c = local_c + 1;
  }
  local_14.tv_sec = local_14.tv_sec + local_c;
  (entry->timeout).tv_sec = local_14.tv_sec;
  (entry->timeout).tv_usec = local_14.tv_usec;
  iVar1 = insert_timer_in_timeout_check(entry);
  return iVar1;
}



/* FUNCTION timer_check_timeout @ 080547f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_check_timeout(void)

{
  int *piVar1;
  int *piVar2;
  timeval tv1;
  timeval t2;
  timer_entry *entry;
  int iVar3;
  int local_2c;
  timeval local_1c;
  int local_14;
  timer_entry *local_10;
  timer_conflict *local_c;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int timeout@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while (timer_list != (timer_entry *)0x0) {
    tv1.tv_usec = local_1c.tv_usec;
    tv1.tv_sec = local_1c.tv_sec;
    iVar3 = tvcmp(tv1,timer_list->timeout);
    entry = timer_list;
    if (iVar3 < 0) break;
                    /* Unresolved local var: timer_entry * e@[???]
                       Unresolved local var: timer.conflict * timer@[???] */
    local_10 = timer_list;
    local_c = timer_list->timer;
    piVar1 = &timer_list->repeat;
    piVar2 = &timer_list->repeat;
    timer_list = timer_list->next;
    *piVar2 = *piVar1 + -1;
    if (entry->repeat == 0) {
      free(entry);
    }
    else {
      add_timer_in_timeout_check(entry);
    }
    (*local_c->call_back)(local_c->ctxt);
  }
  if (timer_list == (timer_entry *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    local_2c = -1;
  }
  else {
    t2.tv_usec = local_1c.tv_usec;
    t2.tv_sec = local_1c.tv_sec;
    tvsub(timer_list->timeout,t2,(timeval *)&local_1c);
    local_14 = local_1c.tv_sec * 1000 + local_1c.tv_usec / 1000;
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    local_2c = local_14;
  }
  return local_2c;
}



/* FUNCTION _create_timer @ 08054964 */

timer_conflict * _create_timer(uint interval,void *ctxt,void *call_back,char *call_back_name)

{
  timer_conflict *local_18;
  
                    /* Unresolved local var: timer.conflict * timer@[???] */
  local_18 = malloc(0x10);
  if (local_18 == (timer_conflict *)0x0) {
    local_18 = (timer_conflict *)0x0;
  }
  else {
    local_18->interval = interval;
    local_18->ctxt = ctxt;
    local_18->call_back = call_back;
    local_18->call_back_name = call_back_name;
  }
  return local_18;
}



/* FUNCTION destroy_timer @ 080549b6 */

void destroy_timer(timer_conflict *timer)

{
  remove_timer(timer);
  free(timer);
  return;
}



/* FUNCTION start_timer @ 080549d4 */

int start_timer(timer_conflict *timer,int repeat)

{
  timer_entry *entry;
  int local_18;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  entry = malloc(0x14);
  if (entry == (timer_entry *)0x0) {
    local_18 = -1;
  }
  else {
    entry->timer = timer;
    entry->repeat = repeat;
    local_18 = add_timer(entry);
  }
  return local_18;
}



/* FUNCTION stop_timer @ 08054a27 */

void stop_timer(timer_conflict *timer)

{
  remove_timer(timer);
  return;
}



/* FUNCTION single_shot_call_back @ 08054a3a */

void single_shot_call_back(void **d)

{
                    /* Unresolved local var: _func_void_void_ptr * callback@[???] */
  (*d[1])(*d);
  destroy_timer(d[2]);
  free(d);
  return;
}



/* FUNCTION single_shot @ 08054a75 */

void single_shot(uint delay,void *ctxt,void *call_back)

{
  undefined4 *puVar1;
  timer_conflict *timer;
  
                    /* Unresolved local var: void * * d@[???]
                       Unresolved local var: timer.conflict * t@[???] */
  puVar1 = malloc(0xc);
  timer = _create_timer(delay,ctxt,call_back,"call_back");
  *puVar1 = ctxt;
  puVar1[1] = call_back;
  puVar1[2] = timer;
  start_timer(timer,1);
  return;
}



/* FUNCTION sigalarm_handler @ 08054ae1 */

void sigalarm_handler(int sig)

{
  if (itimer_handler != (_func_void_void_ptr *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



/* FUNCTION register_itimer @ 08054b16 */

int register_itimer(void *ctxt,void *call_back)

{
  itimer_handler_ctxt = ctxt;
  itimer_handler = call_back;
  signal(0xe,sigalarm_handler);
  return 0;
}



/* FUNCTION start_itimer @ 08054b47 */

int start_itimer(int start,int interval)

{
  int iVar1;
  itimerval local_14;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_14.it_interval.tv_sec = interval / 1000;
  local_14.it_interval.tv_usec = interval * 1000;
  local_14.it_value.tv_sec = start / 1000;
  local_14.it_value.tv_usec = start * 1000;
  signal(0xe,sigalarm_handler);
  iVar1 = setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return iVar1;
}



/* FUNCTION stop_itimer @ 08054bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stop_itimer(void)

{
  int iVar1;
  itimerval local_14;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_14.it_interval.tv_sec = 0;
  local_14.it_interval.tv_usec = 0;
  local_14.it_value.tv_sec = 0;
  local_14.it_value.tv_usec = 0;
  iVar1 = setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return iVar1;
}



/* FUNCTION pthread_timer_init @ 08054c31 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_timer_init(void)

{
  pthread_mutex_init((pthread_mutex_t *)&timer_list_lock,(pthread_mutexattr_t *)0x0);
  return;
}



/* FUNCTION _logger @ 08054c50 */

void _logger(int level,char *fmt,...)

{
  int *piVar1;
  undefined1 uStack0000000c;
  char local_410 [1024];
  undefined1 *local_10;
  size_t local_c;
  int local_8;
  
  if (level <= _log_level) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[1024] buf@[???] */
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &uStack0000000c;
    local_c = vsnprintf(local_410,0x3ff,fmt,local_10);
    if (0 < (int)local_c) {
      write(_log_fd,local_410,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION setnonblock @ 08054cd0 */

int setnonblock(int sock)

{
  uint uVar1;
  int iVar2;
  int local_18;
  
                    /* Unresolved local var: int flags@[???] */
  uVar1 = fcntl(sock,3,0);
  if ((int)uVar1 < 0) {
    local_18 = -1;
  }
  else {
    iVar2 = fcntl(sock,4,uVar1 | 0x800);
    if (iVar2 < 0) {
      local_18 = -1;
    }
    else {
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION __libc_csu_fini @ 08054d40 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08054d50 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08054d86) */
/* WARNING: Removing unreachable block (ram,0x08054d90) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08054db9 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION __do_global_ctors_aux @ 08054dc0 */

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



/* FUNCTION _fini @ 08054de8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION __errno_location @ 08058000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 08058004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08058008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 0805800c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 08058010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 08058014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION daemon @ 08058018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* daemon@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION qsort @ 0805801c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* qsort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 08058020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION random @ 08058024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION signal @ 08058028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0805802c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 08058034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08058038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recv @ 0805803c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 08058040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08058044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 08058048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 0805804c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 08058050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlclose @ 08058054 */

/* WARNING: Control flow encountered bad instruction data */

void dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlclose@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 08058058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sched_setscheduler @ 0805805c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sched_setscheduler@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08058060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setitimer @ 08058064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setitimer@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 08058068 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ntohl @ 0805806c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 08058070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 08058074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __assert_fail@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 08058078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION usleep @ 0805807c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* usleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 08058080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 08058084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlsym @ 08058088 */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlsym@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION accept @ 0805808c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* accept@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 08058090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 08058094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dup2 @ 08058098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup2@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getrlimit @ 0805809c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 080580a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 080580a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 080580a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_unlock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 080580ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION ntohs @ 080580b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 080580b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtoul @ 080580b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtoul@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fopen @ 080580bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION waitpid @ 080580c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 080580c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dlopen @ 080580c8 */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION bind @ 080580cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080580d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 080580d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_init@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080580d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080580dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 080580e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 080580e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 080580e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 080580ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_lock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setrlimit @ 080580f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION dlerror @ 080580f4 */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dlerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION poll @ 080580f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_create @ 080580fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_create@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 08058100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION send @ 08058104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* send@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 08058108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0805810c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fcntl @ 08058110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fcntl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htonl @ 08058114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pipe @ 08058118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pipe@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0805811c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 08058120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08058124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 08058128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 0805812c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_self @ 08058130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_self@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime_r @ 08058134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime_r(time_t *__timer,char *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime_r@@GLIBC_2.0 */
  halt_baddata();
}


