
/* FUNCTION _init @ 080490e8 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08049100 @ 08049100 */

void FUN_08049100(void)

{
  (*(code *)PTR_080580ec)();
  return;
}



/* FUNCTION fputs @ 08049110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fputs_080580f0)();
  return iVar1;
}



/* FUNCTION abort @ 08049120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_080580f4)();
  return;
}



/* FUNCTION __errno_location @ 08049130 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_080580f8)();
  return piVar1;
}



/* FUNCTION sigemptyset @ 08049140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_080580fc)();
  return iVar1;
}



/* FUNCTION inet_ntop @ 08049150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntop_08058100)();
  return pcVar1;
}



/* FUNCTION sprintf @ 08049160 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_08058104)();
  return iVar1;
}



/* FUNCTION srand @ 08049170 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_08058108)();
  return;
}



/* FUNCTION open @ 08049180 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_0805810c)();
  return iVar1;
}



/* FUNCTION connect @ 08049190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_08058110)();
  return iVar1;
}



/* FUNCTION mmap @ 080491a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_mmap_08058114)();
  return pvVar1;
}



/* FUNCTION getpid @ 080491b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_08058118)();
  return _Var1;
}



/* FUNCTION strerror @ 080491c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_0805811c)();
  return pcVar1;
}



/* FUNCTION getsockname @ 080491d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_08058120)();
  return iVar1;
}



/* FUNCTION __cxa_atexit @ 080491e0 */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_08058124)();
  return;
}



/* FUNCTION sysconf @ 080491f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_08058128)();
  return lVar1;
}



/* FUNCTION memcmp @ 08049200 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_memcmp_0805812c)();
  return iVar1;
}



/* FUNCTION inet_ntoa @ 08049210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_08058130)();
  return pcVar1;
}



/* FUNCTION random @ 08049220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08058134)();
  return lVar1;
}



/* FUNCTION shutdown @ 08049230 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_shutdown_08058138)();
  return iVar1;
}



/* FUNCTION signal @ 08049240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_0805813c)();
  return p_Var1;
}



/* FUNCTION __xstat @ 08049250 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___xstat_08058140)();
  return iVar1;
}



/* FUNCTION __gmon_start__ @ 08049260 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___08058144)();
  return;
}



/* FUNCTION realloc @ 08049270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_realloc_08058148)();
  return pvVar1;
}



/* FUNCTION localtime @ 08049280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_0805814c)();
  return ptVar1;
}



/* FUNCTION socketpair @ 08049290 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socketpair_08058150)();
  return iVar1;
}



/* FUNCTION strchr @ 080492a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_08058154)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 080492b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_08058158)();
  return iVar1;
}



/* FUNCTION recv @ 080492c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_0805815c)();
  return sVar1;
}



/* FUNCTION getenv @ 080492d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_08058160)();
  return pcVar1;
}



/* FUNCTION calloc @ 080492e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_08058164)();
  return pvVar1;
}



/* FUNCTION inet_addr @ 080492f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = (*(code *)PTR_inet_addr_08058168)();
  return iVar1;
}



/* FUNCTION system @ 08049300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_system_0805816c)();
  return iVar1;
}



/* FUNCTION strncpy @ 08049310 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_08058170)();
  return pcVar1;
}



/* FUNCTION write @ 08049320 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_08058174)();
  return sVar1;
}



/* FUNCTION sendto @ 08049330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_08058178)();
  return sVar1;
}



/* FUNCTION listen @ 08049340 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_0805817c)();
  return iVar1;
}



/* FUNCTION sendmsg @ 08049350 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendmsg_08058180)();
  return sVar1;
}



/* FUNCTION fgets @ 08049360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_08058184)();
  return pcVar1;
}



/* FUNCTION memset @ 08049370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_08058188)();
  return pvVar1;
}



/* FUNCTION setitimer @ 08049380 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setitimer_0805818c)();
  return iVar1;
}



/* FUNCTION setsid @ 08049390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_08058190)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 080493a0 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08058194)();
  return;
}



/* FUNCTION _exit @ 080493b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
  (*(code *)PTR__exit_08058198)();
  return;
}



/* FUNCTION strrchr @ 080493c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strrchr_0805819c)();
  return pcVar1;
}



/* FUNCTION read @ 080493d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_080581a0)();
  return sVar1;
}



/* FUNCTION perror @ 080493e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_080581a4)();
  return;
}



/* FUNCTION gmtime_r @ 080493f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_gmtime_r_080581a8)();
  return ptVar1;
}



/* FUNCTION usleep @ 08049400 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_080581ac)();
  return iVar1;
}



/* FUNCTION gettimeofday @ 08049410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_080581b0)();
  return iVar1;
}



/* FUNCTION strtol @ 08049420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_strtol_080581b4)();
  return lVar1;
}



/* FUNCTION free @ 08049430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_080581b8)();
  return;
}



/* FUNCTION sigaction @ 08049440 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaction_080581bc)();
  return iVar1;
}



/* FUNCTION accept @ 08049450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_080581c0)();
  return iVar1;
}



/* FUNCTION ioctl @ 08049460 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_080581c4)();
  return iVar1;
}



/* FUNCTION socket @ 08049470 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_080581c8)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 08049480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_080581cc)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 08049490 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_080581d0)();
  return iVar1;
}



/* FUNCTION fclose @ 080494a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_080581d4)();
  return iVar1;
}



/* FUNCTION dup @ 080494b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup_080581d8)();
  return iVar1;
}



/* FUNCTION fsync @ 080494c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fsync_080581dc)();
  return iVar1;
}



/* FUNCTION memcpy @ 080494d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_080581e0)();
  return pvVar1;
}



/* FUNCTION fopen @ 080494e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_080581e4)();
  return pFVar1;
}



/* FUNCTION unlink @ 080494f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_unlink_080581e8)();
  return iVar1;
}



/* FUNCTION waitpid @ 08049500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_080581ec)();
  return _Var1;
}



/* FUNCTION feof @ 08049510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_feof_080581f0)();
  return iVar1;
}



/* FUNCTION strcpy @ 08049520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_080581f4)();
  return pcVar1;
}



/* FUNCTION printf @ 08049530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_080581f8)();
  return iVar1;
}



/* FUNCTION chdir @ 08049540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_080581fc)();
  return iVar1;
}



/* FUNCTION ctime @ 08049550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_08058200)();
  return pcVar1;
}



/* FUNCTION bind @ 08049560 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_08058204)();
  return iVar1;
}



/* FUNCTION atol @ 08049570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_atol_08058208)();
  return lVar1;
}



/* FUNCTION bcmp @ 08049580 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bcmp_0805820c)();
  return iVar1;
}



/* FUNCTION atoi @ 08049590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_08058210)();
  return iVar1;
}



/* FUNCTION strcasecmp @ 080495a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcasecmp_08058214)();
  return iVar1;
}



/* FUNCTION select @ 080495b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_select_08058218)();
  return iVar1;
}



/* FUNCTION srandom @ 080495c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  (*(code *)PTR_srandom_0805821c)();
  return;
}



/* FUNCTION ftruncate @ 080495d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate(int __fd,__off_t __length)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ftruncate_08058220)();
  return iVar1;
}



/* FUNCTION close @ 080495e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_08058224)();
  return iVar1;
}



/* FUNCTION fprintf @ 080495f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_08058228)();
  return iVar1;
}



/* FUNCTION time @ 08049600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_0805822c)();
  return tVar1;
}



/* FUNCTION malloc @ 08049610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_08058230)();
  return pvVar1;
}



/* FUNCTION gethostname @ 08049620 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gethostname_08058234)();
  return iVar1;
}



/* FUNCTION poll @ 08049630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_08058238)();
  return iVar1;
}



/* FUNCTION sleep @ 08049640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_0805823c)();
  return uVar1;
}



/* FUNCTION readlink @ 08049650 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_readlink_08058240)();
  return sVar1;
}



/* FUNCTION strtok_r @ 08049660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strtok_r_08058244)();
  return pcVar1;
}



/* FUNCTION strncasecmp @ 08049670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncasecmp_08058248)();
  return iVar1;
}



/* FUNCTION strcat @ 08049680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_0805824c)();
  return pcVar1;
}



/* FUNCTION pause @ 08049690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_08058250)();
  return iVar1;
}



/* FUNCTION send @ 080496a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_08058254)();
  return sVar1;
}



/* FUNCTION puts @ 080496b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_08058258)();
  return iVar1;
}



/* FUNCTION recvmsg @ 080496c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvmsg_0805825c)();
  return sVar1;
}



/* FUNCTION fork @ 080496d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_08058260)();
  return _Var1;
}



/* FUNCTION setsockopt @ 080496e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_08058264)();
  return iVar1;
}



/* FUNCTION fcntl @ 080496f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fcntl_08058268)();
  return iVar1;
}



/* FUNCTION sscanf @ 08049700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0805826c)();
  return iVar1;
}



/* FUNCTION __fxstat @ 08049710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___fxstat_08058270)();
  return iVar1;
}



/* FUNCTION strncmp @ 08049720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_08058274)();
  return iVar1;
}



/* FUNCTION munmap @ 08049730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_munmap_08058278)();
  return iVar1;
}



/* FUNCTION getsockopt @ 08049740 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockopt_0805827c)();
  return iVar1;
}



/* FUNCTION strftime @ 08049750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strftime_08058280)();
  return sVar1;
}



/* FUNCTION snprintf @ 08049760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08058284)();
  return iVar1;
}



/* FUNCTION kill @ 08049770 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_kill_08058288)();
  return iVar1;
}



/* FUNCTION strdup @ 08049780 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0805828c)();
  return pcVar1;
}



/* FUNCTION getpeername @ 08049790 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getpeername_08058290)();
  return iVar1;
}



/* FUNCTION gethostbyname @ 080497a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_08058294)();
  return phVar1;
}



/* FUNCTION recvfrom @ 080497b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_08058298)();
  return sVar1;
}



/* FUNCTION strcmp @ 080497c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_0805829c)();
  return iVar1;
}



/* FUNCTION setenv @ 080497d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setenv_080582a0)();
  return iVar1;
}



/* FUNCTION exit @ 080497e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_080582a4)();
  return;
}



/* FUNCTION _start @ 080497f0 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049814 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___080580dc != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 08049840 */

/* WARNING: Removing unreachable block (ram,0x08049869) */
/* WARNING: Removing unreachable block (ram,0x08049870) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 080498a0 */

/* WARNING: Removing unreachable block (ram,0x080498b8) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION black_ip_list_init @ 080498c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void black_ip_list_init(void)

{
  black_ip_list = create_datalist();
  datalist_init(black_ip_list);
  return;
}



/* FUNCTION get_black_ip_data @ 080498e2 */

ip_data * get_black_ip_data(uint ip,int black_flag)

{
  char *pcVar1;
  int param3;
  datalist_iterator *it;
  ip_data *piVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pcVar1 = get_ip_string(ip);
  param3 = datalist_size(black_ip_list);
  fprintf(stderr,"%p, %d, try get black ip:%s\n",black_ip_list,param3,pcVar1);
  it = datalist_first(black_ip_list);
  while( true ) {
    if (it == (datalist_iterator *)0x0) {
      return (ip_data *)0x0;
    }
                    /* Unresolved local var: ip_data * ip_data@[???] */
    piVar2 = datalist_itdata(it);
    pcVar1 = get_ip_string(piVar2->ip);
    fprintf(stderr,"check get ip:%s\n",pcVar1);
    if ((piVar2->ip == ip) && ((black_flag == 0 || (4 < piVar2->error_count)))) break;
    it = datalist_next(it);
  }
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"get ip:%s\n",pcVar1);
  return piVar2;
}



/* FUNCTION file_size @ 080499a6 */

int file_size(char *filename)

{
  stat local_5c;
  
                    /* Unresolved local var: stat statbuf@[???] */
  __xstat(3,filename,&local_5c);
  return local_5c.st_size;
}



/* FUNCTION writeLogLine @ 080499bf */

void writeLogLine(char *fileName,char *content)

{
  FILE *param0;
  
                    /* Unresolved local var: FILE * fp@[???] */
  param0 = fopen(fileName,"a");
  if (param0 == (FILE *)0x0) {
    dlog(0,"writeLogLine","black_ip_list.c",0x12,"Open Failed.\n");
    return;
  }
  fprintf(param0,"%s\n",content);
  fclose(param0);
  return;
}



/* FUNCTION write_login_log @ 08049a22 */

void write_login_log(char *msg,char *ip,int port)

{
  char *__s;
  char cVar1;
  int iVar2;
  tm *__tp;
  uint uVar3;
  char *pcVar4;
  char acStack_95 [129];
  time_t timer;
  
                    /* Unresolved local var: char[128] buf@[???] */
  __s = acStack_95 + 1;
  memset(__s,0,0x80);
  timer = time((time_t *)0x0);
  iVar2 = file_size("login.log");
  if (10000000 < iVar2) {
    system("sed -i \'1,10d\' login.log");
  }
  __tp = localtime(&timer);
  strftime(__s,0x14,"%Y-%m-%d %H:%M:%S",__tp);
  uVar3 = 0xffffffff;
  pcVar4 = __s;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sprintf(__s + (~uVar3 - 1),"----%s:%s",msg,ip);
  if (port != 0) {
    uVar3 = 0xffffffff;
    pcVar4 = __s;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    sprintf(__s + (~uVar3 - 1),":%d",port);
  }
  writeLogLine("login.log",__s);
  return;
}



/* FUNCTION add_black_ip @ 08049af9 */

void add_black_ip(uint ip)

{
  ip_data *ctxt;
  char *pcVar1;
  int iVar2;
  timer *ptVar3;
  
                    /* Unresolved local var: ip_data * ip_data@[???] */
  ctxt = get_black_ip_data(ip,0);
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"try add black ip:%s\n",pcVar1);
  if (ctxt == (ip_data *)0x0) {
    ctxt = malloc(0xc);
    ctxt->ip = ip;
    ctxt->error_count = 1;
    ptVar3 = _create_timer(600000,ctxt,black_ip_timeout,"black_ip_timeout");
    ctxt->timer = ptVar3;
    datalist_append(black_ip_list,ctxt);
    pcVar1 = get_ip_string(ip);
    fprintf(stderr,"add black ip:%s\n",pcVar1);
  }
  else {
    stop_itimer();
    iVar2 = ctxt->error_count + 1;
    ctxt->error_count = iVar2;
    if (4 < iVar2) {
      pcVar1 = get_ip_string(ip);
      write_login_log("Add to block List",pcVar1,0);
    }
  }
  start_timer(ctxt->timer,1);
  return;
}



/* FUNCTION black_ip_timeout @ 08049bd6 */

void black_ip_timeout(ip_data *ip_data)

{
  char *pcVar1;
  
  pcVar1 = get_ip_string(ip_data->ip);
  fprintf(stderr,"del black ip:%s\n",pcVar1);
  if (4 < ip_data->error_count) {
    pcVar1 = get_ip_string(ip_data->ip);
    write_login_log("Delete from Block List",pcVar1,0);
  }
  datalist_remove_data(black_ip_list,ip_data);
  destroy_timer(ip_data->timer);
  free(ip_data);
  return;
}



/* FUNCTION del_black_ip @ 08049c47 */

void del_black_ip(uint ip)

{
  datalist_iterator *it;
  ip_data *ip_data;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist_first(black_ip_list);
  while (it != (datalist_iterator *)0x0) {
                    /* Unresolved local var: ip_data * ip_data@[???] */
    ip_data = datalist_itdata(it);
    it = datalist_next(it);
    if (ip_data->ip == ip) {
      black_ip_timeout(ip_data);
    }
  }
  return;
}



/* FUNCTION do_forward @ 08049c98 */

void do_forward(int tsock,int psock,rc4_state *enc,rc4_state *dec)

{
  undefined4 *__s;
  
                    /* Unresolved local var: fwd * fwd@[???] */
  fprintf(stderr,"do_forwrd: tsock=%d psock=%d\n",tsock,psock);
  __s = malloc(0x2820);
  memset(__s,0,0x2820);
  __s[2] = tsock;
  __s[0x505] = psock;
  __s[1] = enc;
  *__s = dec;
  register_sock(tsock,1,__s,tsock_read_callback);
  register_sock(psock,1,__s,psock_read_callback);
  return;
}



/* FUNCTION fwd_release @ 08049d28 */

void fwd_release(fwd *fwd)

{
  unregister_sock(fwd->tsock,fwd,tsock_read_callback);
  unregister_sock(fwd->tsock,fwd,tsock_write_callback);
  unregister_sock(fwd->psock,fwd,psock_read_callback);
  unregister_sock(fwd->psock,fwd,psock_write_callback);
  if (fwd->rc4_dec != (rc4_state *)0x0) {
    free(fwd->rc4_dec);
  }
  if (fwd->rc4_enc != (rc4_state *)0x0) {
    free(fwd->rc4_enc);
  }
  close(fwd->tsock);
  close(fwd->psock);
  free(fwd);
  return;
}



/* FUNCTION psock_read_callback @ 08049dc7 */

void psock_read_callback(fwd *fwd,uint events,int fd)

{
  char *data;
  size_t __n;
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  data = fwd->pbuf;
  __n = recv(fwd->psock,data,0x1400,0);
  if ((int)__n < 1) {
LAB_08049e23:
    fwd_release(fwd);
    return;
  }
  rc4_crypt(fwd->rc4_enc,(uchar *)data,__n);
  fwd->pbuflen = __n;
  iVar1 = send(fwd->tsock,data,__n,0x40);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0xb) goto LAB_08049e23;
    iVar1 = 0;
  }
  fwd->pbufpos = iVar1;
  if (iVar1 < fwd->pbuflen) {
    unregister_sock(fwd->psock,fwd,psock_read_callback);
    register_sock(fwd->tsock,4,fwd,tsock_write_callback);
  }
  else {
    fwd->pbuflen = 0;
    fwd->pbufpos = 0;
  }
  return;
}



/* FUNCTION tsock_write_callback @ 08049e85 */

void tsock_write_callback(fwd *fwd,uint events,int fd)

{
  ssize_t sVar1;
  int iVar2;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(fwd->tsock,fwd->pbuf + fwd->pbufpos,fwd->pbuflen - fwd->pbufpos,0x40);
  if (sVar1 < 0) {
    fwd_release(fwd);
    return;
  }
  iVar2 = sVar1 + fwd->pbufpos;
  fwd->pbufpos = iVar2;
  if (iVar2 == fwd->pbuflen) {
    fwd->pbuflen = 0;
    fwd->pbufpos = 0;
    register_sock(fwd->psock,1,fwd,psock_read_callback);
    unregister_sock(fwd->tsock,fwd,tsock_write_callback);
    return;
  }
  return;
}



/* FUNCTION tsock_read_callback @ 08049f1f */

void tsock_read_callback(fwd *fwd,uint events,int fd)

{
  char *data;
  size_t __n;
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  data = fwd->tbuf;
  __n = recv(fwd->tsock,data,0x1400,0);
  if ((int)__n < 1) {
LAB_08049f77:
    fwd_release(fwd);
    return;
  }
  rc4_crypt(fwd->rc4_dec,(uchar *)data,__n);
  fwd->tbuflen = __n;
  iVar1 = send(fwd->psock,data,__n,0x40);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0xb) goto LAB_08049f77;
    iVar1 = 0;
  }
  fwd->tbufpos = iVar1;
  if (iVar1 < fwd->tbuflen) {
    unregister_sock(fwd->tsock,fwd,tsock_read_callback);
    register_sock(fwd->psock,4,fwd,psock_write_callback);
  }
  else {
    fwd->tbuflen = 0;
    fwd->tbufpos = 0;
  }
  return;
}



/* FUNCTION psock_write_callback @ 08049fd9 */

void psock_write_callback(fwd *fwd,uint events,int fd)

{
  ssize_t sVar1;
  int iVar2;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(fwd->psock,fwd->tbuf + fwd->tbufpos,fwd->tbuflen - fwd->tbufpos,0x40);
  if (sVar1 < 0) {
    fwd_release(fwd);
    return;
  }
  iVar2 = sVar1 + fwd->tbufpos;
  fwd->tbufpos = iVar2;
  if (iVar2 == fwd->tbuflen) {
    fwd->tbuflen = 0;
    fwd->tbufpos = 0;
    register_sock(fwd->tsock,1,fwd,tsock_read_callback);
    unregister_sock(fwd->psock,fwd,psock_write_callback);
    return;
  }
  return;
}



/* FUNCTION ip_list_init @ 0804a074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ip_list_init(void)

{
  ip_list = create_datalist();
  datalist_init(ip_list);
  return;
}



/* FUNCTION get_ip_string @ 0804a092 */

char * get_ip_string(uint32_t ip)

{
  char *pcVar1;
  
                    /* Unresolved local var: in_addr a@[???] */
  pcVar1 = inet_ntoa((in_addr)ip);
  return pcVar1;
}



/* FUNCTION ip_timeout @ 0804a09b */

void ip_timeout(ip_data_conflict *ip_data)

{
  char *param2;
  
  param2 = get_ip_string(ip_data->ip);
  fprintf(stderr,"del ip:%s\n",param2);
  datalist_remove_data(ip_list,ip_data);
  destroy_timer((timer *)ip_data->timer);
  free(ip_data);
  return;
}



/* FUNCTION del_ip @ 0804a0e6 */

void del_ip(uint32_t ip)

{
  datalist_iterator *it;
  ip_data_conflict *ip_data;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist_first(ip_list);
  while (it != (datalist_iterator *)0x0) {
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
    ip_data = datalist_itdata(it);
    it = datalist_next(it);
    if (ip_data->ip == ip) {
      ip_timeout(ip_data);
    }
  }
  return;
}



/* FUNCTION get_ip_data @ 0804a135 */

ip_data_conflict * get_ip_data(uint32_t ip)

{
  char *pcVar1;
  int param3;
  datalist_iterator *it;
  ip_data_conflict *piVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pcVar1 = get_ip_string(ip);
  param3 = datalist_size(ip_list);
  fprintf(stderr,"%p, %d, try get ip:%s\n",ip_list,param3,pcVar1);
  it = datalist_first(ip_list);
  while( true ) {
    if (it == (datalist_iterator *)0x0) {
      return (ip_data_conflict *)0x0;
    }
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
    piVar2 = datalist_itdata(it);
    pcVar1 = get_ip_string(piVar2->ip);
    fprintf(stderr,"check get ip:%s\n",pcVar1);
    if (piVar2->ip == ip) break;
    it = datalist_next(it);
  }
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"get ip:%s\n",pcVar1);
  return piVar2;
}



/* FUNCTION add_ip @ 0804a1ed */

void add_ip(uint32_t ip)

{
  ip_data_conflict *ctxt;
  char *pcVar1;
  timer *ptVar2;
  
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
  ctxt = get_ip_data(ip);
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"try add ip:%s\n",pcVar1);
  if (ctxt == (ip_data_conflict *)0x0) {
    ctxt = malloc(0xc);
    ctxt->ip = ip;
    ptVar2 = _create_timer(86400000,ctxt,ip_timeout,"ip_timeout");
    ctxt->timer = (timer_conflict *)ptVar2;
    datalist_append(ip_list,ctxt);
    pcVar1 = get_ip_string(ip);
    fprintf(stderr,"add ip:%s\n",pcVar1);
  }
  else {
    stop_itimer();
  }
  start_timer((timer *)ctxt->timer,1);
  return;
}



/* FUNCTION check_white_ip @ 0804a297 */

int check_white_ip(uint32_t ip)

{
  char *pcVar1;
  char *__s1;
  int iVar2;
  char *__dest;
  char local_110 [256];
  
                    /* Unresolved local var: char[256] ip_buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * ip_s@[???] */
  __dest = local_110;
  strncpy(__dest,white_list_ip,0x100);
  pcVar1 = strchr(__dest,0x7c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    __s1 = get_ip_string(ip);
    iVar2 = strcmp(__s1,__dest);
    if (iVar2 == 0) {
      return 1;
    }
    __dest = pcVar1 + 1;
  }
  pcVar1 = get_ip_string(ip);
  iVar2 = strcmp(pcVar1,__dest);
  return (uint)(iVar2 == 0);
}



/* FUNCTION radmsrv_ctl_callback @ 0804a31c */

void radmsrv_ctl_callback(radmsrv *srv,uint32_t events,int fd)

{
  char cVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  ushort **ppuVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 extraout_EDX;
  char *pcVar7;
  int iVar8;
  char acStack_1016 [9];
  char local_100d [4089];
  uint32_t local_14;
  
                    /* Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???] */
  pcVar4 = acStack_1016 + 2;
  fputs("radmsrv_ctl_callback():\n",stderr);
  sVar2 = read(fd,pcVar4,0x1000);
  if (sVar2 < 0) {
    fprintf(stderr,"pipe read error: %m\n",extraout_EDX,extraout_EDX);
    piVar3 = __errno_location();
    if (*piVar3 == 0x18) {
      iVar8 = 1;
    }
    else {
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar4 = ctime(&mytime);
        dprint(0,"%s",pcVar4);
        dlog(0,"radmsrv_ctl_callback","main.c",0x240,"pipe read error: %m");
      }
      iVar8 = -1;
    }
                    /* WARNING: Subroutine does not return */
    exit(iVar8);
  }
  if (acStack_1016[2] == 'D') {
                    /* Unresolved local var: char * id@[???]
                       Unresolved local var: char type@[???] */
    puts(pcVar4);
    pcVar4[sVar2] = '\0';
    pcVar4 = acStack_1016 + sVar2 + 1;
    ppuVar5 = __ctype_b_loc();
    while ((*(byte *)((int)*ppuVar5 + *pcVar4 * 2 + 1) & 0x20) != 0) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + -1;
    }
    fprintf(stderr,"del type:%c client: %s\n",acStack_1016[3],acStack_1016 + 4);
    if (acStack_1016[3] == '1') {
      iVar8 = 1;
    }
    else {
      if (acStack_1016[3] != '3') {
        return;
      }
      iVar8 = 3;
    }
    radmsrv_del(srv,acStack_1016 + 4,iVar8);
  }
  else {
    iVar8 = strncmp(pcVar4,"IP",2);
    if (iVar8 == 0) {
                    /* Unresolved local var: uint32_t ip@[???] */
      sscanf(acStack_1016 + 4,"%u",&local_14,0);
      add_ip(local_14);
      del_black_ip(local_14);
    }
    else {
      iVar8 = strncmp(pcVar4,"BLACKIP",7);
      if (iVar8 == 0) {
                    /* Unresolved local var: uint32_t ip@[???] */
        sscanf(local_100d,"%u",&local_14,extraout_ECX);
        add_black_ip(local_14);
      }
      else if (acStack_1016[2] == 'W') {
        uVar6 = 0xffffffff;
        pcVar7 = pcVar4;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar4[~uVar6 - 2] = '\0';
        memset(white_list_ip,0,0x100);
        strncpy(white_list_ip,acStack_1016 + 3,0x100);
        fprintf(stderr,"white_list_ip:%s\n",white_list_ip);
      }
    }
  }
  return;
}



/* FUNCTION create_http_server @ 0804a53d */

int create_http_server(char *host,int port)

{
  int iVar1;
  
  if (host != (char *)0x0) {
    if (*host != '\0') {
      iVar1 = strcmp(host,"*");
      if (iVar1 != 0) goto LAB_0804a567;
    }
    host = (char *)0x0;
  }
LAB_0804a567:
  server = httpdCreate(host,port);
  if (server == (httpd *)0x0) {
    if (host == (char *)0x0) {
      host = "*";
    }
    fprintf(stderr,"cannot create http server: %s:%d\n",host,port);
    iVar1 = -1;
  }
  else {
    httpdSetAccessLog(server,(FILE *)stderr);
    httpdSetErrorLog(server,(FILE *)stderr);
    httpdAddCContent(server,"/","index.html",1,(_func_int_varargs *)0x0,show_radmclient_list);
    register_sock(server->serverSock,1,server,httpd_accept_callback);
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION radmsrv_main @ 0804a601 */

int radmsrv_main(sockaddr_in addr,int httpport,char *key)

{
  uint __seed;
  int *piVar1;
  char *pcVar2;
  radmsrv *inst;
  int iVar3;
  
                    /* Unresolved local var: radmsrv * radmsrv@[???] */
  signal(0x11,(__sighandler_t)0x1);
  app_init(0,(char **)0x0,(app_option *)0x0,"radmsrv");
  __seed = time((time_t *)0x0);
  srand(__seed);
  if (errlog != 0) {
    set_log_file_app("./err_radmsrv.log");
  }
  piVar1 = __errno_location();
  if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (errlog != 0) {
    mytime = time((time_t *)0x0);
    pcVar2 = ctime(&mytime);
    dprint(0,"%s",pcVar2);
    dlog(0,"radmsrv_main","main.c",0x271,"NEW PROCESS BEGIN\n");
  }
  inst = radmsrv_create(&addr,key);
  g_radmsrv = inst;
  iVar3 = create_http_server((char *)0x0,httpport);
  if (iVar3 < 0) {
    fputs("cannot create http server\n",stderr);
  }
  else {
    iVar3 = socketpair(1,2,0,radmsrv_ctl);
    if (-1 < iVar3) {
      black_ip_list_init();
      register_sock(radmsrv_ctl[0],1,inst,radmsrv_ctl_callback);
      app_run();
      return 0;
    }
    fprintf(stderr,"cannot create control pipe: %m\n",iVar3,iVar3);
  }
  return -1;
}



/* FUNCTION show_radmclient_list @ 0804a748 */

void show_radmclient_list(httpd *server)

{
  ushort uVar1;
  ushort uVar2;
  radmsrv *srv;
  char *pcVar3;
  in_addr_t iVar4;
  in_addr iVar5;
  FILE *pFVar6;
  httpVar *phVar7;
  radmcli *prVar8;
  int iVar9;
  size_t sVar10;
  ssize_t sVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  httpVar *phVar15;
  FILE *pFVar16;
  FILE *pFVar17;
  char *pcVar18;
  int extraout_EAX;
  FILE *extraout_EAX_00;
  FILE *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  FILE *extraout_ECX_02;
  FILE *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  FILE *extraout_ECX_05;
  uint uVar19;
  bool bVar20;
  undefined4 uVar21;
  char **ppcVar22;
  radmsrv *radmsrv;
  char local_10aa [1024];
  FILE local_caa [6];
  char local_8aa [1024];
  char local_4aa [50];
  undefined1 local_478 [50];
  undefined1 local_446 [50];
  undefined1 local_414 [50];
  undefined1 local_3e2 [50];
  undefined1 local_3b0 [100];
  FILE local_34c;
  char local_24c [256];
  FILE local_14c;
  in_addr local_4c;
  in_addr local_48;
  in_addr iStack_44;
  in_addr iStack_40;
  undefined1 local_3c [4];
  in_addr local_38;
  char *pcStack_34;
  char *pcStack_30;
  undefined1 local_2c [16];
  char *local_1c;
  char *local_18;
  socklen_t salen;
  
                    /* Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: char[256] host@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: httpVar * var@[???]
                       Unresolved local var: sockaddr_in cli_addr@[???] */
  srv = g_radmsrv;
  fputs("show list\n",stderr);
  salen = 0x10;
  getpeername(server->clientSock,(sockaddr *)local_2c,&salen);
  uVar19 = (uint)(ushort)local_2c._2_2_;
  pcVar3 = inet_ntoa((in_addr)local_2c._4_4_);
  fprintf(stderr,"show list:%s:%d\n",pcVar3,uVar19);
  pcVar3 = server->clientAddr;
  iVar4 = inet_addr(pcVar3);
  iVar5.s_addr = (in_addr_t)get_black_ip_data(iVar4,1);
  if ((ip_data *)iVar5.s_addr != (ip_data *)0x0) {
    pFVar6 = (FILE *)(uint)(ushort)local_2c._2_2_;
    pFVar16 = extraout_ECX;
    write_login_log("Block IP",pcVar3,(int)pFVar6);
    httpdPrintf(server,"<html><title>Remote Administration Server</title><body><CENTER> \n",pFVar6,
                pFVar16);
    httpdPrintf(server,
                "<head><meta http-equiv=\"Content-Type\" content=\"text/html; charset=utf-8\" /></head>\n"
               );
    httpdPrintf(server,&DAT_080557b1);
    pcVar3 = "</html>";
    goto LAB_0804b65b;
  }
  phVar7 = httpdGetVariableByName(server,"findcli");
  if (phVar7 == (httpVar *)0x0) {
    iVar9 = httpdAuthenticate(server,ht_realm);
    if (((iVar9 == 0) || (iVar9 = strcmp((server->request).authUser,ht_user), iVar9 != 0)) ||
       (iVar9 = strcmp((server->request).authPassword,ht_pass), iVar9 != 0)) {
      iVar9 = httpdAuthenticate(server,ht_realm);
      if ((iVar9 != 0) &&
         (((server->request).authUser[0] != '\0' || ((server->request).authPassword[0] != '\0')))) {
        write_login_log("Error Password IP",pcVar3,(uint)(ushort)local_2c._2_2_);
        iVar4 = inet_addr(pcVar3);
        sVar10 = sprintf(local_24c,"BLACKIP%u\n",iVar4);
        sVar11 = write(radmsrv_ctl[1],local_24c,sVar10);
        if (sVar11 < 0) goto LAB_0804b328;
      }
      httpdForceAuthenticate(server,ht_realm);
      return;
    }
    write_login_log("Login success IP",pcVar3,(uint)(ushort)local_2c._2_2_);
    iVar4 = inet_addr(pcVar3);
    sVar10 = sprintf(local_24c,"IP%u\n",iVar4);
    sVar11 = write(radmsrv_ctl[1],local_24c,sVar10);
    if (sVar11 < 0) {
LAB_0804b328:
      fprintf(stderr,"write to control pipe error: %m\n",sVar11,sVar11);
      return;
    }
    phVar7 = httpdGetVariableByName(server,"cfg");
    if (phVar7 != (httpVar *)0x0) {
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char[7][50] value@[???]
                       Unresolved local var: char[1024] tmpname@[???]
                       Unresolved local var: char[1024] tmpvalue@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rebootflag@[???]
                       Unresolved local var: int tmpport@[???] */
      pFVar6 = (FILE *)strcmp(phVar7->value,"write");
      if (pFVar6 == (FILE *)0x0) {
        phVar7 = httpdGetVariableByName(server,"Submit");
        pcVar3 = phVar7->value;
        iVar9 = strcmp(pcVar3,"Save");
        if (iVar9 == 0) {
          iVar9 = strcmp(pcVar3,"Save Reboot");
          bVar20 = iVar9 == 0;
        }
        else {
          iVar9 = strcmp(pcVar3,"Save Reboot");
          bVar20 = true;
          if (iVar9 != 0) {
            return;
          }
        }
        phVar7 = httpdGetVariableByName(server,cfgname[0]);
        iVar9 = atoi(phVar7->value);
        if (httpport != iVar9) {
                    /* Unresolved local var: sockaddr_in tmpaddr@[???]
                       Unresolved local var: int tmpsock@[???] */
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          local_38.s_addr = 0;
          local_3c._2_2_ = (ushort)iVar9 >> 8 | (ushort)iVar9 << 8;
          local_3c._0_2_ = 2;
          iVar12 = socket(2,1,6);
          if (iVar12 < 0) {
            fprintf(stderr,"cannot create socket: %m\n",extraout_ECX_00,extraout_ECX_00);
            piVar13 = __errno_location();
            if (*piVar13 == 0x18) goto LAB_0804ac9c;
            if (errlog == 0) {
              return;
            }
            mytime = time((time_t *)0x0);
            pcVar3 = ctime(&mytime);
            dprint(0,"%s",pcVar3);
            pcVar3 = "%m";
            iVar9 = 0x94;
            goto LAB_0804acea;
          }
          iVar14 = bind(iVar12,(sockaddr *)local_3c,0x10);
          if ((iVar14 < 0) || (iVar9 == 0)) goto LAB_0804ad2d;
          close(iVar12);
        }
        phVar7 = httpdGetVariableByName(server,cfgname[3]);
        iVar12 = atoi(phVar7->value);
        if (srvport != iVar12) {
                    /* Unresolved local var: sockaddr_in tmpaddr@[???]
                       Unresolved local var: int tmpsock@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          local_3c._0_2_ = 2;
          local_38.s_addr = 0;
          iVar12 = atoi(phVar7->value);
          local_3c._2_2_ = (ushort)iVar12 >> 8 | (ushort)iVar12 << 8;
          iVar12 = socket(2,1,6);
          if (iVar12 < 0) {
            fprintf(stderr,"cannot create socket: %m\n",extraout_ECX_01,extraout_ECX_01);
            piVar13 = __errno_location();
            if (*piVar13 == 0x18) {
LAB_0804ac9c:
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
            if (errlog == 0) {
              return;
            }
            mytime = time((time_t *)0x0);
            pcVar3 = ctime(&mytime);
            dprint(0,"%s",pcVar3);
            pcVar3 = "cannot create socket: %m";
            iVar9 = 0xa9;
LAB_0804acea:
            dlog(0,"show_radmclient_list","main.c",iVar9,pcVar3);
            return;
          }
          iVar14 = bind(iVar12,(sockaddr *)local_3c,0x10);
          if (((iVar14 < 0) || (iVar14 = atoi(phVar7->value), iVar9 == iVar14)) || (iVar14 == 0)) {
LAB_0804ad2d:
            httpdPrintf(server,"<CENTER> Cannot use port %s\n",phVar7->value,iVar14);
            httpdPrintf(server,"<a href=\"http://%s\">BACK</a>",(server->request).host);
            close(iVar12);
            return;
          }
          close(iVar12);
        }
        phVar15 = httpdGetVariableByName(server,cfgname[8]);
        if (phVar15 != (httpVar *)0x0) {
          sVar10 = sprintf(local_8aa,"W%s\n",phVar15->value,phVar7);
          sVar11 = write(radmsrv_ctl[1],local_8aa,sVar10);
          if (sVar11 < 0) goto LAB_0804b328;
        }
        pFVar16 = fopen(cfgfile,"w");
        if (pFVar16 == (FILE *)0x0) {
          pcVar3 = "<CENTER> Cannot open file for write\n";
          pFVar16 = extraout_ECX_02;
          goto LAB_0804aeaa;
        }
        iVar9 = 0;
        memset(local_8aa,0,0x400);
        do {
          phVar7 = httpdGetVariableByName(server,cfgname[iVar9]);
          if (phVar7 != (httpVar *)0x0) {
            fprintf(pFVar16,"%s=\'%s\'\n",cfgname[iVar9],phVar7->value);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 9);
        iVar9 = fclose(pFVar16);
        if (bVar20) {
          httpdPrintf(server,"<CENTER> Has been saved%s!\n"," and sent to restart command",iVar9);
          httpdPrintf(server,"<a href=\"http://%s\">BACK</a>",(server->request).host);
          system(startsh);
          return;
        }
        httpdPrintf(server,"<CENTER> Has been saved%s!\n","",pFVar16);
      }
      else {
        pFVar16 = pFVar6;
        pFVar17 = fopen(cfgfile,"r");
        if (pFVar17 != (FILE *)0x0) {
LAB_0804af70:
          iVar9 = feof(pFVar17);
          if (iVar9 == 0) {
            memset(local_8aa,0,0x400);
            memset(local_caa,0,0x400);
            memset(local_10aa,0,0x400);
            fgets(local_8aa,0x400,pFVar17);
            iVar9 = 0;
            sscanf(local_8aa,"%[^=]=\'%[^\']\'",local_caa,local_10aa);
            pcVar3 = local_4aa;
            do {
              pFVar6 = (FILE *)0x6;
              pFVar16 = local_caa;
              iVar12 = bcmp(local_caa,cfgname[iVar9],6);
              if (iVar12 == 0) {
                pFVar6 = (FILE *)0x32;
                pFVar16 = extraout_ECX_03;
                strncpy(pcVar3,local_10aa,0x32);
                break;
              }
              iVar9 = iVar9 + 1;
              pcVar3 = pcVar3 + 0x32;
            } while (iVar9 != 9);
            goto LAB_0804af70;
          }
          fclose(pFVar17);
          httpdPrintf(server,"<html><title>Remote Administration Server</title><body>\n",pFVar6,
                      pFVar16);
          httpdPrintf(server,
                      "<form method=\"post\" action=\"?cfg=write\" name=\"form1\" onSubmit=\"javascript:return check();\">\n"
                     );
          httpdPrintf(server,"  <br>\n");
          httpdPrintf(server,"  <br>\n");
          httpdPrintf(server,
                      "  <table wIdth=\"400\" border=\"0\" align=\"center\" cellpadding=\"2\" cellspacing=\"1\" class=\"border\" >\n"
                     );
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td height=\"22\" colspan=\"2\"> <div align=\"center\"><strong>Remote server\'s parameters</strong></div></td>\n"
                     );
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web Port:</strong></td>\n");
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"></td>\n",
                      cfgname[0],local_4aa);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web UserName:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[1],local_478);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web Password:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[2],local_446);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Listen Port:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[3],local_414);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Server Key:</strong></td>\n")
          ;
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[4],local_3e2);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Port Range:</strong></td>\n")
          ;
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[5],local_3b0);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>White List IP:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[8],(undefined1 *)((int)&local_34c._markers + 2));
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"           \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td height=\"40\" colspan=\"2\" align=\"center\"><input name=\"Action\" type=\"hIdden\" Id=\"Action\" value=\"Modify\"> \n"
                     );
          httpdPrintf(server,
                      "        <input  type=\"submit\" name=\"Submit\" value=\"Save\" style=\"cursor:hand;\"> \n"
                     );
          httpdPrintf(server,
                      "        &nbsp; <input type=\"submit\" name=\"Submit\" value=\"Save Reboot\" style=\"cursor:hand;\"> \n"
                     );
          pFVar6 = (FILE *)(server->request).host;
          httpdPrintf(server,
                      "        &nbsp;<input name=\"Cancel\" type=\"button\" Id=\"Cancel\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s\'\" style=\"cursor:hand;\"></td>\n"
                      ,pFVar6);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"  </table>\n");
          httpdPrintf(server,"  </form>\n");
          pcVar3 = "</body> </html>";
          goto LAB_0804b65b;
        }
        pcVar3 = "<CENTER> Cannot open file!%m\n";
        pFVar16 = (FILE *)0x0;
LAB_0804aeaa:
        httpdPrintf(server,pcVar3,pFVar16,pFVar16);
      }
      pFVar6 = (FILE *)(server->request).host;
      pcVar3 = "<a href=\"http://%s\">BACK</a>";
      goto LAB_0804b65b;
    }
    phVar7 = httpdGetVariableByName(server,"del");
    if (phVar7 == (httpVar *)0x0) {
      httpdPrintf(server,"<html><title>Remote Administration Server</title><body><CENTER> \n",
                  extraout_ECX_04,extraout_ECX_04);
      pcVar3 = (server->request).host;
      httpdPrintf(server,"<tr><a href=\"http://%s/?cfg=read\">v1.09 Modify Options</a></tr>",pcVar3)
      ;
      httpdPrintf(server,"<table border=\"0\">\n");
      prVar8 = srv->clients;
      pFVar16 = (FILE *)httpdGetVariableByName(server,"telnet");
      pFVar6 = pFVar16;
      while (prVar8 != (radmcli *)0x0) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int port@[???] */
        local_18 = (char *)0x10;
        if (pFVar16 == (FILE *)0x0) {
          if (prVar8->is_radmin == 3) goto LAB_0804b471;
LAB_0804b478:
          local_3c = (undefined1  [4])0x0;
          local_38.s_addr = 0;
          ppcVar22 = &pcStack_30;
          pcStack_34 = (char *)0x0;
          pcStack_30 = (char *)0x0;
          getsockname(prVar8->l_sock,(sockaddr *)local_3c,(socklen_t *)&local_18);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          uVar19 = (uint)(ushort)((ushort)local_3c._2_2_ >> 8 | local_3c._2_2_ << 8);
          if (local_38.s_addr == 0) {
            if ((server->request).host[0] == '\0') {
                    /* Unresolved local var: sockaddr_in sa@[???]
                       Unresolved local var: socklen_t salen@[???] */
              local_1c = (char *)0x10;
              getsockname(server->clientSock,(sockaddr *)&local_4c,(socklen_t *)&local_1c);
              pcVar18 = inet_ntoa(local_48);
              goto LAB_0804b52a;
            }
                    /* Unresolved local var: char * p@[???] */
            strcpy((char *)&local_14c,pcVar3);
            pcVar18 = strchr((char *)&local_14c,0x3a);
            if (pcVar18 != (char *)0x0) {
              *pcVar18 = '\0';
            }
          }
          else {
            pcVar18 = inet_ntoa(local_38);
LAB_0804b52a:
            pcVar18 = strcpy((char *)&local_14c,pcVar18);
          }
          httpdPrintf(server,"<tr>\n",pcVar18,pcVar18,ppcVar22);
          httpdPrintf(server,"\t<td>%s </td>\n",prVar8->id);
          pcVar18 = inet_ntoa((in_addr)(prVar8->addr).sin_addr.s_addr);
          httpdPrintf(server,"\t<td>%s </td>\n",pcVar18);
          iVar9 = prVar8->is_radmin;
          if (iVar9 == 3) {
            httpdPrintf(server,"\t<td><a href=\"telnet://%s:%d\">TELNET</a></td>\n",&local_14c,
                        uVar19);
            pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=3&refer=%%3Ftelnet\">Del</a></td>\n";
LAB_0804b600:
            httpdPrintf(server,pcVar18,pcVar3,prVar8->id);
            iVar9 = extraout_EAX;
          }
          else {
            if (iVar9 == 1) {
              httpdPrintf(server,"\t<td><a href=\"http://%s:%d\">RADMIN</a></td>\n",&local_14c,
                          uVar19);
              pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=1\">Del</a></td>\n";
              goto LAB_0804b600;
            }
            if (iVar9 == 2) {
              httpdPrintf(server,"\t<td><a href=\"telnet://%s:%d\">TELNET</a></td>\n",&local_14c,
                          uVar19);
              pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=2\">Del</a></td>\n";
              goto LAB_0804b600;
            }
          }
          httpdPrintf(server,"</tr>\n",iVar9,iVar9);
          prVar8 = prVar8->next;
          pFVar6 = extraout_EAX_00;
        }
        else {
          if (prVar8->is_radmin == 3) goto LAB_0804b478;
LAB_0804b471:
          prVar8 = prVar8->next;
        }
      }
      pFVar16 = pFVar6;
      httpdPrintf(server,"</table>\n",pFVar6,pFVar6);
      pcVar3 = "</body></html>\n";
      goto LAB_0804b65b;
    }
                    /* Unresolved local var: httpVar * var_del@[???]
                       Unresolved local var: char * id@[???]
                       Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int type@[???] */
    pcVar3 = phVar7->value;
    iVar9 = 1;
    phVar7 = httpdGetVariableByName(server,"type");
    if (phVar7 != (httpVar *)0x0) {
      iVar9 = atoi(phVar7->value);
    }
    fprintf(stderr,"del type:%d client: %s\n",iVar9,pcVar3);
    sVar10 = sprintf(local_10aa,"D%d%s\n",iVar9,pcVar3);
    sVar11 = write(radmsrv_ctl[1],local_10aa,sVar10);
    if (sVar11 < 0) goto LAB_0804b328;
    httpdSetResponse(server,"303 See Other\n");
    pFVar6 = (FILE *)&DAT_080566b0;
    phVar7 = httpdGetVariableByName(server,"refer");
    if (phVar7 != (httpVar *)0x0) {
      pFVar6 = (FILE *)phVar7->value;
    }
    pFVar17 = pFVar6;
    pFVar16 = extraout_ECX_05;
    fprintf(stderr,"refer: %s\n",(char *)pFVar6);
    snprintf(local_10aa,0x400,"Location: %s",(char *)pFVar6);
    httpdAddHeader(server,local_10aa);
    httpdPrintf(server,"<HTML>\n<HEAD>\n",pFVar17,pFVar16);
    httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",pFVar6);
    httpdPrintf(server,"</HEAD>\n");
    pcVar3 = "<BODY><a href=\"%s\">Click here</a></BODY>\n";
  }
  else {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int port@[???]
                       Unresolved local var: char[256] refer@[???] */
    prVar8 = radmsrv_find_client(srv,phVar7->value,1);
    if (prVar8 == (radmcli *)0x0) {
      pFVar6 = (FILE *)phVar7->value;
      pcVar3 = "Remote Administration Server cannot find id:%s\n";
      pFVar16 = (FILE *)0x0;
      goto LAB_0804b65b;
    }
    local_1c = (char *)0x10;
    pFVar16 = (FILE *)local_3c;
    local_4c.s_addr = iVar5.s_addr;
    local_48.s_addr = iVar5.s_addr;
    iStack_44.s_addr = iVar5.s_addr;
    iStack_40.s_addr = iVar5.s_addr;
    getsockname(prVar8->l_sock,(sockaddr *)&local_4c,(socklen_t *)&local_1c);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar1 = local_4c.s_addr._2_2_ >> 8;
    uVar2 = local_4c.s_addr._2_2_ << 8;
    if (local_48.s_addr == 0) {
      pFVar16 = &local_14c;
      if ((server->request).host[0] == '\0') {
                    /* Unresolved local var: sockaddr_in sa@[???]
                       Unresolved local var: socklen_t salen@[???] */
        local_18 = (char *)0x10;
        getsockname(server->clientSock,(sockaddr *)local_3c,(socklen_t *)&local_18);
        pcVar3 = inet_ntoa(local_38);
        goto LAB_0804a908;
      }
                    /* Unresolved local var: char * p@[???] */
      strcpy((char *)pFVar16,(server->request).host);
      pcVar3 = strchr((char *)pFVar16,0x3a);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    else {
      pcVar3 = inet_ntoa(local_48);
LAB_0804a908:
      strcpy((char *)&local_14c,pcVar3);
    }
    uVar21 = 0x100;
    pFVar6 = &local_34c;
    memset(pFVar6,0,0x100);
    sprintf((char *)pFVar6,"http://%s:%d",(char *)&local_14c,(uint)(uVar1 | uVar2));
    httpdPrintf(server,"<HTML>\n<HEAD>\n",uVar21,pFVar16);
    httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",pFVar6);
    pcVar3 = "</HEAD>\n";
  }
  httpdPrintf(server,pcVar3,pFVar6);
  pcVar3 = "</HTML>\n";
LAB_0804b65b:
  httpdPrintf(server,pcVar3,pFVar6,pFVar16);
  return;
}



/* FUNCTION httpd_accept_callback @ 0804b66e */

void httpd_accept_callback(httpd *server,uint32_t events,int sock)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  timeval local_14;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int result@[???] */
  local_14.tv_sec = 0;
  local_14.tv_usec = 0;
  _Var1 = fork();
  if (_Var1 != 0) {
    return;
  }
  iVar2 = httpdGetConnection(server,&local_14);
  iVar3 = fputs("httpdGetConnection\n",stderr);
  if (iVar2 < 1) {
    fputs("False Alarm ... \n",stderr);
    piVar4 = __errno_location();
    if ((*piVar4 != 0x18) && (errlog != 0)) {
      mytime = time((time_t *)0x0);
      pcVar5 = ctime(&mytime);
      dprint(0,"%s",pcVar5,iVar3);
      dlog(0,"httpd_accept_callback","main.c",0x20a,"False ALarm: %m");
    }
    iVar2 = 1;
  }
  else {
    fputs("httpdReadRequest b\n",stderr);
    iVar2 = httpdReadRequest(server);
    if (-1 < iVar2) {
      fputs("httpdReadRequest g\n",stderr);
      fprintf(stderr,"httpdProcessRequest: %s\n",(server->request).path);
      httpdProcessRequest(server);
    }
    fputs("httpdReadRequest e\n",stderr);
    puts("httpdEndRequest");
    httpdEndRequest(server);
    fputs("httpdReadRequest end\n",stderr);
    iVar2 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}



/* FUNCTION radmsrv_alloc_addr @ 0804b7dc */

int radmsrv_alloc_addr(radmsrv *srv,sockaddr_in *addr)

{
  ushort uVar1;
  ushort uVar2;
  uint16_t uVar3;
  ushort uVar4;
  bool bVar5;
  
  addr->sin_family = 0;
  addr->sin_port = 0;
  bVar5 = port_max != 0;
  (addr->sin_addr).s_addr = 0;
  addr->sin_zero[0] = '\0';
  addr->sin_zero[1] = '\0';
  addr->sin_zero[2] = '\0';
  addr->sin_zero[3] = '\0';
  addr->sin_zero[4] = '\0';
  addr->sin_zero[5] = '\0';
  addr->sin_zero[6] = '\0';
  addr->sin_zero[7] = '\0';
  addr->sin_family = 2;
  uVar3 = port_max;
  if (bVar5) {
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar4 = get_port + 1;
    uVar1 = get_port >> 8;
    uVar2 = get_port << 8;
    get_port = uVar4;
    addr->sin_port = uVar1 | uVar2;
    if (uVar3 < uVar4) {
      get_port = port_min;
    }
  }
  return 0;
}



/* FUNCTION radmsrv_create @ 0804b82d */

radmsrv * radmsrv_create(sockaddr_in *addr,char *key)

{
  char cVar1;
  ushort uVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  radmsrv *inst;
  
                    /* Unresolved local var: radmsrv * srv@[???]
                       Unresolved local var: int sock@[???] */
  __fd = tcp_bind(-1,(sockaddr *)addr,0x10);
  if (__fd < 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x18) {
LAB_0804b903:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar4 = ctime(&mytime);
      dprint(0,"%s",pcVar4);
      dlog(0,"radmsrv_create","radm.c",0x119,"%m");
    }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar2 = addr->sin_port;
    inst = (radmsrv *)0x0;
    pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
    fprintf(stderr,"cannot bind address: %s:%d: %m\n",pcVar4,(uint)(ushort)(uVar2 >> 8 | uVar2 << 8)
           );
  }
  else {
    iVar5 = listen(__fd,5);
    if (iVar5 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x18) goto LAB_0804b903;
      uVar7 = extraout_EDX;
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar4 = ctime(&mytime);
        dprint(0,"%s",pcVar4);
        dlog(0,"radmsrv_create","radm.c",0x11f,"%m");
        uVar7 = extraout_EDX_00;
      }
      inst = (radmsrv *)0x0;
      fprintf(stderr,"cannot listen: %m\n",uVar7,uVar7);
    }
    else {
      inst = malloc(0x14);
      inst->sock = 0;
      inst->clients = (radmcli *)0x0;
      inst->conns = (radmconn *)0x0;
      inst->rc4_key = (char *)0x0;
      inst->rc4_keylen = 0;
      inst->sock = __fd;
      pcVar4 = strdup(key);
      uVar6 = 0xffffffff;
      inst->rc4_key = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *key;
        key = key + 1;
      } while (cVar1 != '\0');
      inst->rc4_keylen = ~uVar6 - 1;
      register_sock(__fd,1,inst,radmsrv_accept_callback);
      ip_list_init();
    }
  }
  return inst;
}



/* FUNCTION radmsrv_accept_callback @ 0804b9cf */

void radmsrv_accept_callback(radmsrv *srv,uint32_t events,int fd)

{
  int length;
  int sock;
  int *piVar1;
  char *pcVar2;
  void *__s;
  rc4_state *s;
  sockaddr local_24;
  socklen_t fromlen;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: sockaddr_in from@[???]
                       Unresolved local var: radmconn * conn@[???] */
  fromlen = 0x10;
  sock = accept(srv->sock,&local_24,&fromlen);
  if (sock < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmsrv_accept_callback","radm.c",0x103,"%m");
    }
    fprintf(stderr,"accept failed: %m\n");
  }
  else {
    __s = malloc(0x124);
    memset(__s,0,0x124);
    *(int *)((int)__s + 0x10c) = sock;
    *(radmsrv **)((int)__s + 4) = srv;
    memcpy((void *)((int)__s + 0x110),&local_24,0x10);
    s = malloc(0x408);
    length = srv->rc4_keylen;
    pcVar2 = srv->rc4_key;
    *(rc4_state **)((int)__s + 0x120) = s;
    rc4_setup(s,pcVar2,length);
    register_sock(sock,1,__s,radmsrv_conn_callback);
  }
  return;
}



/* FUNCTION radmsrv_new_client @ 0804baf0 */

radmcli * radmsrv_new_client(radmsrv *srv,char *id)

{
  radmcli *prVar1;
  ushort uVar2;
  ushort uVar3;
  int *param2;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *extraout_EAX;
  radmcli *__s;
  timer *timer;
  radmcli *prVar7;
  int iVar8;
  sockaddr_in local_24;
  socklen_t addrlen;
  
                    /* Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: radmcli * tmp@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: int i@[???] */
  addrlen = 0x10;
  param2 = (int *)socket(2,1,6);
  if ((int)param2 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 == 0x18) {
LAB_0804bcbc:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar5 = ctime(&mytime);
      dprint(0,"%s",pcVar5);
      dlog(0,"radmsrv_new_client","radm.c",0x73,"cannot create socket: %m");
    }
    pcVar5 = "cannot create socket: %m\n";
LAB_0804bd21:
    fprintf(stderr,pcVar5,param2,param2);
  }
  else {
    iVar8 = 0;
    dlog(0,"radmsrv_new_client","radm.c",0x77,"new %d\n",param2);
    fprintf(stderr,"new %d\n",(int)param2);
    do {
      iVar6 = radmsrv_alloc_addr(srv,&local_24);
      if (iVar6 < 0) break;
      iVar6 = bind((int)param2,(sockaddr *)&local_24,0x10);
      if (-1 < iVar6) {
        iVar8 = listen((int)param2,5);
        if (-1 < iVar8) {
          getsockname((int)param2,(sockaddr *)&local_24,&addrlen);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          uVar2 = local_24.sin_port >> 8;
          uVar3 = local_24.sin_port << 8;
          pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
          dlog(0,"radmsrv_new_client","radm.c",0x92,"client address: %s:%d\n",pcVar5,
               (uint)(uVar2 | uVar3),iVar8);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
          fprintf(stderr,"client address: %s:%d\n",pcVar5,
                  (uint)(ushort)(local_24.sin_port >> 8 | local_24.sin_port << 8));
          __s = malloc(300);
          memset(__s,0,300);
          __s->l_sock = (int)param2;
          __s->srv = srv;
          strncpy(__s->id,id,0xff);
          prVar7 = srv->clients;
          if ((prVar7 != (radmcli *)0x0) && (iVar8 = strcmp(prVar7->id,id), iVar8 < 1))
          goto LAB_0804be1b;
          __s->next = prVar7;
          srv->clients = __s;
          goto LAB_0804be27;
        }
        close((int)param2);
        param2 = __errno_location();
        if (*param2 == 0x18) goto LAB_0804bcbc;
        if (errlog != 0) {
          mytime = time((time_t *)0x0);
          pcVar5 = ctime(&mytime);
          dprint(0,"%s",pcVar5);
          dlog(0,"radmsrv_new_client","radm.c",0x8c,"%m");
          param2 = extraout_EAX;
        }
        pcVar5 = "cannot listen: %m\n";
        goto LAB_0804bd21;
      }
      piVar4 = __errno_location();
      if (*piVar4 == 0x18) goto LAB_0804bcbc;
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar5 = ctime(&mytime);
        dprint(0,"%s",pcVar5);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
        uVar2 = local_24.sin_port >> 8;
        uVar3 = local_24.sin_port << 8;
        pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
        dlog(0,"radmsrv_new_client","radm.c",0x81,"cannot bind address: %s:%d: %m",pcVar5,
             (uint)(uVar2 | uVar3));
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      iVar8 = iVar8 + 1;
      uVar2 = local_24.sin_port >> 8;
      uVar3 = local_24.sin_port << 8;
      pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
      fprintf(stderr,"cannot bind address: %s:%d: %m\n",pcVar5,(uint)(uVar2 | uVar3));
    } while (iVar8 != 10);
    close((int)param2);
  }
  return (radmcli *)0x0;
LAB_0804be1b:
  prVar1 = prVar7->next;
  if (prVar1 == (radmcli *)0x0) {
LAB_0804be25:
    prVar7->next = __s;
LAB_0804be27:
    timer = _create_timer(1800000,__s,timeout_del,"timeout_del");
    __s->deltimer = (timer_conflict *)timer;
    start_timer(timer,1);
    return __s;
  }
  iVar8 = strcmp(prVar1->id,id);
  if (0 < iVar8) {
    __s->next = prVar1;
    goto LAB_0804be25;
  }
  prVar7 = prVar1;
  goto LAB_0804be1b;
}



/* FUNCTION radmsrv_find_client @ 0804be66 */

radmcli * radmsrv_find_client(radmsrv *srv,char *id,int is_radmin)

{
  int iVar1;
  radmcli *prVar2;
  
                    /* Unresolved local var: radmcli * cli@[???] */
  prVar2 = srv->clients;
  while( true ) {
    if (prVar2 == (radmcli *)0x0) {
      return (radmcli *)0x0;
    }
    iVar1 = strcmp(prVar2->id,id);
    if ((iVar1 == 0) && (prVar2->is_radmin == is_radmin)) break;
    prVar2 = prVar2->next;
  }
  fprintf(stderr,"match client %s/%s\n",prVar2->id,id);
  stop_timer((timer *)prVar2->deltimer);
  start_timer((timer *)prVar2->deltimer,1);
  return prVar2;
}



/* FUNCTION radmsrv_conn_callback @ 0804beda */

void radmsrv_conn_callback(radmconn *conn,uint32_t events,int fd)

{
  ssize_t length;
  int *piVar1;
  char *pcVar2;
  int *extraout_EAX;
  int iVar3;
  radmcli *inst;
  int local_14;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: int is_radmin@[???] */
  if ((events & 8) == 0) {
    pcVar2 = conn->buf;
    length = recv(conn->sock,pcVar2 + conn->buflen,0x100 - conn->buflen,0);
    if (0 < length) {
      rc4_crypt(conn->rc4_dec,(uchar *)(pcVar2 + conn->buflen),length);
      iVar3 = length + conn->buflen;
      conn->buflen = iVar3;
      if (conn->buf[iVar3 + -1] != '\n') {
        return;
      }
      conn->buf[iVar3 + -1] = '\0';
      iVar3 = strncmp(pcVar2,"RADMIN: ",8);
      local_14 = 1;
      if (iVar3 != 0) {
        iVar3 = strncmp(pcVar2,"RLOGIN: ",8);
        local_14 = 2;
        if (iVar3 != 0) {
          iVar3 = strncmp(pcVar2,"TELNET: ",8);
          if (iVar3 != 0) goto LAB_0804c10e;
          local_14 = 3;
        }
      }
      pcVar2 = conn->buf + 8;
      dlog(0,"radmsrv_conn_callback","radm.c",0xd9,"id:%s",pcVar2,0,0);
      inst = radmsrv_find_client(conn->srv,pcVar2,local_14);
      if (inst == (radmcli *)0x0) {
        inst = radmsrv_new_client(conn->srv,pcVar2);
        if (inst == (radmcli *)0x0) goto LAB_0804c10e;
      }
      if (0 < inst->r_sock) {
        close(inst->r_sock);
      }
      if (inst->rc4_dec != (rc4_state *)0x0) {
        free(inst->rc4_dec);
      }
      inst->r_sock = conn->sock;
      memcpy(&inst->addr,&conn->addr,0x10);
      inst->is_radmin = local_14;
      inst->rc4_dec = conn->rc4_dec;
      register_sock(inst->l_sock,1,inst,radmcli_accept_callback);
      unregister_sock(conn->sock,conn,radmsrv_conn_callback);
      goto LAB_0804c138;
    }
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmsrv_conn_callback","radm.c",0xc2,"%m");
      piVar1 = extraout_EAX;
    }
    fprintf(stderr,"radmconn recv error: %m\n",piVar1,piVar1);
  }
LAB_0804c10e:
  unregister_sock(conn->sock,conn,radmsrv_conn_callback);
  close(conn->sock);
  free(conn->rc4_dec);
LAB_0804c138:
  free(conn);
  return;
}



/* FUNCTION radmcli_release @ 0804c152 */

void radmcli_release(radmcli *cli)

{
  stop_timer((timer *)cli->deltimer);
  destroy_timer((timer *)cli->deltimer);
  unregister_sock(cli->l_sock,cli,radmcli_accept_callback);
  close(cli->l_sock);
  close(cli->r_sock);
  if (cli->rc4_dec != (rc4_state *)0x0) {
    free(cli->rc4_dec);
  }
  free(cli);
  return;
}



/* FUNCTION radmsrv_del @ 0804c1c4 */

int radmsrv_del(radmsrv *radmsrv,char *id,int is_radmin)

{
  int iVar1;
  radmcli *prVar2;
  radmcli *cli;
  
                    /* Unresolved local var: radmcli * cli@[???] */
  cli = radmsrv->clients;
  iVar1 = strcmp(cli->id,id);
  prVar2 = cli;
  if ((iVar1 == 0) && (cli->is_radmin == is_radmin)) {
    radmsrv->clients = cli->next;
LAB_0804c204:
    radmcli_release(cli);
    iVar1 = 0;
  }
  else {
    while (cli = prVar2->next, cli != (radmcli *)0x0) {
      iVar1 = strcmp(cli->id,id);
      if ((iVar1 == 0) && (cli->is_radmin == is_radmin)) {
                    /* Unresolved local var: radmcli * tmp@[???] */
        prVar2->next = cli->next;
        goto LAB_0804c204;
      }
      prVar2 = cli;
    }
    iVar1 = -1;
  }
  return iVar1;
}



/* FUNCTION timeout_del @ 0804c240 */

void timeout_del(radmcli *cli)

{
  fputs("timeout!\n",stderr);
  radmsrv_del(cli->srv,cli->id,cli->is_radmin);
  return;
}



/* FUNCTION radmcli_accept_callback @ 0804c277 */

void radmcli_accept_callback(radmcli *cli,uint32_t events,int fd)

{
  int psock;
  int *piVar1;
  char *pcVar2;
  int *extraout_EAX;
  in_addr_t ip;
  int iVar3;
  ip_data_conflict *piVar4;
  rc4_state *s;
  undefined1 local_24 [16];
  socklen_t addrlen;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: rc4_state * rc4_enc@[???]
                       Unresolved local var: uint32_t ip@[???] */
  addrlen = 0x10;
  psock = accept(cli->l_sock,(sockaddr *)local_24,&addrlen);
  if (psock < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmcli_accept_callback","radm.c",0x20,"accept error: %m");
      piVar1 = extraout_EAX;
    }
    fprintf(stderr,"accept error: %m\n",piVar1,piVar1);
  }
  else {
    pcVar2 = inet_ntoa((in_addr)local_24._4_4_);
    ip = inet_addr(pcVar2);
    iVar3 = check_white_ip(ip);
    if ((iVar3 == 0) && (piVar4 = get_ip_data(ip), piVar4 == (ip_data_conflict *)0x0)) {
      close(psock);
      return;
    }
    s = malloc(0x408);
    rc4_setup(s,cli->srv->rc4_key,cli->srv->rc4_keylen);
    do_forward(cli->r_sock,psock,s,cli->rc4_dec);
    cli->r_sock = -1;
    cli->rc4_dec = (rc4_state *)0x0;
    unregister_sock(cli->l_sock,cli,radmcli_accept_callback);
  }
  return;
}



/* FUNCTION mysystem @ 0804c3c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mysystem(void)

{
  sockaddr_in addr;
  __pid_t _Var1;
  undefined1 auStack_30 [4];
  undefined1 in_stack_ffffffd4 [12];
  undefined4 in_stack_ffffffe0;
  int iVar2;
  char *key;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    fputs("fork failed",stderr);
    iVar2 = -1;
  }
  else {
    if (_Var1 != 0) {
      return;
    }
    iVar2 = httpport;
    key = ::key;
    memcpy(auStack_30 + 4,&::addr,0x10);
    addr.sin_zero[4] = (char)in_stack_ffffffe0;
    addr.sin_zero[5] = (char)((uint)in_stack_ffffffe0 >> 8);
    addr.sin_zero[6] = (char)((uint)in_stack_ffffffe0 >> 0x10);
    addr.sin_zero[7] = (char)((uint)in_stack_ffffffe0 >> 0x18);
    addr.sin_family = in_stack_ffffffd4._0_2_;
    addr.sin_port = in_stack_ffffffd4._2_2_;
    addr.sin_addr.s_addr = in_stack_ffffffd4._4_4_;
    addr.sin_zero[0] = in_stack_ffffffd4[8];
    addr.sin_zero[1] = in_stack_ffffffd4[9];
    addr.sin_zero[2] = in_stack_ffffffd4[10];
    addr.sin_zero[3] = in_stack_ffffffd4[0xb];
    radmsrv_main(addr,iVar2,key);
    iVar2 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}



/* FUNCTION child_exit @ 0804c42e */

void child_exit(int signo)

{
  __pid_t _Var1;
  char *__s;
  int local_8;
  
                    /* Unresolved local var: int status@[???] */
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    __s = "waitpid failed\n";
  }
  else {
    fputs("child exit\n",stderr);
    sleep(10);
    mysystem();
    __s = "mysys over\n";
  }
  fputs(__s,stderr);
  return;
}



/* FUNCTION closeall @ 0804c491 */

void closeall(int fd)

{
  long lVar1;
  
                    /* Unresolved local var: int fdlimit@[???] */
  lVar1 = sysconf(4);
  for (; fd < lVar1; fd = fd + 1) {
    close(fd);
  }
  return;
}



/* FUNCTION daemon @ 0804c4c5 */

int daemon(int nochdir,int noclose)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    return -1;
  }
  if (_Var1 == 0) {
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      return -1;
    }
    _Var1 = fork();
    if (_Var1 == -1) {
      return -1;
    }
    if (_Var1 == 0) {
      if (nochdir == 0) {
        chdir("/");
      }
      if (noclose == 0) {
        closeall(0);
        open("/dev/null",2);
        dup(0);
        dup(0);
        return 0;
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}



/* FUNCTION main @ 0804c56a */

int main(int argc,char **argv)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__format;
  char *__s1;
  char **ppcVar4;
  int local_ac;
  int noclose;
  _union_1051 local_a4;
  sigset_t local_a0;
  undefined4 local_20;
  int *local_18;
  
  ppcVar4 = argv;
  iVar2 = argc;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int nochdir@[???]
                       Unresolved local var: sigaction act@[???] */
  local_18 = &argc;
  iVar3 = 1;
  fputs("v1.09\n",stderr);
  local_ac = 0;
  addr.sin_family = 2;
  addr.sin_port = 0;
  addr.sin_addr.s_addr = 0;
  addr.sin_zero[0] = '\0';
  addr.sin_zero[1] = '\0';
  addr.sin_zero[2] = '\0';
  addr.sin_zero[3] = '\0';
  addr.sin_zero[4] = '\0';
  addr.sin_zero[5] = '\0';
  addr.sin_zero[6] = '\0';
  addr.sin_zero[7] = '\0';
  do {
    if (iVar2 <= iVar3) {
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      addr.sin_port = (ushort)srvport >> 8 | (ushort)srvport << 8;
      iVar2 = daemon(1,local_ac);
      if (iVar2 < 0) {
        perror("daemon");
                    /* WARNING: Subroutine does not return */
        exit(2);
      }
      local_a4.sa_handler = child_exit;
      sigemptyset(&local_a0);
      local_20 = 1;
      iVar2 = sigaction(0x11,(sigaction *)&local_a4,(sigaction *)0x0);
      if (iVar2 < 0) {
        fputs("sigaction failed\n",stderr);
        return 1;
      }
      mysystem();
      do {
        pause();
      } while( true );
    }
    __s1 = ppcVar4[iVar3];
    iVar1 = strcmp(__s1,"-w");
    if (iVar1 == 0) {
      iVar3 = iVar3 + 1;
      httpport = atoi(ppcVar4[iVar3]);
    }
    else {
      iVar1 = strcmp(__s1,"-W");
      if (iVar1 == 0) {
        iVar3 = iVar3 + 1;
        strncpy(white_list_ip,ppcVar4[iVar3],0x100);
      }
      else {
        iVar1 = strcmp(__s1,"-p");
        if (iVar1 == 0) {
          iVar3 = iVar3 + 1;
          srvport = atoi(ppcVar4[iVar3]);
        }
        else {
          iVar1 = strcmp(__s1,"-i");
          if (iVar1 == 0) {
            iVar3 = iVar3 + 1;
            iVar1 = inet_aton(ppcVar4[iVar3],(in_addr *)&addr.sin_addr);
            if (iVar1 == 0) {
              __s1 = ppcVar4[iVar3];
              __format = "invailid address: %s\n";
              ppcVar4 = (char **)0x0;
LAB_0804c800:
              fprintf(stderr,__format,__s1,ppcVar4);
              return -1;
            }
          }
          else {
            iVar1 = strcmp(__s1,"-k");
            if (iVar1 == 0) {
              iVar3 = iVar3 + 1;
              key = ppcVar4[iVar3];
            }
            else {
              iVar1 = strcmp(__s1,"-u");
              if (iVar1 == 0) {
                iVar3 = iVar3 + 1;
                ht_user = ppcVar4[iVar3];
              }
              else {
                iVar1 = strcmp(__s1,"-P");
                if (iVar1 == 0) {
                  iVar3 = iVar3 + 1;
                  ht_pass = ppcVar4[iVar3];
                }
                else {
                  iVar1 = strcmp(__s1,"-R");
                  if (iVar1 == 0) {
                    iVar3 = iVar3 + 1;
                    ht_realm = ppcVar4[iVar3];
                  }
                  else {
                    iVar1 = strcmp(__s1,"-d");
                    if (iVar1 == 0) {
                      local_ac = 1;
                    }
                    else {
                      iVar1 = strcmp(__s1,"-f");
                      if (iVar1 == 0) {
                        iVar3 = iVar3 + 1;
                        cfgfile = ppcVar4[iVar3];
                      }
                      else {
                        iVar1 = strcmp(__s1,"-s");
                        if (iVar1 == 0) {
                          iVar3 = iVar3 + 1;
                          startsh = ppcVar4[iVar3];
                        }
                        else {
                          iVar1 = strcmp(__s1,"-nl");
                          if (iVar1 == 0) {
                            errlog = 0;
                          }
                          else {
                            iVar1 = strcmp(__s1,"-r");
                            if (iVar1 != 0) {
                              __format = "unknow option: %s\n";
                              goto LAB_0804c800;
                            }
                            iVar3 = iVar3 + 1;
                            sscanf(ppcVar4[iVar3],"%d-%d",(int *)&port_min,(int *)&port_max);
                            if ((port_min == 0) || (port_max <= port_min)) {
                              port_min = 0;
                              port_max = 0;
                            }
                            else {
                              get_port = port_min;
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
    iVar3 = iVar3 + 1;
  } while( true );
}



/* FUNCTION lockfile @ 0804c8d4 */

int lockfile(int fd)

{
  int iVar1;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  
                    /* Unresolved local var: flock fl@[???] */
  local_14 = 1;
  local_10 = 0;
  local_12 = 0;
  local_c = 0;
  iVar1 = fcntl(fd,6,&local_14);
  return iVar1;
}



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



/* FUNCTION httpdSetAccessLog @ 0804ca0c */

void httpdSetAccessLog(httpd *server,FILE *fp)

{
  server->accessLog = fp;
  return;
}



/* FUNCTION httpdSetErrorLog @ 0804ca1d */

void httpdSetErrorLog(httpd *server,FILE *fp)

{
  server->errorLog = fp;
  return;
}



/* FUNCTION httpdSetContentType @ 0804ca2e */

void httpdSetContentType(httpd *server,char *type)

{
  strcpy((server->response).contentType,type);
  return;
}



/* FUNCTION httpdSendHeaders @ 0804ca42 */

void httpdSendHeaders(httpd *server)

{
  _httpd_sendHeaders(server,0,0);
  return;
}



/* FUNCTION httpdSendFile @ 0804ca59 */

void httpdSendFile(httpd *server,char *path)

{
  char *__s1;
  int iVar1;
  stat local_68;
  
                    /* Unresolved local var: char * suffix@[???]
                       Unresolved local var: stat sbuf@[???] */
  __s1 = strrchr(path,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,".gif");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/gif");
    }
    iVar1 = strcasecmp(__s1,".jpg");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/jpeg");
    }
    iVar1 = strcasecmp(__s1,".xbm");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/xbm");
    }
    iVar1 = strcasecmp(__s1,".png");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/png");
    }
    iVar1 = strcasecmp(__s1,".css");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"text/css");
    }
  }
  iVar1 = __xstat(3,path,&local_68);
  if (iVar1 < 0) {
    _httpd_send404(server);
  }
  else {
    iVar1 = _httpd_checkLastModified(server,local_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      _httpd_send304(server);
    }
    else {
      _httpd_sendHeaders(server,local_68.st_size,local_68.st_mtim.tv_sec);
      iVar1 = strncmp((server->response).contentType,"text/",5);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
      _httpd_catFile(server,path,iVar1);
    }
  }
  return;
}



/* FUNCTION httpdRequestMethodName @ 0804cbcf */

char * httpdRequestMethodName(httpd *server)

{
  int param3;
  char *pcVar1;
  
  param3 = (server->request).method;
  pcVar1 = "GET";
  if ((param3 != 1) && (pcVar1 = "POST", param3 != 2)) {
    snprintf(httpdRequestMethodName::tmpBuf,0xff,"Invalid method \'%d\'",param3);
    pcVar1 = httpdRequestMethodName::tmpBuf;
  }
  return pcVar1;
}



/* FUNCTION httpdSetErrorFunction @ 0804cc11 */

int httpdSetErrorFunction(httpd *server,int error,_func_void_varargs *function)

{
  if (error == 0x193) {
    server->errorFunction403 = function;
  }
  else {
    if (error != 0x194) {
      if (error == 0x130) {
        server->errorFunction304 = function;
        return 0;
      }
      snprintf(httpdSetErrorFunction::errBuf,0x50,"Invalid error code (%d) for custom callback",
               error);
      _httpd_writeErrorLog(server,"error",httpdSetErrorFunction::errBuf);
      return -1;
    }
    server->errorFunction404 = function;
  }
  return 0;
}



/* FUNCTION httpdSetFileBase @ 0804cc83 */

void httpdSetFileBase(httpd *server,char *path)

{
  strncpy(server->fileBasePath,path,0x400);
  return;
}



/* FUNCTION httpdDumpVariables @ 0804cca2 */

void httpdDumpVariables(httpd *server)

{
  _httpd_var *p_Var1;
  httpVar *phVar2;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * curVal@[???] */
  for (phVar2 = server->variables; phVar2 != (httpVar *)0x0; phVar2 = phVar2->nextVariable) {
    printf("Variable \'%s\'\n",phVar2->name);
    p_Var1 = phVar2;
    do {
      printf("\t= \'%s\'\n",p_Var1->value);
      p_Var1 = p_Var1->nextValue;
    } while (p_Var1 != (_httpd_var *)0x0);
  }
  return;
}



/* FUNCTION httpdProcessRequest @ 0804ccec */

void httpdProcessRequest(httpd *server)

{
  char *pcVar1;
  httpDir *dir;
  httpContent *entry;
  int iVar2;
  char *__dest;
  char local_810 [1024];
  char local_410 [1024];
  
                    /* Unresolved local var: char[1024] dirName@[???]
                       Unresolved local var: char[1024] entryName@[???]
                       Unresolved local var: char * cp@[???]
                       Unresolved local var: httpDir * dir@[???]
                       Unresolved local var: httpContent * entry@[???] */
  __dest = local_410;
  (server->response).responseLength = 0;
  strncpy(__dest,(server->request).path,0x400);
  pcVar1 = strrchr(__dest,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf("Invalid request path \'%s\'\n",__dest);
    return;
  }
  strncpy(local_810,pcVar1 + 1,0x400);
  if (pcVar1 == __dest) {
    local_410[1] = 0;
  }
  else {
    *pcVar1 = '\0';
  }
  dir = _httpd_findContentDir(server,local_410,0);
  if (dir != (httpDir *)0x0) {
    pcVar1 = local_810;
    entry = _httpd_findContentEntry(server,dir,pcVar1);
    if (entry != (httpContent *)0x0) {
      if ((entry->preload == (_func_int_varargs *)0x0) ||
         (iVar2 = (*entry->preload)(server,dir,pcVar1,__dest), -1 < iVar2)) {
        switch(entry->type) {
        case 1:
          httpdSendFile(server,entry->path);
          break;
        case 2:
        case 6:
          (*entry->function)(server);
          break;
        case 4:
          _httpd_sendStatic(server,entry->data);
          break;
        case 5:
          iVar2 = _httpd_sendDirectoryEntry(server,entry,local_810);
          if (iVar2 < 0) {
            _httpd_send404(server);
          }
        }
      }
      goto LAB_0804ce14;
    }
  }
  _httpd_send404(server);
LAB_0804ce14:
  _httpd_writeAccessLog(server);
  return;
}



/* FUNCTION httpdGetNextVariableByPrefix @ 0804ce25 */

httpVar * httpdGetNextVariableByPrefix(httpVar *curVar,char *prefix)

{
  char cVar1;
  httpVar *phVar2;
  uint uVar3;
  char *pcVar4;
  
  phVar2 = curVar;
  do {
    if ((phVar2 == (httpVar *)0x0) || (curVar = curVar->nextVariable, curVar == (_httpd_var *)0x0))
    {
      return curVar;
    }
    uVar3 = 0xffffffff;
    pcVar4 = prefix;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    phVar2 = (httpVar *)strncmp(curVar->name,prefix,~uVar3 - 1);
  } while( true );
}



/* FUNCTION httpdGetVariableByPrefix @ 0804ce62 */

httpVar * httpdGetVariableByPrefix(httpd *server,char *prefix)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  httpVar *phVar4;
  httpVar *phVar5;
  char *pcVar6;
  
                    /* Unresolved local var: httpVar * curVar@[???] */
  phVar4 = server->variables;
  if (prefix == (char *)0x0) {
    phVar5 = phVar4;
  }
  else {
    for (; phVar5 = (httpVar *)0x0, phVar4 != (httpVar *)0x0; phVar4 = phVar4->nextVariable) {
      uVar3 = 0xffffffff;
      pcVar6 = prefix;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar2 = strncmp(phVar4->name,prefix,~uVar3 - 1);
      if (iVar2 == 0) {
        return phVar4;
      }
    }
  }
  return phVar5;
}



/* FUNCTION httpdPrintf @ 0804ceb2 */

void httpdPrintf(httpd *server,char *fmt,...)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cStack0000000c;
  char local_2810 [10240];
  va_list args;
  
                    /* Unresolved local var: char[10240] buf@[???] */
  args = &cStack0000000c;
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  vsnprintf(local_2810,0x2800,fmt,args);
  uVar2 = 0xffffffff;
  pcVar3 = local_2810;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (server->response).responseLength + (~uVar2 - 1);
  uVar2 = 0xffffffff;
  pcVar3 = local_2810;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,local_2810,~uVar2 - 1);
  return;
}



/* FUNCTION httpdWrite @ 0804cf3b */

void httpdWrite(httpd *server,char *buf,int len)

{
  (server->response).responseLength = (server->response).responseLength + len;
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  _httpd_net_write(server->clientSock,buf,len);
  return;
}



/* FUNCTION httpdAddHeader @ 0804cf80 */

void httpdAddHeader(httpd *server,char *msg)

{
  char cVar1;
  uint uVar2;
  char *__dest;
  char *pcVar3;
  
  __dest = (server->response).headers;
  strcat(__dest,msg);
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (msg[~uVar2 - 2] == '\n') {
    return;
  }
  strcat(__dest,"\n");
  return;
}



/* FUNCTION httpdSetCookie @ 0804cfd4 */

void httpdSetCookie(httpd *server,char *name,char *value)

{
  char local_408 [1024];
  
                    /* Unresolved local var: char[1024] buf@[???] */
  snprintf(local_408,0x400,"Set-Cookie: %s=%s; path=/;",name,value);
  httpdAddHeader(server,local_408);
  return;
}



/* FUNCTION httpdSetResponse @ 0804d00e */

void httpdSetResponse(httpd *server,char *msg)

{
  char cVar1;
  uint uVar2;
  char *__dest;
  char *pcVar3;
  
  __dest = (server->response).response;
  strncpy(__dest,msg,0x400);
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (msg[~uVar2 - 2] == '\n') {
    return;
  }
  strcat(__dest,"\n");
  return;
}



/* FUNCTION httpdAddCWildcardContent @ 0804d067 */

int httpdAddCWildcardContent
              (httpd *server,char *dir,_func_int_varargs *preload,_func_void_varargs *function)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  _httpd_content *p_Var4;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var4 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var4->name = (char *)0x0;
      p_Var4 = (_httpd_content *)&p_Var4->type;
    }
    p_Var2->name = (char *)0x0;
    p_Var2->type = 6;
    p_Var2->indexFlag = 0;
    p_Var2->function = function;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    iVar3 = 0;
    phVar1->entries = p_Var2;
  }
  return iVar3;
}



/* FUNCTION httpdAddEmberContect @ 0804d0d2 */

int httpdAddEmberContect
              (httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
              char *script)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  char *pcVar4;
  _httpd_content *p_Var5;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var5 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var5->name = (char *)0x0;
      p_Var5 = (_httpd_content *)&p_Var5->type;
    }
    pcVar4 = strdup(name);
    p_Var2->type = 3;
    p_Var2->name = pcVar4;
    p_Var2->indexFlag = indexFlag;
    p_Var2->data = script;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    iVar3 = 0;
    phVar1->entries = p_Var2;
  }
  return iVar3;
}



/* FUNCTION httpdAddStaticContent @ 0804d14a */

int httpdAddStaticContent
              (httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
              char *data)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  char *pcVar4;
  _httpd_content *p_Var5;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var5 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var5->name = (char *)0x0;
      p_Var5 = (_httpd_content *)&p_Var5->type;
    }
    pcVar4 = strdup(name);
    p_Var2->type = 4;
    p_Var2->name = pcVar4;
    p_Var2->indexFlag = indexFlag;
    p_Var2->data = data;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    iVar3 = 0;
    phVar1->entries = p_Var2;
  }
  return iVar3;
}



/* FUNCTION httpdAddCContent @ 0804d1c2 */

int httpdAddCContent(httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
                    _func_void_varargs *function)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  char *pcVar4;
  _httpd_content *p_Var5;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var5 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var5->name = (char *)0x0;
      p_Var5 = (_httpd_content *)&p_Var5->type;
    }
    pcVar4 = strdup(name);
    p_Var2->type = 2;
    p_Var2->name = pcVar4;
    p_Var2->indexFlag = indexFlag;
    p_Var2->function = function;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    iVar3 = 0;
    phVar1->entries = p_Var2;
  }
  return iVar3;
}



/* FUNCTION httpdAddWildcardContent @ 0804d23a */

int httpdAddWildcardContent(httpd *server,char *dir,_func_int_varargs *preload,char *path)

{
  char cVar1;
  httpDir *phVar2;
  _httpd_content *p_Var3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  _httpd_content *p_Var8;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar2 = _httpd_findContentDir(server,dir,1);
  p_Var3 = malloc(0x20);
  iVar4 = -1;
  if (p_Var3 != (_httpd_content *)0x0) {
    p_Var8 = p_Var3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      p_Var8->name = (char *)0x0;
      p_Var8 = (_httpd_content *)&p_Var8->type;
    }
    p_Var3->name = (char *)0x0;
    p_Var3->type = 5;
    p_Var3->indexFlag = 0;
    p_Var3->preload = preload;
    p_Var3->next = phVar2->entries;
    phVar2->entries = p_Var3;
    if (*path == '/') {
      pcVar5 = strdup(path);
      p_Var3->path = pcVar5;
      iVar4 = 0;
    }
    else {
      uVar6 = 0xffffffff;
      pcVar5 = server->fileBasePath;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar7 = 0xffffffff;
      pcVar5 = path;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = malloc(~uVar7 + ~uVar6);
      p_Var3->path = pcVar5;
      snprintf(pcVar5,0x400,"%s/%s",server->fileBasePath,path);
      iVar4 = 0;
    }
  }
  return iVar4;
}



/* FUNCTION httpdAddFileContent @ 0804d318 */

int httpdAddFileContent(httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
                       char *path)

{
  char cVar1;
  httpDir *phVar2;
  _httpd_content *p_Var3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  _httpd_content *p_Var8;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar2 = _httpd_findContentDir(server,dir,1);
  p_Var3 = malloc(0x20);
  iVar4 = -1;
  if (p_Var3 != (_httpd_content *)0x0) {
    p_Var8 = p_Var3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      p_Var8->name = (char *)0x0;
      p_Var8 = (_httpd_content *)&p_Var8->type;
    }
    pcVar5 = strdup(name);
    p_Var3->type = 1;
    p_Var3->name = pcVar5;
    p_Var3->indexFlag = indexFlag;
    p_Var3->preload = preload;
    p_Var3->next = phVar2->entries;
    phVar2->entries = p_Var3;
    if (*path == '/') {
      pcVar5 = strdup(path);
      p_Var3->path = pcVar5;
      iVar4 = 0;
    }
    else {
      uVar6 = 0xffffffff;
      pcVar5 = server->fileBasePath;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar7 = 0xffffffff;
      pcVar5 = path;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = malloc(~uVar7 + ~uVar6);
      p_Var3->path = pcVar5;
      snprintf(pcVar5,0x400,"%s/%s",server->fileBasePath,path);
      iVar4 = 0;
    }
  }
  return iVar4;
}



/* FUNCTION httpdFreeVariables @ 0804d3fc */

void httpdFreeVariables(httpd *server)

{
  _httpd_freeVariables(server->variables);
  return;
}



/* FUNCTION httpdEndRequest @ 0804d411 */

void httpdEndRequest(httpd *server)

{
  _httpd_freeVariables(server->variables);
  server->variables = (httpVar *)0x0;
  shutdown(server->clientSock,2);
  close(server->clientSock);
  memset(&server->request,0,0x1910);
  memset(&server->response,0,0xc0c);
  return;
}



/* FUNCTION httpdAddVariable @ 0804d479 */

int httpdAddVariable(httpd *server,char *name,char *value)

{
  _httpd_var *p_Var1;
  char *pcVar2;
  int iVar3;
  httpVar *phVar4;
  httpVar *phVar5;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * lastVar@[???]
                       Unresolved local var: httpVar * newVar@[???] */
  for (; (*name == ' ' || (*name == '\t')); name = name + 1) {
  }
  p_Var1 = malloc(0x10);
  p_Var1->name = (char *)0x0;
  p_Var1->value = (char *)0x0;
  p_Var1->nextValue = (_httpd_var *)0x0;
  p_Var1->nextVariable = (_httpd_var *)0x0;
  pcVar2 = strdup(name);
  p_Var1->name = pcVar2;
  pcVar2 = strdup(value);
  p_Var1->value = pcVar2;
  phVar4 = (httpVar *)0x0;
  phVar5 = server->variables;
  while( true ) {
    if (phVar5 == (httpVar *)0x0) {
      if (phVar4 == (httpVar *)0x0) {
        server->variables = p_Var1;
      }
      else {
        phVar4->nextVariable = p_Var1;
      }
      return 0;
    }
    iVar3 = strcmp(phVar5->name,name);
    if (iVar3 == 0) break;
    phVar4 = phVar5;
    phVar5 = phVar5->nextVariable;
  }
  while (phVar5->nextValue != (_httpd_var *)0x0) {
    phVar5 = phVar5->nextValue;
  }
  phVar5->nextValue = p_Var1;
  return 0;
}



/* FUNCTION httpdGetVariableByPrefixedName @ 0804d513 */

httpVar * httpdGetVariableByPrefixedName(httpd *server,char *prefix,char *name)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  httpVar *phVar4;
  httpVar *phVar5;
  char *pcVar6;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: int prefixLen@[???] */
  phVar4 = server->variables;
  if (prefix == (char *)0x0) {
    phVar5 = phVar4;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar6 = prefix;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    for (; phVar5 = (httpVar *)0x0, phVar4 != (httpVar *)0x0; phVar4 = phVar4->nextVariable) {
      pcVar6 = phVar4->name;
      iVar2 = strncmp(pcVar6,prefix,~uVar3 - 1);
      if ((iVar2 == 0) && (iVar2 = strcmp(pcVar6 + (~uVar3 - 1),name), iVar2 == 0)) {
        return phVar4;
      }
    }
  }
  return phVar5;
}



/* FUNCTION httpdGetVariableByName @ 0804d57d */

httpVar * httpdGetVariableByName(httpd *server,char *name)

{
  int iVar1;
  httpVar *phVar2;
  
                    /* Unresolved local var: httpVar * curVar@[???] */
  phVar2 = server->variables;
  while( true ) {
    if (phVar2 == (httpVar *)0x0) {
      return (httpVar *)0x0;
    }
    iVar1 = strcmp(phVar2->name,name);
    if (iVar1 == 0) break;
    phVar2 = phVar2->nextVariable;
  }
  return phVar2;
}



/* FUNCTION httpdOutput @ 0804d5b1 */

void httpdOutput(httpd *server,char *msg)

{
  char cVar1;
  ushort **ppuVar2;
  httpVar *phVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *src;
  int count;
  char *cp;
  char local_2860 [10240];
  char local_60 [80];
  
                    /* Unresolved local var: char[10240] buf@[???]
                       Unresolved local var: char[80] varName@[???]
                       Unresolved local var: char * dest@[???] */
  pcVar5 = local_2860;
  count = 0;
  src = msg;
  while ((cVar1 = *src, cVar1 != '\0' && (count < 0x2800))) {
    iVar6 = 0;
    if (cVar1 == '$') {
      while( true ) {
        cVar1 = src[iVar6 + 1];
        if (cVar1 == '\0') break;
        ppuVar2 = __ctype_b_loc();
        if (((((*ppuVar2)[cVar1] & 8) == 0) && (cVar1 != '_')) || (iVar6 == 0x50)) break;
                    /* Unresolved local var: char * tmp@[???]
                       Unresolved local var: int count2@[???]
                       Unresolved local var: httpVar * curVar@[???] */
        local_60[iVar6] = cVar1;
        iVar6 = iVar6 + 1;
      }
      local_60[iVar6] = '\0';
      phVar3 = httpdGetVariableByName(server,local_60);
      if (phVar3 == (httpVar *)0x0) {
        *pcVar5 = '$';
        strcpy(pcVar5 + 1,local_60);
        uVar4 = 0xffffffff;
        pcVar7 = local_60;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar5 = pcVar5 + 1 + (uVar4 - 1);
      }
      else {
        strcpy(pcVar5,phVar3->value);
        uVar4 = 0xffffffff;
        pcVar7 = pcVar5;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar5 = pcVar5 + (~uVar4 - 1);
        uVar4 = 0xffffffff;
        pcVar7 = pcVar5;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4 - 1;
      }
      count = uVar4 + count;
      uVar4 = 0xffffffff;
      pcVar7 = local_60;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      src = src + ~uVar4;
    }
    else {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
      src = src + 1;
      count = count + 1;
    }
  }
  *pcVar5 = '\0';
  uVar4 = 0xffffffff;
  pcVar5 = local_2860;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (server->response).responseLength + (~uVar4 - 1);
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  uVar4 = 0xffffffff;
  pcVar5 = local_2860;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,local_2860,~uVar4 - 1);
  return;
}



/* FUNCTION httpdForceAuthenticate @ 0804d743 */

void httpdForceAuthenticate(httpd *server,char *realm)

{
  char local_10b [255];
  
                    /* Unresolved local var: char[255] buffer@[???] */
  httpdSetResponse(server,"401 Please Authenticate");
  snprintf(local_10b,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
  httpdAddHeader(server,local_10b);
  httpdOutput(server,"\n");
  return;
}



/* FUNCTION httpdAuthenticate @ 0804d796 */

int httpdAuthenticate(httpd *server,char *realm)

{
  bool bVar1;
  char local_10b [255];
  
                    /* Unresolved local var: char[255] buffer@[???] */
  bVar1 = (server->request).authLength != 0;
  if (!bVar1) {
    httpdSetResponse(server,"401 Please Authenticate");
    snprintf(local_10b,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
    httpdAddHeader(server,local_10b);
    httpdOutput(server,"\n");
  }
  return (uint)bVar1;
}



/* FUNCTION httpdReadRequest @ 0804d7fb */

int httpdReadRequest(httpd *server)

{
  uchar uVar1;
  char cVar2;
  ushort **ppuVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uchar *puVar9;
  int count;
  uchar local_74 [100];
  
                    /* Unresolved local var: int inHeaders@[???]
                       Unresolved local var: char * cp@[???]
                       Unresolved local var: char * cp2@[???] */
  puts("1");
  strcpy((server->response).contentType,"text/html");
  strcpy((server->response).response,"200 OK\n");
  (server->response).headersSent = '\0';
  puts("2");
  count = 0;
  while (iVar6 = _httpd_readLine(server,httpdReadRequest::buf,0x2800), 0 < iVar6) {
    count = count + 1;
    if (count == 1) {
      pcVar7 = httpdReadRequest::buf;
      puts("aaaaa");
      ppuVar3 = __ctype_b_loc();
      while ((*(byte *)((int)*ppuVar3 + *pcVar7 * 2 + 1) & 4) != 0) {
        pcVar7 = pcVar7 + 1;
      }
      *pcVar7 = '\0';
      iVar6 = strcasecmp(httpdReadRequest::buf,"GET");
      if (iVar6 == 0) {
        (server->request).method = 1;
      }
      iVar6 = strcasecmp(httpdReadRequest::buf,"POST");
      if (iVar6 == 0) {
        (server->request).method = 2;
      }
      else if ((server->request).method == 0) {
        _httpd_net_write(server->clientSock,"\n<B>ERROR : Method Not Implemented</B>\n\n",0x28);
        uVar8 = 0xffffffff;
        pcVar7 = httpdReadRequest::buf;
        goto code_r0x0804dc7a;
      }
      do {
        pcVar4 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar4 == ' ');
      for (pcVar4 = pcVar7; (*pcVar4 != ' ' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
      }
      *pcVar4 = '\0';
      pcVar4 = (server->request).path;
      strncpy(pcVar4,pcVar7,0x400);
      _httpd_sanitiseUrl(pcVar4);
    }
    else {
      if (httpdReadRequest::buf[0] == '\0') break;
      iVar6 = strncasecmp(httpdReadRequest::buf,"Cookie: ",7);
      if (iVar6 == 0) {
                    /* Unresolved local var: char * var@[???]
                       Unresolved local var: char * val@[???]
                       Unresolved local var: char * end@[???] */
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        while (pcVar7 != (char *)0x0) {
          pcVar4 = pcVar7 + 1;
          pcVar5 = strchr(pcVar4,0x3d);
          *pcVar5 = '\0';
          pcVar7 = strchr(pcVar5 + 1,0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          httpdAddVariable(server,pcVar4,pcVar5 + 1);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Authorization: ",0xf);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        iVar6 = strncmp(pcVar7 + 2,"Basic ",6);
        if (iVar6 == 0) {
                    /* Unresolved local var: char[100] authBuf@[???]
                       Unresolved local var: int len@[???] */
          pcVar7 = strchr(pcVar7 + 2,0x20);
          iVar6 = _httpd_decode(pcVar7 + 1,local_74,100);
          uVar8 = 0xffffffff;
          local_74[iVar6] = '\0';
          puVar9 = local_74;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            uVar1 = *puVar9;
            puVar9 = puVar9 + 1;
          } while (uVar1 != '\0');
          (server->request).authLength = ~uVar8 - 1;
          pcVar7 = strchr((char *)local_74,0x3a);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            strncpy((server->request).authPassword,pcVar7 + 1,0x80);
          }
          strncpy((server->request).authUser,(char *)local_74,0x80);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Host: ",6);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).host,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Referer: ",9);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).referer,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"If-Modified-Since: ",0x13);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          pcVar4 = (server->request).ifModified;
          strncpy(pcVar4,pcVar7 + 2,0x400);
          pcVar7 = strchr(pcVar4,0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Content-Type: ",0xe);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((server->request).contentType,pcVar7 + 2,0x400);
        }
      }
      iVar6 = strncasecmp(httpdReadRequest::buf,"Content-Length: ",0x10);
      if (iVar6 == 0) {
        pcVar7 = strchr(httpdReadRequest::buf,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          iVar6 = atoi(pcVar7 + 2);
          (server->request).contentLength = iVar6;
        }
      }
    }
  }
  pcVar7 = (server->request).contentType;
  fprintf(stderr,"httpdReadRequest(): %s(%d)\n",pcVar7,(server->request).contentLength);
  if (0 < (server->request).contentLength) {
    puts("9");
    iVar6 = strcmp(pcVar7,"application/x-www-form-urlencoded");
    if (iVar6 == 0) {
      memset(httpdReadRequest::buf,0,0x2800);
      _httpd_readBuf(server,httpdReadRequest::buf,(server->request).contentLength);
      _httpd_storeData(server,httpdReadRequest::buf);
    }
    else {
      fprintf(stderr,"httpdReadRequest(): %d/%d\n",server->readBufRemain,
              (server->request).contentRemain);
      (server->request).contentRemain = (server->request).contentLength - server->readBufRemain;
    }
  }
  puts("10");
  pcVar7 = strchr((server->request).path,0x3f);
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '\0';
    _httpd_storeData(server,pcVar7 + 1);
  }
  puts("100");
  return 0;
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar2 == '\0') break;
code_r0x0804dc7a:
    if (uVar8 == 0) break;
  }
  _httpd_net_write(server->clientSock,httpdReadRequest::buf,~uVar8 - 1);
  _httpd_writeErrorLog(server,"error","Invalid method received");
  return -1;
}



/* FUNCTION httpdGetConnection @ 0804dd21 */

int httpdGetConnection(httpd *server,timeval *timeout)

{
  uint uVar1;
  byte *pbVar2;
  char *__src;
  int iVar3;
  __fd_mask *p_Var4;
  fd_set local_a4;
  undefined1 local_24 [4];
  in_addr local_20;
  char acStack_1c [8];
  int addrLen;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: fd_set fds@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: char * ipaddr@[???] */
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
  iVar3 = 0x20;
  p_Var4 = local_a4.fds_bits;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *p_Var4 = 0;
    p_Var4 = p_Var4 + 1;
  }
  uVar1 = server->serverSock;
  pbVar2 = (byte *)((int)local_a4.fds_bits + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4);
  *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
  while( true ) {
    iVar3 = select(server->serverSock + 1,&local_a4,(fd_set *)0x0,(fd_set *)0x0,(timeval *)timeout);
    if (iVar3 < 0) {
      return -1;
    }
    if (timeout != (timeval *)0x0) break;
    if (iVar3 != 0) {
LAB_0804dd94:
      addrLen = 0x10;
      local_24._0_2_ = 0;
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_20.s_addr = 0;
      acStack_1c[0] = '\0';
      acStack_1c[1] = '\0';
      acStack_1c[2] = '\0';
      acStack_1c[3] = '\0';
      acStack_1c[4] = '\0';
      acStack_1c[5] = '\0';
      acStack_1c[6] = '\0';
      acStack_1c[7] = '\0';
      iVar3 = accept(server->serverSock,(sockaddr *)local_24,(socklen_t *)&addrLen);
      server->clientSock = iVar3;
      __src = inet_ntoa(local_20);
      if (__src == (char *)0x0) {
        server->clientAddr[0] = '\0';
      }
      else {
        strncpy(server->clientAddr,__src,0x11);
      }
      server->readBufRemain = 0;
      server->readBufPtr = (uchar *)0x0;
      if ((server->defaultAcl == (httpAcl *)0x0) ||
         (iVar3 = httpdCheckAcl(server,server->defaultAcl), iVar3 != 2)) {
        iVar3 = 1;
      }
      else {
        httpdEndRequest(server);
        iVar3 = -2;
      }
      return iVar3;
    }
  }
  if (iVar3 == 0) {
    return 0;
  }
  goto LAB_0804dd94;
}



/* FUNCTION httpdDestroy @ 0804de2c */

void httpdDestroy(httpd *server)

{
  if (server == (httpd *)0x0) {
    return;
  }
  if (server->host != (char *)0x0) {
    free(server->host);
  }
  free(server);
  return;
}



/* FUNCTION httpdSetVariableValue @ 0804de61 */

int httpdSetVariableValue(httpd *server,char *name,char *value)

{
  httpVar *phVar1;
  int iVar2;
  char *pcVar3;
  
                    /* Unresolved local var: httpVar * var@[???] */
  phVar1 = httpdGetVariableByName(server,name);
  if (phVar1 == (httpVar *)0x0) {
    iVar2 = httpdAddVariable(server,name,value);
    return iVar2;
  }
  if (phVar1->value != (char *)0x0) {
    free(phVar1->value);
  }
  pcVar3 = strdup(value);
  phVar1->value = pcVar3;
  return 0;
}



/* FUNCTION httpdCreate @ 0804dece */

httpd * httpdCreate(char *host,int port)

{
  ushort uVar1;
  httpd *__s;
  httpDir *phVar2;
  char *pcVar3;
  int __fd;
  int iVar4;
  time_t tVar5;
  httpd *new;
  sockaddr local_24;
  int opt;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: sockaddr_in addr@[???] */
  __s = malloc(0x3970);
  if (__s != (httpd *)0x0) {
    memset(__s,0,0x3970);
    __s->port = port;
    if (host == (char *)0x0) {
      __s->host = (char *)0x0;
    }
    else {
      pcVar3 = strdup(host);
      __s->host = pcVar3;
    }
    phVar2 = malloc(0x10);
    __s->content = phVar2;
    phVar2->name = (char *)0x0;
    phVar2->children = (_httpd_dir *)0x0;
    phVar2->next = (_httpd_dir *)0x0;
    phVar2->entries = (_httpd_content *)0x0;
    pcVar3 = strdup("");
    phVar2->name = pcVar3;
    __fd = socket(2,1,0);
    if (-1 < __fd) {
      opt = 1;
      setsockopt(__fd,1,2,&opt,4);
      __s->serverSock = __fd;
      local_24.sa_family = 2;
      local_24.sa_data[0] = '\0';
      local_24.sa_data[1] = '\0';
      local_24.sa_data[2] = '\0';
      local_24.sa_data[3] = '\0';
      local_24.sa_data[4] = '\0';
      local_24.sa_data[5] = '\0';
      local_24.sa_data[6] = '\0';
      local_24.sa_data[7] = '\0';
      local_24.sa_data[8] = '\0';
      local_24.sa_data[9] = '\0';
      local_24.sa_data[10] = '\0';
      local_24.sa_data[0xb] = '\0';
      local_24.sa_data[0xc] = '\0';
      local_24.sa_data[0xd] = '\0';
      if (__s->host == (char *)0x0) {
        local_24.sa_data[2] = '\0';
        local_24.sa_data[3] = '\0';
        local_24.sa_data[4] = '\0';
        local_24.sa_data[5] = '\0';
      }
      else {
        local_24.sa_data._2_4_ = inet_addr(__s->host);
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      uVar1 = (ushort)__s->port;
      uVar1 = uVar1 >> 8 | uVar1 << 8;
      local_24.sa_data[0] = (char)uVar1;
      local_24.sa_data[1] = (char)(uVar1 >> 8);
      iVar4 = bind(__fd,&local_24,0x10);
      if (-1 < iVar4) {
        listen(__fd,0x80);
        tVar5 = time((time_t *)0x0);
        __s->startTime = tVar5;
        return __s;
      }
      close(__fd);
    }
    free(__s);
  }
  return (httpd *)0x0;
}



/* FUNCTION httpdUrlEncode @ 0804e04f */

char * httpdUrlEncode(char *str)

{
  char *pcVar1;
  char *pcVar2;
  
                    /* Unresolved local var: char * new@[???]
                       Unresolved local var: char * cp@[DW_OP_reg2(EDX)] */
  pcVar1 = _httpd_escape(str);
  pcVar2 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      if (*pcVar2 == ' ') {
        *pcVar2 = '+';
      }
    }
  }
  return pcVar1;
}



/* FUNCTION httpdSetDefaultAcl @ 0804e07c */

void httpdSetDefaultAcl(httpd *server,httpAcl *acl)

{
  server->defaultAcl = acl;
  return;
}



/* FUNCTION scanCidr @ 0804e08d */

int __regparm3 scanCidr(char *val,u_int *result,u_int *length)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
                    /* Unresolved local var: u_int res@[???]
                       Unresolved local var: u_int res1@[???]
                       Unresolved local var: u_int res2@[???]
                       Unresolved local var: u_int res3@[???]
                       Unresolved local var: u_int res4@[???]
                       Unresolved local var: u_int res5@[???]
                       Unresolved local var: char * cp@[???] */
  uVar1 = atoi(val);
  pcVar2 = strchr(val,0x2e);
  if (pcVar2 != (char *)0x0) {
    uVar3 = atoi(pcVar2 + 1);
    pcVar2 = strchr(pcVar2 + 1,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x2e);
      if (pcVar2 != (char *)0x0) {
        uVar5 = atoi(pcVar2 + 1);
        pcVar2 = strchr(pcVar2 + 1,0x2f);
        uVar6 = 0x20;
        if (pcVar2 != (char *)0x0) {
          uVar6 = atoi(pcVar2 + 1);
        }
        if ((((uVar1 < 0x100) && (uVar3 < 0x100)) && (uVar4 < 0x100)) &&
           ((uVar5 < 0x100 && (uVar6 < 0x21)))) {
          *result = uVar1 * 0x1000000 + uVar3 * 0x10000 + uVar5 + uVar4 * 0x100;
          *length = uVar6;
          return 0;
        }
      }
    }
  }
  return -1;
}



/* FUNCTION httpdCheckAcl @ 0804e186 */

int httpdCheckAcl(httpd *server,httpAcl *acl)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int len;
  int addr;
  
                    /* Unresolved local var: httpAcl * cur@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int action@[???] */
  scanCidr(server->clientAddr,(u_int *)&addr,(u_int *)&len);
  do {
    if (acl == (httpAcl *)0x0) {
      iVar3 = 2;
LAB_0804e1f4:
      _httpd_send403(server);
      _httpd_writeErrorLog(server,"error","Access denied by ACL");
      return iVar3;
    }
    cVar1 = acl->len;
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int mask@[???] */
    iVar2 = 0;
    iVar3 = 0;
    if (len < cVar1) {
      _httpd_writeErrorLog(server,"error","IP Address must be more specific than network block");
    }
    else {
      for (; iVar2 < cVar1; iVar2 = iVar2 + 1) {
        iVar3 = iVar3 * 2 + 1;
      }
      uVar4 = iVar3 << (0x20U - cVar1 & 0x1f);
      if ((acl->addr & uVar4) == (uVar4 & addr)) {
        iVar3 = (int)acl->action;
        if (acl->action != '\x02') {
          return iVar3;
        }
        goto LAB_0804e1f4;
      }
    }
    acl = acl->next;
  } while( true );
}



/* FUNCTION httpdAddAcl @ 0804e22d */

httpAcl * httpdAddAcl(httpd *server,httpAcl *acl,char *cidr,int action)

{
  int iVar1;
  httpAcl *phVar2;
  httpAcl *phVar3;
  char *message;
  int len;
  int addr;
  
                    /* Unresolved local var: httpAcl * cur@[???] */
  iVar1 = scanCidr(cidr,(u_int *)&addr,(u_int *)&len);
  if (iVar1 < 0) {
    message = "Invalid IP address format";
  }
  else {
    if (action - 1U < 2) {
      if (acl == (httpAcl *)0x0) {
        phVar2 = malloc(0xc);
        acl = phVar2;
      }
      else {
        phVar3 = acl;
        while (phVar3->next != (ip_acl_s *)0x0) {
          phVar3 = phVar3->next;
        }
        phVar2 = malloc(0xc);
        phVar3->next = phVar2;
      }
      phVar2->next = (ip_acl_s *)0x0;
      phVar2->addr = addr;
      phVar2->len = (char)len;
      phVar2->action = (char)action;
      return acl;
    }
    message = "Invalid acl action";
  }
  _httpd_writeErrorLog(server,"error",message);
  return (httpAcl *)0x0;
}



/* FUNCTION _httpd_decode @ 0804e2cc */

int _httpd_decode(char *str,uchar *space,int size)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: char * cp@[???]
                       Unresolved local var: int space_idx@[???]
                       Unresolved local var: int phase@[???]
                       Unresolved local var: int d@[DW_OP_reg1(ECX)]
                       Unresolved local var: int prev_d@[???]
                       Unresolved local var: uchar c@[???] */
  uVar2 = 0;
  iVar5 = 0;
  uVar4 = 0;
  for (; *str != '\0'; str = str + 1) {
    uVar1 = b64_decode_table[*str];
    if (uVar1 != 0xffffffff) {
      cVar3 = (char)uVar4;
      uVar4 = uVar1;
      if (uVar2 == 1) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 * '\x04' | (byte)((int)(uVar1 & 0x30) >> 4);
          iVar5 = iVar5 + 1;
        }
        uVar2 = 2;
      }
      else if (uVar2 < 2) {
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else if (uVar2 == 2) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 << 4 | (byte)((int)(uVar1 & 0x3c) >> 2);
          iVar5 = iVar5 + 1;
        }
        uVar2 = 3;
      }
      else if (uVar2 == 3) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 << 6 | (byte)uVar1;
          iVar5 = iVar5 + 1;
        }
        uVar2 = 0;
      }
    }
  }
  return iVar5;
}



/* FUNCTION _httpd_from_hex @ 0804e38c */

char _httpd_from_hex(char c)

{
  byte bVar1;
  
  bVar1 = c - 0x30;
  if (9 < bVar1) {
    if ((byte)(c + 0xbfU) < 6) {
      bVar1 = c - 0x37;
    }
    else {
      bVar1 = c + 0xa9;
    }
  }
  return bVar1;
}



/* FUNCTION _httpd_unescape @ 0804e3ad */

char * _httpd_unescape(char *str)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char * q@[???] */
  pcVar4 = str;
  pcVar5 = str;
  if (str == (char *)0x0) {
    str = _httpd_unescape::blank;
  }
  else {
    while (cVar2 = *pcVar4, cVar2 != '\0') {
      if (cVar2 == '%') {
        pcVar3 = pcVar4 + 1;
        cVar2 = *pcVar3;
        if (cVar2 != '\0') {
          pcVar3 = pcVar4 + 2;
          cVar1 = _httpd_from_hex(cVar2);
          *pcVar5 = cVar1 * '\x10';
          cVar2 = *pcVar3;
          if (cVar2 != '\0') {
            pcVar3 = pcVar4 + 3;
            cVar2 = _httpd_from_hex(cVar2);
            *pcVar5 = cVar2 + cVar1 * '\x10';
          }
        }
        pcVar4 = pcVar3;
        pcVar5 = pcVar5 + 1;
      }
      else {
        pcVar4 = pcVar4 + 1;
        if (cVar2 == '+') {
          *pcVar5 = ' ';
        }
        else {
          *pcVar5 = cVar2;
        }
        pcVar5 = pcVar5 + 1;
      }
    }
    *pcVar5 = '\0';
  }
  return str;
}



/* FUNCTION _httpd_sanitiseUrl @ 0804e42a */

void _httpd_sanitiseUrl(char *url)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = url;
                    /* Unresolved local var: char * from@[???]
                       Unresolved local var: char * to@[???]
                       Unresolved local var: char * last@[???] */
  for (pcVar3 = url; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
    if ((cVar1 != '/') || (pcVar3[1] != '/')) {
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    }
  }
  *pcVar2 = '\0';
  pcVar2 = url;
  pcVar3 = url;
  while (cVar1 = *pcVar2, cVar1 != '\0') {
    if (((cVar1 != '/') || (pcVar2[1] != '.')) || (pcVar4 = pcVar2 + 2, pcVar2[2] != '/')) {
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar2 + 1;
    }
    pcVar2 = pcVar4;
  }
  *pcVar3 = '\0';
  pcVar2 = url;
  pcVar3 = url;
  do {
    cVar1 = *url;
    if (cVar1 == '\0') {
      *pcVar2 = '\0';
      return;
    }
    pcVar4 = pcVar3;
    if (cVar1 == '/') {
      if (((url[1] != '.') || (url[2] != '.')) || (url[3] != '/')) {
        pcVar4 = pcVar2;
        goto LAB_0804e4a7;
      }
      url = url + 3;
    }
    else {
LAB_0804e4a7:
      *pcVar2 = cVar1;
      url = url + 1;
      pcVar3 = pcVar2 + 1;
    }
    pcVar2 = pcVar3;
    pcVar3 = pcVar4;
  } while( true );
}



/* FUNCTION _httpd_escape @ 0804e4bc */

char * _httpd_escape(char *str)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
                    /* Unresolved local var: uchar mask@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * q@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * result@[???]
                       Unresolved local var: int unacceptable@[???] */
  iVar5 = 0;
  for (pbVar3 = (byte *)str; bVar1 = *pbVar3, bVar1 != 0; pbVar3 = pbVar3 + 1) {
    if ((0x5f < (byte)(bVar1 - 0x20)) || (("%s:%s:%d %s \n"[bVar1 + 5] & 2U) == 0)) {
      iVar5 = iVar5 + 2;
    }
  }
  pbVar3 = pbVar3 + (1 - (int)str) + iVar5;
  pbVar4 = malloc((size_t)pbVar3);
  pbVar6 = pbVar4;
  for (; pcVar2 = hex, pbVar3 != (byte *)0x0; pbVar3 = pbVar3 + -1) {
    *pbVar6 = 0;
    pbVar6 = pbVar6 + 1;
  }
  if (pbVar4 != (byte *)0x0) {
    pbVar3 = pbVar4;
                    /* Unresolved local var: uchar a@[???] */
    while( true ) {
      bVar1 = *str;
      if (bVar1 == 0) break;
      if (((byte)(bVar1 - 0x20) < 0x60) && (("%s:%s:%d %s \n"[bVar1 + 5] & 2U) != 0)) {
        *pbVar3 = bVar1;
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = 0x25;
        pbVar3[1] = pcVar2[bVar1 >> 4];
        pbVar3[2] = pcVar2[bVar1 & 0xf];
        pbVar3 = pbVar3 + 3;
      }
      str = str + 1;
    }
    *pbVar3 = 0;
  }
  return (char *)pbVar4;
}



/* FUNCTION _httpd_findContentEntry @ 0804e56c */

httpContent * _httpd_findContentEntry(httpd *server,httpDir *dir,char *entryName)

{
  int iVar1;
  httpContent *phVar2;
  
                    /* Unresolved local var: httpContent * curEntry@[???] */
  phVar2 = dir->entries;
  while( true ) {
    if (phVar2 == (httpContent *)0x0) {
      return (httpContent *)0x0;
    }
    if ((phVar2->type - 5U < 2) ||
       (((*entryName == '\0' && (phVar2->indexFlag != 0)) ||
        (iVar1 = strcmp(phVar2->name,entryName), iVar1 == 0)))) break;
    phVar2 = phVar2->next;
  }
  (server->response).content = phVar2;
  return phVar2;
}



/* FUNCTION _httpd_findContentDir @ 0804e5be */

httpDir * _httpd_findContentDir(httpd *server,char *dir,int createFlag)

{
  _httpd_dir *p_Var1;
  char *pcVar2;
  int iVar3;
  _httpd_dir *p_Var4;
  httpDir *curItem;
  char local_414 [1024];
  char *local_14;
  
                    /* Unresolved local var: char[1024] buffer@[???]
                       Unresolved local var: char * curDir@[???]
                       Unresolved local var: char * next_start@[???]
                       Unresolved local var: httpDir * curChild@[???] */
  strncpy(local_414,dir,0x400);
  curItem = server->content;
  pcVar2 = strtok_r(local_414,"/",&local_14);
  do {
    if (pcVar2 == (char *)0x0) {
      return curItem;
    }
    for (p_Var4 = curItem->children; p_Var4 != (_httpd_dir *)0x0; p_Var4 = p_Var4->next) {
      iVar3 = strcmp(p_Var4->name,pcVar2);
      if (iVar3 == 0) goto LAB_0804e669;
    }
    if (createFlag != 1) {
      return (httpDir *)0x0;
    }
    p_Var4 = malloc(0x10);
    p_Var4->name = (char *)0x0;
    p_Var4->children = (_httpd_dir *)0x0;
    p_Var4->next = (_httpd_dir *)0x0;
    p_Var4->entries = (_httpd_content *)0x0;
    pcVar2 = strdup(pcVar2);
    p_Var4->name = pcVar2;
    p_Var1 = curItem->children;
    curItem->children = p_Var4;
    p_Var4->next = p_Var1;
LAB_0804e669:
    pcVar2 = strtok_r((char *)0x0,"/",&local_14);
    curItem = p_Var4;
  } while( true );
}



/* FUNCTION _httpd_formatTimeString @ 0804e69b */

void _httpd_formatTimeString(httpd *server,char *ptr,int clock)

{
  tm local_34;
  
                    /* Unresolved local var: tm tmbuf@[???] */
  if (clock == 0) {
    clock = time((time_t *)0x0);
  }
  gmtime_r(&clock,&local_34);
  strftime(ptr,0x28,"%a, %d %b %Y %T GMT",&local_34);
  return;
}



/* FUNCTION _httpd_checkLastModified @ 0804e6df */

int _httpd_checkLastModified(httpd *server,int modTime)

{
  int iVar1;
  char local_34 [40];
  
                    /* Unresolved local var: char[40] timeBuf@[???] */
  _httpd_formatTimeString(server,local_34,modTime);
  iVar1 = strcmp(local_34,(server->request).ifModified);
  return (uint)(iVar1 != 0);
}



/* FUNCTION _httpd_storeData @ 0804e718 */

void _httpd_storeData(httpd *server,char *query)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_42 [50];
  
                    /* Unresolved local var: char * cp@[???]
                       Unresolved local var: char * cp2@[???]
                       Unresolved local var: char[50] var@[???]
                       Unresolved local var: char * val@[???]
                       Unresolved local var: char * tmpVal@[???] */
  if (query != (char *)0x0) {
    pcVar2 = local_42;
    pcVar4 = pcVar2;
    for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    pcVar4 = (char *)0x0;
    while( true ) {
      cVar1 = *query;
      if (cVar1 == '\0') break;
      if (cVar1 == '=') {
        pcVar4 = query + 1;
        *pcVar2 = '\0';
        query = pcVar4;
      }
      else if (cVar1 == '&') {
        *query = '\0';
        pcVar2 = _httpd_unescape(pcVar4);
        pcVar4 = (char *)0x0;
        httpdAddVariable(server,local_42,pcVar2);
        pcVar2 = local_42;
LAB_0804e793:
        query = query + 1;
      }
      else if (pcVar4 == (char *)0x0) {
        *pcVar2 = cVar1;
        if (cVar1 == '.') {
          strcpy(pcVar2,"_dot_");
          pcVar2 = pcVar2 + 5;
          goto LAB_0804e793;
        }
        pcVar2 = pcVar2 + 1;
        query = query + 1;
      }
      else {
        query = query + 1;
      }
    }
    *query = '\0';
    pcVar2 = _httpd_unescape(pcVar4);
    httpdAddVariable(server,local_42,pcVar2);
  }
  return;
}



/* FUNCTION _httpd_freeVariables @ 0804e7c0 */

void _httpd_freeVariables(httpVar *var)

{
  _httpd_var *p_Var1;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * lastVar@[???] */
  if (var != (httpVar *)0x0) {
    _httpd_freeVariables(var->nextVariable);
    var->nextVariable = (_httpd_var *)0x0;
    while( true ) {
      p_Var1 = var->nextValue;
      free(var->name);
      free(var->value);
      free(var);
      if (p_Var1 == (_httpd_var *)0x0) break;
      var = p_Var1;
    }
  }
  return;
}



/* FUNCTION _httpd_writeErrorLog @ 0804e811 */

void _httpd_writeErrorLog(httpd *server,char *level,char *message)

{
  tm *__tp;
  char *__format;
  char local_32 [30];
  time_t clock;
  
                    /* Unresolved local var: char[30] dateBuf@[???]
                       Unresolved local var: tm * timePtr@[???] */
  if (server->errorLog != (FILE *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(local_32,0x1e,"%a %b %d %T %Y",__tp);
    if (server->clientAddr[0] == '\0') {
      __format = "[%s] [%s] %s\n";
    }
    else {
      message = server->clientAddr;
      __format = "[%s] [%s] [client %s] %s\n";
    }
    fprintf((FILE *)server->errorLog,__format,local_32,level,message);
  }
  return;
}



/* FUNCTION _httpd_writeAccessLog @ 0804e890 */

void _httpd_writeAccessLog(httpd *server)

{
  int param7;
  tm *__tp;
  int param6;
  char *param4;
  char local_32 [30];
  time_t clock;
  
                    /* Unresolved local var: char[30] dateBuf@[???]
                       Unresolved local var: tm * timePtr@[???]
                       Unresolved local var: int responseCode@[???] */
  if (server->accessLog != (FILE *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(local_32,0x1e,"%d/%b/%Y:%T %Z",__tp);
    param6 = atoi((server->response).response);
    param7 = (server->response).responseLength;
    param4 = httpdRequestMethodName(server);
    fprintf((FILE *)server->accessLog,"%s - - [%s] %s \"%s\" %d %d\n",server->clientAddr,local_32,
            param4,(server->request).path,param6,param7);
  }
  return;
}



/* FUNCTION _httpd_net_write @ 0804e91a */

int _httpd_net_write(int sock,char *buf,int len)

{
  ssize_t sVar1;
  
  sVar1 = write(sock,buf,len);
  return sVar1;
}



/* FUNCTION _httpd_sendText @ 0804e923 */

void _httpd_sendText(httpd *server,char *msg)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (server->response).responseLength + (~uVar2 - 1);
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,msg,~uVar2 - 1);
  return;
}



/* FUNCTION _httpd_sendHeaders @ 0804e968 */

void _httpd_sendHeaders(httpd *server,int contentLength,int modTime)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char local_88 [80];
  char local_38 [40];
  
                    /* Unresolved local var: char[80] tmpBuf@[???]
                       Unresolved local var: char[40] timeBuf@[???] */
  if ((server->response).headersSent == '\0') {
    (server->response).headersSent = '\x01';
    _httpd_net_write(server->clientSock,"HTTP/1.0 ",9);
    pcVar4 = (server->response).response;
    uVar2 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (server->response).headers;
    _httpd_net_write(server->clientSock,pcVar4,~uVar2 - 1);
    uVar2 = 0xffffffff;
    pcVar4 = pcVar3;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,pcVar3,~uVar2 - 1);
    _httpd_formatTimeString(server,local_38,0);
    _httpd_net_write(server->clientSock,"Date: ",6);
    uVar2 = 0xffffffff;
    pcVar4 = local_38;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,local_38,~uVar2 - 1);
    _httpd_net_write(server->clientSock,"\n",1);
    _httpd_net_write(server->clientSock,"Connection: close\n",0x12);
    _httpd_net_write(server->clientSock,"Content-Type: ",0xe);
    pcVar4 = (server->response).contentType;
    uVar2 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,pcVar4,~uVar2 - 1);
    _httpd_net_write(server->clientSock,"\n",1);
    if (0 < contentLength) {
      _httpd_net_write(server->clientSock,"Content-Length: ",0x10);
      snprintf(local_88,0x50,"%d",contentLength);
      uVar2 = 0xffffffff;
      pcVar4 = local_88;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _httpd_net_write(server->clientSock,local_88,~uVar2 - 1);
      _httpd_net_write(server->clientSock,"\n",1);
      _httpd_formatTimeString(server,local_38,modTime);
      _httpd_net_write(server->clientSock,"Last-Modified: ",0xf);
      uVar2 = 0xffffffff;
      pcVar4 = local_38;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _httpd_net_write(server->clientSock,local_38,~uVar2 - 1);
      _httpd_net_write(server->clientSock,"\n",1);
    }
    _httpd_net_write(server->clientSock,"\n",1);
  }
  return;
}



/* FUNCTION _httpd_send404 @ 0804eb75 */

void _httpd_send404(httpd *server)

{
  undefined4 extraout_EDX;
  char local_40c [1024];
  
                    /* Unresolved local var: char[1024] msg@[???] */
  snprintf(local_40c,0x400,"File does not exist: %s",(server->request).path);
  _httpd_writeErrorLog(server,"error",local_40c);
  httpdSetResponse(server,"404 Not Found\n");
  if (server->errorFunction404 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
    _httpd_sendText(server,"<HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n");
    _httpd_sendText(server,"<BODY><H1>The request URL was not found!</H1>\n");
    _httpd_sendText(server,"</BODY></HTML>\n");
  }
  else {
    (*server->errorFunction404)(server,0x194,extraout_EDX,extraout_EDX);
  }
  return;
}



/* FUNCTION _httpd_send403 @ 0804ec11 */

void _httpd_send403(httpd *server)

{
  undefined4 extraout_EDX;
  
  httpdSetResponse(server,"403 Permission Denied\n");
  if (server->errorFunction403 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
    _httpd_sendText(server,"<HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n");
    _httpd_sendText(server,"<BODY><H1>Access to the request URL was denied!</H1>\n");
  }
  else {
    (*server->errorFunction403)(server,0x193,extraout_EDX,extraout_EDX);
  }
  return;
}



/* FUNCTION _httpd_send304 @ 0804ec6c */

void _httpd_send304(httpd *server)

{
  undefined4 extraout_EDX;
  
  httpdSetResponse(server,"304 Not Modified\n");
  if (server->errorFunction304 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
  }
  else {
    (*server->errorFunction304)(server,0x130,extraout_EDX,extraout_EDX);
  }
  return;
}



/* FUNCTION _httpd_sendStatic @ 0804ecad */

void _httpd_sendStatic(httpd *server,char *data)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar2 = _httpd_checkLastModified(server,server->startTime);
  if (iVar2 == 0) {
    _httpd_send304(server);
  }
  uVar3 = 0xffffffff;
  pcVar4 = data;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _httpd_sendHeaders(server,server->startTime,~uVar3 - 1);
  httpdOutput(server,data);
  return;
}



/* FUNCTION _httpd_sendExpandedText @ 0804ed05 */

int _httpd_sendExpandedText(httpd *server,char *buf,int bufLen)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  httpVar *phVar4;
  int iVar5;
  uint uVar6;
  int len;
  char *pcVar7;
  char *varEnd;
  int length;
  int local_54;
  char local_41 [49];
  
                    /* Unresolved local var: char * textStart@[???]
                       Unresolved local var: char * textEnd@[???]
                       Unresolved local var: char * varStart@[???]
                       Unresolved local var: char[49] varName@[???]
                       Unresolved local var: int offset@[???]
                       Unresolved local var: httpVar * var@[???] */
  length = 0;
  local_54 = 0;
LAB_0804ee41:
  do {
    if (bufLen <= local_54) {
      return length;
    }
    pcVar2 = strchr(buf,0x24);
    if (pcVar2 == (char *)0x0) {
      _httpd_net_write(server->clientSock,buf,bufLen - local_54);
      return length + (bufLen - local_54);
    }
    len = (int)pcVar2 - (int)buf;
    _httpd_net_write(server->clientSock,buf,len);
    length = length + len;
    buf = pcVar2 + 1;
    pcVar3 = strchr(pcVar2,0x7d);
    if ((pcVar2[1] == '{') && (pcVar3 != (char *)0x0)) {
      if ((int)(pcVar3 + (-1 - (int)(pcVar2 + 2))) < 0x31) {
        pcVar7 = local_41;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          pcVar7 = pcVar7 + 4;
        }
        strncpy(local_41,pcVar2 + 2,(size_t)(pcVar3 + (-1 - (int)(pcVar2 + 2)) + 1));
        uVar6 = 0xffffffff;
        pcVar2 = local_41;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        local_54 = ~uVar6 + 2 + len + local_54;
        phVar4 = httpdGetVariableByName(server,local_41);
        buf = pcVar3 + 1;
        if (phVar4 != (httpVar *)0x0) {
          uVar6 = 0xffffffff;
          pcVar2 = phVar4->value;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          _httpd_net_write(server->clientSock,phVar4->value,~uVar6 - 1);
          uVar6 = 0xffffffff;
          pcVar2 = phVar4->value;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          length = (~uVar6 - 1) + length;
        }
        goto LAB_0804ee41;
      }
    }
    _httpd_net_write(server->clientSock,"$",1);
    length = length + 1;
    local_54 = len + local_54 + 1;
  } while( true );
}



/* FUNCTION _httpd_catFile @ 0804ee58 */

void _httpd_catFile(httpd *server,char *path,int mode)

{
  int __fd;
  int iVar1;
  ssize_t bufLen;
  char local_2810 [10240];
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: int readLen@[???]
                       Unresolved local var: int writeLen@[???]
                       Unresolved local var: char[10240] buf@[???] */
  __fd = open(path,0);
  if (-1 < __fd) {
    while (bufLen = read(__fd,local_2810,0x27ff), 0 < bufLen) {
      if (mode == 2) {
        (server->response).responseLength = (server->response).responseLength + bufLen;
        _httpd_net_write(server->clientSock,local_2810,bufLen);
      }
      else {
        local_2810[bufLen] = '\0';
        iVar1 = _httpd_sendExpandedText(server,local_2810,bufLen);
        (server->response).responseLength = (server->response).responseLength + iVar1;
      }
    }
    close(__fd);
  }
  return;
}



/* FUNCTION _httpd_sendFile @ 0804eee5 */

void _httpd_sendFile(httpd *server,char *path)

{
  char *pcVar1;
  int iVar2;
  stat local_68;
  
                    /* Unresolved local var: char * suffix@[???]
                       Unresolved local var: stat sbuf@[???] */
  pcVar1 = strrchr(path,0x2e);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcasecmp(pcVar1,".gif");
    if (iVar2 == 0) {
      pcVar1 = "image/gif";
    }
    else {
      iVar2 = strcasecmp(pcVar1,".jpg");
      if (iVar2 == 0) {
        pcVar1 = "image/jpeg";
      }
      else {
        iVar2 = strcasecmp(pcVar1,".xbm");
        if (iVar2 == 0) {
          pcVar1 = "image/xbm";
        }
        else {
          iVar2 = strcasecmp(pcVar1,".png");
          if (iVar2 == 0) {
            pcVar1 = "image/png";
          }
          else {
            iVar2 = strcasecmp(pcVar1,".css");
            if (iVar2 == 0) {
              pcVar1 = "text/css";
            }
            else {
              iVar2 = strcasecmp(pcVar1,".htm");
              if ((iVar2 == 0) || (iVar2 = strcasecmp(pcVar1,".html"), iVar2 == 0)) {
                pcVar1 = "text/html";
              }
              else {
                iVar2 = strcasecmp(pcVar1,".txt");
                if (iVar2 == 0) {
                  pcVar1 = "text/plain";
                }
                else {
                  pcVar1 = "application/octet-stream";
                }
              }
            }
          }
        }
      }
    }
    strcpy((server->response).contentType,pcVar1);
  }
  iVar2 = __xstat(3,path,&local_68);
  if (iVar2 < 0) {
    _httpd_send404(server);
  }
  else {
    iVar2 = _httpd_checkLastModified(server,local_68.st_mtim.tv_sec);
    if (iVar2 == 0) {
      _httpd_send304(server);
    }
    else {
      _httpd_sendHeaders(server,local_68.st_size,local_68.st_mtim.tv_sec);
      _httpd_catFile(server,path,2);
    }
  }
  return;
}



/* FUNCTION _httpd_sendDirectoryEntry @ 0804f06a */

int _httpd_sendDirectoryEntry(httpd *server,httpContent *entry,char *entryName)

{
  char local_408 [1024];
  
                    /* Unresolved local var: char[1024] path@[???] */
  snprintf(local_408,0x400,"%s/%s",entry->path,entryName);
  _httpd_sendFile(server,local_408);
  return 0;
}



/* FUNCTION _httpd_net_read @ 0804f0a6 */

int _httpd_net_read(int sock,char *buf,int len)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  __fd_mask *p_Var6;
  byte local_98 [128];
  timeval local_18;
  
  local_18.tv_sec = 3;
  local_18.tv_usec = 0;
  p_Var6 = (__fd_mask *)local_98;
                    /* Unresolved local var: timeval tm@[???]
                       Unresolved local var: fd_set rset@[???]
                       Unresolved local var: int rlen@[???]
                       Unresolved local var: int err@[???] */
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *p_Var6 = 0;
    p_Var6 = p_Var6 + 1;
  }
  iVar5 = (int)(sock & 0x1fU) >> 3;
  local_98[iVar5 + ((uint)sock >> 5) * 4] =
       local_98[iVar5 + ((uint)sock >> 5) * 4] | '\x01' << (sock & 7U);
  iVar1 = select(sock + 1,(fd_set *)local_98,(fd_set *)0x0,(fd_set *)0x0,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x3d,pcVar3);
  }
  else if (iVar1 == 0) {
    return 0;
  }
                    /* Unresolved local var: char __result@[???] */
  if ((local_98[iVar5 + ((uint)sock >> 5) * 4] >> (sock & 7U) & 1) == 0) {
    return 0;
  }
  sVar4 = read(sock,buf,len);
  if (sVar4 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x55,pcVar3);
    return -1;
  }
  return sVar4;
}



/* FUNCTION _httpd_readChar @ 0804f1a1 */

int _httpd_readChar(httpd *server,char *cp)

{
  uchar *puVar1;
  int iVar2;
  
  if (server->readBufRemain == 0) {
    puVar1 = server->readBuf;
    memset(puVar1,0,0x1001);
    iVar2 = _httpd_net_read(server->clientSock,(char *)puVar1,0x1000);
    server->readBufRemain = iVar2;
    if (iVar2 < 1) {
      return 0;
    }
    server->readBuf[iVar2] = '\0';
    server->readBufPtr = puVar1;
  }
  puVar1 = server->readBufPtr;
  *cp = *puVar1;
  server->readBufRemain = server->readBufRemain + -1;
  server->readBufPtr = puVar1 + 1;
  return 1;
}



/* FUNCTION _httpd_readBuf @ 0804f213 */

int _httpd_readBuf(httpd *server,char *destBuf,int len)

{
  int iVar1;
  int iVar2;
  char local_11;
  
                    /* Unresolved local var: char curChar@[???]
                       Unresolved local var: char * dst@[???]
                       Unresolved local var: int count@[???] */
  iVar2 = 0;
  while( true ) {
    if (len <= iVar2) {
      return 1;
    }
    iVar1 = _httpd_readChar(server,&local_11);
    if (iVar1 < 1) break;
    destBuf[iVar2] = local_11;
    iVar2 = iVar2 + 1;
  }
  return 0;
}



/* FUNCTION _httpd_readLine @ 0804f257 */

int _httpd_readLine(httpd *server,char *destBuf,int len)

{
  int iVar1;
  int iVar2;
  char curChar;
  
                    /* Unresolved local var: char * dst@[???]
                       Unresolved local var: int count@[???] */
  iVar2 = 0;
  while (iVar2 < len) {
    iVar1 = _httpd_readChar(server,&curChar);
    if (iVar1 < 1) {
      return 0;
    }
    if (curChar == '\n') break;
    if (curChar != '\r') {
      *destBuf = curChar;
      iVar2 = iVar2 + 1;
      destBuf = destBuf + 1;
    }
  }
  *destBuf = '\0';
  return 1;
}



/* FUNCTION find_registered_sock @ 0804f2a8 */

int find_registered_sock(int sock,void *inst,void *call_back)

{
  int iVar1;
  pfd_call_back *ppVar2;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = 0;
  ppVar2 = pfd_call_backs;
  while( true ) {
    if (pfd_count <= iVar1) {
      return -1;
    }
    if (((sock == pfd_list[iVar1].fd) && (inst == ppVar2->ctxt)) && (call_back == ppVar2->call_back)
       ) break;
    iVar1 = iVar1 + 1;
    ppVar2 = ppVar2 + 1;
  }
  return iVar1;
}



/* FUNCTION unregister_sock @ 0804f2f9 */

void unregister_sock(int sock,void *inst,void *call_back)

{
  int iVar1;
  pollfd *ppVar2;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = find_registered_sock(sock,inst,call_back);
  if (-1 < iVar1) {
    ppVar2 = pfd_list + iVar1;
    ppVar2->fd = -1;
    pfd_defrag = pfd_defrag + 1;
    ppVar2->events = 0;
  }
  return;
}



/* FUNCTION pfd_defragment @ 0804f32e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pfd_defragment(void)

{
  pollfd *ppVar1;
  short sVar2;
  pollfd *ppVar3;
  pfd_call_back *ppVar4;
  int iVar5;
  int iVar6;
  pollfd *ppVar7;
  int iVar8;
  pfd_call_back *local_14;
  
  ppVar4 = pfd_call_backs;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int p@[???] */
  ppVar3 = pfd_list;
  iVar5 = 0;
  while (iVar5 < pfd_count) {
    iVar6 = iVar5 + 1;
    if (pfd_list[iVar5].fd == -1) goto LAB_0804f359;
    iVar5 = iVar6;
  }
  iVar6 = iVar5;
  iVar5 = 0;
LAB_0804f359:
  ppVar7 = pfd_list + iVar6;
  local_14 = pfd_call_backs + iVar6;
  for (; iVar6 < pfd_count; iVar6 = iVar6 + 1) {
    iVar8 = iVar5;
    if (ppVar7->fd != -1) {
      ppVar1 = ppVar3 + iVar5;
      sVar2 = ppVar7->revents;
      ppVar1->fd = ppVar7->fd;
      ppVar1->revents = sVar2;
      ppVar1->events = ppVar7->events;
      iVar8 = iVar5 + 1;
      memcpy(ppVar4 + iVar5,local_14,0xc);
    }
    local_14 = local_14 + 1;
    ppVar7 = ppVar7 + 1;
    iVar5 = iVar8;
  }
  pfd_count = iVar5;
  pfd_defrag = 0;
  return;
}



/* FUNCTION app_quit @ 0804f3d9 */

void app_quit(int code)

{
  quit_flag = (uint)CONCAT11(1,(undefined1)code);
  return;
}



/* FUNCTION parse_list @ 0804f3ea */

int __regparm3 parse_list(char *p,char **ep,char sep)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
                    /* Unresolved local var: int count@[???] */
  iVar3 = 0;
  pcVar2 = p;
  while ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != sep))) {
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 1;
  }
  if (ep != (char **)0x0) {
    if (cVar1 == sep) {
      *ep = p + iVar3 + 1;
    }
    else {
      *ep = pcVar2;
    }
  }
  return iVar3;
}



/* FUNCTION find_optent @ 0804f42c */

app_optent * __regparm3 find_optent(char *name)

{
  char *__s1;
  int iVar1;
  app_optent *paVar2;
  
  paVar2 = app_optlist;
                    /* Unresolved local var: app_optent * ent@[???] */
  while( true ) {
    if ((paVar2 == (app_optent *)0x0) || (__s1 = paVar2->name, __s1 == name)) {
      return paVar2;
    }
    if ((name != (char *)0x0) && ((__s1 != (char *)0x0 && (iVar1 = strcmp(__s1,name), iVar1 == 0))))
    break;
    paVar2 = paVar2->next;
  }
  return paVar2;
}



/* FUNCTION app_getopt @ 0804f469 */

char * app_getopt(char *optname,int flags,...)

{
  char *pcVar1;
  app_optent *paVar2;
  int iVar3;
  char cVar4;
  int *in_stack_0000000c;
  va_list ap;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar2 = find_optent(optname);
  if ((flags & 2U) != 0) {
                    /* Unresolved local var: int * count_p@[???] */
    iVar3 = 0;
    if (paVar2 != (app_optent *)0x0) {
      iVar3 = paVar2->count;
    }
    *in_stack_0000000c = iVar3;
  }
  if ((paVar2 != (app_optent *)0x0) && (pcVar1 = paVar2->value, pcVar1 != (char *)0x0)) {
    cVar4 = (char)paVar2->type;
    if ((flags & 1U) == 0) {
      if (cVar4 < '\0') {
                    /* Unresolved local var: char * * list@[???] */
        return *(char **)pcVar1;
      }
      return pcVar1;
    }
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int index@[???] */
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: int i@[???] */
    iVar3 = 0;
    if (cVar4 < '\0') {
      while( true ) {
        if ((int)in_stack_0000000c <= iVar3) {
          return *(char **)(pcVar1 + iVar3 * 4);
        }
        if (*(int *)(pcVar1 + iVar3 * 4) == 0) break;
        iVar3 = iVar3 + 1;
      }
    }
    else if (in_stack_0000000c == (int *)0x0) {
      return pcVar1;
    }
  }
  return (char *)0x0;
}



/* FUNCTION app_opt_isset @ 0804f4e4 */

int app_opt_isset(char *optname)

{
  char *__s1;
  long lVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  char *ep;
  
                    /* Unresolved local var: char * value@[???]
                       Unresolved local var: long i@[???] */
  __s1 = app_getopt(optname,0);
  if (__s1 == (char *)0x0) {
    iVar2 = 0x540;
LAB_0804f558:
    dlog(0,"app_opt_isset","app.c",iVar2,"%s not set",optname,__s1,__s1);
    iVar2 = 0;
  }
  else {
    iVar2 = strcasecmp(__s1,"true");
    if (iVar2 == 0) {
      iVar2 = 0x545;
      uVar3 = 0;
    }
    else {
      lVar1 = strtol(__s1,&ep,0);
      if ((ep == __s1) || (lVar1 == 0)) {
        iVar2 = 0x54b;
        goto LAB_0804f558;
      }
      iVar2 = 0x54f;
      uVar3 = extraout_ECX;
    }
    dlog(0,"app_opt_isset","app.c",iVar2,"%s is set",optname,uVar3,uVar3);
    iVar2 = 1;
  }
  return iVar2;
}



/* FUNCTION app_getoptv @ 0804f59a */

void * app_getoptv(char *optname)

{
  app_optent *paVar1;
  void *pvVar2;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar1 = find_optent(optname);
  pvVar2 = (void *)0x0;
  if (paVar1 != (app_optent *)0x0) {
    pvVar2 = paVar1->vector;
  }
  return pvVar2;
}



/* FUNCTION dispatch_sock_events @ 0804f5b5 */

void __regparm3 dispatch_sock_events(int nevents)

{
  ushort uVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  int local_1c;
  int i;
  int local_14;
  
  iVar7 = 0;
  i = 0;
  local_14 = 0;
  local_1c = nevents;
  do {
    if ((pfd_count <= i) || (local_1c == 0)) {
      return;
    }
    piVar3 = (int *)((int)&pfd_list->fd + iVar7);
    uVar1 = *(ushort *)((int)piVar3 + 6);
    if ((uVar1 != 0) && (-1 < *piVar3)) {
      bVar8 = (uVar1 & 3) != 0;
                    /* Unresolved local var: uint events@[???] */
      if ((uVar1 & 4) != 0) {
        bVar8 = bVar8 | 4;
      }
      if ((uVar1 & 8) != 0) {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x25b,"Error: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
      }
      if ((*(byte *)((int)&pfd_list->revents + iVar7) & 0x20) != 0) {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x261,"Invalid: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
      }
      if ((*(byte *)((int)&pfd_list->revents + iVar7) & 0x10) == 0) {
        if (bVar8 != 0) goto LAB_0804f6ec;
      }
      else {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x267,"Hang up: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
LAB_0804f6ec:
        iVar5 = log_function_enter(*(void **)((int)&pfd_call_backs->call_back + local_14));
        if (iVar5 != 0) {
          puVar6 = (undefined4 *)((int)&pfd_call_backs->ctxt + local_14);
          (*(code *)puVar6[1])(*puVar6,bVar8,*(undefined4 *)((int)&pfd_list->fd + iVar7),iVar5);
        }
      }
      log_function_exit(*(void **)((int)&pfd_call_backs->call_back + local_14));
      local_1c = local_1c + -1;
      *(undefined2 *)((int)&pfd_list->revents + iVar7) = 0;
    }
    i = i + 1;
    iVar7 = iVar7 + 8;
    local_14 = local_14 + 0xc;
  } while( true );
}



/* FUNCTION _app_schedule @ 0804f76f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _app_schedule(void)

{
  int nevents;
  
                    /* Unresolved local var: int retval@[???] */
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  nevents = poll((pollfd *)pfd_list,pfd_count,0);
  if (0 < nevents) {
    dispatch_sock_events(nevents);
  }
  timer_check_timeout();
  return;
}



/* FUNCTION app_run @ 0804f7a9 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int app_run(void)

{
  int *piVar1;
  int iVar2;
  
  if (app_loop_type != 1) {
    while (quit_flag == 0) {
                    /* Unresolved local var: int retval@[???]
                       Unresolved local var: int timeout@[???] */
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      iVar2 = poll((pollfd *)pfd_list,pfd_count,0);
      if (0 < iVar2) {
        dispatch_sock_events(iVar2);
        goto LAB_0804f8db;
      }
      if (-1 < iVar2) goto LAB_0804f8db;
      piVar1 = __errno_location();
      if ((*piVar1 != 4) && (*piVar1 != 0xb)) {
        logsyserr(0,"app_run","app.c",0x2b3);
LAB_0804f8db:
        if ((quit_flag != 0) || (iVar2 = timer_check_timeout(), quit_flag != 0)) break;
        if (pfd_defrag != 0) {
          pfd_defragment();
        }
        iVar2 = poll((pollfd *)pfd_list,pfd_count,iVar2);
        if (iVar2 < 1) {
          if (iVar2 < 0) {
            piVar1 = __errno_location();
            if ((*piVar1 != 4) && (*piVar1 != 0xb)) {
              logsyserr(0,"app_run","app.c",0x2c1);
            }
          }
        }
        else {
          dispatch_sock_events(iVar2);
        }
      }
    }
LAB_0804f95d:
    iVar2 = 0;
    do {
                    /* Unresolved local var: int i@[???] */
      iVar2 = iVar2 + 1;
      timer_check_timeout();
    } while (iVar2 != 1000);
    return quit_flag & 0xff;
  }
LAB_0804f864:
  if (quit_flag == 0) {
    do {
                    /* Unresolved local var: int retval@[???] */
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      iVar2 = poll((pollfd *)pfd_list,pfd_count,0);
      if (iVar2 < 1) {
        if (iVar2 < 0) {
          piVar1 = __errno_location();
          if ((*piVar1 == 4) || (*piVar1 == 0xb)) goto LAB_0804f82e;
          logsyserr(0,"app_run","app.c",0x299);
        }
      }
      else {
        dispatch_sock_events(iVar2);
      }
      if ((quit_flag != 0) || (iVar2 < 1)) goto LAB_0804f82e;
    } while( true );
  }
  goto LAB_0804f95d;
LAB_0804f82e:
  timer_check_timeout();
  if (quit_flag != 0) goto LAB_0804f95d;
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  usleep(app_loop_inval * 1000);
  goto LAB_0804f864;
}



/* FUNCTION app_set_loop_type @ 0804f979 */

int app_set_loop_type(int type,void *arg)

{
  if (type == 0) {
    app_loop_type = 0;
  }
  else {
    if (type != 1) {
      return -1;
    }
    app_loop_type = 1;
    if (arg == (void *)0x0) {
      app_loop_type = 1;
      return 0;
    }
    app_loop_inval = *(int *)arg;
  }
  return 0;
}



/* FUNCTION find_option @ 0804f9b5 */

app_option * __regparm3 find_option(app_option *options,char *name,int n)

{
  char cVar1;
  char *__s1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  do {
    __s1 = options->long_name;
    if (__s1 == (char *)0x0) {
      return (app_option *)((uint)options & -(uint)(name == (char *)0x0));
    }
    if (n < 1) {
      if (name != (char *)0x0) {
        iVar2 = strcmp(__s1,name);
        goto LAB_0804f9f9;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = __s1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (~uVar3 - 1 == n) {
        iVar2 = strncmp(__s1,name,~uVar3 - 1);
LAB_0804f9f9:
        if (iVar2 == 0) {
          return options;
        }
      }
    }
    options = options + 1;
  } while( true );
}



/* FUNCTION add_value @ 0804fa1a */

int __regparm3 add_value(app_optent *optent,char *value,int len)

{
  char cVar1;
  void *__ptr;
  void *__dest;
  uint uVar2;
  char *pcVar3;
  int i;
  
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: char * ptr@[???] */
  __ptr = optent->value;
  i = 0;
  if (__ptr == (void *)0x0) {
    __ptr = malloc(0x10);
    if (__ptr == (void *)0x0) {
      return -1;
    }
    optent->value = __ptr;
    i = 0;
  }
  else {
    for (; *(int *)((int)__ptr + i * 4) != 0; i = i + 1) {
    }
    if ((i & 3U) == 0) {
      __ptr = realloc(__ptr,i * 4 + 0x10);
      if (__ptr == (void *)0x0) {
        return -1;
      }
      optent->value = __ptr;
    }
  }
  if (len < 1) {
    uVar2 = 0xffffffff;
    pcVar3 = value;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    len = ~uVar2 - 1;
  }
  __dest = malloc(len + 1);
  if (__dest == (void *)0x0) {
    return -1;
  }
  memcpy(__dest,value,len);
  *(undefined1 *)((int)__dest + len) = 0;
  *(void **)((int)__ptr + i * 4) = __dest;
  *(undefined4 *)((int)__ptr + i * 4 + 4) = 0;
  return 0;
}



/* FUNCTION register_sock @ 0804fadf */

int register_sock(int sock,uint events,void *inst,void *call_back)

{
  int iVar1;
  pollfd *ppVar2;
  pfd_call_back *ppVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = find_registered_sock(sock,inst,call_back);
  if (-1 < iVar1) {
    pfd_list[iVar1].events = (short)events;
    return iVar1;
  }
  if (pfd_size < pfd_count + 1) {
                    /* Unresolved local var: pollfd * pfds@[???]
                       Unresolved local var: pfd_call_back * call_backs@[???]
                       Unresolved local var: int size@[???] */
    iVar1 = pfd_size + 0x10;
    ppVar2 = realloc(pfd_list,iVar1 * 8);
    if ((ppVar2 == (pollfd *)0x0) ||
       (pfd_list = ppVar2, ppVar3 = realloc(pfd_call_backs,iVar1 * 0xc),
       ppVar3 == (pfd_call_back *)0x0)) {
      return -1;
    }
    pfd_size = iVar1;
    pfd_call_backs = ppVar3;
  }
  ppVar2 = pfd_list;
  iVar1 = pfd_count;
  pfd_list[pfd_count].fd = sock;
  ppVar2[iVar1].events = (short)events;
  ppVar3 = pfd_call_backs + iVar1;
  ppVar3->ctxt = inst;
  ppVar3->call_back = call_back;
  pcVar4 = addr_to_name(call_back);
  iVar1 = pfd_count + 1;
  pfd_count = iVar1;
  ppVar3->call_back_name = pcVar4;
  return iVar1;
}



/* FUNCTION set_value @ 0804fbbc */

int __regparm3 set_value(app_optent *ent,char *value)

{
  char *pcVar1;
  
  if (ent->value != (void *)0x0) {
    free(ent->value);
  }
  pcVar1 = strdup(value);
  ent->value = pcVar1;
  return 0;
}



/* FUNCTION setopt_arg @ 0804fbed */

int __regparm3 setopt_arg(app_option *option,char *value)

{
  char cVar1;
  app_optent *ent;
  void *pvVar2;
  size_t __n;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  uint *local_3c;
  uint local_34;
  char local_2c [20];
  char *local_18;
  char *local_14;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  ent = find_optent(option->long_name);
  if (ent == (app_optent *)0x0) {
    ent = malloc(0x18);
    ent->name = (char *)0x0;
    ent->type = 0;
    ent->count = 0;
    ent->value = (void *)0x0;
    ent->vector = (void *)0x0;
    ent->next = (app_optent *)0x0;
    if (option->long_name != (char *)0x0) {
      ent->name = option->long_name;
    }
    ent->type = option->arg_type;
    ent->next = app_optlist;
    app_optlist = ent;
  }
  uVar6 = option->arg_type;
  if ((char)uVar6 < '\0') {
    if ((uVar6 & 0xffffff7f) == 0) {
                    /* Unresolved local var: long * lp@[???] */
      if (ent->vector == (void *)0x0) {
        pvVar2 = malloc(4);
        ent->vector = pvVar2;
      }
      *(int *)ent->vector = *(int *)ent->vector + 1;
    }
    else if ((uVar6 & 0xffffff7f) == 2) {
      while (*value != '\0') {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
        __n = parse_list(value,&local_14,',');
        iVar3 = add_value(ent,value,__n);
        if (iVar3 < 0) {
          return -1;
        }
                    /* Unresolved local var: long * list@[???]
                       Unresolved local var: char[20] buf@[???]
                       Unresolved local var: char * ep@[???]
                       Unresolved local var: int count@[???] */
        local_3c = ent->vector;
        if (local_3c == (uint *)0x0) {
          local_3c = malloc(0x10);
          if (local_3c == (uint *)0x0) {
            return -1;
          }
          ent->vector = local_3c;
          local_34 = 0;
        }
        else {
          local_34 = *local_3c;
          if ((local_34 & 3) == 0) {
            local_3c = realloc(local_3c,local_34 * 4 + 0x10);
            if (local_3c == (uint *)0x0) {
              return -1;
            }
            ent->vector = local_3c;
          }
        }
        ppuVar4 = __ctype_b_loc();
        while ((*(byte *)((int)*ppuVar4 + *value * 2 + 1) & 0x20) != 0) {
          value = value + 1;
        }
        if ((int)__n < 1) {
          uVar6 = 0xffffffff;
          pcVar7 = value;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          __n = ~uVar6 - 1;
        }
        pcVar7 = value + (__n - 1);
        while (cVar1 = *pcVar7, pcVar7 = pcVar7 + -1,
              (*(byte *)((int)*ppuVar4 + cVar1 * 2 + 1) & 0x20) != 0) {
          __n = __n - 1;
        }
        if (__n == 0) {
          return -1;
        }
        if (0x13 < (int)__n) {
          return -1;
        }
        memcpy(local_2c,value,__n);
        local_2c[__n] = '\0';
        uVar6 = strtol(local_2c,&local_18,0);
        local_3c[local_34 + 1] = uVar6;
        if (local_18 == local_2c) {
          return -1;
        }
        if (*local_18 != '\0') {
          return -1;
        }
        *local_3c = local_34 + 1;
        value = local_14;
      }
    }
    else {
      while (*value != '\0') {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
        iVar3 = parse_list(value,&local_18,',');
        add_value(ent,value,iVar3);
        value = local_18;
      }
      ent->vector = ent->value;
    }
  }
  else if (uVar6 == 0) {
    set_value(ent,"");
  }
  else if (uVar6 == 2) {
                    /* Unresolved local var: char * ep@[???]
                       Unresolved local var: long l@[???] */
    lVar5 = strtol(value,&local_18,0);
    if (((local_18 == value) || (*local_18 != '\0')) || (iVar3 = set_value(ent,value), iVar3 < 0)) {
      return -1;
    }
                    /* Unresolved local var: long * lp@[???] */
    if (ent->vector == (void *)0x0) {
      pvVar2 = malloc(4);
      ent->vector = pvVar2;
    }
    *(long *)ent->vector = lVar5;
  }
  else {
    iVar3 = set_value(ent,value);
    if (iVar3 < 0) {
      return -1;
    }
  }
  return 0;
}



/* FUNCTION parse_config_file @ 0804fe5b */

void __regparm3 parse_config_file(app_option *options,FILE *fp)

{
  char cVar1;
  app_option *option;
  app_optent *paVar2;
  char *pcVar3;
  ushort **ppuVar4;
  uint uVar5;
  char *pcVar6;
  char *__s;
  char local_410 [1024];
  
                    /* Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int lineno@[???] */
  memset(local_410,0,0x400);
  do {
    do {
      __s = local_410;
      pcVar3 = fgets(__s,0x3ff,(FILE *)fp);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      ppuVar4 = __ctype_b_loc();
      while (cVar1 = *__s, (*(byte *)((int)*ppuVar4 + cVar1 * 2 + 1) & 0x20) != 0) {
                    /* Unresolved local var: app_option * option@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * pp@[???] */
        __s = __s + 1;
      }
    } while ((cVar1 == '#') || (cVar1 == '\0'));
    uVar5 = 0xffffffff;
    pcVar3 = __s;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = __s + (~uVar5 - 2);
    while ((*(byte *)((int)*ppuVar4 + *pcVar3 * 2 + 1) & 0x20) != 0) {
      pcVar3 = pcVar3 + -1;
    }
    *pcVar3 = '\0';
    pcVar3 = strchr(__s,0x3d);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar6 = pcVar3;
                    /* Unresolved local var: char * tp@[???] */
      while (pcVar6 = pcVar6 + -1, (*(byte *)((int)*ppuVar4 + *pcVar6 * 2 + 1) & 0x20) != 0) {
        *pcVar6 = '\0';
      }
      pcVar3 = pcVar3 + 1;
    }
    option = find_option(options,__s,0);
    if (option == (app_option *)0x0) {
      fprintf(stderr,"invalid line %d\n",0);
    }
    else {
      paVar2 = find_optent(option->long_name);
      if (paVar2 == (app_optent *)0x0) {
        setopt_arg(option,pcVar3);
      }
    }
  } while( true );
}



/* FUNCTION app_atexit @ 0804ff77 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void app_atexit(void)

{
  int __fd;
  int iVar1;
  
                    /* Unresolved local var: int i@[???] */
  flush_log_msg();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}



/* FUNCTION setup_sighandler @ 0804ffa7 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setup_sighandler(void)

{
  signal_handler_init();
  signal(3,sigquit_handler);
  return;
}



/* FUNCTION app_init @ 0804ffc5 */

int app_init(int argc,char **argv,app_option *options,char *appname)

{
  int *piVar1;
  app_option *paVar2;
  app_option *option;
  FILE *pFVar3;
  app_optent *value;
  int iVar4;
  char *pcVar5;
  char **in_ECX;
  int n;
  uint uVar6;
  char **extraout_ECX;
  char **extraout_ECX_00;
  char **extraout_ECX_01;
  char **extraout_ECX_02;
  char **extraout_ECX_03;
  char cVar7;
  FILE *unaff_EDI;
  FILE *pFVar8;
  char *pcVar9;
  int i;
  char local_124 [128];
  sockaddr local_a4 [8];
  timeval local_24;
  long seed;
  int on;
  socklen_t addrlen;
  
  i = 0;
  __app_name = appname;
  if (options != (app_option *)0x0) {
LAB_080501d7:
    do {
      iVar4 = i + 1;
      if (argc <= iVar4) {
LAB_080501ec:
        paVar2 = options;
        goto LAB_0805020d;
      }
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: app_option * opt@[???] */
      pcVar5 = argv[iVar4];
      if (*pcVar5 != '-') {
LAB_080501a5:
        paVar2 = find_option(options,(char *)0x0,0);
        if (paVar2->arg_type == 0) {
          fputs("Warning: no argument needed!\n",stderr);
        }
        pcVar5 = argv[iVar4];
        i = iVar4;
LAB_080501d0:
        setopt_arg(paVar2,pcVar5);
        in_ECX = extraout_ECX_03;
        goto LAB_080501d7;
      }
      cVar7 = pcVar5[1];
      in_ECX = argv;
      if (cVar7 == '-') {
                    /* Unresolved local var: int slen@[???]
                       Unresolved local var: char * ep@[???] */
        pFVar3 = (FILE *)(pcVar5 + 2);
        if (pcVar5[2] == '\0') {
          i = i + 2;
          if (i < argc) {
            paVar2 = find_option(options,(char *)0x0,0);
            if (paVar2->arg_type == 0) {
              fputs("Warning: no argument needed!\n",stderr);
            }
            pcVar5 = argv[i];
            goto LAB_080501d0;
          }
        }
        else {
          pcVar5 = strchr((char *)pFVar3,0x3d);
          if (pcVar5 == (char *)0x0) {
            uVar6 = 0xffffffff;
            pFVar8 = pFVar3;
            do {
              unaff_EDI = pFVar8;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              unaff_EDI = (FILE *)((int)&pFVar8->_flags + 1);
              piVar1 = &pFVar8->_flags;
              pFVar8 = unaff_EDI;
            } while ((char)*piVar1 != '\0');
            n = ~uVar6 - 1;
          }
          else {
            n = (int)pcVar5 - (int)pFVar3;
          }
          option = find_option(options,(char *)pFVar3,n);
          in_ECX = extraout_ECX;
          if (option == (app_option *)0x0) {
LAB_080501f1:
            i = iVar4;
            if (-1 < i) goto LAB_080501ec;
            goto LAB_080501fa;
          }
          if ((option->arg_type & 0xffffff7fU) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",
                      option->long_name);
            }
            pcVar9 = (char *)0x0;
          }
          else {
            pcVar9 = pcVar5 + 1;
            if ((pcVar5 == (char *)0x0) &&
               ((iVar4 = i + 2, paVar2 = (app_option *)argc, iVar4 == argc ||
                ((pcVar9 = argv[iVar4], *pcVar9 == '-' &&
                 (paVar2 = (app_option *)argv, pcVar9[1] != '\0')))))) {
              pcVar5 = argv[iVar4];
              pcVar9 = "option \"%s\" require an argument\n";
LAB_0805016c:
              fprintf(stderr,pcVar9,pcVar5,paVar2);
              goto LAB_080501fa;
            }
          }
          i = iVar4;
          iVar4 = setopt_arg(option,pcVar9);
          in_ECX = extraout_ECX_00;
          if (iVar4 < 0) {
LAB_080501fa:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
      }
      else {
        pcVar5 = pcVar5 + 1;
        i = iVar4;
        if (cVar7 == '\0') goto LAB_080501a5;
        do {
          paVar2 = options;
          while( true ) {
            iVar4 = i;
            if (paVar2->long_name == (char *)0x0) goto LAB_080501f1;
            if (paVar2->short_name == cVar7) break;
            paVar2 = paVar2 + 1;
          }
          pcVar9 = pcVar5 + 1;
          if ((paVar2->arg_type & 0xffffff7fU) == 0) {
            iVar4 = setopt_arg(paVar2,"");
            in_ECX = extraout_ECX_02;
            if (iVar4 < 0) goto LAB_080501fa;
          }
          else {
            if ((*pcVar9 != '\0') || (i = i + 1, argc <= i)) {
              pcVar5 = (char *)(int)*pcVar5;
              pcVar9 = "option \"-%c\" require an argument\n";
              goto LAB_0805016c;
            }
            setopt_arg(paVar2,argv[i]);
            in_ECX = extraout_ECX_01;
          }
          cVar7 = *pcVar9;
          pcVar5 = pcVar9;
        } while (cVar7 != '\0');
      }
    } while( true );
  }
  goto LAB_0805034a;
LAB_0805020d:
  if (paVar2->long_name == (char *)0x0) goto LAB_08050273;
                    /* Unresolved local var: app_option * cfgfile@[???]
                       Unresolved local var: app_option * p@[???]
                       Unresolved local var: FILE * fp@[???] */
  if (paVar2->arg_type == 0x7f) {
    pcVar5 = app_getopt(paVar2->long_name,1,0,in_ECX);
    iVar4 = 0;
    if (pcVar5 != (char *)0x0) goto LAB_08050259;
    goto LAB_08050273;
  }
  paVar2 = paVar2 + 1;
  goto LAB_0805020d;
LAB_08050273:
  pcVar5 = getenv("HOME");
                    /* Unresolved local var: char[128] fn@[???] */
  sprintf(local_124,"%s/.%src",pcVar5,appname);
  pFVar3 = fopen(local_124,"r");
  if (pFVar3 != (FILE *)0x0) {
    parse_config_file(options,(FILE *)pFVar3);
    fclose(pFVar3);
  }
  sprintf(local_124,"/etc/%s.conf",appname);
  pFVar3 = fopen(local_124,"r");
  appname = (char *)0x0;
  if (pFVar3 != (FILE *)0x0) {
    parse_config_file(options,(FILE *)pFVar3);
    appname = (char *)fclose(pFVar3);
  }
  goto LAB_08050342;
LAB_08050259:
  while( true ) {
    pcVar5 = app_getopt(paVar2->long_name,1,iVar4,unaff_EDI);
    if (pcVar5 == (char *)0x0) break;
    unaff_EDI = fopen(pcVar5,"r");
                    /* Unresolved local var: char * fn@[???]
                       Unresolved local var: int i@[???] */
    if (unaff_EDI != (FILE *)0x0) {
      parse_config_file(options,(FILE *)unaff_EDI);
      fclose(unaff_EDI);
    }
    iVar4 = iVar4 + 1;
  }
  appname = (char *)0x0;
LAB_08050342:
  for (; options->long_name != (char *)0x0; options = options + 1) {
                    /* Unresolved local var: app_option * option@[???] */
    appname = (char *)(app_optent *)0x0;
                    /* Unresolved local var: char * value@[???] */
                    /* Unresolved local var: app_optent * ent@[???] */
    if ((((options->equiv_env != (char *)0x0) &&
         (value = (app_optent *)getsyscfg(options->equiv_env), appname = (char *)value,
         value != (app_optent *)0x0)) && (*(char *)&value->name != '\0')) &&
       ((appname = (char *)find_optent(options->long_name),
        (app_optent *)appname == (app_optent *)0x0 ||
        (((app_optent *)appname)->value == (void *)0x0)))) {
      appname = (char *)setopt_arg(options,(char *)value);
    }
  }
LAB_0805034a:
  iVar4 = open("/dev/urandom",0x800,appname,appname);
                    /* Unresolved local var: int fd@[???] */
  if (iVar4 < 0) {
                    /* Unresolved local var: timeval tv@[???] */
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    seed = local_24.tv_usec;
  }
  else {
    read(iVar4,&seed,4);
    close(iVar4);
  }
  srand(seed);
  srandom(seed);
  btrace_init();
  pcVar5 = getenv("DEBUG_SERVER");
  if (pcVar5 != (char *)0x0) {
                    /* Unresolved local var: sockaddr_storage addr@[???] */
    addrlen = 0x80;
    pcVar5 = getenv("DEBUG_SERVER");
    iVar4 = sock_aton(pcVar5,local_a4,&addrlen);
    if (iVar4 == 0) {
      on = 1;
      debug_server_addr = malloc(addrlen);
      memcpy(debug_server_addr,local_a4,addrlen);
      debug_server_addrlen = addrlen;
      debug_sock = socket((uint)debug_server_addr->sa_family,2,0);
      setsockopt(debug_sock,1,6,&on,4);
    }
  }
  scheduler_init(&__app_thread_scheduler);
  setup_sighandler();
  atexit(app_atexit);
  return 0;
}



/* FUNCTION sigio_handler @ 08050471 */

void sigio_handler(int sig)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xca,"SIGPIPE!");
  return;
}



/* FUNCTION send_debug_message @ 080504a5 */

void __regparm1 send_debug_message(char *msg,int msglen)

{
  size_t in_stack_00000008;
  
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"%s: sending info to debug server...",__app_name,msg,
         msg);
    sendto(debug_sock,(void *)msglen,in_stack_00000008,0,(sockaddr *)debug_server_addr,
           debug_server_addrlen);
  }
  return;
}



/* FUNCTION unregister_object @ 080504fe */

void unregister_object(void *object)

{
  int iVar1;
  pollfd *ppVar2;
  int iVar3;
  pfd_call_back *ppVar4;
  
  ppVar2 = pfd_list;
                    /* Unresolved local var: int i@[???] */
  iVar1 = pfd_count;
  ppVar4 = pfd_call_backs;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (object == ppVar4->ctxt) {
      ppVar2[iVar3].fd = -1;
      pfd_defrag = pfd_defrag + 1;
      ppVar2[iVar3].events = 0;
    }
    ppVar4 = ppVar4 + 1;
  }
  scheduler_delete_all(&__app_thread_scheduler,object);
  return;
}



/* FUNCTION sigquit_handler @ 0805055d */

void sigquit_handler(int sig)

{
  quit_flag = 0x100;
  return;
}



/* FUNCTION btrace_from @ 0805056c */

int btrace_from(void *ebp,void *esp,void **array,int size)

{
  uint *puVar1;
  int iVar2;
  
                    /* Unresolved local var: layout * current@[???]
                       Unresolved local var: int cnt@[???] */
  iVar2 = 0;
  while( true ) {
    if ((size <= iVar2) || (ebp < esp)) {
      return iVar2;
    }
    puVar1 = *(uint **)ebp;
    array[iVar2] = *(void **)((int)ebp + 4);
    iVar2 = iVar2 + 1;
    if (puVar1 == (uint *)0x0) {
      return iVar2;
    }
    if (puVar1 < ebp) break;
    if (0x100000 < (uint)((int)puVar1 - (int)ebp)) {
      return iVar2;
    }
    ebp = puVar1;
  }
  return iVar2;
}



/* FUNCTION btrace @ 080505ad */

int btrace(void **array,int size)

{
  int iVar1;
  void *unaff_EBP;
  undefined1 auStackY_94 [128];
  
                    /* Unresolved local var: void * ebp@[???]
                       Unresolved local var: void * esp@[DW_OP_reg4(ESP)] */
  iVar1 = btrace_from(unaff_EBP,auStackY_94 + 0x88,array,size);
  return iVar1;
}



/* FUNCTION btrace_init @ 080505c1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int btrace_init(void)

{
  return 0;
}



/* FUNCTION __btrace_from @ 080505c8 */

int __btrace_from(void *fp,void *sp,void **array,int size)

{
  int iVar1;
  
  iVar1 = btrace_from(fp,sp,array,size);
  return iVar1;
}



/* FUNCTION datalist_ref @ 080505d4 */

void datalist_ref(datalist *datalist)

{
  datalist->ref = datalist->ref + 1;
  return;
}



/* FUNCTION datalist_size @ 080505df */

int datalist_size(datalist *datalist)

{
  return datalist->n;
}



/* FUNCTION datalist_getdata @ 080505ea */

int datalist_getdata(datalist *datalist,int index,void **data)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: int i@[???] */
  if ((index < datalist->n) && (-1 < index)) {
    pdVar1 = datalist->first;
    iVar2 = 0;
    if (pdVar1 != (datalist_iterator *)0x0) {
      for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
        if (iVar2 == index) {
          *data = pdVar1->data;
          return 0;
        }
        pdVar1 = pdVar1->next;
      }
    }
  }
  return -1;
}



/* FUNCTION datalist_get @ 08050628 */

void * datalist_get(datalist *datalist,int index)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  if ((index < datalist->n) && (-1 < index)) {
    pdVar1 = datalist->first;
    iVar2 = 0;
    if (pdVar1 != (datalist_iterator *)0x0) {
      for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
        if (iVar2 == index) {
          return pdVar1->data;
        }
        pdVar1 = pdVar1->next;
      }
    }
  }
  return (void *)0x0;
}



/* FUNCTION datalist_first @ 0805065e */

datalist_iterator * datalist_first(datalist *datalist)

{
  return datalist->first;
}



/* FUNCTION datalist_last @ 08050669 */

datalist_iterator * datalist_last(datalist *datalist)

{
  return datalist->last;
}



/* FUNCTION datalist_next @ 08050674 */

datalist_iterator * datalist_next(datalist_iterator *it)

{
  datalist_iterator *pdVar1;
  
  pdVar1 = (datalist_iterator *)0x0;
  if (it != (datalist_iterator *)0x0) {
    pdVar1 = it->next;
  }
  return pdVar1;
}



/* FUNCTION datalist_itdata @ 08050685 */

void * datalist_itdata(datalist_iterator *it)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if (it != (datalist_iterator *)0x0) {
    pvVar1 = it->data;
  }
  return pvVar1;
}



/* FUNCTION datalist_init @ 08050696 */

void datalist_init(datalist *datalist)

{
  datalist->memblk = (memblk *)0x0;
  datalist->n = 0;
  datalist->ref = 0;
  datalist->first = (datalist_iterator *)0x0;
  datalist->last = (datalist_iterator *)0x0;
  datalist->free = (datalist_iterator *)0x0;
  datalist->ref = datalist->ref + 1;
  return;
}



/* FUNCTION free_datalist_iterator @ 080506ae */

void __regparm3 free_datalist_iterator(datalist *datalist,datalist_iterator *it)

{
  it->typeinfo = (typeinfo *)0x0;
  it->data = (void *)0x0;
  it->next = (datalist_iterator *)0x0;
  it->next = datalist->free;
  datalist->free = it;
  return;
}



/* FUNCTION datalist_remove @ 080506ce */

int datalist_remove(datalist *datalist,int index)

{
  datalist_iterator *pdVar1;
  datalist_iterator *it;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???]
                       Unresolved local var: datalist_iterator * tmp@[???] */
  if (((index < datalist->n) && (-1 < index)) &&
     (pdVar1 = datalist->first, pdVar1 != (datalist_iterator *)0x0)) {
    it = pdVar1->next;
    iVar2 = 1;
    if (index == 0) {
      pdVar1->next = it->next;
      datalist->first = it;
      it = pdVar1;
LAB_0805071d:
      free_datalist_iterator(datalist,it);
      datalist->n = datalist->n + -1;
      return 0;
    }
    for (; iVar2 < datalist->n; iVar2 = iVar2 + 1) {
                    /* Unresolved local var: int i@[???] */
      if (iVar2 == index) {
        pdVar1->next = it->next;
        if (it == datalist->last) {
          datalist->last = pdVar1;
        }
        goto LAB_0805071d;
      }
      pdVar1 = it;
      it = it->next;
    }
  }
  return -1;
}



/* FUNCTION datalist_remove_data @ 0805073e */

int datalist_remove_data(datalist *datalist,void *data)

{
  datalist_iterator *it;
  datalist_iterator *pdVar1;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist->first;
  if (it != (datalist_iterator *)0x0) {
    pdVar1 = it;
    if (it->data == data) {
      datalist->first = it->next;
      if (it == datalist->last) {
        datalist->last = (datalist_iterator *)0x0;
      }
LAB_0805077d:
      free_datalist_iterator(datalist,it);
      datalist->n = datalist->n + -1;
      return 0;
    }
    while (it = pdVar1->next, it != (datalist_iterator *)0x0) {
      if (it->data == data) {
                    /* Unresolved local var: datalist_iterator * tmp@[???] */
        pdVar1->next = it->next;
        if (it == datalist->last) {
          datalist->last = pdVar1;
        }
        goto LAB_0805077d;
      }
      pdVar1 = it;
    }
  }
  return -1;
}



/* FUNCTION datalist_allocmem @ 0805079a */

void * datalist_allocmem(datalist *datalist,size_t nbytes)

{
  void *pvVar1;
  
  pvVar1 = memblk_alloc(&datalist->memblk,nbytes);
  return pvVar1;
}



/* FUNCTION create_datalist @ 080507a3 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

datalist * create_datalist(void)

{
  datalist *pdVar1;
  datalist *pdVar2;
  memblk *memblk;
  
                    /* Unresolved local var: datalist * datalist@[DW_OP_reg2(EDX)] */
  memblk = (memblk *)0x0;
  pdVar1 = memblk_alloc(&memblk,0x18);
  pdVar2 = (datalist *)0x0;
  if (pdVar1 != (datalist *)0x0) {
    pdVar1->memblk = (memblk *)0x0;
    pdVar1->n = 0;
    pdVar1->ref = 0;
    pdVar1->first = (datalist_iterator *)0x0;
    pdVar1->last = (datalist_iterator *)0x0;
    pdVar1->free = (datalist_iterator *)0x0;
    pdVar1->ref = pdVar1->ref + 1;
    pdVar1->memblk = memblk;
    pdVar2 = pdVar1;
  }
  return pdVar2;
}



/* FUNCTION alloc_datalist_iterator @ 080507e1 */

datalist_iterator * __regparm3 alloc_datalist_iterator(datalist *datalist)

{
  datalist_iterator *pdVar1;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar1 = datalist->free;
  if (pdVar1 == (datalist_iterator *)0x0) {
    pdVar1 = memblk_alloc(&datalist->memblk,0xc);
    pdVar1->typeinfo = (typeinfo *)0x0;
    pdVar1->data = (void *)0x0;
    pdVar1->next = (datalist_iterator *)0x0;
  }
  else {
    datalist->free = pdVar1->next;
    pdVar1->next = (datalist_iterator *)0x0;
  }
  return pdVar1;
}



/* FUNCTION datalist_append_type @ 0805081e */

void * datalist_append_type(datalist *datalist,typeinfo *ti)

{
  datalist_iterator *pdVar1;
  void *p;
  datalist_iterator *pdVar2;
  
                    /* Unresolved local var: void * data@[???]
                       Unresolved local var: datalist_iterator * it@[???] */
  p = type_create(ti);
  if (p != (void *)0x0) {
    pdVar2 = alloc_datalist_iterator(datalist);
    if (pdVar2 == (datalist_iterator *)0x0) {
      type_free(ti,p);
      p = (void *)0x0;
    }
    else {
      pdVar1 = datalist->last;
      pdVar2->data = p;
      pdVar2->typeinfo = ti;
      if (pdVar1 == (datalist_iterator *)0x0) {
        datalist->last = pdVar2;
        datalist->first = pdVar2;
      }
      else {
        pdVar1->next = pdVar2;
        datalist->last = pdVar2;
      }
      datalist->n = datalist->n + 1;
    }
  }
  return p;
}



/* FUNCTION datalist_append @ 0805087e */

int datalist_append(datalist *datalist,void *data)

{
  datalist_iterator *pdVar1;
  int iVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar1 = alloc_datalist_iterator(datalist);
  iVar2 = -1;
  if (pdVar1 != (datalist_iterator *)0x0) {
    pdVar1->data = data;
    if (datalist->last == (datalist_iterator *)0x0) {
      datalist->last = pdVar1;
      datalist->first = pdVar1;
    }
    else {
      datalist->last->next = pdVar1;
      datalist->last = pdVar1;
    }
    datalist->n = datalist->n + 1;
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION datalist_copy @ 080508bc */

int datalist_copy(datalist *dest,datalist *src)

{
  datalist_iterator *pdVar1;
  void *dest_00;
  int iVar2;
  datalist_iterator *pdVar3;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pdVar3 = dest->first;
  if (dest->first != (datalist_iterator *)0x0) {
    while( true ) {
                    /* Unresolved local var: datalist_iterator * current@[???] */
      pdVar1 = pdVar3->next;
      if (pdVar3->typeinfo != (typeinfo *)0x0) {
        type_free(pdVar3->typeinfo,pdVar3->data);
      }
      free_datalist_iterator(dest,pdVar3);
      if (pdVar1 == (datalist_iterator *)0x0) break;
      pdVar3 = pdVar1;
    }
    dest->last = (datalist_iterator *)0x0;
    dest->first = (datalist_iterator *)0x0;
  }
  pdVar3 = src->first;
  do {
    if (pdVar3 == (datalist_iterator *)0x0) {
      return dest->n;
    }
    if (pdVar3->typeinfo == (typeinfo *)0x0) {
      datalist_append(dest,pdVar3->data);
    }
    else {
                    /* Unresolved local var: void * data@[???] */
      dest_00 = datalist_append_type(dest,pdVar3->typeinfo);
      if ((dest_00 == (void *)0x0) ||
         (iVar2 = type_copy(pdVar3->typeinfo,dest_00,pdVar3->data), iVar2 < 0)) {
        return -1;
      }
    }
    pdVar3 = pdVar3->next;
  } while( true );
}



/* FUNCTION datalist_insert_type @ 0805095d */

void * datalist_insert_type(datalist *datalist,int index,typeinfo *ti)

{
  void *p;
  datalist_iterator *pdVar1;
  datalist_iterator *pdVar2;
  int iVar3;
  
                    /* Unresolved local var: void * data@[???]
                       Unresolved local var: datalist_iterator * it@[???] */
  p = type_create(ti);
  if (p == (void *)0x0) {
    return (void *)0x0;
  }
  pdVar1 = alloc_datalist_iterator(datalist);
  if (pdVar1 == (datalist_iterator *)0x0) {
    type_free(ti,p);
    return (void *)0x0;
  }
  pdVar1->data = p;
  pdVar1->typeinfo = ti;
  if (index == 0) {
    pdVar1->next = datalist->first;
    datalist->first = pdVar1;
    if (datalist->last != (datalist_iterator *)0x0) goto LAB_080509de;
  }
  else {
    if (index < datalist->n) {
                    /* Unresolved local var: datalist_iterator * tmp@[???]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)] */
      pdVar2 = datalist->first;
      for (iVar3 = 0; (iVar3 < datalist->n && (iVar3 != index)); iVar3 = iVar3 + 1) {
        pdVar2 = pdVar2->next;
      }
      pdVar1->next = pdVar2;
      goto LAB_080509de;
    }
    datalist->last->next = pdVar1;
  }
  datalist->last = pdVar1;
LAB_080509de:
  datalist->n = datalist->n + 1;
  return p;
}



/* FUNCTION datalist_insert @ 080509eb */

int datalist_insert(datalist *datalist,int index,void *data)

{
  datalist_iterator *pdVar1;
  datalist_iterator *pdVar2;
  int iVar3;
  
                    /* Unresolved local var: datalist_iterator * it@[DW_OP_reg2(EDX)] */
  pdVar1 = alloc_datalist_iterator(datalist);
  if (pdVar1 == (datalist_iterator *)0x0) {
    return -1;
  }
  pdVar1->data = data;
  if (index == 0) {
    pdVar1->next = datalist->first;
    datalist->first = pdVar1;
    if (datalist->last != (datalist_iterator *)0x0) goto LAB_08050a4d;
  }
  else {
    if (index < datalist->n) {
                    /* Unresolved local var: datalist_iterator * tmp@[???]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)] */
      pdVar2 = datalist->first;
      for (iVar3 = 0; (iVar3 < datalist->n && (iVar3 != index)); iVar3 = iVar3 + 1) {
        pdVar2 = pdVar2->next;
      }
      pdVar1->next = pdVar2;
      goto LAB_08050a4d;
    }
    datalist->last->next = pdVar1;
  }
  datalist->last = pdVar1;
LAB_08050a4d:
  datalist->n = datalist->n + 1;
  return 0;
}



/* FUNCTION datalist_free @ 08050a5a */

void datalist_free(datalist *datalist)

{
  datalist_iterator *pdVar1;
  memblk *memblk;
  
  if (1 < datalist->ref) {
    datalist->ref = datalist->ref + -1;
    dlog(0,"datalist_free","datalist.c",0x4a,"datalist ref > 1!!!!!\n");
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* Unresolved local var: datalist_iterator * it@[???] */
  memblk = datalist->memblk;
  for (pdVar1 = datalist->first; pdVar1 != (datalist_iterator *)0x0; pdVar1 = pdVar1->next) {
    if (pdVar1->typeinfo != (typeinfo *)0x0) {
      type_free(pdVar1->typeinfo,pdVar1->data);
    }
  }
  datalist->memblk = (memblk *)0x0;
  datalist->n = 0;
  datalist->ref = 0;
  datalist->first = (datalist_iterator *)0x0;
  datalist->last = (datalist_iterator *)0x0;
  datalist->free = (datalist_iterator *)0x0;
  memblk_free(&memblk);
  return;
}



/* FUNCTION set_debug_level @ 08050adc */

int set_debug_level(int level)

{
  if (0 < level) {
    loglevel = level;
  }
  return loglevel;
}



/* FUNCTION log_function_enter @ 08050af2 */

int log_function_enter(void *func)

{
  call_stack[call_stack_top] = func;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



/* FUNCTION log_function_exit @ 08050b0c */

void log_function_exit(void *func)

{
  if ((0 < call_stack_top) && (func == call_stack[call_stack_top + -1])) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



/* FUNCTION __debug_dump_logged_call_stack @ 08050b2f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __debug_dump_logged_call_stack(void)

{
  void *addr;
  char *param3;
  int param2;
  
                    /* Unresolved local var: int i@[???] */
  fputs("Logged Call Stack\n",stderr);
  param2 = 0;
  while (0 < call_stack_top) {
                    /* Unresolved local var: void * p@[???]
                       Unresolved local var: char * name@[???] */
    call_stack_top = call_stack_top + -1;
    addr = call_stack[call_stack_top];
    param3 = addr_to_name(addr);
    if (param3 == (char *)0x0) {
      param3 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",param2,param3,addr);
    param2 = param2 + 1;
  }
  return;
}



/* FUNCTION set_log_file_app @ 08050b99 */

int set_log_file_app(char *file_name)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int fd@[???] */
  iVar1 = open(file_name,0x441,0x180);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = 0;
    logfd = iVar1;
  }
  return iVar2;
}



/* FUNCTION set_log_file @ 08050bc6 */

int set_log_file(char *file_name)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int fd@[???] */
  iVar1 = open(file_name,0x241,0x180);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = 0;
    logfd = iVar1;
  }
  return iVar2;
}



/* FUNCTION log_msg @ 08050bf3 */

void __regparm3 log_msg(char *logmsg,int len)

{
  write(logfd,logmsg,len);
  return;
}



/* FUNCTION checkpoint @ 08050c0b */

void checkpoint(int level,char *func,char *file,int line)

{
  int iVar1;
  int *piVar2;
  int len;
  char local_110 [256];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    len = snprintf(local_110,0xff,"  CHECKPOINT: %s(): %s: %d\n",func,file,line);
    log_msg(local_110,len);
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION logfail @ 08050c62 */

void logfail(int level,char *func,char *file,int line)

{
  int iVar1;
  int *piVar2;
  int len;
  char local_110 [256];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    len = snprintf(local_110,0xff,"  FAILED: %s(): %s: %d\n",func,file,line);
    log_msg(local_110,len);
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION logsyserr @ 08050cb9 */

void logsyserr(int level,char *func,char *file,int line)

{
  int __errnum;
  int *piVar1;
  char *param6;
  int len;
  char local_110 [256];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar1 = __errno_location();
    __errnum = *piVar1;
    param6 = strerror(__errnum);
    len = snprintf(local_110,0xff,"  SYSERROR: %s(): %s: %d: %s\n",func,file,line,param6);
    log_msg(local_110,len);
    *piVar1 = __errnum;
  }
  return;
}



/* FUNCTION dlog @ 08050d1b */

void dlog(int level,char *func,char *file,int line,char *fmt,...)

{
  int iVar1;
  int *piVar2;
  int len;
  char cStack00000018;
  char local_240 [300];
  char local_114 [255];
  undefined1 local_15;
  va_list ap;
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: char[300] buf2@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    ap = &cStack00000018;
    vsnprintf(local_114,0xff,fmt,ap);
    local_15 = 0;
    len = snprintf(local_240,299,"  %s(): %s: %d: %s\n",func,file,line,local_114);
    if (0 < len) {
      log_msg(local_240,len);
    }
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION dprint @ 08050d97 */

void dprint(int level,char *fmt,...)

{
  int iVar1;
  int *piVar2;
  int len;
  char cStack0000000c;
  char local_114 [256];
  va_list ap;
  
  if (loglevel <= level) {
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[256] buf@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    ap = &cStack0000000c;
    len = vsnprintf(local_114,0xff,fmt,ap);
    if (0 < len) {
      log_msg(local_114,len);
    }
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION flush_log_msg @ 08050dec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



/* FUNCTION ifaddr_match @ 08050e04 */

int ifaddr_match(sockaddr *sa,sockaddr *ifaddr)

{
  uint uVar1;
  
  if ((sa->sa_family == ifaddr->sa_family) && (sa->sa_family == 2)) {
                    /* Unresolved local var: sockaddr_in * sin1@[???]
                       Unresolved local var: sockaddr_in * sin2@[???] */
    uVar1 = 1;
    if (*(int *)(sa->sa_data + 2) != 0) {
      uVar1 = (uint)(*(int *)(sa->sa_data + 2) == *(int *)(ifaddr->sa_data + 2));
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION is_lan_addr @ 08050e35 */

int is_lan_addr(ulong s_addr)

{
  uint uVar1;
  
  if (((s_addr & 0xff) == 10) || ((s_addr & 0xff) == 0x7f)) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)((short)s_addr == -0x5740);
  }
  return uVar1;
}



/* FUNCTION ifi_dest_match @ 08050e5b */

int ifi_dest_match(ifi_info *ifi,sockaddr *dest)

{
  ushort uVar1;
  ushort uVar2;
  sockaddr *sa;
  uint s_addr;
  uint s_addr_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong sdest;
  
                    /* Unresolved local var: int score@[???] */
  sa = ifi->ifi_addr;
  uVar1 = dest->sa_family;
  uVar2 = sa->sa_family;
  if (uVar2 == uVar1) {
    iVar5 = 0;
    if (uVar2 == 2) {
                    /* Unresolved local var: ulong saddr@[???]
                       Unresolved local var: ulong mask@[???]
                       Unresolved local var: int i@[???] */
      s_addr = *(uint *)(sa->sa_data + 2);
      iVar5 = 5;
      s_addr_00 = *(uint *)(dest->sa_data + 2);
      uVar4 = *(uint *)(ifi->ifi_netmask->sa_data + 2);
      if ((uVar4 & s_addr) != (uVar4 & s_addr_00)) {
        iVar5 = 0;
        uVar4 = 0xff;
        iVar6 = 0;
        while( true ) {
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + (uint)((uVar4 & s_addr) == (s_addr_00 & uVar4));
          if (iVar6 == 3) break;
          uVar4 = CONCAT31((int3)uVar4,0xff);
        }
        iVar6 = is_lan_addr(s_addr);
        if (iVar6 == 0) {
          iVar6 = is_lan_addr(s_addr_00);
          if (iVar6 == 0) {
            iVar5 = iVar5 + 2;
          }
        }
      }
    }
  }
  else {
    pcVar3 = sock_ntop_host(sa,0x10);
    iVar5 = -1;
    dlog(0,"ifi_dest_match","net.c",0x2ce,"matching interface: %s(%d) not the same family(%d)\n",
         pcVar3,(uint)uVar2,(uint)uVar1);
  }
  return iVar5;
}



/* FUNCTION getifaddr @ 08050f23 */

int getifaddr(char *devnam,sockaddr *addr,socklen_t *addrlen)

{
  int iVar1;
  socklen_t sVar2;
  int iVar3;
  char local_30 [16];
  sockaddr local_20;
  
                    /* Unresolved local var: ifreq ifr@[???]
                       Unresolved local var: int disc_sock@[???]
                       Unresolved local var: int retval@[???] */
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    iVar1 = 0x422;
  }
  else {
    iVar3 = iVar1;
    strncpy(local_30,devnam,0x10);
    iVar1 = ioctl(iVar1,0x8915,local_30,iVar3);
    if (iVar1 < 0) {
      dlog(0,"getifaddr","net.c",0x42a,"Bad device name: %s (%m)",devnam,iVar1,iVar1);
      return 0;
    }
    sVar2 = socklen(&local_20);
    sVar2 = sockncpy(addr,*addrlen,&local_20,sVar2);
    if (-1 < (int)sVar2) {
      *addrlen = sVar2;
      return 0;
    }
    iVar1 = 0x42f;
  }
  logfail(0,"getifaddr","net.c",iVar1);
  return -1;
}



/* FUNCTION trace_gateway_addr @ 08050fe1 */

sockaddr * trace_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  char *pcVar1;
  int iVar2;
  long al_timeout;
  sockaddr_in *psVar3;
  int iVar4;
  in_addr ast_dest_addr;
  in_addr iVar5;
  in_addr local_10;
  
                    /* Unresolved local var: char * ls_gate_metric@[???]
                       Unresolved local var: char * ls_gate_timeout@[???]
                       Unresolved local var: int li_gate_metric@[???]
                       Unresolved local var: int li_ret@[???]
                       Unresolved local var: long ll_gate_timeout@[???]
                       Unresolved local var: sockaddr_in * lpst_dest_sockaddr_in@[???]
                       Unresolved local var: in_addr lst_dest_addr@[???]
                       Unresolved local var: in_addr lst_gate_addr@[???] */
  if (addr->sa_family == 2) {
    trace_gateway_addr::gst_gate_sockaddr_in.sin_family = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_port = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_addr.s_addr = 0;
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[0] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[1] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[2] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[3] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[4] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[5] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[6] = '\0';
    trace_gateway_addr::gst_gate_sockaddr_in.sin_zero[7] = '\0';
    iVar4 = 0;
    ast_dest_addr.s_addr = *(in_addr_t *)(addr->sa_data + 2);
    pcVar1 = getenv("GATE_METRIC");
    if (pcVar1 != (char *)0x0) {
      iVar4 = atoi(pcVar1);
    }
    pcVar1 = getenv("GATE_TIMEOUT");
    al_timeout = 3000;
    if (pcVar1 != (char *)0x0) {
      al_timeout = atol(pcVar1);
    }
    iVar2 = get_gate_addr(ast_dest_addr,iVar4 + 1,al_timeout,&local_10);
    if (iVar2 == 0) {
      psVar3 = &trace_gateway_addr::gst_gate_sockaddr_in;
      trace_gateway_addr::gst_gate_sockaddr_in.sin_family = 2;
      trace_gateway_addr::gst_gate_sockaddr_in.sin_addr.s_addr = local_10.s_addr;
      iVar5.s_addr = ast_dest_addr.s_addr;
      pcVar1 = sock_ntop_host((sockaddr *)&trace_gateway_addr::gst_gate_sockaddr_in,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x409,"%s",pcVar1,ast_dest_addr.s_addr,iVar5.s_addr);
    }
    else {
      psVar3 = (sockaddr_in *)0x0;
      dlog(0,"trace_gateway_addr","net.c",0x402,"failed: %d",iVar2,iVar4,iVar4);
    }
  }
  else {
    psVar3 = (sockaddr_in *)0x0;
    logfail(0,"trace_gateway_addr","net.c",0x3e6);
  }
  return (sockaddr *)psVar3;
}



/* FUNCTION wait_socket @ 080510ee */

int wait_socket(int sock,int event,int timeout)

{
  int iVar1;
  pollfd local_c;
  
                    /* Unresolved local var: pollfd pfd@[???]
                       Unresolved local var: int result@[???] */
  local_c.revents = 0;
  local_c.fd = sock;
  local_c.events = (short)event;
  iVar1 = poll(&local_c,1,timeout);
  if (0 < iVar1) {
    iVar1 = (int)local_c.revents;
  }
  return iVar1;
}



/* FUNCTION print_ifi_info @ 08051122 */

void print_ifi_info(ifi_info *ifi)

{
  char *pcVar1;
  ifi_info *piVar2;
  
  piVar2 = ifi;
                    /* Unresolved local var: sockaddr * sa@[???] */
  printf("%s: < ",ifi->ifi_name);
  if ((ifi->ifi_flags & 1) != 0) {
    printf("UP ",piVar2);
  }
  if ((ifi->ifi_flags & 2) != 0) {
    printf("BCAST ",piVar2);
  }
  if ((ifi->ifi_flags & 0x1000) != 0) {
    printf("MCAST ",piVar2);
  }
  if ((ifi->ifi_flags & 8) != 0) {
    printf("LOOP ",piVar2);
  }
  if ((ifi->ifi_flags & 0x10) != 0) {
    printf("P2P ");
  }
  puts(">");
  if (ifi->ifi_addr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_addr,0x10);
    printf("\tIP addr: %s\n",pcVar1);
  }
  if (ifi->ifi_brdaddr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_brdaddr,0x10);
    printf("\tBroadcast addr: %s\n",pcVar1);
  }
  if (ifi->ifi_dstaddr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_dstaddr,0x10);
    printf("\tDestination addr: %s\n",pcVar1);
  }
  if (ifi->ifi_netmask != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_netmask,0x10);
    printf("\tSubnet mask: %s\n",pcVar1);
  }
  return;
}



/* FUNCTION findsaddr @ 08051241 */

char * findsaddr(sockaddr_in *to)

{
  u_int32_t uVar1;
  FILE *__stream;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  FILE *pFVar6;
  int n;
  uint local_238;
  u_int32_t gw;
  char local_22c [256];
  char local_12c [256];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  u_int32_t tgw;
  u_int32_t tmask;
  u_int32_t dest;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: u_int32_t mask@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: char[256] tdevice@[???] */
  pcVar5 = route;
  __stream = fopen(route,"r");
  if (__stream == (FILE *)0x0) {
    pcVar4 = "open %s: %m\n";
    iVar3 = 0x2fe;
    uVar2 = 0;
    pFVar6 = __stream;
  }
  else {
    findsaddr::device[0] = '\0';
    n = 0;
    local_238 = 0;
    gw = 0xffffffff;
    uVar2 = extraout_ECX;
    while( true ) {
      pcVar5 = (char *)0x100;
      pFVar6 = __stream;
      pcVar4 = fgets(local_12c,0x100,__stream);
      if (pcVar4 == (char *)0x0) break;
                    /* Unresolved local var: int flags@[???]
                       Unresolved local var: int ref@[???]
                       Unresolved local var: int use@[???]
                       Unresolved local var: int metric@[???] */
      n = n + 1;
      if ((n != 1) || (iVar3 = strncmp(local_12c,"Iface",5), uVar2 = extraout_ECX_00, iVar3 != 0)) {
        iVar3 = sscanf(local_12c,"%s %x %x %d %d %d %d %x",local_22c,&dest,&tgw,&local_20,&local_24,
                       &local_28,&local_2c,&tmask);
        uVar1 = tmask;
        uVar2 = extraout_ECX_01;
        if (((iVar3 == 8) && ((tmask & (to->sin_addr).s_addr) == dest)) &&
           (((local_238 < tmask || (local_238 == 0)) && (tgw < gw)))) {
          strcpy(findsaddr::device,local_22c);
          local_238 = uVar1;
          gw = tgw;
          uVar2 = extraout_ECX_02;
        }
      }
    }
    fclose(__stream);
    if (findsaddr::device[0] != '\0') {
      return findsaddr::device;
    }
    pcVar4 = "no matching route!";
    iVar3 = 0x31b;
  }
  dlog(0,"findsaddr","net.c",iVar3,pcVar4,pcVar5,pFVar6,uVar2);
  return (char *)0x0;
}



/* FUNCTION free_ifi_info @ 080513b1 */

void free_ifi_info(ifi_info *ifihead)

{
  ifi_info *piVar1;
  
                    /* Unresolved local var: ifi_info * ifi@[???]
                       Unresolved local var: ifi_info * ifi_next@[???] */
  while (ifihead != (ifi_info *)0x0) {
    if (ifihead->ifi_addr != (sockaddr *)0x0) {
      free(ifihead->ifi_addr);
    }
    if (ifihead->ifi_brdaddr != (sockaddr *)0x0) {
      free(ifihead->ifi_brdaddr);
    }
    if (ifihead->ifi_dstaddr != (sockaddr *)0x0) {
      free(ifihead->ifi_dstaddr);
    }
    if (ifihead->ifi_netmask != (sockaddr *)0x0) {
      free(ifihead->ifi_netmask);
    }
    piVar1 = ifihead->ifi_next;
    free(ifihead);
    ifihead = piVar1;
  }
  return;
}



/* FUNCTION get_ifi_info @ 08051423 */

ifi_info * get_ifi_info(int sock,int f_flags)

{
  ushort uVar1;
  int iVar2;
  char *__ptr;
  int *piVar3;
  char *pcVar4;
  ifi_info *__dest;
  sockaddr *psVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  size_t __size;
  size_t sVar7;
  char *__s;
  ifi_info **local_d8;
  sockaddr local_d0 [8];
  undefined1 local_50 [16];
  ushort local_40 [8];
  undefined1 local_30 [16];
  size_t local_20;
  char *local_1c;
  socklen_t slen;
  ifi_info *local_14;
  
                    /* Unresolved local var: ifi_info * ifi@[???]
                       Unresolved local var: ifi_info * ifihead@[???]
                       Unresolved local var: ifi_info * * ifipnext@[???]
                       Unresolved local var: int family@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int lastlen@[???]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: char * ptr@[???]
                       Unresolved local var: char * buf@[???]
                       Unresolved local var: char[16] lastname@[???]
                       Unresolved local var: char * cptr@[???]
                       Unresolved local var: ifconf ifc@[???]
                       Unresolved local var: ifreq * ifr@[???]
                       Unresolved local var: ifreq ifrcopy@[???]
                       Unresolved local var: sockaddr_in * sinptr@[???]
                       Unresolved local var: sockaddr_storage ss@[???] */
  slen = 0x80;
  iVar2 = getsockname(sock,local_d0,&slen);
  if (-1 < iVar2) {
    __size = 0xc80;
    sVar7 = 0;
    while (__ptr = malloc(__size), __ptr != (char *)0x0) {
      local_20 = __size;
      local_1c = __ptr;
      iVar2 = ioctl(sock,0x8912,&local_20,extraout_ECX);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if ((*piVar3 != 0x16) || (sVar7 != 0)) {
          logfail(0,"get_ifi_info","net.c",0x242);
          return (ifi_info *)0x0;
        }
      }
      else {
        if (local_20 == sVar7) {
          local_d8 = &local_14;
          local_14 = (ifi_info *)0x0;
          local_30[0] = 0;
          __s = __ptr;
          do {
            if (__ptr + local_20 <= __s) {
              free(__ptr);
              return local_14;
            }
            iVar2 = ifaddr_match((sockaddr *)local_d0,(sockaddr *)(__s + 0x10));
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr(__s,0x3a), pcVar4 == (char *)0x0 || ((f_flags & 1U) != 0)))) {
              uVar6 = extraout_EDX;
              memcpy(local_30,__s,0x10);
              memcpy(local_50,__s,0x20);
              ioctl(sock,0x8913,local_50,uVar6);
              uVar1 = local_40[0];
              if (((local_40[0] & 1) != 0) && (((local_40[0] & 8) == 0 || ((f_flags & 2U) != 0)))) {
                __dest = calloc(1,0x30);
                if (__dest == (ifi_info *)0x0) {
                  return local_14;
                }
                *local_d8 = __dest;
                local_d8 = &__dest->ifi_next;
                __dest->ifi_flags = uVar1;
                memcpy(__dest,__s,0x10);
                __dest->ifi_name[0xf] = '\0';
                if ((*(short *)(__s + 0x10) == 2) && (__dest->ifi_addr == (sockaddr *)0x0)) {
                  psVar5 = calloc(1,0x10);
                  *(undefined2 *)(__s + 0x12) = local_d0[0].sa_data._0_2_;
                  __dest->ifi_addr = psVar5;
                  memcpy(psVar5,(sockaddr *)(__s + 0x10),0x10);
                  uVar6 = extraout_ECX_00;
                  if (((uVar1 & 2) != 0) && ((f_flags & 4U) != 0)) {
                    ioctl(sock,0x8919,local_50,extraout_ECX_00);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_brdaddr = psVar5;
                    memcpy(psVar5,local_40,0x10);
                    uVar6 = extraout_ECX_01;
                  }
                  if (((uVar1 & 0x10) != 0) && ((f_flags & 8U) != 0)) {
                    ioctl(sock,0x8917,local_50,uVar6);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_dstaddr = psVar5;
                    memcpy(psVar5,local_40,0x10);
                    uVar6 = extraout_ECX_02;
                  }
                  if ((f_flags & 0x10U) != 0) {
                    ioctl(sock,0x891b,local_50,uVar6);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_netmask = psVar5;
                    memcpy(psVar5,local_40,0x10);
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while( true );
        }
        sVar7 = local_20;
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return (ifi_info *)0x0;
}



/* FUNCTION ifi_select @ 080516ff */

ifi_info * ifi_select(int sock,sockaddr *dest)

{
  ifi_info *ifihead;
  char *__s2;
  int iVar1;
  sockaddr *dest_00;
  ifi_info *__dest;
  ifi_info *__s1;
  ifi_info *piVar2;
  ifi_info *ifi_head;
  
                    /* Unresolved local var: ifi_info * ifi_ret@[???] */
  __dest = (ifi_info *)0x0;
  ifihead = get_ifi_info(sock,0x12);
  if (ifihead != (ifi_info *)0x0) {
    if (dest->sa_family == 2) {
                    /* Unresolved local var: char * dev@[???] */
      __s2 = findsaddr((sockaddr_in *)dest);
      if (__s2 != (char *)0x0) {
        __s1 = ifihead;
LAB_08051740:
                    /* Unresolved local var: ifi_info * ifi@[???] */
        iVar1 = strcmp(__s1->ifi_name,__s2);
        if (iVar1 != 0) goto LAB_0805179b;
        __dest = malloc(0x30);
        if (__dest != (ifi_info *)0x0) {
          piVar2 = __dest;
          for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
            piVar2->ifi_name[0] = '\0';
            piVar2->ifi_name[1] = '\0';
            piVar2->ifi_name[2] = '\0';
            piVar2->ifi_name[3] = '\0';
            piVar2 = (ifi_info *)(piVar2->ifi_name + 4);
          }
          strcpy(__dest->ifi_name,__s1->ifi_name);
          dest_00 = malloc(0x10);
          __dest->ifi_addr = dest_00;
          sockcpy(dest_00,__s1->ifi_addr);
          goto LAB_080517a4;
        }
      }
    }
LAB_080517a2:
    __dest = (ifi_info *)0x0;
LAB_080517a4:
    free_ifi_info(ifihead);
  }
  return __dest;
LAB_0805179b:
  __s1 = __s1->ifi_next;
  if (__s1 == (ifi_info *)0x0) goto LAB_080517a2;
  goto LAB_08051740;
}



/* FUNCTION getsockifaddr @ 080517bc */

int getsockifaddr(int sock,sockaddr *addr,socklen_t *addrlen)

{
  int iVar1;
  char *pcVar2;
  socklen_t sVar3;
  ifi_info *ifihead;
  undefined4 extraout_EDX;
  sockaddr *psVar4;
  undefined4 uVar5;
  sockaddr local_94 [8];
  socklen_t namelen;
  
                    /* Unresolved local var: sockaddr_storage name@[???]
                       Unresolved local var: char * env@[???] */
  namelen = 0x80;
  iVar1 = getsockname(sock,local_94,&namelen);
  if (iVar1 < 0) {
    iVar1 = 0x43f;
  }
  else {
    if (local_94[0].sa_family != 2) {
      return -1;
    }
    if (local_94[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv("USE_INTERFACE");
      if (pcVar2 == (char *)0x0) {
                    /* Unresolved local var: ifi_info * ifi@[???] */
        iVar1 = is_valid_addr(addr,*addrlen);
        if (iVar1 == 0) {
          psVar4 = addr;
          for (sVar3 = *addrlen; sVar3 != 0; sVar3 = sVar3 - 1) {
            *(undefined1 *)&psVar4->sa_family = 0;
            psVar4 = (sockaddr *)((int)&psVar4->sa_family + 1);
          }
          addr->sa_family = local_94[0].sa_family;
        }
        ifihead = ifi_select(sock,addr);
        if (ifihead != (ifi_info *)0x0) {
          sVar3 = socklen(ifihead->ifi_addr);
          iVar1 = sockncpy(addr,*addrlen,ifihead->ifi_addr,sVar3);
          if (iVar1 < 0) {
            free_ifi_info(ifihead);
            logfail(0,"getsockifaddr","net.c",0x470);
            return -1;
          }
          free_ifi_info(ifihead);
          return 0;
        }
        iVar1 = 0x46a;
      }
      else {
        uVar5 = extraout_EDX;
                    /* Unresolved local var: int port@[???] */
        iVar1 = getifaddr(pcVar2,addr,addrlen);
        if (-1 < iVar1) {
          iVar1 = getsockport((sockaddr *)local_94);
          if (iVar1 < 1) {
            sVar3 = socklen((sockaddr *)local_94);
            pcVar2 = sock_ntop_host((sockaddr *)local_94,sVar3);
            dlog(0,"getsockifaddr","net.c",0x45e,"cannot get sockport: %s",pcVar2,addrlen,uVar5);
            return 0;
          }
          dlog(0,"getsockifaddr","net.c",0x45a,"port=%d",iVar1,iVar1,iVar1);
          setsockport(addr,iVar1);
          return 0;
        }
        iVar1 = 0x455;
      }
    }
    else {
      iVar1 = sockncpy(addr,*addrlen,(sockaddr *)local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      iVar1 = 0x447;
    }
  }
  logfail(0,"getsockifaddr","net.c",iVar1);
  return -1;
}



/* FUNCTION broadcast @ 08051994 */

int broadcast(int sock,void *msg,size_t len,int flags,uint32_t port)

{
  int iVar1;
  ifi_info *ifihead;
  socklen_t __addr_len;
  ifi_info *piVar2;
  int res;
  int on;
  
                    /* Unresolved local var: ifi_info * ifi_head@[???]
                       Unresolved local var: ifi_info * ifi_p@[???] */
  on = 1;
  iVar1 = setsockopt(sock,1,6,&on,4);
  if (iVar1 < 0) {
    logsyserr(0,"broadcast","net.c",0x1e7);
  }
  else {
    ifihead = get_ifi_info(sock,4);
    res = -1;
    piVar2 = ifihead;
    if (ifihead != (ifi_info *)0x0) {
      do {
        if (piVar2->ifi_brdaddr != (sockaddr *)0x0) {
          setsockport(piVar2->ifi_brdaddr,port);
          __addr_len = socklen(piVar2->ifi_brdaddr);
          res = sendto(sock,msg,len,flags,(sockaddr *)piVar2->ifi_brdaddr,__addr_len);
          if (res < 0) {
            logsyserr(0,"broadcast","net.c",0x1f8);
            break;
          }
        }
        piVar2 = piVar2->ifi_next;
      } while (piVar2 != (ifi_info *)0x0);
      free_ifi_info(ifihead);
      return res;
    }
    logfail(0,"broadcast","net.c",0x1ec);
  }
  return -1;
}



/* FUNCTION recv_ctlmsg @ 08051a84 */

int recv_ctlmsg(int ctlsock,ctlmsg *ctlmsg)

{
  char *pcVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined1 *puVar5;
  ctlmsg *pcVar6;
  uint uVar7;
  undefined1 auStack_104c [12];
  undefined1 auStack_1040 [12];
  undefined1 local_1034 [4096];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 **local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
                    /* Unresolved local var: msghdr msg@[???]
                       Unresolved local var: iovec iov@[???]
                       Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int data_len@[???] */
  local_2c = &local_18;
  puVar5 = auStack_104c;
  local_34 = 0;
  local_14 = 0x1000;
  uStack_30 = 0;
  local_28 = 1;
  local_24 = (undefined1 *)0x0;
  local_20 = 0;
  local_18 = local_1034;
  if (ctlmsg->numfds != 0) {
                    /* Unresolved local var: cmsghdr * cmsg@[???]
                       Unresolved local var: int cmsg_len@[???] */
    iVar2 = ctlmsg->numfds * 4;
    local_20 = iVar2 + 0xc;
    iVar2 = -(iVar2 + 0x2aU & 0xfffffff0);
    puVar5 = auStack_104c + iVar2;
    local_24 = auStack_1040 + iVar2;
  }
  local_1c = 0;
  *(undefined4 *)(puVar5 + -4) = unaff_EBX;
  *(undefined4 *)(puVar5 + -8) = 0;
  *(undefined4 **)(puVar5 + -0xc) = &local_34;
  *(int *)(puVar5 + -0x10) = ctlsock;
  *(undefined4 *)(puVar5 + -0x14) = 0x8051af8;
  sVar3 = recvmsg(*(int *)(puVar5 + -0x10),*(msghdr **)(puVar5 + -0xc),*(int *)(puVar5 + -8));
  if (sVar3 < 0) {
    *(undefined4 *)(puVar5 + -4) = 0x1ca;
    sVar3 = -1;
    *(char **)(puVar5 + -8) = "net.c";
    *(char **)(puVar5 + -0xc) = "recv_ctlmsg";
    *(undefined4 *)(puVar5 + -0x10) = 0;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b1a;
    logsyserr(*(int *)(puVar5 + -0x10),*(char **)(puVar5 + -0xc),*(char **)(puVar5 + -8),
              *(int *)(puVar5 + -4));
  }
  else {
    *(undefined4 *)(puVar5 + -4) = extraout_ECX;
    *(undefined4 *)(puVar5 + -8) = 0x20;
    *(undefined1 **)(puVar5 + -0xc) = local_1034;
    *(ctlmsg **)(puVar5 + -0x10) = ctlmsg;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b2e;
    strncpy(*(char **)(puVar5 + -0x10),*(char **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    uVar4 = 0xffffffff;
    pcVar6 = ctlmsg;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6->name;
      pcVar6 = (ctlmsg *)(pcVar6->name + 1);
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    uVar7 = sVar3 - uVar4;
    if (ctlmsg->data_len < sVar3 - uVar4) {
      uVar7 = ctlmsg->data_len;
    }
    *(uint *)(puVar5 + -4) = uVar4 - 1;
    *(uint *)(puVar5 + -8) = uVar7;
    *(undefined1 **)(puVar5 + -0xc) = local_1034 + uVar4;
    *(void **)(puVar5 + -0x10) = ctlmsg->data;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b5d;
    memcpy(*(void **)(puVar5 + -0x10),*(void **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    ctlmsg->data_len = uVar7;
    if (local_20 != 0) {
      *(uint *)(puVar5 + -4) = uVar7;
      *(int *)(puVar5 + -8) = local_20 + -0xc;
      *(undefined1 **)(puVar5 + -0xc) = local_24 + 0xc;
      *(int **)(puVar5 + -0x10) = ctlmsg->fds;
      *(undefined4 *)(puVar5 + -0x14) = 0x8051b7e;
      memcpy(*(void **)(puVar5 + -0x10),*(void **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    }
  }
  return sVar3;
}



/* FUNCTION send_ctlmsg @ 08051b8b */

int send_ctlmsg(int ctlsock,ctlmsg *ctlmsg)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int unaff_ESI;
  ctlmsg *pcVar5;
  undefined1 auStack_4c [12];
  int aiStack_40 [3];
  ctlmsg **local_34 [2];
  int *local_2c;
  int local_28;
  undefined4 uStack_24;
  ctlmsg *local_20;
  uint local_1c;
  void *local_18;
  size_t local_14;
  
                    /* Unresolved local var: msghdr msg@[???]
                       Unresolved local var: iovec[2] iov@[???]
                       Unresolved local var: int len@[???] */
  uVar3 = 0xffffffff;
  puVar4 = auStack_4c;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  local_2c = (int *)0x0;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = ctlmsg;
  pcVar5 = ctlmsg;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5->name;
    pcVar5 = (ctlmsg *)(pcVar5->name + 1);
  } while (*pcVar1 != '\0');
  local_34[0] = &local_20;
  local_18 = ctlmsg->data;
  local_1c = ~uVar3;
  local_34[1] = (ctlmsg **)0x2;
  local_14 = ctlmsg->data_len;
  if (ctlmsg->numfds != 0) {
                    /* Unresolved local var: int * pfd@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: cmsghdr * cmsg@[???]
                       Unresolved local var: int cmsg_len@[???] */
    iVar2 = ctlmsg->numfds * 4;
    unaff_ESI = iVar2 + 0xc;
    iVar2 = -(iVar2 + 0x2aU & 0xfffffff0);
    puVar4 = auStack_4c + iVar2;
    *(int *)((int)aiStack_40 + iVar2) = unaff_ESI;
    *(undefined4 *)((int)aiStack_40 + iVar2 + 4) = 1;
    *(undefined4 *)((int)aiStack_40 + iVar2 + 8) = 1;
    for (uVar3 = 0; uVar3 < ctlmsg->numfds; uVar3 = uVar3 + 1) {
      *(int *)((int)local_34 + uVar3 * 4 + iVar2) = ctlmsg->fds[uVar3];
    }
    local_2c = (int *)((int)aiStack_40 + iVar2);
    local_28 = unaff_ESI;
  }
  *(int *)(puVar4 + -4) = unaff_ESI;
  *(undefined4 *)(puVar4 + -8) = 0;
  *(int **)(puVar4 + -0xc) = aiStack_40 + 1;
  *(int *)(puVar4 + -0x10) = ctlsock;
  *(undefined4 *)(puVar4 + -0x14) = 0x8051c29;
  iVar2 = sendmsg(*(int *)(puVar4 + -0x10),*(msghdr **)(puVar4 + -0xc),*(int *)(puVar4 + -8));
  if (iVar2 < 0) {
    *(undefined4 *)(puVar4 + -4) = 0x1a7;
    *(char **)(puVar4 + -8) = "net.c";
    *(char **)(puVar4 + -0xc) = "send_ctlmsg";
    *(undefined4 *)(puVar4 + -0x10) = 0;
    *(undefined4 *)(puVar4 + -0x14) = 0x8051c46;
    logsyserr(*(int *)(puVar4 + -0x10),*(char **)(puVar4 + -0xc),*(char **)(puVar4 + -8),
              *(int *)(puVar4 + -4));
    iVar2 = -1;
  }
  return iVar2;
}



/* FUNCTION unix_connect @ 08051c54 */

int unix_connect(int sock,char *path)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int sock_created;
  sockaddr local_7e [6];
  
                    /* Unresolved local var: int len@[???]
                       Unresolved local var: sockaddr_un addr@[???] */
  bVar2 = false;
  if (sock < 0) {
    sock = socket(1,1,0);
    bVar2 = true;
    if (sock < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
  }
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,path,0x6b);
  iVar3 = -1;
  pcVar4 = local_7e[0].sa_data;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = connect(sock,local_7e,-iVar3);
  if (iVar3 == 0) {
    return sock;
  }
  logsyserr(0,"unix_connect","net.c",0x176);
  if (bVar2) {
    close(sock);
    return -1;
  }
  return -1;
}



/* FUNCTION udp_connect @ 08051d29 */

int udp_connect(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: int sock_created@[???] */
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
    bVar1 = false;
    if (sock < 1) {
      bVar1 = true;
      sock = socket(2,2,0x11);
      if (sock < 0) {
        logsyserr(0,"udp_connect","net.c",0xbc);
        return -1;
      }
    }
    iVar2 = connect(sock,(sockaddr *)addr,0x10);
    if (-1 < iVar2) {
      return sock;
    }
    logsyserr(0,"udp_connect","net.c",0xc3);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



/* FUNCTION tcp_connect @ 08051dd1 */

int tcp_connect(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int sock_created;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
                    /* Unresolved local var: linger l@[???] */
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,1,6);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"tcp_connect","net.c",0x49);
        return -1;
      }
    }
    local_18 = 1;
    local_14 = 5;
    iVar2 = setsockopt(sock,1,0xd,&local_18,8);
    if (iVar2 < 0) {
      iVar2 = 0x51;
    }
    else {
      iVar2 = connect(sock,(sockaddr *)addr,salen);
      if (-1 < iVar2) {
        return sock;
      }
      iVar2 = 0x56;
    }
    logsyserr(0,"tcp_connect","net.c",iVar2);
    if (bVar1) {
      dlog(0,"tcp_connect","net.c",0x62,"close %d",sock,extraout_EAX,extraout_EAX);
      close(sock);
    }
  }
  return -1;
}



/* FUNCTION tcp_bind @ 08051ecc */

int tcp_bind(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  int sock_created;
  ulong enable;
  
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
    enable = 1;
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,1,6);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"tcp_bind","net.c",0x75);
        return -1;
      }
    }
    iVar2 = setsockopt(sock,1,2,&enable,4);
    if (iVar2 < 0) {
      iVar2 = 0x7d;
    }
    else {
      iVar2 = bind(sock,(sockaddr *)addr,salen);
      if (-1 < iVar2) {
        return sock;
      }
      iVar2 = 0x82;
    }
    logsyserr(0,"tcp_bind","net.c",iVar2);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



/* FUNCTION unix_listen @ 08051fa8 */

int unix_listen(int sock,char *path)

{
  bool bVar1;
  int iVar2;
  int sock_created;
  sockaddr local_7e [6];
  
                    /* Unresolved local var: sockaddr_un addr@[???] */
  bVar1 = false;
  if (sock < 0) {
    sock = socket(1,1,0);
    bVar1 = true;
    if (sock < 0) {
      logsyserr(0,"unix_listen","net.c",0x145);
      return -1;
    }
  }
  unlink(path);
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,path,0x6b);
  iVar2 = bind(sock,local_7e,0x6e);
  if (iVar2 == 0) {
    iVar2 = listen(sock,1);
    if (iVar2 == 0) {
      return sock;
    }
    iVar2 = 0x156;
  }
  else {
    iVar2 = 0x151;
  }
  logsyserr(0,"unix_listen","net.c",iVar2);
  if (bVar1) {
    close(sock);
    return -1;
  }
  return -1;
}



/* FUNCTION tcp_listen @ 0805208f */

int tcp_listen(int sock,sockaddr *addr,socklen_t salen)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = tcp_bind(sock,addr,salen);
  if (((iVar1 < 0) || (iVar2 = is_valid_addr(addr,salen), iVar2 == 0)) || (addr->sa_family != 2)) {
    return -1;
  }
                    /* Unresolved local var: linger l@[???] */
  local_18 = 1;
  local_14 = 5;
  iVar2 = setsockopt(iVar1,1,0xd,&local_18,8);
  if (iVar2 < 0) {
    iVar1 = 0x9f;
  }
  else {
    iVar2 = listen(iVar1,8);
    if (-1 < iVar2) {
      return iVar1;
    }
    iVar1 = 0xa4;
  }
  logsyserr(0,"tcp_listen","net.c",iVar1);
  return -1;
}



/* FUNCTION udp_bind @ 08052132 */

int udp_bind(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  int sock_created;
  sockaddr local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  ulong enable;
  
                    /* Unresolved local var: sockaddr_in * lpst_inaddr@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint16_t lui_port@[???] */
  iVar3 = is_valid_addr(addr,salen);
  if (iVar3 == 0) {
    logfail(0,"udp_bind","net.c",0xda);
  }
  else if (addr->sa_family == 2) {
    enable = 1;
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,2,0);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"udp_bind","net.c",0xe5);
        return -1;
      }
    }
    iVar3 = setsockopt(sock,1,2,&enable,4);
    if (iVar3 < 0) {
      iVar3 = 0xed;
    }
    else if ((byte)addr->sa_data[2] - 0xe0 < 0x10) {
                    /* Unresolved local var: sockaddr_in lca@[???]
                       Unresolved local var: ip_mreq mreq@[???] */
      local_2c.sa_data[2] = '\0';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\0';
      local_2c.sa_data[6] = '\0';
      local_2c.sa_data[7] = '\0';
      local_2c.sa_data[8] = '\0';
      local_2c.sa_data[9] = '\0';
      local_2c.sa_data[10] = '\0';
      local_2c.sa_data[0xb] = '\0';
      local_2c.sa_data[0xc] = '\0';
      local_2c.sa_data[0xd] = '\0';
      local_2c.sa_data[0] = addr->sa_data[0];
      local_2c.sa_data[1] = addr->sa_data[1];
      local_2c.sa_family = 2;
      iVar3 = bind(sock,&local_2c,0x10);
      if (iVar3 < 0) {
        iVar3 = 0xfe;
      }
      else {
        local_1c = *(undefined4 *)(addr->sa_data + 2);
        local_18 = 0;
        iVar3 = setsockopt(sock,0,0x23,&local_1c,8);
        if (-1 < iVar3) {
          return sock;
        }
        iVar3 = 0x106;
      }
    }
    else if (*(short *)addr->sa_data == 0) {
      iVar3 = 0;
      do {
        lVar4 = random();
        uVar2 = (ushort)lVar4;
        if (uVar2 < 5000) {
          uVar2 = uVar2 + 5000;
        }
        *(ushort *)addr->sa_data = uVar2;
        iVar5 = bind(sock,(sockaddr *)addr,salen);
        if (-1 < iVar5) {
          return sock;
        }
        piVar6 = __errno_location();
        if (*piVar6 != 0x16) {
          iVar3 = 0x11b;
          goto LAB_080522c5;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 100);
      iVar3 = 0x124;
    }
    else {
      iVar3 = bind(sock,(sockaddr *)addr,salen);
      if (-1 < iVar3) {
        return sock;
      }
      iVar3 = 0x12d;
    }
LAB_080522c5:
    logsyserr(0,"udp_bind","net.c",iVar3);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



/* FUNCTION echo_gateway_addr @ 080522fa */

sockaddr * echo_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  sockaddr *sa;
  socklen_t *salen;
  int local_84;
  char local_7a [30];
  char local_5c [12];
  in_addr_t local_50;
  undefined4 local_4c;
  sockaddr local_48;
  sockaddr local_38;
  pollfd local_28;
  timeval local_20;
  socklen_t local_18;
  socklen_t addr_len;
  
                    /* Unresolved local var: sockaddr_in svraddr@[???]
                       Unresolved local var: sockaddr_in myaddr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: int try@[???]
                       Unresolved local var: char * ls_echo_addr@[???]
                       Unresolved local var: int needle@[???]
                       Unresolved local var: char[30] svraddr_str@[???] */
  iVar2 = is_valid_addr((sockaddr *)&echo_gateway_addr::gwaddr,0x10);
  if (iVar2 != 0) {
                    /* Unresolved local var: timeval current@[???] */
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    if (local_20.tv_sec < 0x3d) {
      return (sockaddr *)&echo_gateway_addr::gwaddr;
    }
    echo_gateway_addr::gwaddr.sin_family = 0;
    echo_gateway_addr::gwaddr.sin_port = 0;
    echo_gateway_addr::gwaddr.sin_addr.s_addr = 0;
    echo_gateway_addr::gwaddr.sin_zero[0] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[1] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[2] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[3] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[4] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[5] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[6] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[7] = '\0';
  }
  if (addrlen < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x377);
  }
  else {
    pcVar3 = getenv("ECHOSVR_ADDR");
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) &&
       ((pcVar3 = getenv("GKADDR"), pcVar3 == (char *)0x0 || (*pcVar3 == '\0')))) {
      pcVar3 = "202.96.136.145";
    }
    uVar6 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    memcpy(local_7a,pcVar3,~uVar6);
    pcVar3 = strchr(local_7a,0x3a);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strcat(local_7a,":54210");
    }
    salen = &addr_len;
    sa = &local_38;
    addr_len = 0x10;
    iVar2 = sock_aton(local_7a,sa,salen);
    if (iVar2 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x390,"echo server address is not correct.",sa,salen,pcVar3
          );
      return (sockaddr *)0x0;
    }
    dlog(0,"echo_gateway_addr","net.c",0x394,"Echo addr: %s\n",local_7a,iVar2,iVar2);
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_data[0] = '\0';
    local_48.sa_data[1] = '\0';
    iVar2 = udp_bind(-1,&local_48,0x10);
    pcVar3 = echo_gateway_addr::req;
    if (iVar2 < 0) {
      logsyserr(0,"echo_gateway_addr","net.c",0x39b);
    }
    else {
      local_84 = 7;
      do {
        uVar6 = 0xffffffff;
        pcVar7 = pcVar3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        sVar4 = sendto(iVar2,pcVar3,~uVar6 - 1,0,(sockaddr *)&local_38,0x10);
        if (sVar4 < 0) {
                    /* Unresolved local var: pollfd pfd@[???]
                       Unresolved local var: int ret@[???] */
          iVar5 = 0x3a4;
LAB_0805248f:
          logsyserr(0,"echo_gateway_addr","net.c",iVar5);
          break;
        }
        local_28.events = 1;
        local_28.fd = iVar2;
        iVar5 = poll(&local_28,1,0xfa);
        if (iVar5 < 0) {
          iVar5 = 0x3ab;
          goto LAB_0805248f;
        }
        if (iVar5 == 0) {
          logfail(0,"echo_gateway_addr","net.c",0x3c4);
        }
        else if (((byte)local_28.revents & 1) != 0) {
          local_18 = 0x10;
          sVar4 = recvfrom(iVar2,local_5c,0x14,0,(sockaddr *)&local_48,&local_18);
          if (sVar4 < 0) {
                    /* Unresolved local var: uchar[20] recvbuf@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
            iVar5 = 0x3b5;
            goto LAB_0805248f;
          }
          iVar5 = strncmp(local_5c,"ECHOGWADDRRP",0xc);
          if (iVar5 == 0) {
            echo_gateway_addr::gwaddr.sin_addr.s_addr = local_50;
            echo_gateway_addr::gwaddr.sin_port = (in_port_t)local_4c;
            echo_gateway_addr::gwaddr.sin_family = 2;
            close(iVar2);
            return (sockaddr *)&echo_gateway_addr::gwaddr;
          }
        }
        local_84 = local_84 + -1;
      } while (local_84 != -1);
      close(iVar2);
    }
  }
  return (sockaddr *)0x0;
}



/* FUNCTION detect_gateway_addr @ 080525b9 */

sockaddr * detect_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  sockaddr *psVar1;
  
                    /* Unresolved local var: sockaddr * gwaddr@[???] */
  psVar1 = echo_gateway_addr(addr,addrlen);
  if (psVar1 == (sockaddr *)0x0) {
    psVar1 = trace_gateway_addr(addr,addrlen);
    return psVar1;
  }
  return psVar1;
}



/* FUNCTION getsockerr @ 080525ec */

int getsockerr(int sock)

{
  int iVar1;
  int iVar2;
  int len;
  int error;
  
  len = 4;
  iVar1 = getsockopt(sock,1,4,&error,(socklen_t *)&len);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = error;
  }
  return iVar2;
}



/* FUNCTION get_hostname @ 0805261e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * get_hostname(void)

{
  int iVar1;
  
  iVar1 = gethostname(get_hostname::hn,0xff);
  return (char *)(~(iVar1 >> 0x1f) & 0x805b160);
}



/* FUNCTION gethostaddr @ 08052642 */

int gethostaddr(char *hostname,sockaddr *addr,socklen_t salen)

{
  undefined4 uVar1;
  hostent *phVar2;
  int iVar3;
  
                    /* Unresolved local var: hostent * host@[???] */
  if (hostname == (char *)0x0) {
    hostname = get_hostname();
  }
  phVar2 = gethostbyname(hostname);
  iVar3 = -1;
  if (phVar2 != (hostent *)0x0) {
    iVar3 = 0;
    uVar1 = *(undefined4 *)*phVar2->h_addr_list;
    addr->sa_family = 2;
    *(undefined4 *)(addr->sa_data + 2) = uVar1;
  }
  return iVar3;
}



/* FUNCTION rc4_setup @ 08052684 */

void rc4_setup(rc4_state *s,char *key,int length)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int j;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int * m@[???]
                       Unresolved local var: int a@[DW_OP_reg1(ECX)] */
  iVar3 = 1;
  uVar2 = 0;
  s->x = 0;
  s->y = 0;
  s->m[0] = 0;
  s->m[1] = 1;
  s->m[2] = 2;
  s->m[3] = 3;
  s->m[4] = 4;
  s->m[5] = 5;
  s->m[6] = 6;
  s->m[7] = 7;
  s->m[8] = 8;
  s->m[9] = 9;
  s->m[10] = 10;
  s->m[0xb] = 0xb;
  s->m[0xc] = 0xc;
  s->m[0xd] = 0xd;
  s->m[0xe] = 0xe;
  s->m[0xf] = 0xf;
  s->m[0x10] = 0x10;
  s->m[0x11] = 0x11;
  s->m[0x12] = 0x12;
  s->m[0x13] = 0x13;
  s->m[0x14] = 0x14;
  s->m[0x15] = 0x15;
  s->m[0x16] = 0x16;
  s->m[0x17] = 0x17;
  s->m[0x18] = 0x18;
  s->m[0x19] = 0x19;
  s->m[0x1a] = 0x1a;
  s->m[0x1b] = 0x1b;
  s->m[0x1c] = 0x1c;
  s->m[0x1d] = 0x1d;
  s->m[0x1e] = 0x1e;
  s->m[0x1f] = 0x1f;
  s->m[0x20] = 0x20;
  s->m[0x21] = 0x21;
  s->m[0x22] = 0x22;
  s->m[0x23] = 0x23;
  s->m[0x24] = 0x24;
  s->m[0x25] = 0x25;
  s->m[0x26] = 0x26;
  s->m[0x27] = 0x27;
  s->m[0x28] = 0x28;
  s->m[0x29] = 0x29;
  s->m[0x2a] = 0x2a;
  s->m[0x2b] = 0x2b;
  s->m[0x2c] = 0x2c;
  s->m[0x2d] = 0x2d;
  s->m[0x2e] = 0x2e;
  s->m[0x2f] = 0x2f;
  s->m[0x30] = 0x30;
  s->m[0x31] = 0x31;
  s->m[0x32] = 0x32;
  s->m[0x33] = 0x33;
  s->m[0x34] = 0x34;
  s->m[0x35] = 0x35;
  s->m[0x36] = 0x36;
  s->m[0x37] = 0x37;
  s->m[0x38] = 0x38;
  s->m[0x39] = 0x39;
  s->m[0x3a] = 0x3a;
  s->m[0x3b] = 0x3b;
  s->m[0x3c] = 0x3c;
  s->m[0x3d] = 0x3d;
  s->m[0x3e] = 0x3e;
  s->m[0x3f] = 0x3f;
  s->m[0x40] = 0x40;
  s->m[0x41] = 0x41;
  s->m[0x42] = 0x42;
  s->m[0x43] = 0x43;
  s->m[0x44] = 0x44;
  s->m[0x45] = 0x45;
  s->m[0x46] = 0x46;
  s->m[0x47] = 0x47;
  s->m[0x48] = 0x48;
  s->m[0x49] = 0x49;
  s->m[0x4a] = 0x4a;
  s->m[0x4b] = 0x4b;
  s->m[0x4c] = 0x4c;
  s->m[0x4d] = 0x4d;
  s->m[0x4e] = 0x4e;
  s->m[0x4f] = 0x4f;
  s->m[0x50] = 0x50;
  s->m[0x51] = 0x51;
  s->m[0x52] = 0x52;
  s->m[0x53] = 0x53;
  s->m[0x54] = 0x54;
  s->m[0x55] = 0x55;
  s->m[0x56] = 0x56;
  s->m[0x57] = 0x57;
  s->m[0x58] = 0x58;
  s->m[0x59] = 0x59;
  s->m[0x5a] = 0x5a;
  s->m[0x5b] = 0x5b;
  s->m[0x5c] = 0x5c;
  s->m[0x5d] = 0x5d;
  s->m[0x5e] = 0x5e;
  s->m[0x5f] = 0x5f;
  s->m[0x60] = 0x60;
  s->m[0x61] = 0x61;
  s->m[0x62] = 0x62;
  s->m[99] = 99;
  s->m[100] = 100;
  s->m[0x65] = 0x65;
  s->m[0x66] = 0x66;
  s->m[0x67] = 0x67;
  s->m[0x68] = 0x68;
  s->m[0x69] = 0x69;
  s->m[0x6a] = 0x6a;
  s->m[0x6b] = 0x6b;
  s->m[0x6c] = 0x6c;
  s->m[0x6d] = 0x6d;
  s->m[0x6e] = 0x6e;
  s->m[0x6f] = 0x6f;
  s->m[0x70] = 0x70;
  s->m[0x71] = 0x71;
  s->m[0x72] = 0x72;
  s->m[0x73] = 0x73;
  s->m[0x74] = 0x74;
  s->m[0x75] = 0x75;
  s->m[0x76] = 0x76;
  s->m[0x77] = 0x77;
  s->m[0x78] = 0x78;
  s->m[0x79] = 0x79;
  s->m[0x7a] = 0x7a;
  s->m[0x7b] = 0x7b;
  s->m[0x7c] = 0x7c;
  s->m[0x7d] = 0x7d;
  s->m[0x7e] = 0x7e;
  s->m[0x7f] = 0x7f;
  s->m[0x80] = 0x80;
  s->m[0x81] = 0x81;
  s->m[0x82] = 0x82;
  s->m[0x83] = 0x83;
  s->m[0x84] = 0x84;
  s->m[0x85] = 0x85;
  s->m[0x86] = 0x86;
  s->m[0x87] = 0x87;
  s->m[0x88] = 0x88;
  s->m[0x89] = 0x89;
  s->m[0x8a] = 0x8a;
  s->m[0x8b] = 0x8b;
  s->m[0x8c] = 0x8c;
  s->m[0x8d] = 0x8d;
  s->m[0x8e] = 0x8e;
  s->m[0x8f] = 0x8f;
  s->m[0x90] = 0x90;
  s->m[0x91] = 0x91;
  s->m[0x92] = 0x92;
  s->m[0x93] = 0x93;
  s->m[0x94] = 0x94;
  s->m[0x95] = 0x95;
  s->m[0x96] = 0x96;
  s->m[0x97] = 0x97;
  s->m[0x98] = 0x98;
  s->m[0x99] = 0x99;
  s->m[0x9a] = 0x9a;
  s->m[0x9b] = 0x9b;
  s->m[0x9c] = 0x9c;
  s->m[0x9d] = 0x9d;
  s->m[0x9e] = 0x9e;
  s->m[0x9f] = 0x9f;
  s->m[0xa0] = 0xa0;
  s->m[0xa1] = 0xa1;
  s->m[0xa2] = 0xa2;
  s->m[0xa3] = 0xa3;
  s->m[0xa4] = 0xa4;
  s->m[0xa5] = 0xa5;
  s->m[0xa6] = 0xa6;
  s->m[0xa7] = 0xa7;
  s->m[0xa8] = 0xa8;
  s->m[0xa9] = 0xa9;
  s->m[0xaa] = 0xaa;
  s->m[0xab] = 0xab;
  s->m[0xac] = 0xac;
  s->m[0xad] = 0xad;
  s->m[0xae] = 0xae;
  s->m[0xaf] = 0xaf;
  s->m[0xb0] = 0xb0;
  s->m[0xb1] = 0xb1;
  s->m[0xb2] = 0xb2;
  s->m[0xb3] = 0xb3;
  s->m[0xb4] = 0xb4;
  s->m[0xb5] = 0xb5;
  s->m[0xb6] = 0xb6;
  s->m[0xb7] = 0xb7;
  s->m[0xb8] = 0xb8;
  s->m[0xb9] = 0xb9;
  s->m[0xba] = 0xba;
  s->m[0xbb] = 0xbb;
  s->m[0xbc] = 0xbc;
  s->m[0xbd] = 0xbd;
  s->m[0xbe] = 0xbe;
  s->m[0xbf] = 0xbf;
  s->m[0xc0] = 0xc0;
  s->m[0xc1] = 0xc1;
  s->m[0xc2] = 0xc2;
  s->m[0xc3] = 0xc3;
  s->m[0xc4] = 0xc4;
  s->m[0xc5] = 0xc5;
  s->m[0xc6] = 0xc6;
  s->m[199] = 199;
  s->m[200] = 200;
  s->m[0xc9] = 0xc9;
  s->m[0xca] = 0xca;
  s->m[0xcb] = 0xcb;
  s->m[0xcc] = 0xcc;
  s->m[0xcd] = 0xcd;
  s->m[0xce] = 0xce;
  s->m[0xcf] = 0xcf;
  s->m[0xd0] = 0xd0;
  s->m[0xd1] = 0xd1;
  s->m[0xd2] = 0xd2;
  s->m[0xd3] = 0xd3;
  s->m[0xd4] = 0xd4;
  s->m[0xd5] = 0xd5;
  s->m[0xd6] = 0xd6;
  s->m[0xd7] = 0xd7;
  s->m[0xd8] = 0xd8;
  s->m[0xd9] = 0xd9;
  s->m[0xda] = 0xda;
  s->m[0xdb] = 0xdb;
  s->m[0xdc] = 0xdc;
  s->m[0xdd] = 0xdd;
  s->m[0xde] = 0xde;
  s->m[0xdf] = 0xdf;
  s->m[0xe0] = 0xe0;
  s->m[0xe1] = 0xe1;
  s->m[0xe2] = 0xe2;
  s->m[0xe3] = 0xe3;
  s->m[0xe4] = 0xe4;
  s->m[0xe5] = 0xe5;
  s->m[0xe6] = 0xe6;
  s->m[0xe7] = 0xe7;
  s->m[0xe8] = 0xe8;
  s->m[0xe9] = 0xe9;
  s->m[0xea] = 0xea;
  s->m[0xeb] = 0xeb;
  s->m[0xec] = 0xec;
  s->m[0xed] = 0xed;
  s->m[0xee] = 0xee;
  s->m[0xef] = 0xef;
  s->m[0xf0] = 0xf0;
  s->m[0xf1] = 0xf1;
  s->m[0xf2] = 0xf2;
  s->m[0xf3] = 0xf3;
  s->m[0xf4] = 0xf4;
  s->m[0xf5] = 0xf5;
  s->m[0xf6] = 0xf6;
  s->m[0xf7] = 0xf7;
  s->m[0xf8] = 0xf8;
  s->m[0xf9] = 0xf9;
  s->m[0xfa] = 0xfa;
  s->m[0xfb] = 0xfb;
  s->m[0xfc] = 0xfc;
  s->m[0xfd] = 0xfd;
  s->m[0xfe] = 0xfe;
  s->m[0xff] = 0xff;
  j = 0;
  do {
    iVar1 = s->m[iVar3 + -1];
    j = (int)(byte)((char)j + (char)iVar1 + key[uVar2]);
    s->m[iVar3 + -1] = s->m[j];
    s->m[j] = iVar1;
    iVar3 = iVar3 + 1;
    uVar2 = uVar2 + 1 & (length <= (int)(uVar2 + 1)) - 1;
  } while (iVar3 != 0x101);
  return;
}



/* FUNCTION rc4_crypt @ 08053089 */

void rc4_crypt(rc4_state *s,uchar *data,int length)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int i;
  int x;
  int *m;
  
                    /* Unresolved local var: int y@[???]
                       Unresolved local var: int a@[DW_OP_reg6(ESI)]
                       Unresolved local var: int b@[???] */
  i = 0;
  uVar3 = s->y;
  x = s->x;
  for (; i < length; i = i + 1) {
    x = (int)(byte)((char)x + 1);
    iVar1 = s->m[x];
    uVar3 = iVar1 + uVar3 & 0xff;
    iVar2 = s->m[uVar3];
    s->m[x] = iVar2;
    s->m[uVar3] = iVar1;
    data[i] = data[i] ^ (byte)s->m[iVar1 + iVar2 & 0xff];
  }
  s->y = uVar3;
  s->x = x;
  return;
}



/* FUNCTION scheduler_delete_all @ 08053108 */

void scheduler_delete_all(scheduler *schd,void *ctxt)

{
  scheduler_entry *__ptr;
  scheduler_entry *__ptr_00;
  
                    /* Unresolved local var: scheduler_entry * pe@[???] */
  while( true ) {
    __ptr_00 = schd->entries;
    if (__ptr_00 == (scheduler_entry *)0x0) {
      return;
    }
    if (__ptr_00->ctxt != ctxt) break;
    schd->entries = __ptr_00->next;
    free(__ptr_00);
  }
  while (__ptr = __ptr_00->next, __ptr != (scheduler_entry *)0x0) {
    if (__ptr->ctxt == ctxt) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
      __ptr_00->next = __ptr->next;
      free(__ptr);
      __ptr = __ptr_00;
    }
    __ptr_00 = __ptr;
  }
  return;
}



/* FUNCTION cancel_all_task @ 08053163 */

void cancel_all_task(void *user_data,void *task)

{
  scheduler_delete_all(&__app_thread_scheduler,user_data);
  return;
}



/* FUNCTION scheduler_delete_task @ 08053179 */

int scheduler_delete_task(scheduler *schd,void *ctxt,void *task)

{
  scheduler_entry *psVar1;
  scheduler_entry *__ptr;
  
                    /* Unresolved local var: scheduler_entry * pe@[???] */
  __ptr = schd->entries;
  if (__ptr != (scheduler_entry *)0x0) {
    psVar1 = __ptr;
    if ((__ptr->ctxt == ctxt) && (__ptr->task == task)) {
      schd->entries = __ptr->next;
LAB_080531b0:
      free(__ptr);
      return 0;
    }
    while (__ptr = psVar1->next, __ptr != (scheduler_entry *)0x0) {
      if ((__ptr->ctxt == ctxt) && (__ptr->task == task)) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
        psVar1->next = __ptr->next;
        goto LAB_080531b0;
      }
      psVar1 = __ptr;
    }
  }
  return -1;
}



/* FUNCTION cancel_task @ 080531d7 */

void cancel_task(void *user_data,void *task)

{
  scheduler_delete_task(&__app_thread_scheduler,user_data,task);
  return;
}



/* FUNCTION scheduler_disable @ 080531f2 */

int scheduler_disable(scheduler *schd)

{
  if (schd->timer != (timer *)0x0) {
    stop_timer(schd->timer);
  }
  return 0;
}



/* FUNCTION scheduler_release @ 08053211 */

void scheduler_release(scheduler *schd)

{
  scheduler_entry *psVar1;
  scheduler_entry *__ptr;
  
                    /* Unresolved local var: scheduler_entry * entry@[???] */
  if (schd->timer != (timer *)0x0) {
    stop_timer(schd->timer);
  }
  __ptr = schd->entries;
  while (__ptr != (scheduler_entry *)0x0) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
    psVar1 = __ptr->next;
    free(__ptr);
    __ptr = psVar1;
  }
  return;
}



/* FUNCTION scheduler_enable @ 0805324c */

int scheduler_enable(scheduler *schd)

{
  timer *ptVar1;
  int iVar2;
  
  if (schd->timer == (timer *)0x0) {
    ptVar1 = _create_timer(0,schd,scheduler_callback,"scheduler_callback");
    schd->timer = ptVar1;
    if (ptVar1 == (timer *)0x0) {
      return -1;
    }
  }
  iVar2 = start_timer(schd->timer,-1);
  return iVar2;
}



/* FUNCTION scheduler_add_task @ 08053290 */

int scheduler_add_task(scheduler *schd,void *ctxt,void *task,int pior)

{
  scheduler_entry *psVar1;
  scheduler_entry *__s;
  int iVar2;
  scheduler_entry *psVar3;
  
                    /* Unresolved local var: scheduler_entry * entry@[???]
                       Unresolved local var: scheduler_entry * pe@[???] */
  scheduler_delete_task(schd,ctxt,task);
  __s = malloc(0x60);
  iVar2 = -1;
  if (__s != (scheduler_entry *)0x0) {
    memset(__s,0,0x60);
    psVar3 = schd->entries;
    __s->pior = pior;
    __s->ctxt = ctxt;
    __s->task = task;
    if (psVar3 == (scheduler_entry *)0x0) {
      __s->next = (scheduler_entry *)0x0;
      schd->entries = __s;
      scheduler_enable(schd);
      iVar2 = 0;
    }
    else if (pior < psVar3->pior) {
      __s->next = psVar3;
      schd->entries = __s;
LAB_0805332d:
      iVar2 = 0;
    }
    else {
      while (psVar1 = psVar3->next, psVar1 != (scheduler_entry *)0x0) {
        if (psVar1->pior < pior) {
          __s->next = psVar1;
          psVar3->next = __s;
          goto LAB_0805332d;
        }
        psVar3 = psVar1;
      }
      psVar3->next = __s;
      __s->next = (scheduler_entry *)0x0;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* FUNCTION schedule_task @ 08053337 */

int schedule_task(void *user_data,void *task,uint prior)

{
  int iVar1;
  
  iVar1 = scheduler_add_task(&__app_thread_scheduler,user_data,task,prior);
  return iVar1;
}



/* FUNCTION scheduler_callback @ 08053352 */

void scheduler_callback(scheduler *schd)

{
  scheduler_entry *__ptr;
  code *func;
  void *pvVar1;
  int iVar2;
  
                    /* Unresolved local var: scheduler_entry * pe@[???]
                       Unresolved local var: _func_void_void_ptr * task@[???]
                       Unresolved local var: void * ctxt@[???] */
  __ptr = schd->entries;
  if (__ptr != (scheduler_entry *)0x0) {
    func = __ptr->task;
    pvVar1 = __ptr->ctxt;
    schd->entries = __ptr->next;
    free(__ptr);
    iVar2 = log_function_enter(func);
    if (iVar2 != 0) {
      (*func)(pvVar1);
    }
    log_function_exit(func);
    if (schd->entries != (scheduler_entry *)0x0) {
      return;
    }
  }
  scheduler_disable(schd);
  return;
}



/* FUNCTION scheduler_init @ 080533bb */

void scheduler_init(scheduler *schd)

{
  schd->timer = (timer *)0x0;
  schd->entries = (scheduler_entry *)0x0;
  return;
}



/* FUNCTION signal_handler_init @ 080533cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_handler_init(void)

{
  signal(4,sighandler);
  signal(0xb,sighandler);
  signal(6,sighandler);
  signal(7,sighandler);
  return;
}



/* FUNCTION sighandler @ 0805340d */

void sighandler(int sig,_sigctxt sc)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  __pid_t __pid;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *local_9c;
  int n;
  ulong ptr;
  void *local_80 [20];
  char local_30 [15];
  char local_21;
  char local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  
                    /* Unresolved local var: char * signame@[???]
                       Unresolved local var: char[32] buf@[???] */
  signal(sig,(__sighandler_t)0x0);
  write(2,"sighandler: ",0xc);
  switch(sig) {
  case 4:
    pcVar5 = "Illegal instruction\n";
    break;
  default:
    pcVar5 = local_30;
    memcpy(pcVar5,"Kill by signal ",0xf);
    if (sig < 0xb) {
      local_20 = '\n';
      local_1f = 0;
      local_21 = (char)(sig % 10) + '0';
    }
    else {
      local_1f = 10;
      local_1e = 0;
      local_9c._0_1_ = (char)(sig / 10);
      local_20 = (char)(sig % 10) + '0';
      local_21 = (char)local_9c + '0';
    }
    break;
  case 6:
    pcVar5 = "Aborted\n";
    break;
  case 7:
    pcVar5 = "Bus error\n";
    break;
  case 0xb:
    pcVar5 = "Sigment fault\n";
    break;
  case 0xf:
    pcVar5 = "Terminated\n";
  }
  uVar4 = 0xffffffff;
  pcVar7 = pcVar5;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  write(2,pcVar5,~uVar4 - 1);
                    /* Unresolved local var: void *[20] stack_buf@[???]
                       Unresolved local var: int i@[???] */
  local_80[0] = (void *)sc.eip;
  iVar6 = 0;
  iVar3 = btrace_from((void *)sc.ebp,(void *)sc.esp,local_80 + 1,0x13);
  do {
    if (iVar3 + 1 < iVar6) {
      __pid = getpid();
      kill(__pid,sig);
      return;
    }
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: int shift@[???] */
    pvVar1 = local_80[iVar6];
    local_30[0] = '#';
    pcVar5 = local_30 + 1;
    if (10 < iVar6) {
      pcVar5 = local_30 + 2;
      local_30[1] = (char)(iVar6 / 10) + '0';
    }
    iVar8 = 0x1c;
    pcVar5[1] = ':';
    pcVar5[2] = ' ';
    pcVar5[3] = '0';
    pcVar5[4] = 'x';
    *pcVar5 = (char)(iVar6 % 10) + '0';
    pcVar5 = pcVar5 + 5;
    do {
      local_9c = pcVar5;
      uVar4 = (uint)pvVar1 >> ((byte)iVar8 & 0x1f) & 0xf;
      cVar2 = (char)uVar4;
      if (uVar4 < 10) {
        cVar2 = cVar2 + '0';
      }
      else {
        cVar2 = cVar2 + 'W';
      }
      iVar8 = iVar8 + -4;
      *local_9c = cVar2;
      pcVar5 = local_9c + 1;
    } while (iVar8 != -4);
    local_9c[1] = '\n';
    uVar4 = 0xffffffff;
    local_9c[2] = '\0';
    iVar6 = iVar6 + 1;
    pcVar5 = local_30;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    write(2,local_30,~uVar4 - 1);
  } while( true );
}



/* FUNCTION socklen @ 080535fc */

int socklen(sockaddr *sa)

{
                    /* Unresolved local var: socklen_t salen@[???] */
  return ((sa->sa_family == 1) - 1 & 0xffffffa2) + 0x6e;
}



/* FUNCTION is_valid_addr @ 08053615 */

int is_valid_addr(sockaddr *sa,socklen_t salen)

{
  int iVar1;
  
  iVar1 = 0;
  if ((sa->sa_family == 2) && (iVar1 = 1, salen - 1 < 0xf)) {
    logfail(0,"is_valid_addr","sockaddr.c",0xb5);
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION is_multicast_addr @ 08053650 */

int is_multicast_addr(sockaddr *sa,socklen_t salen)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = is_valid_addr(sa,salen);
  uVar2 = 0xffffffff;
  if ((iVar1 != 0) && (uVar2 = 0, sa->sa_family == 2)) {
    uVar2 = (uint)((byte)sa->sa_data[2] - 0xe0 < 0x10);
  }
  return uVar2;
}



/* FUNCTION sock_aton @ 0805368d */

int sock_aton(char *s,sockaddr *sa,socklen_t *salen)

{
  char *pcVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  char *__nptr;
  int i;
  undefined2 local_98;
  ushort local_96;
  undefined4 local_94;
  undefined4 local_18;
  char *ep;
  
                    /* Unresolved local var: sockaddr_storage addr@[???] */
  ppuVar2 = __ctype_b_loc();
                    /* Unresolved local var: uchar[4] ip@[???]
                       Unresolved local var: uint16_t port@[???]
                       Unresolved local var: long n@[???] */
  i = 0;
  __nptr = s + (((*ppuVar2)[*s] & 0x2000) != 0);
  while( true ) {
    lVar3 = strtol(__nptr,&ep,10);
    pcVar1 = ep;
    if (__nptr == ep) {
      return -1;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return -1;
    }
    if ((i != 3) && (*pcVar1 != '.')) {
      return -1;
    }
    if (lVar3 < 0) {
      return -1;
    }
    if (0xff < lVar3) break;
    __nptr = pcVar1 + 1;
    *(char *)((int)&local_18 + i) = (char)lVar3;
    i = i + 1;
    if (i == 4) {
      uVar5 = 0;
      if (*pcVar1 == ':') {
        uVar5 = strtol(__nptr,&ep,10);
        if (__nptr == ep) {
          return -1;
        }
        if (*piVar4 == 0x22) {
          return -1;
        }
        if (0xffff < uVar5) {
          return -1;
        }
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      local_96 = (ushort)uVar5 >> 8 | (ushort)uVar5 << 8;
      local_98 = 2;
      local_94 = local_18;
      if (*salen < 0x10) {
        return -1;
      }
      memcpy(sa,&local_98,0x10);
      return 0;
    }
  }
  return -1;
}



/* FUNCTION setsockport @ 080537aa */

int setsockport(sockaddr *sa,int port)

{
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    *(ushort *)sa->sa_data = (ushort)port >> 8 | (ushort)port << 8;
  }
  else {
    port = -1;
  }
  return port;
}



/* FUNCTION getsockport @ 080537cc */

int getsockport(sockaddr *sa)

{
  uint uVar1;
  
                    /* Unresolved local var: int port@[???] */
  uVar1 = 0xffffffff;
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar1 = (uint)(ushort)(*(ushort *)sa->sa_data >> 8 | *(ushort *)sa->sa_data << 8);
  }
  return uVar1;
}



/* FUNCTION sock_ntop_host @ 080537e8 */

char * sock_ntop_host(sockaddr *sa,socklen_t salen)

{
  ushort uVar1;
  char *pcVar2;
  char local_f [7];
  
                    /* Unresolved local var: char[7] portstr@[???] */
                    /* Unresolved local var: sockaddr_in * sin@[???] */
  if ((sa->sa_family != 2) ||
     (pcVar2 = inet_ntop(2,sa->sa_data + 2,sock_ntop_host::str,0x80), pcVar2 == (char *)0x0)) {
    return (char *)0x0;
  }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
  uVar1 = *(ushort *)sa->sa_data >> 8 | *(ushort *)sa->sa_data << 8;
  if (uVar1 == 0) {
    return sock_ntop_host::str;
  }
  snprintf(local_f,7,":%d",(uint)uVar1);
  strcat(sock_ntop_host::str,local_f);
  return sock_ntop_host::str;
}



/* FUNCTION sockcmp @ 0805385a */

int sockcmp(sockaddr *addr1,sockaddr *addr2)

{
  int iVar1;
  
  iVar1 = -1;
  if (addr1->sa_family == addr2->sa_family) {
                    /* Unresolved local var: socklen_t salen@[???] */
    iVar1 = memcmp(addr1,addr2,((addr1->sa_family == 1) - 1 & 0xffffffa2) + 0x6e);
  }
  return iVar1;
}



/* FUNCTION sockncpy @ 08053893 */

int sockncpy(sockaddr *dest,socklen_t dest_len,sockaddr *src,socklen_t src_len)

{
  int iVar1;
  uint __n;
  
  iVar1 = is_valid_addr(src,src_len);
                    /* Unresolved local var: socklen_t salen@[???] */
  if ((iVar1 == 0) || (__n = ((src->sa_family == 1) - 1 & 0xffffffa2) + 0x6e, dest_len < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(dest,src,__n);
  }
  return __n;
}



/* FUNCTION sockcpy @ 080538de */

int sockcpy(sockaddr *dest,sockaddr *src)

{
  int iVar1;
  size_t __n;
  
                    /* Unresolved local var: int src_len@[???] */
  __n = 0xffffffff;
  iVar1 = is_valid_addr(src,0);
  if (iVar1 != 0) {
                    /* Unresolved local var: socklen_t salen@[???] */
    __n = ((src->sa_family == 1) - 1 & 0xffffffa2) + 0x6e;
    memcpy(dest,src,__n);
  }
  return __n;
}



/* FUNCTION syscfg_p_write @ 08053924 */

int __regparm3 syscfg_p_write(char *buf,int bufsiz)

{
  char cVar1;
  __pid_t param2;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  sockaddr local_9c [6];
  char local_2e [30];
  
                    /* Unresolved local var: int res@[???] */
  if (client_sock < 0) {
                    /* Unresolved local var: char[30] sn@[???] */
    pcVar3 = local_2e;
    for (iVar5 = 0x1e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
    param2 = getpid();
    sprintf(local_2e + 1,".syscfg-client-%d",param2);
    iVar5 = socket(1,2,0);
                    /* Unresolved local var: sockaddr_un addr@[???]
                       Unresolved local var: int sock@[???] */
    if (iVar5 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(stderr,"unix_bind(): %s\n",pcVar3);
    }
    else {
      memset(local_9c,0,0x6e);
      local_9c[0].sa_family = 1;
      if (local_2e[0] == '\0') {
        uVar6 = 0xffffffff;
        pcVar3 = local_2e + 1;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        memcpy(local_9c[0].sa_data + 1,local_2e + 1,~uVar6 - 1);
      }
      else {
        unlink(local_2e);
        strncpy(local_9c[0].sa_data,local_2e,0x6b);
      }
      iVar7 = -1;
      pcVar3 = local_9c[0].sa_data;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar7 = bind(iVar5,local_9c,-iVar7);
      if (iVar7 == 0) {
        client_sock = iVar5;
        goto LAB_08053a64;
      }
      close(iVar5);
    }
    client_sock = -1;
    unlink(buf);
  }
  else {
LAB_08053a64:
    sVar4 = sendto(client_sock,buf,bufsiz,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
    if (0 < sVar4) {
      return sVar4;
    }
    logsyserr(0,"syscfg_p_write","syscfg.c",0x76);
    close(client_sock);
    client_sock = -1;
  }
  return -1;
}



/* FUNCTION syscfg_p_read @ 08053ad1 */

int __regparm3 syscfg_p_read(char *buf,int bufsiz)

{
  int iVar1;
  char *pcVar2;
  sockaddr local_82 [6];
  socklen_t addrlen;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: sockaddr_un addr@[???] */
  iVar1 = -1;
  if (-1 < client_sock) {
    addrlen = 0x6e;
    pcVar2 = buf;
    for (iVar1 = bufsiz; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = recvfrom(client_sock,buf,bufsiz,0x100,local_82,&addrlen);
    if (iVar1 < 0) {
      close(client_sock);
      iVar1 = 0;
      client_sock = -1;
    }
  }
  return iVar1;
}



/* FUNCTION syscfg_reload @ 08053b45 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_reload(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%reload");
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    fputs("write failed!\n",stderr);
    uVar2 = 0xffffffff;
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



/* FUNCTION syscfg_save @ 08053bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_save(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%save");
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    fputs("write failed!\n",stderr);
    uVar2 = 0xffffffff;
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



/* FUNCTION syscfg_apply @ 08053c23 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_apply(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%apply");
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    fputs("write failed!\n",stderr);
    uVar2 = 0xffffffff;
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



/* FUNCTION syscfg_enum @ 08053c92 */

int syscfg_enum(_func_int_void_ptr_char_ptr_char_ptr *handler,void *data)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
                    /* Unresolved local var: char * var@[???]
                       Unresolved local var: char * value@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int skip@[???] */
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while (iVar2 = syscfg_p_read(buf,0x1ff), -1 < iVar2) {
      buf[iVar2] = '\0';
      iVar2 = strcmp("!OK",buf);
      if (iVar2 == 0) {
        return 0;
      }
      if ((buf[0] == '>') && (!bVar1)) {
        pcVar3 = strchr(buf + 1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return -1;
        }
        *pcVar3 = '\0';
        __s = pcVar3 + 1;
        if (pcVar3[1] == '\"') {
          __s = pcVar3 + 2;
          pcVar3 = strchr(__s,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        iVar2 = (*handler)(data,buf + 1,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return -1;
}



/* FUNCTION setsyscfg @ 08053d64 */

int setsyscfg(char *var,char *value)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = snprintf(buf,0x200,"%s=%s",var,value);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    uVar2 = setenv(var,value,1);
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



/* FUNCTION getsyscfg @ 08053ddc */

char * getsyscfg(char *var)

{
  int iVar1;
  char *pcVar2;
  
                    /* Unresolved local var: int len@[???] */
  memset(buf,0,0x200);
  iVar1 = snprintf(buf,0x22,"?%s",var);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(var);
    return pcVar2;
  }
  iVar1 = syscfg_p_read(buf,0x1ff);
  if ((iVar1 < 0) || (buf[0] != '>')) {
    pcVar2 = (char *)0x0;
  }
  else {
    buf[iVar1] = '\0';
    pcVar2 = buf + 1;
  }
  return pcVar2;
}



/* FUNCTION tvcmp @ 08053e5c */

int tvcmp(timeval tv1,timeval tv2)

{
  return (tv1.tv_usec - tv2.tv_usec) / 1000 + (tv1.tv_sec - tv2.tv_sec) * 1000;
}



/* FUNCTION tvsub @ 08053e89 */

void tvsub(timeval t1,timeval t2,timeval *res)

{
  int iVar1;
  
  iVar1 = t1.tv_usec - t2.tv_usec;
  res->tv_usec = iVar1;
  if (iVar1 < 0) {
    t1.tv_sec = t1.tv_sec + -1;
    res->tv_usec = iVar1 + 1000000;
  }
  res->tv_sec = t1.tv_sec - t2.tv_sec;
  return;
}



/* FUNCTION insert_timer @ 08053ec5 */

void __regparm3 insert_timer(timer_entry *entry)

{
  timer_entry *ptVar1;
  int iVar2;
  timer_entry *ptVar3;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  ptVar3 = timer_list;
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar2 = tvcmp(entry->timeout,timer_list->timeout), iVar2 < 0)) {
    entry->next = ptVar3;
    timer_list = entry;
    return;
  }
  while ((ptVar1 = ptVar3->next, ptVar1 != (timer_entry *)0x0 &&
         (iVar2 = tvcmp(entry->timeout,ptVar1->timeout), -1 < iVar2))) {
    ptVar3 = ptVar1;
  }
  entry->next = ptVar1;
  ptVar3->next = entry;
  return;
}



/* FUNCTION remove_timer @ 08053f29 */

int __regparm3 remove_timer(timer *timer)

{
  timer_entry *ptVar1;
  timer_entry *ptVar2;
  timer_entry *ptVar3;
  
                    /* Unresolved local var: timer_entry * entry@[???]
                       Unresolved local var: timer_entry * pp@[???] */
  ptVar2 = (timer_entry *)0x0;
  ptVar3 = timer_list;
  do {
    if (ptVar3 == (timer_entry *)0x0) {
      ptVar2 = (timer_entry *)0x0;
      ptVar3 = pending_list;
      while( true ) {
        if (ptVar3 == (timer_entry *)0x0) {
          return -1;
        }
        if (ptVar3->timer == timer) break;
        ptVar2 = ptVar3;
        ptVar3 = ptVar3->next;
      }
      ptVar1 = ptVar3->next;
      if (ptVar2 == (timer_entry *)0x0) {
        pending_list = ptVar1;
      }
      else {
LAB_08053f6d:
        ptVar2->next = ptVar1;
      }
LAB_08053f70:
      ptVar3->next = free_entries;
      free_entries = ptVar3;
      return 0;
    }
    if (ptVar3->timer == timer) {
      ptVar1 = ptVar3->next;
      if (ptVar2 != (timer_entry *)0x0) goto LAB_08053f6d;
      timer_list = ptVar1;
      goto LAB_08053f70;
    }
    ptVar2 = ptVar3;
    ptVar3 = ptVar3->next;
  } while( true );
}



/* FUNCTION stop_timer @ 08053f90 */

void stop_timer(timer *timer)

{
  remove_timer(timer);
  return;
}



/* FUNCTION stop_itimer @ 08053f99 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stop_itimer(void)

{
  int iVar1;
  itimerval local_18;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_usec = 0;
  local_18.it_value.tv_sec = 0;
  local_18.it_value.tv_usec = 0;
  iVar1 = setitimer(ITIMER_REAL,&local_18,(itimerval *)0x0);
  return iVar1;
}



/* FUNCTION start_itimer @ 08053fbb */

int start_itimer(int start,int interval)

{
  int iVar1;
  itimerval local_18;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_18.it_interval.tv_sec = interval / 1000;
  local_18.it_interval.tv_usec = interval * 1000;
  local_18.it_value.tv_sec = start / 1000;
  local_18.it_value.tv_usec = start * 1000;
  signal(0xe,sigalarm_handler);
  iVar1 = setitimer(ITIMER_REAL,&local_18,(itimerval *)0x0);
  return iVar1;
}



/* FUNCTION register_itimer @ 0805400e */

int register_itimer(void *ctxt,void *call_back)

{
  itimer_handler_ctxt = ctxt;
  itimer_handler = call_back;
  signal(0xe,sigalarm_handler);
  return 0;
}



/* FUNCTION sigalarm_handler @ 08054034 */

void sigalarm_handler(int sig)

{
  if (itimer_handler != (_func_void_void_ptr *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



/* FUNCTION set_timeout @ 08054064 */

int set_timeout(timer *timer,timeval *timeout)

{
  __time_t _Var1;
  __suseconds_t _Var2;
  timer_entry *entry;
  bool bVar3;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    entry = malloc(0x14);
    if (entry == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    entry = free_entries;
    free_entries = free_entries->next;
  }
  _Var1 = timeout->tv_sec;
  _Var2 = timeout->tv_usec;
  bVar3 = in_check_timeout_lock == 0;
  entry->timer = timer;
  entry->repeat = 1;
  (entry->timeout).tv_usec = _Var2;
  (entry->timeout).tv_sec = _Var1;
  if (bVar3) {
    insert_timer(entry);
  }
  else {
    entry->next = pending_list;
    pending_list = entry;
  }
  return 0;
}



/* FUNCTION _create_timer @ 080540df */

timer * _create_timer(uint interval,void *ctxt,void *call_back,char *call_back_name)

{
  timer *ptVar1;
  timer *ptVar2;
  
                    /* Unresolved local var: timer * timer@[DW_OP_reg2(EDX)] */
  ptVar1 = malloc(0x10);
  ptVar2 = (timer *)0x0;
  if (ptVar1 != (timer *)0x0) {
    ptVar1->interval = interval;
    ptVar1->ctxt = ctxt;
    ptVar1->call_back = call_back;
    ptVar1->call_back_name = call_back_name;
    ptVar2 = ptVar1;
  }
  return ptVar2;
}



/* FUNCTION add_timer @ 08054112 */

void __regparm3 add_timer(timer_entry *entry)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  timeval local_10;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar1 = entry->timer->interval;
  uVar2 = uVar1 / 1000;
  local_10.tv_usec =
       (uVar1 % 1000) * 1000 + (local_10.tv_usec & -(uint)((uint)local_10.tv_usec < 0xf4241));
  if (1000000 < local_10.tv_usec) {
    local_10.tv_usec = local_10.tv_usec + -1000000;
    uVar2 = uVar2 + 1;
  }
  local_10.tv_sec = local_10.tv_sec + uVar2;
  bVar3 = in_check_timeout_lock == 0;
  (entry->timeout).tv_sec = local_10.tv_sec;
  (entry->timeout).tv_usec = local_10.tv_usec;
  if (bVar3) {
    insert_timer(entry);
  }
  else {
    entry->next = pending_list;
    pending_list = entry;
  }
  return;
}



/* FUNCTION start_timer @ 08054196 */

int start_timer(timer *timer,int repeat)

{
  timer_entry *entry;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    entry = malloc(0x14);
    if (entry == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    entry = free_entries;
    free_entries = free_entries->next;
  }
  entry->timer = timer;
  entry->repeat = repeat;
  add_timer(entry);
  return 0;
}



/* FUNCTION destroy_timer @ 080541e9 */

void destroy_timer(timer *timer)

{
  remove_timer(timer);
  free(timer);
  return;
}



/* FUNCTION timer_check_timeout @ 08054205 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_check_timeout(void)

{
  timer *ptVar1;
  timer_entry *ptVar2;
  timeval tv1;
  timeval t2;
  int iVar3;
  uint uVar4;
  timer_entry *ptVar5;
  timeval local_14;
  
                    /* Unresolved local var: timer_entry * e@[???]
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: int timeout@[???]
                       Unresolved local var: int res@[???] */
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if (1000000 < (uint)local_14.tv_usec) {
    local_14.tv_usec = 0;
  }
  in_check_timeout_lock = 1;
  while (ptVar5 = timer_list, timer_list != (timer_entry *)0x0) {
    tv1.tv_usec = local_14.tv_usec;
    tv1.tv_sec = local_14.tv_sec;
    iVar3 = tvcmp(tv1,timer_list->timeout);
    if (iVar3 < 0) break;
                    /* Unresolved local var: timer * timer@[???] */
    if (iVar3 != 0) {
      if (timer_avg_jitter != 0) {
        iVar3 = timer_avg_jitter + iVar3 >> 1;
      }
      timer_avg_jitter = iVar3;
    }
    timer_list = ptVar5->next;
    ptVar1 = ptVar5->timer;
    iVar3 = ptVar5->repeat + -1;
    ptVar5->repeat = iVar3;
    if (iVar3 == 0) {
      ptVar5->next = free_entries;
      free_entries = ptVar5;
    }
    else {
      add_timer(ptVar5);
    }
    iVar3 = log_function_enter(ptVar1->call_back);
    if (iVar3 != 0) {
      (*ptVar1->call_back)(ptVar1->ctxt);
    }
    log_function_exit(ptVar1->call_back);
  }
  in_check_timeout_lock = 0;
  ptVar5 = pending_list;
  while (ptVar5 != (timer_entry *)0x0) {
                    /* Unresolved local var: timer_entry * current@[???] */
    ptVar2 = ptVar5->next;
    insert_timer(ptVar5);
    ptVar5 = ptVar2;
  }
  uVar4 = 0xffffffff;
  pending_list = (timer_entry *)0x0;
  if (timer_list != (timer_entry *)0x0) {
    gettimeofday(&local_14,(__timezone_ptr_t)0x0);
    if (1000000 < (uint)local_14.tv_usec) {
      local_14.tv_usec = 0;
    }
    t2.tv_usec = local_14.tv_usec;
    t2.tv_sec = local_14.tv_sec;
    tvsub(timer_list->timeout,t2,(timeval *)&local_14);
    uVar4 = local_14.tv_usec / 1000 + local_14.tv_sec * 1000;
    uVar4 = ~((int)uVar4 >> 0x1f) & uVar4;
  }
  return uVar4;
}



/* FUNCTION timeval_sub @ 08054360 */

void timeval_sub(timeval *apst_time1,timeval ast_time2)

{
  int iVar1;
  
  iVar1 = apst_time1->tv_sec;
  if ((iVar1 < ast_time2.tv_sec) ||
     ((iVar1 == ast_time2.tv_sec && (apst_time1->tv_usec <= ast_time2.tv_usec)))) {
    apst_time1->tv_sec = 0;
    apst_time1->tv_usec = 0;
  }
  else if (apst_time1->tv_usec < ast_time2.tv_usec) {
    apst_time1->tv_sec = (iVar1 - ast_time2.tv_sec) + -1;
    apst_time1->tv_usec = (apst_time1->tv_usec + 1000000) - ast_time2.tv_usec;
  }
  else {
    apst_time1->tv_usec = apst_time1->tv_usec - ast_time2.tv_usec;
    apst_time1->tv_sec = iVar1 - ast_time2.tv_sec;
  }
  return;
}



/* FUNCTION timeval_div @ 080543b0 */

void timeval_div(timeval *apst_time,int ai_div)

{
  int iVar1;
  
                    /* Unresolved local var: int li_temp@[???] */
  if (ai_div != 0) {
    iVar1 = apst_time->tv_sec;
    apst_time->tv_sec = iVar1 / ai_div;
    apst_time->tv_usec = ((iVar1 % ai_div) * 1000000 + apst_time->tv_usec) / ai_div;
  }
  return;
}



/* FUNCTION get_gate_addr_ex @ 080543d7 */

int get_gate_addr_ex(in_addr ast_outside_addr,int ai_metric,timeval *apst_timeout,
                    in_addr *apst_gate_addr)

{
  uint uVar1;
  byte *pbVar2;
  timeval ast_time2;
  timeval ast_time2_00;
  timeval ast_time2_01;
  ushort uVar3;
  uint __fd;
  int iVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  __fd_mask *p_Var11;
  int li_icmp_socket;
  int i;
  icmphdr *lpst_icmp;
  icmphdr local_73c [2];
  u_int8_t auStack_728 [1480];
  fd_set local_160;
  icmphdr local_e0 [12];
  undefined4 local_7c;
  sockaddr local_54;
  sockaddr local_44;
  timeval local_34;
  timeval local_2c;
  timeval local_24;
  timeval local_1c;
  int li_sockaddr_in_len;
  
                    /* Unresolved local var: char[40] ls_option@[???]
                       Unresolved local var: char[100] ls_send_buffer@[???]
                       Unresolved local var: char[1500] ls_recv_buffer@[???]
                       Unresolved local var: int li_pos@[???]
                       Unresolved local var: int li_byte_recv@[???]
                       Unresolved local var: int li_ip_header_len@[???]
                       Unresolved local var: int li_quit1@[???]
                       Unresolved local var: int li_quit2@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int li_ptr@[???]
                       Unresolved local var: sockaddr_in lst_send_sockaddr_in@[???]
                       Unresolved local var: sockaddr_in lst_recv_sockaddr_in@[???]
                       Unresolved local var: ip * lpst_ip@[???]
                       Unresolved local var: timeval lst_start_time@[???]
                       Unresolved local var: timeval lst_end_time@[???]
                       Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: timeval lst_timeout_tmp@[???]
                       Unresolved local var: fd_set lt_fset@[???] */
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    iVar4 = 5;
  }
  else {
    puVar10 = &local_7c;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    local_7c._0_1_ = 1;
    local_7c._1_1_ = 7;
    local_7c._2_1_ = 0x27;
    local_7c._3_1_ = 4;
    iVar4 = setsockopt(__fd,0,4,&local_7c,0x28);
    if (iVar4 < 0) {
      close(__fd);
      iVar4 = 6;
    }
    else {
      lpst_icmp = local_e0;
      memset(lpst_icmp,0,100);
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
      local_e0[0].type = 8;
      local_e0[0].code = 0;
      _Var5 = getpid();
      local_44.sa_family = 2;
      local_e0[0].un.echo.id = (u_int16_t)_Var5;
      local_44.sa_data._2_4_ = ast_outside_addr.s_addr;
      iVar4 = 0x20;
      p_Var11 = local_160.fds_bits;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *p_Var11 = 0;
        p_Var11 = p_Var11 + 1;
      }
      i = 0;
      do {
        lpst_icmp->checksum = 0;
        (lpst_icmp->un).echo.sequence = (u_int16_t)gl_send_seq;
        gl_send_seq = gl_send_seq + 1;
        uVar3 = in_chksum((ushort *)lpst_icmp,0x38);
        li_sockaddr_in_len = 0x10;
        lpst_icmp->checksum = uVar3;
        sVar6 = sendto(__fd,local_e0,0x38,0,&local_44,0x10);
        if (sVar6 != 0x38) {
          close(__fd);
          return 7;
        }
        local_34.tv_usec = apst_timeout->tv_usec;
        local_34.tv_sec = apst_timeout->tv_sec;
        timeval_div(&local_34,3 - i);
        while( true ) {
          iVar4 = (int)(__fd & 0x1f) >> 3;
          pbVar2 = (byte *)((int)local_160.fds_bits + iVar4 + (__fd >> 5) * 4);
          *pbVar2 = *pbVar2 | '\x01' << (__fd & 7);
          local_2c.tv_sec = apst_timeout->tv_sec;
          if ((local_34.tv_sec < local_2c.tv_sec) ||
             ((local_34.tv_sec == local_2c.tv_sec && (local_34.tv_usec < apst_timeout->tv_usec)))) {
            local_2c.tv_sec = local_34.tv_sec;
            local_2c.tv_usec = local_34.tv_usec;
          }
          else {
            local_2c.tv_usec = apst_timeout->tv_usec;
          }
          gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
          iVar7 = select(__fd + 1,&local_160,(fd_set *)0x0,(fd_set *)0x0,&local_2c);
          gettimeofday(&local_24,(__timezone_ptr_t)0x0);
          ast_time2_00.tv_usec = local_1c.tv_usec;
          ast_time2_00.tv_sec = local_1c.tv_sec;
          timeval_sub((timeval *)&local_24,ast_time2_00);
          ast_time2.tv_usec = local_24.tv_usec;
          ast_time2.tv_sec = local_24.tv_sec;
          timeval_sub(apst_timeout,ast_time2);
          ast_time2_01.tv_usec = local_24.tv_usec;
          ast_time2_01.tv_sec = local_24.tv_sec;
          timeval_sub(&local_34,ast_time2_01);
          if (iVar7 < 0) goto LAB_0805472e;
          if (iVar7 == 0) break;
                    /* Unresolved local var: char __result@[???] */
          if ((*(byte *)((int)local_160.fds_bits + iVar4 + (__fd >> 5) * 4) >> (__fd & 7) & 1) != 0)
          {
            sVar6 = recvfrom(__fd,local_73c,0x5dc,0,&local_54,(socklen_t *)&li_sockaddr_in_len);
            if (sVar6 < 0) {
LAB_0805472e:
              close(__fd);
              return 8;
            }
            uVar8 = (uint)(local_73c[0].type & 0xf);
            uVar1 = uVar8 * 4;
            if ((((uVar8 != 5 && 0x13 < uVar1) && (7 < (int)(sVar6 + uVar8 * -4))) &&
                (lpst_icmp = (icmphdr *)(&local_73c[0].type + uVar1), lpst_icmp->type == 0)) &&
               (uVar9 = 0x14, (uint)(&local_73c[0].un)[uVar8].echo.id == gt_pid)) {
              for (; (uVar9 != uVar1 && ((&local_73c[0].type)[uVar9] == 1)); uVar9 = uVar9 + 1) {
              }
              if (((&local_73c[0].type)[uVar9] == 7) &&
                 (ai_metric < (*(char *)((int)&local_73c[0].checksum + uVar9) + -4) / 4)) {
                apst_gate_addr->s_addr =
                     *(in_addr_t *)((int)&local_73c[0].checksum + ai_metric * 4 + uVar9 + 1);
                close(__fd);
                return 0;
              }
            }
          }
        }
        i = i + 1;
      } while (i != 3);
      close(__fd);
      iVar4 = 0x14;
    }
  }
  return iVar4;
}



/* FUNCTION get_outside_addr @ 08054761 */

int get_outside_addr(in_addr ast_dest_addr,int ai_metric,timeval *apst_timeout,
                    in_addr *apst_outside_addr)

{
  byte *pbVar1;
  ushort uVar2;
  timeval ast_time2;
  timeval ast_time2_00;
  timeval ast_time2_01;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint __fd;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  __fd_mask *p_Var11;
  int li_udp_socket;
  int li_icmp_socket;
  uint16_t lui_src_port;
  byte local_6b8 [8];
  ushort auStack_6b0 [4];
  char acStack_6a7 [1483];
  fd_set local_dc;
  sockaddr local_5c;
  sockaddr local_4c;
  timeval local_3c;
  timeval local_34;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int li_ttl;
  int li_sockaddr_in_len;
  
                    /* Unresolved local var: int li_quit1@[???]
                       Unresolved local var: int li_quit2@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int li_byte_recv@[???]
                       Unresolved local var: int li_ip_head_len1@[???]
                       Unresolved local var: int li_ip_head_len2@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: char[1500] ls_recv_buffer@[???]
                       Unresolved local var: uint16_t lui_dest_port@[???]
                       Unresolved local var: sockaddr_in lst_send_sockaddr_in@[???]
                       Unresolved local var: sockaddr_in lst_recv_sockaddr_in@[???]
                       Unresolved local var: timeval lst_start_time@[???]
                       Unresolved local var: timeval lst_end_time@[???]
                       Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: timeval lst_timeout_tmp@[???]
                       Unresolved local var: ip * lpst_ip1@[???]
                       Unresolved local var: ip * lpst_ip2@[???]
                       Unresolved local var: icmphdr * lpst_icmp@[???]
                       Unresolved local var: udphdr * lpst_udp_header@[???]
                       Unresolved local var: fd_set lt_fset@[???] */
  iVar4 = socket(2,2,0);
  if (iVar4 == -1) {
    close(-1);
    iVar4 = 1;
  }
  else {
    local_4c.sa_family = 2;
    local_4c.sa_data[2] = '\0';
    local_4c.sa_data[3] = '\0';
    local_4c.sa_data[4] = '\0';
    local_4c.sa_data[5] = '\0';
    li_sockaddr_in_len = 0x10;
    uVar2 = (ushort)gt_pid;
    lui_src_port = uVar2 | 0x8000;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    local_4c.sa_data._0_2_ = (uVar2 | 0x8000) >> 8 | uVar2 << 8;
    iVar5 = bind(iVar4,&local_4c,0x10);
    if (iVar5 == 0) {
      li_ttl = ai_metric + 1;
      iVar5 = setsockopt(iVar4,0,2,&li_ttl,4);
      if (iVar5 == 0) {
        __fd = socket(2,3,1);
        if (__fd == 0xffffffff) {
          close(iVar4);
          close(-1);
          iVar4 = 5;
        }
        else {
          local_1c = 0;
          local_4c.sa_data._2_4_ = ast_dest_addr.s_addr;
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
          iVar5 = 0x20;
          p_Var11 = local_dc.fds_bits;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *p_Var11 = 0;
            p_Var11 = p_Var11 + 1;
          }
          for (; local_1c < 3; local_1c = local_1c + 1) {
            uVar3 = (short)local_1c + 20000;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
            local_4c.sa_data._0_2_ = uVar3 >> 8 | uVar3 * 0x100;
            li_sockaddr_in_len = 0x10;
            sVar6 = sendto(iVar4,&local_1c,4,0,&local_4c,0x10);
            if (sVar6 != 4) {
              close(iVar4);
              close(__fd);
              return 4;
            }
            local_3c.tv_usec = apst_timeout->tv_usec;
            local_3c.tv_sec = apst_timeout->tv_sec;
            timeval_div(&local_3c,3 - local_1c);
            while( true ) {
              iVar5 = (int)(__fd & 0x1f) >> 3;
              pbVar1 = (byte *)((int)local_dc.fds_bits + iVar5 + (__fd >> 5) * 4);
              *pbVar1 = *pbVar1 | '\x01' << (__fd & 7);
              local_34.tv_sec = apst_timeout->tv_sec;
              if ((local_3c.tv_sec < local_34.tv_sec) ||
                 ((local_3c.tv_sec == local_34.tv_sec && (local_3c.tv_usec < apst_timeout->tv_usec))
                 )) {
                local_34.tv_sec = local_3c.tv_sec;
                local_34.tv_usec = local_3c.tv_usec;
              }
              else {
                local_34.tv_usec = apst_timeout->tv_usec;
              }
              gettimeofday(&local_24,(__timezone_ptr_t)0x0);
              iVar7 = select(__fd + 1,&local_dc,(fd_set *)0x0,(fd_set *)0x0,&local_34);
              gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
              ast_time2_00.tv_usec = local_24.tv_usec;
              ast_time2_00.tv_sec = local_24.tv_sec;
              timeval_sub((timeval *)&local_2c,ast_time2_00);
              ast_time2.tv_usec = local_2c.tv_usec;
              ast_time2.tv_sec = local_2c.tv_sec;
              timeval_sub(apst_timeout,ast_time2);
              ast_time2_01.tv_usec = local_2c.tv_usec;
              ast_time2_01.tv_sec = local_2c.tv_sec;
              timeval_sub(&local_3c,ast_time2_01);
              if (iVar7 < 0) goto LAB_08054895;
              if (iVar7 == 0) break;
                    /* Unresolved local var: char __result@[???] */
              if ((*(byte *)((int)local_dc.fds_bits + iVar5 + (__fd >> 5) * 4) >> (__fd & 7) & 1) !=
                  0) {
                sVar6 = recvfrom(__fd,local_6b8,0x5dc,0,&local_5c,(socklen_t *)&li_sockaddr_in_len);
                if (sVar6 < 1) {
LAB_08054895:
                  close(iVar4);
                  close(__fd);
                  return 8;
                }
                uVar8 = (uint)(local_6b8[0] & 0xf);
                iVar5 = sVar6 + uVar8 * -4;
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
                if (((8 < iVar5) &&
                    (((sVar10 = (short)*(undefined4 *)(local_6b8 + uVar8 * 4), sVar10 == 0xb ||
                      (sVar10 == 0x303)) && (0x1c < iVar5)))) &&
                   ((((uVar9 = (uint)((byte)auStack_6b0[uVar8 * 2] & 0xf),
                      7 < (int)(iVar5 + -8 + uVar9 * -4) && (acStack_6a7[uVar8 * 4] == '\x11')) &&
                     (auStack_6b0[uVar8 * 2 + uVar9 * 2] == (ushort)(lui_src_port >> 8 | uVar2 << 8)
                     )) && ((auStack_6b0 + uVar8 * 2 + uVar9 * 2)[1] ==
                            (ushort)(uVar3 >> 8 | uVar3 * 0x100))))) {
                  apst_outside_addr->s_addr = local_5c.sa_data._2_4_;
                  close(iVar4);
                  close(__fd);
                  return 0;
                }
              }
            }
          }
          close(iVar4);
          close(__fd);
          iVar4 = 0x14;
        }
      }
      else {
        close(iVar4);
        iVar4 = 3;
      }
    }
    else {
      close(iVar4);
      iVar4 = 2;
    }
  }
  return iVar4;
}



/* FUNCTION get_gate_addr @ 08054b3e */

int get_gate_addr(in_addr ast_dest_addr,int ai_metric,long al_timeout,in_addr *apst_gate_addr)

{
  int iVar1;
  int ai_metric_00;
  timeval local_1c;
  in_addr local_14;
  
                    /* Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: in_addr lst_outside_addr@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int i@[???] */
  gt_pid = getpid();
  iVar1 = 0x14;
  ai_metric_00 = ai_metric;
  do {
    if (8 < ai_metric_00) {
      return iVar1;
    }
    local_1c.tv_sec = al_timeout / 1000;
    local_1c.tv_usec = (al_timeout % 1000) * 1000;
    iVar1 = get_outside_addr(ast_dest_addr,ai_metric_00,&local_1c,&local_14);
    ai_metric_00 = ai_metric_00 + 1;
  } while (iVar1 == 0x14);
  if (iVar1 == 0) {
    iVar1 = get_gate_addr_ex(local_14,ai_metric,&local_1c,apst_gate_addr);
  }
  return iVar1;
}



/* FUNCTION type_free @ 08054bbc */

void type_free(typeinfo *ti,void *p)

{
  if (ti->free != (code *)0x0) {
                    /* Unresolved local var: _func_void_void_ptr * free@[???] */
    (*ti->free)(p);
  }
  free(p);
  return;
}



/* FUNCTION type_copy @ 08054be5 */

int type_copy(typeinfo *ti,void *dest,void *src)

{
  int iVar1;
  
  if (ti->copy == (code *)0x0) {
    memcpy(dest,src,ti->size);
    return ti->size;
  }
                    /* Unresolved local var: _func_int_void_ptr_void_ptr * copy@[???] */
                    /* WARNING: Could not recover jumptable at 0x08054c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*ti->copy)();
  return iVar1;
}



/* FUNCTION type_clone @ 08054c1e */

void * type_clone(typeinfo *ti,void *src)

{
  void *dest;
  int iVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * p@[???] */
  dest = malloc(ti->size);
  pvVar2 = dest;
  if (dest != (void *)0x0) {
    iVar1 = type_copy(ti,dest,src);
    if (iVar1 < 0) {
      pvVar2 = (void *)0x0;
      free(dest);
    }
  }
  return pvVar2;
}



/* FUNCTION type_create @ 08054c63 */

void * type_create(typeinfo *ti,...)

{
  undefined1 *__ptr;
  int iVar1;
  size_t sVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  undefined1 uStack00000008;
  
                    /* Unresolved local var: void * p@[???] */
  __ptr = malloc(ti->size);
  if (__ptr != (undefined1 *)0x0) {
    if (ti->init == (void *)0x0) {
      puVar3 = __ptr;
      for (sVar2 = ti->size; sVar2 != 0; sVar2 = sVar2 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
    }
    else {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: _func_int_void_ptr_va_list * init@[???] */
      iVar1 = (*ti->init)(__ptr,&uStack00000008,extraout_EDX,extraout_EDX);
      if (iVar1 < 0) {
        free(__ptr);
        __ptr = (undefined1 *)0x0;
      }
    }
  }
  return __ptr;
}



/* FUNCTION strlen16bit @ 08054cbc */

size_t strlen16bit(ushort *s)

{
  size_t sVar1;
  
                    /* Unresolved local var: size_t len@[DW_OP_reg0(EAX)] */
  for (sVar1 = 0; s[sVar1] != 0; sVar1 = sVar1 + 1) {
  }
  return sVar1;
}



/* FUNCTION strcpy16bit @ 08054cd0 */

ushort * strcpy16bit(ushort *dest,ushort *src)

{
  ushort *puVar1;
  
  puVar1 = dest;
                    /* Unresolved local var: ushort * p@[DW_OP_reg2(EDX)] */
  for (; *src != 0; src = src + 1) {
    *puVar1 = *src;
    puVar1 = puVar1 + 1;
  }
  *puVar1 = 0;
  return dest;
}



/* FUNCTION strcmp16bit @ 08054cf6 */

int strcmp16bit(ushort *s1,ushort *s2)

{
  ushort uVar1;
  
  for (; ((uVar1 = *s1, uVar1 != 0 && (*s2 != 0)) && (uVar1 == *s2)); s1 = s1 + 1) {
    s2 = s2 + 1;
  }
  return (uint)uVar1 - (uint)*s2;
}



/* FUNCTION strto16bit @ 08054d28 */

int strto16bit(ushort *str16,char *str)

{
  int iVar1;
  
                    /* Unresolved local var: int count@[DW_OP_reg2(EDX)] */
  for (iVar1 = 0; str[iVar1] != '\0'; iVar1 = iVar1 + 1) {
    str16[iVar1] = (short)str[iVar1];
  }
  str16[iVar1] = 0;
  return iVar1;
}



/* FUNCTION r5_hash @ 08054d4f */

uint r5_hash(char *msg,int len)

{
  char cVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint a@[???] */
  uVar2 = 0;
  while ((cVar1 = *msg, cVar1 != '\0' && (len = len + -1, len != -1))) {
    msg = msg + 1;
    uVar2 = (cVar1 * 0x10 + (int)(cVar1 >> 4) + uVar2) * 0xb;
  }
  return uVar2;
}



/* FUNCTION memblk_free @ 08054d84 */

void memblk_free(memblk **ppmemblk)

{
  memblk *pmVar1;
  memblk *__ptr;
  
                    /* Unresolved local var: memblk * p@[???]
                       Unresolved local var: int total@[???] */
  __ptr = *ppmemblk;
  *ppmemblk = (memblk *)0x0;
  while (__ptr != (memblk *)0x0) {
                    /* Unresolved local var: memblk * tmp@[???] */
    pmVar1 = __ptr->next;
    free(__ptr);
    __ptr = pmVar1;
  }
  return;
}



/* FUNCTION memblk_alloc @ 08054db1 */

void * memblk_alloc(memblk **ppmemblk,size_t nbytes)

{
  uint uVar1;
  memblk *pmVar2;
  byte bVar3;
  size_t sVar4;
  uint uVar5;
  size_t __size;
  memblk *pmVar6;
  
                    /* Unresolved local var: memblk * ptr@[???]
                       Unresolved local var: void * res@[???] */
  if (ppmemblk != (memblk **)0x0) {
    uVar5 = nbytes + 3 & 0xfffffffc;
    pmVar2 = *ppmemblk;
    if (0xfff8 < uVar5) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar5,ppmemblk);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; pmVar2 != (memblk *)0x0; pmVar2 = pmVar2->next) {
      uVar1 = pmVar2->free;
      if (uVar5 <= uVar1) {
        pmVar2->free = uVar1 - uVar5;
        return (void *)((int)pmVar2 + (pmVar2->size - uVar1) + 0xc);
      }
    }
                    /* Unresolved local var: size_t sz@[???] */
                    /* Unresolved local var: int m@[???] */
    bVar3 = 0xc;
    for (uVar1 = uVar5 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
      bVar3 = bVar3 + 1;
    }
    __size = 1 << (bVar3 & 0x1f);
    pmVar2 = malloc(__size);
    if (pmVar2 != (memblk *)0x0) {
      pmVar6 = pmVar2;
      for (sVar4 = __size; sVar4 != 0; sVar4 = sVar4 - 1) {
        *(undefined1 *)&pmVar6->next = 0;
        pmVar6 = (memblk *)((int)&pmVar6->next + 1);
      }
      pmVar2->next = *ppmemblk;
      pmVar2->size = __size - 8;
      pmVar2->free = (__size - 8) - uVar5;
      *ppmemblk = pmVar2;
      return pmVar2->data;
    }
  }
  return (void *)0x0;
}



/* FUNCTION qnstrcmp @ 08054e77 */

int qnstrcmp(char *src,size_t src_len,char *dest,size_t dest_len)

{
  int iVar1;
  
  if (src_len == dest_len) {
    if (((src_len != 0) && (*src == *dest)) && (src[src_len - 1] == dest[src_len - 1])) {
      if (src_len < 3) {
        return 0;
      }
      if (src[src_len >> 1] == dest[src_len >> 1]) {
        iVar1 = strncmp(src + 1,dest + 1,src_len - 2);
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  else {
    iVar1 = src_len - dest_len;
  }
  return iVar1;
}



/* FUNCTION strdup16bit @ 08054eda */

ushort * strdup16bit(ushort *s)

{
  int iVar1;
  ushort *dest;
  ushort *puVar2;
  
                    /* Unresolved local var: int len@[???]
                       Unresolved local var: ushort * r@[???] */
  for (iVar1 = 0; s[iVar1] != 0; iVar1 = iVar1 + 1) {
                    /* Unresolved local var: size_t len@[???] */
  }
  dest = malloc(iVar1 * 2 + 2);
  puVar2 = (ushort *)0x0;
  if (dest != (ushort *)0x0) {
    strcpy16bit(dest,s);
    puVar2 = dest;
  }
  return puVar2;
}



/* FUNCTION addr_to_name @ 08054f18 */

char * addr_to_name(void *addr)

{
  addr2name_st_t *paVar1;
  
                    /* Unresolved local var: int i@[???] */
  paVar1 = addr2name_st;
  if (addr2name_st != (addr2name_st_t *)0x0) {
    for (; paVar1->name != (u_char *)0x0; paVar1 = paVar1 + 1) {
      if ((addr < paVar1->end) && (paVar1->begin <= addr)) {
        return (char *)paVar1->name;
      }
    }
  }
  return (char *)0x0;
}



/* FUNCTION addr2name_init @ 08054f41 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int addr2name_init(void)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  ssize_t sVar4;
  char *pcVar5;
  int __fildes;
  int iVar6;
  void *__s1;
  u_char *puVar7;
  int iVar8;
  int iVar9;
  addr2name_st_t *paVar10;
  int iVar11;
  int iVar12;
  addr2name_st_t *paVar13;
  char *pcVar14;
  int exec_fd;
  int local_278;
  int local_274;
  char local_268 [256];
  char local_168 [256];
  stat local_68;
  
                    /* Unresolved local var: u_char * fname@[???] */
  uVar3 = getpid();
                    /* Unresolved local var: pid_t pid@[???]
                       Unresolved local var: u_char[256] exe@[???]
                       Unresolved local var: u_char[256] fname@[???] */
  snprintf(local_168,0xff,"/proc/%u/exe",uVar3);
  memset(local_268,0,0x100);
  sVar4 = readlink(local_168,local_268,0xff);
  if (sVar4 == -1) {
    perror("readlink");
    return -1;
  }
  pcVar5 = strdup(local_268);
  if (pcVar5 == (char *)0x0) {
    return -1;
  }
  __fildes = open(pcVar5,0,0xffffffff,0xffffffff);
  if (__fildes == -1) {
    fprintf(stderr," couldn\'t open \"%s\"\n",pcVar5);
    return -1;
  }
                    /* Unresolved local var: int symtab_idx@[???]
                       Unresolved local var: int strtab_idx@[???]
                       Unresolved local var: int num_syms@[???]
                       Unresolved local var: u_char * contents@[???]
                       Unresolved local var: u_char * strtab@[???]
                       Unresolved local var: Elf32_Ehdr * elf_hdr@[???]
                       Unresolved local var: Elf32_Shdr * sec_hdr@[???]
                       Unresolved local var: Elf32_Off offset@[???]
                       Unresolved local var: Elf32_Sym * sym_ent@[???]
                       Unresolved local var: stat.conflict st@[???] */
  iVar6 = __fxstat(3,__fildes,&local_68);
  if (iVar6 == -1) {
    pcVar14 = "fstat";
  }
  else {
    __s1 = mmap((void *)0x0,local_68.st_size,1,1,__fildes,0);
    if (__s1 != (void *)0xffffffff) {
      iVar6 = memcmp(__s1,&DAT_080577da,4);
      if (iVar6 == 0) {
        if (*(char *)((int)__s1 + 4) == '\x01') {
          if (*(char *)((int)__s1 + 5) == '\0') {
            pcVar14 = "invalid data encoding\n";
          }
          else if (*(char *)((int)__s1 + 6) == '\0') {
            pcVar14 = "invalid ELF file version\n";
          }
          else if (*(short *)((int)__s1 + 0x10) == 2) {
            if (*(int *)((int)__s1 + 0x14) == 0) {
              pcVar14 = "wrong version number in ELF file\n";
            }
            else if (*(int *)((int)__s1 + 0x1c) == 0) {
              pcVar14 = "program header not found\n";
            }
            else {
              if (*(int *)((int)__s1 + 0x20) != 0) {
                iVar8 = 0;
                iVar6 = *(int *)((int)__s1 + 0x20);
LAB_08055160:
                if (iVar8 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int symtab_idx@[???] */
                  if (*(int *)((int)__s1 + iVar8 * 0x28 + 4 + iVar6) != 2) goto code_r0x0805515f;
                  if (iVar8 != 0) {
                    iVar9 = iVar8 * 0x28 + iVar6;
                    iVar8 = *(int *)((int)__s1 + iVar9 + 0x18);
                    if (iVar8 == 0) {
                      pcVar14 = "the symbol table didn\'t have an associated string table, wtf??\n";
                    }
                    else {
                      iVar6 = iVar8 * 0x28 + iVar6;
                      if (*(int *)((int)__s1 + iVar6 + 4) == 3) {
                        iVar6 = *(int *)((int)__s1 + iVar6 + 0x10);
                        uVar3 = *(uint *)((int)__s1 + iVar9 + 0x14) /
                                *(uint *)((int)__s1 + iVar9 + 0x24);
                        if (uVar3 != 0) {
                          iVar12 = (int)__s1 + *(int *)((int)__s1 + iVar9 + 0x10);
                          iVar11 = 0;
                          iVar8 = iVar12;
                          for (iVar9 = 1; iVar9 < (int)uVar3; iVar9 = iVar9 + 1) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
                            pbVar1 = (byte *)(iVar8 + 0x1c);
                            iVar8 = iVar8 + 0x10;
                            iVar11 = iVar11 + (uint)((*pbVar1 & 0xf) == 2);
                          }
                          addr2name_st = calloc(iVar11 + 1,0xc);
                          if (addr2name_st == (addr2name_st_t *)0x0) {
                            pcVar5 = "calloc";
LAB_080552a0:
                            perror(pcVar5);
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          local_278 = 0;
                          for (local_274 = 1; local_274 < (int)uVar3; local_274 = local_274 + 1) {
                            if (((*(byte *)(iVar12 + 0x1c) & 0xf) == 2) &&
                               (*(short *)(iVar12 + 0x1e) != 0)) {
                              paVar13 = addr2name_st + local_278;
                              puVar7 = (u_char *)
                                       strdup((char *)((int)__s1 + *(int *)(iVar12 + 0x10) + iVar6))
                              ;
                              paVar10 = addr2name_st + local_278;
                              paVar13->name = puVar7;
                              if (paVar10->name == (u_char *)0x0) {
                                pcVar5 = "strdup";
                                goto LAB_080552a0;
                              }
                              pvVar2 = *(void **)(iVar12 + 0x14);
                              local_278 = local_278 + 1;
                              paVar10->begin = pvVar2;
                              paVar10->end = (void *)((int)pvVar2 + *(int *)(iVar12 + 0x18));
                            }
                            iVar12 = iVar12 + 0x10;
                          }
                          iVar6 = munmap(__s1,local_68.st_size);
                          if (iVar6 != -1) goto LAB_080552fd;
                          pcVar14 = "munmap";
                          goto LAB_080552f5;
                        }
                        pcVar14 = "there were no symbols in the symbol table!\n";
                      }
                      else {
                        pcVar14 = "the associated string table for the symbol table is not valid!\n"
                        ;
                      }
                    }
                    goto LAB_080551cf;
                  }
                }
                pcVar14 = "no symbols were associated to this file\n";
                goto LAB_080551cf;
              }
              pcVar14 = "section header not found\n";
            }
          }
          else {
            pcVar14 = "not an executable ELF file\n";
          }
        }
        else {
          pcVar14 = "file class not supported\n";
        }
      }
      else {
        pcVar14 = "not a valid ELF file\n";
      }
LAB_080551cf:
      fputs(pcVar14,stderr);
      goto LAB_080552fd;
    }
    pcVar14 = "mmap";
  }
LAB_080552f5:
  perror(pcVar14);
LAB_080552fd:
  free(pcVar5);
  close(__fildes);
  return 0;
code_r0x0805515f:
  iVar8 = iVar8 + 1;
  goto LAB_08055160;
}



/* FUNCTION in_chksum @ 08055340 */

ushort in_chksum(ushort *addr,int len)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort answer;
  
                    /* Unresolved local var: int nleft@[DW_OP_reg1(ECX)]
                       Unresolved local var: int sum@[???]
                       Unresolved local var: ushort * w@[???] */
  uVar3 = 0;
  for (; 1 < len; len = len + -2) {
    uVar1 = *addr;
    addr = addr + 1;
    uVar3 = uVar3 + uVar1;
  }
  if (len == 1) {
    uVar3 = uVar3 + (byte)*addr;
  }
  iVar2 = (uVar3 & 0xffff) + ((int)uVar3 >> 0x10);
  return ~((short)((uint)iVar2 >> 0x10) + (short)iVar2);
}



/* FUNCTION __libc_csu_fini @ 08055390 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 080553a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x080553d6) */
/* WARNING: Removing unreachable block (ram,0x080553e0) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08055409 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION atexit @ 08055410 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_080580e0 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_080580e0;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



/* FUNCTION __do_global_ctors_aux @ 08055450 */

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



/* FUNCTION _fini @ 08055478 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION fputs @ 0805c000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fputs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION abort @ 0805c004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* abort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0805c008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0805c00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigemptyset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 0805c010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntop@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0805c014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srand @ 0805c018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 0805c01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 0805c020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mmap @ 0805c024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 0805c028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strerror @ 0805c02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 0805c030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0805c034 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __cxa_atexit@@GLIBC_2.1.3 */
  halt_baddata();
}



/* FUNCTION sysconf @ 0805c038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sysconf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcmp @ 0805c03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 0805c040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION random @ 0805c044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION shutdown @ 0805c048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* shutdown@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION signal @ 0805c04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __xstat @ 0805c050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __xstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0805c054 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0805c058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* realloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION localtime @ 0805c05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socketpair @ 0805c060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socketpair@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 0805c064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0805c068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recv @ 0805c06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 0805c070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 0805c074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_addr @ 0805c078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_addr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION system @ 0805c07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* system@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 0805c080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 0805c084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 0805c088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 0805c08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendmsg @ 0805c090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 0805c094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 0805c098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setitimer @ 0805c09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setitimer@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsid @ 0805c0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0805c0a4 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION _exit @ 0805c0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* _exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strrchr @ 0805c0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strrchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 0805c0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 0805c0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gmtime_r @ 0805c0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gmtime_r@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION usleep @ 0805c0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* usleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0805c0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtol @ 0805c0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 0805c0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sigaction @ 0805c0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigaction@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION accept @ 0805c0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* accept@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 0805c0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 0805c0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0805c0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 0805c0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 0805c0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION dup @ 0805c0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fsync @ 0805c0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fsync@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 0805c0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fopen @ 0805c0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION unlink @ 0805c0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* unlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION waitpid @ 0805c0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION feof @ 0805c100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* feof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 0805c104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION printf @ 0805c108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION chdir @ 0805c10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime @ 0805c110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 0805c114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atol @ 0805c118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bcmp @ 0805c11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 0805c120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0805c124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION select @ 0805c128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* select@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srandom @ 0805c12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srandom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ftruncate @ 0805c130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate(int __fd,__off_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ftruncate@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 0805c134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 0805c138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 0805c13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 0805c140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostname @ 0805c144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION poll @ 0805c148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sleep @ 0805c14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION readlink @ 0805c150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* readlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtok_r @ 0805c154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtok_r@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 0805c158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcat @ 0805c15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pause @ 0805c160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pause@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION send @ 0805c164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* send@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 0805c168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvmsg @ 0805c16c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 0805c170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0805c174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fcntl @ 0805c178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fcntl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 0805c17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __fxstat @ 0805c180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __fxstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 0805c184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION munmap @ 0805c188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* munmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockopt @ 0805c18c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strftime @ 0805c190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strftime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0805c194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION kill @ 0805c198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* kill@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 0805c19c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpeername @ 0805c1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpeername@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostbyname @ 0805c1a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostbyname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 0805c1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0805c1ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setenv @ 0805c1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 0805c1b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}


