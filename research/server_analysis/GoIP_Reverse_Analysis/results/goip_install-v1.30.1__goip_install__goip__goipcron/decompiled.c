
/* FUNCTION _init @ 08048d7c */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048d94 @ 08048d94 */

void FUN_08048d94(void)

{
  (*(code *)PTR_0805e0f8)();
  return;
}



/* FUNCTION sigemptyset @ 08048da4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_0805e0fc)();
  return iVar1;
}



/* FUNCTION sprintf @ 08048db4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_0805e100)();
  return iVar1;
}



/* FUNCTION mysql_options @ 08048dc4 */

void mysql_options(void)

{
  (*(code *)PTR_mysql_options_0805e104)();
  return;
}



/* FUNCTION srand @ 08048dd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_0805e108)();
  return;
}



/* FUNCTION open @ 08048de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_0805e10c)();
  return iVar1;
}



/* FUNCTION sysconf @ 08048df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_0805e110)();
  return lVar1;
}



/* FUNCTION inet_ntoa @ 08048e04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_0805e114)();
  return pcVar1;
}



/* FUNCTION mysql_query @ 08048e14 */

void mysql_query(void)

{
  (*(code *)PTR_mysql_query_0805e118)();
  return;
}



/* FUNCTION __xstat @ 08048e24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___xstat_0805e11c)();
  return iVar1;
}



/* FUNCTION __gmon_start__ @ 08048e34 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0805e120)();
  return;
}



/* FUNCTION localtime @ 08048e44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_0805e124)();
  return ptVar1;
}



/* FUNCTION strchr @ 08048e54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0805e128)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_0805e12c)();
  return iVar1;
}



/* FUNCTION calloc @ 08048e74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_0805e130)();
  return pvVar1;
}



/* FUNCTION inet_addr @ 08048e84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = (*(code *)PTR_inet_addr_0805e134)();
  return iVar1;
}



/* FUNCTION system @ 08048e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_system_0805e138)();
  return iVar1;
}



/* FUNCTION strncpy @ 08048ea4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_0805e13c)();
  return pcVar1;
}



/* FUNCTION sendto @ 08048eb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_0805e140)();
  return sVar1;
}



/* FUNCTION mysql_store_result @ 08048ec4 */

void mysql_store_result(void)

{
  (*(code *)PTR_mysql_store_result_0805e144)();
  return;
}



/* FUNCTION fgets @ 08048ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_0805e148)();
  return pcVar1;
}



/* FUNCTION rename @ 08048ee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rename_0805e14c)();
  return iVar1;
}



/* FUNCTION memset @ 08048ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0805e150)();
  return pvVar1;
}



/* FUNCTION mysql_num_rows @ 08048f04 */

void mysql_num_rows(void)

{
  (*(code *)PTR_mysql_num_rows_0805e154)();
  return;
}



/* FUNCTION setsid @ 08048f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_0805e158)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 08048f24 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_0805e15c)();
  return;
}



/* FUNCTION _exit @ 08048f34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
  (*(code *)PTR__exit_0805e160)();
  return;
}



/* FUNCTION htons @ 08048f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_0805e164)();
  return uVar1;
}



/* FUNCTION perror @ 08048f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_0805e168)();
  return;
}



/* FUNCTION gettimeofday @ 08048f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_0805e16c)();
  return iVar1;
}



/* FUNCTION free @ 08048f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_0805e170)();
  return;
}



/* FUNCTION sigaction @ 08048f84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaction_0805e174)();
  return iVar1;
}



/* FUNCTION socket @ 08048f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_0805e178)();
  return iVar1;
}



/* FUNCTION fclose @ 08048fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_0805e17c)();
  return iVar1;
}



/* FUNCTION dup @ 08048fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup_0805e180)();
  return iVar1;
}



/* FUNCTION mktime @ 08048fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_mktime_0805e184)();
  return tVar1;
}



/* FUNCTION ntohs @ 08048fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_0805e188)();
  return uVar1;
}



/* FUNCTION memcpy @ 08048fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_0805e18c)();
  return pvVar1;
}



/* FUNCTION mysql_free_result @ 08048ff4 */

void mysql_free_result(void)

{
  (*(code *)PTR_mysql_free_result_0805e190)();
  return;
}



/* FUNCTION fopen @ 08049004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0805e194)();
  return pFVar1;
}



/* FUNCTION waitpid @ 08049014 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_0805e198)();
  return _Var1;
}



/* FUNCTION feof @ 08049024 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_feof_0805e19c)();
  return iVar1;
}



/* FUNCTION strcpy @ 08049034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_0805e1a0)();
  return pcVar1;
}



/* FUNCTION printf @ 08049044 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_0805e1a4)();
  return iVar1;
}



/* FUNCTION chdir @ 08049054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_0805e1a8)();
  return iVar1;
}



/* FUNCTION ctime @ 08049064 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_0805e1ac)();
  return pcVar1;
}



/* FUNCTION bind @ 08049074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_0805e1b0)();
  return iVar1;
}



/* FUNCTION atoi @ 08049084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_0805e1b4)();
  return iVar1;
}



/* FUNCTION atof @ 08049094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(*(code *)PTR_atof_0805e1b8)();
  return (double)lVar1;
}



/* FUNCTION select @ 080490a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_select_0805e1bc)();
  return iVar1;
}



/* FUNCTION close @ 080490b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_0805e1c0)();
  return iVar1;
}



/* FUNCTION fwrite @ 080490c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_0805e1c4)();
  return sVar1;
}



/* FUNCTION fprintf @ 080490d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_0805e1c8)();
  return iVar1;
}



/* FUNCTION strstr @ 080490e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_0805e1cc)();
  return pcVar1;
}



/* FUNCTION time @ 080490f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_0805e1d0)();
  return tVar1;
}



/* FUNCTION malloc @ 08049104 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0805e1d4)();
  return pvVar1;
}



/* FUNCTION mysql_init @ 08049114 */

void mysql_init(void)

{
  (*(code *)PTR_mysql_init_0805e1d8)();
  return;
}



/* FUNCTION sleep @ 08049124 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_0805e1dc)();
  return uVar1;
}



/* FUNCTION mysql_real_query @ 08049134 */

void mysql_real_query(void)

{
  (*(code *)PTR_mysql_real_query_0805e1e0)();
  return;
}



/* FUNCTION pause @ 08049144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_0805e1e4)();
  return iVar1;
}



/* FUNCTION puts @ 08049154 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_0805e1e8)();
  return iVar1;
}



/* FUNCTION fork @ 08049164 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_0805e1ec)();
  return _Var1;
}



/* FUNCTION rand @ 08049174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_0805e1f0)();
  return iVar1;
}



/* FUNCTION sscanf @ 08049184 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0805e1f4)();
  return iVar1;
}



/* FUNCTION mysql_real_connect @ 08049194 */

void mysql_real_connect(void)

{
  (*(code *)PTR_mysql_real_connect_0805e1f8)();
  return;
}



/* FUNCTION htonl @ 080491a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_0805e1fc)();
  return uVar1;
}



/* FUNCTION strncmp @ 080491b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_0805e200)();
  return iVar1;
}



/* FUNCTION mysql_errno @ 080491c4 */

void mysql_errno(void)

{
  (*(code *)PTR_mysql_errno_0805e204)();
  return;
}



/* FUNCTION snprintf @ 080491d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_0805e208)();
  return iVar1;
}



/* FUNCTION strdup @ 080491e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0805e20c)();
  return pcVar1;
}



/* FUNCTION recvfrom @ 080491f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_0805e210)();
  return sVar1;
}



/* FUNCTION strcmp @ 08049204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_0805e214)();
  return iVar1;
}



/* FUNCTION mysql_error @ 08049214 */

void mysql_error(void)

{
  (*(code *)PTR_mysql_error_0805e218)();
  return;
}



/* FUNCTION exit @ 08049224 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_0805e21c)();
  return;
}



/* FUNCTION mysql_fetch_row @ 08049234 */

void mysql_fetch_row(void)

{
  (*(code *)PTR_mysql_fetch_row_0805e220)();
  return;
}



/* FUNCTION mysql_close @ 08049244 */

void mysql_close(void)

{
  (*(code *)PTR_mysql_close_0805e224)();
  return;
}



/* FUNCTION mysql_real_escape_string @ 08049254 */

void mysql_real_escape_string(void)

{
  (*(code *)PTR_mysql_real_escape_string_0805e228)();
  return;
}



/* FUNCTION _start @ 08049270 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08049294 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0805e0ec != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 080492c0 */

/* WARNING: Removing unreachable block (ram,0x080492e9) */
/* WARNING: Removing unreachable block (ram,0x080492f0) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 08049320 */

/* WARNING: Removing unreachable block (ram,0x08049338) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION ussd_save @ 08049344 */

void ussd_save(int param_1,int param_2,char *param_3,char *param_4,char *param_5,char *param_6,
              int param_7)

{
  char *local_418;
  char local_40c [512];
  char local_20c [512];
  int local_c;
  char *local_8;
  
  memset(local_20c,0,0x200);
  local_c = 0;
  for (local_8 = param_4; *local_8 != '\0'; local_8 = local_8 + 1) {
    if ((*local_8 == '\'') || (*local_8 == '\\')) {
      local_20c[local_c] = '\\';
      local_c = local_c + 1;
    }
    local_20c[local_c] = *local_8;
    local_c = local_c + 1;
  }
  if (param_1 == 0) {
    local_418 = "ERROR_MSG";
  }
  else {
    local_418 = "USSD_RETURN";
  }
  snprintf(local_40c,0x200,
           "insert into USSD set TERMID=\'%s\', USSD_MSG=\'%s\', %s=\'%s\', type=\'%d\', INSERTTIME=now(), card=\'%s\', recharge_ok=\'%d\'"
           ,param_5,param_3,local_418,local_20c,param_2,param_6,param_7);
  db_query(local_40c);
  return;
}



/* FUNCTION auto_ussd_free @ 08049441 */

void auto_ussd_free(void *param_1)

{
  void *local_8;
  
  local_8 = auto_ussd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == auto_ussd_head) {
      auto_ussd_head = *(void **)((int)param_1 + 0x454);
      free(param_1);
    }
    else {
      for (; *(int *)((int)local_8 + 0x454) != 0; local_8 = *(void **)((int)local_8 + 0x454)) {
        if (*(void **)((int)local_8 + 0x454) == param_1) {
          *(undefined4 *)((int)local_8 + 0x454) =
               *(undefined4 *)(*(int *)((int)local_8 + 0x454) + 0x454);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



/* FUNCTION ussd_send @ 080494c6 */

undefined4 ussd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 local_210;
  char local_20c [512];
  
  dlog("ussd_send","auto_ussd.c",0x5c,"$$$$$$$\n%s ussd send:%s\n$$$$$$",param_1 + 0x290,
       param_1 + 0x149);
  iVar1 = *(int *)(param_1 + 0x348);
  *(int *)(param_1 + 0x348) = iVar1 + -1;
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x2e8) == 2) {
      sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
              *(int *)(param_1 + 0x2e4));
      db_query(local_20c);
    }
    ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"ERROR term no response",
              param_1 + 0x290,param_1 + 0x2ec,0);
    auto_ussd_free(param_1);
    local_210 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x33c),(void *)(param_1 + 0x149),*(size_t *)(param_1 + 0x28c),
                   0,(sockaddr *)(param_1 + 0x32c),addrlen);
    if (sVar2 < 0) {
      if (*(int *)(param_1 + 0x2e8) == 2) {
        sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(param_1 + 0x2e4));
        db_query(local_20c);
      }
      puts("sendto error");
      ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"sendto error",param_1 + 0x290,
                param_1 + 0x2ec,0);
      auto_ussd_free(param_1);
      local_210 = 0xffffffff;
    }
    else {
      local_210 = 0;
    }
  }
  return local_210;
}



/* FUNCTION do_recharge @ 08049705 */

undefined4
do_recharge(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,char *param_6,
           undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
           undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2e0;
  char local_2c8 [160];
  char local_228 [512];
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (param_5 == (char *)0x0) {
    dlog("do_recharge","auto_ussd.c",0x75,"no cmd");
    local_2e0 = 0xffffffff;
  }
  else if ((param_1 == 1) && (param_4 == 0)) {
    dlog("do_recharge","auto_ussd.c",0x79,"no send goip id");
    local_2e0 = 0xffffffff;
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      if (param_1 == 0) {
        local_24 = db_query_store_result
                             ("select id from goip where voip_state=\'IDLE\' and id=\'%d\'",param_2)
        ;
        iVar3 = db_num_rows(local_24);
        if (iVar3 < 1) {
          db_free_result(local_24);
          dlog("do_recharge","auto_ussd.c",0x83,"not find goip:%d or busy!",param_2);
          return 0xffffffff;
        }
        db_free_result(local_24);
        local_24 = 0;
      }
      sprintf(local_228,
              "select recharge_card.card,prov_id,goip.name,host,port,password,recharge_card.id as cid,group_id from recharge_card,goip where goip.provider=recharge_card.prov_id and used=0 and goip.id=\'%d\' order by use_time, recharge_card.id limit 1"
              ,param_2);
      local_24 = db_query_store_result(local_228);
      iVar3 = db_num_rows(local_24);
      if (iVar3 < 1) {
        db_free_result(local_24);
        dlog("do_recharge","auto_ussd.c",0x8d,"ERROR, can not find recharge card for goip_id:%d",
             param_2);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)db_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,
                "update recharge_card set used=2, goipid=\'%d\',use_time=now() where id=%s",param_2,
                (char *)local_28[6]);
        db_query(local_228);
        snprintf(local_2c8,0xa0,"%s%s%s",param_5,(char *)*local_28,param_6);
        if (param_1 == 2) {
          uVar1 = *local_28;
          iVar3 = atoi((char *)local_28[6]);
          add_recharge_sms(local_2c8,param_9,param_2,param_3,iVar3,uVar1,param_10,param_11);
        }
        else {
          iVar3 = atoi((char *)local_28[7]);
          iVar4 = atoi((char *)local_28[6]);
          uVar1 = *local_28;
          iVar5 = atoi((char *)local_28[4]);
          uVar2 = local_28[3];
          iVar6 = atoi((char *)local_28[1]);
          auto_ussd_calloc(local_2c8,local_28[2],local_28[5],param_2,iVar6,uVar2,iVar5,2,uVar1,iVar4
                           ,param_7,param_8,iVar3,0,0,0,0,param_10,0);
        }
      }
      db_free_result(local_24);
    }
    else if (param_1 == 1) {
      if (param_4 == 0) {
        dlog("do_recharge","auto_ussd.c",0xa1,"no send goip id");
        return 0xffffffff;
      }
      sprintf(local_228,
              "select provider,name,host,port,password,group_id from goip where id=\'%d\' limit 1",
              param_4);
      local_24 = db_query_store_result(local_228);
      iVar3 = db_num_rows(local_24);
      if (iVar3 < 1) {
        db_free_result(local_24);
        dlog("do_recharge","auto_ussd.c",0xa8,"ERROR, can not find the recharge goip:%d",param_4);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)db_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,"select num,group_id from goip where id=\'%d\' limit 1",param_2);
        local_1c = db_query_store_result(local_228);
        iVar3 = db_num_rows(local_24);
        if (iVar3 < 1) {
          db_free_result(local_24);
          db_free_result(local_1c);
          dlog("do_recharge","auto_ussd.c",0xb3,"ERROR, can not find goip_id:%d",param_2);
          return 0xffffffff;
        }
        local_20 = (undefined4 *)db_fetch_row(local_1c);
        if (local_20 != (undefined4 *)0x0) {
          local_14 = 0;
          for (local_18 = auto_ussd_head; local_18 != 0; local_18 = *(int *)(local_18 + 0x454)) {
            if ((*(int *)(local_18 + 0x2e8) == 3) && (*(int *)(local_18 + 0x2d4) == param_2)) {
              local_14 = 1;
              break;
            }
          }
          if (local_14 == 0) {
            snprintf(local_2c8,0xa0,"%s%s%s",param_5,(char *)*local_20,param_6);
            iVar3 = atoi((char *)local_20[1]);
            iVar4 = atoi(*(char **)((int)local_28 + 0xc));
            local_18 = auto_ussd_calloc(local_2c8,*(undefined4 *)((int)local_28 + 4),
                                        *(undefined4 *)((int)local_28 + 0x10),param_4,param_3,
                                        *(undefined4 *)((int)local_28 + 8),iVar4,3,&DAT_0805a103,0,
                                        param_7,param_8,iVar3,0,0,0,0,0,0);
            if (local_18 != 0) {
              *(int *)(local_18 + 0x2d4) = param_2;
              *(undefined4 *)(local_18 + 0x2dc) = param_3;
            }
          }
        }
        db_free_result(local_1c);
      }
      db_free_result(local_24);
    }
    local_2e0 = 0;
  }
  return local_2e0;
}



/* FUNCTION add_sms0 @ 08049daa */

void add_sms0(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  time_t tVar1;
  char local_204 [512];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    tVar1 = time((time_t *)0x0);
    sprintf(local_204,
            "insert into message (type,msg,crontime,tel,goipid,prov, resend) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\')"
            ,4,param_1,tVar1 + param_5,param_2,param_3,param_4,param_6);
    db_query(local_204);
  }
  return;
}



/* FUNCTION add_sms @ 08049e49 */

void add_sms(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  add_sms0(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



/* FUNCTION add_recharge_sms @ 08049e80 */

void add_recharge_sms(char *param_1,char *param_2,int param_3,int param_4,int param_5,char *param_6,
                     undefined4 param_7,undefined4 param_8)

{
  time_t param4;
  void *pvVar1;
  char local_208 [516];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    param4 = time((time_t *)0x0);
    sprintf(local_208,
            "insert into message (type,msg,crontime,tel,goipid,prov,card_id,card) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\',\'%s\')"
            ,4,param_1,param4,param_2,param_3,param_4,param_5,param_6);
    db_query(local_208);
    pvVar1 = calloc(0x7c,1);
    *(int *)((int)pvVar1 + 4) = param_5;
    *(int *)((int)pvVar1 + 8) = param_3;
    *(undefined4 *)((int)pvVar1 + 0x10) = param_7;
    *(undefined4 *)((int)pvVar1 + 0xc) = param_8;
    *(void **)((int)pvVar1 + 0x78) = auto_recharge_sms_head;
    auto_recharge_sms_head = pvVar1;
  }
  return;
}



/* FUNCTION recharge_sms_start @ 08049f7d */

void recharge_sms_start(int param_1)

{
  time_t tVar1;
  time_t *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (time_t *)0x0; local_8 = (time_t *)local_8[0x1e]
      ) {
    if (local_8[1] == param_1) {
      tVar1 = time((time_t *)0x0);
      *local_8 = tVar1;
    }
  }
  return;
}



/* FUNCTION get_bal @ 08049fbc */

longdouble get_bal(char *param_1)

{
  float local_8;
  
  local_8 = 0.0;
  sscanf(param_1,"%f",&local_8);
  return (longdouble)local_8;
}



/* FUNCTION check_bal_and_recharge @ 08049fef */

undefined4
check_bal_and_recharge
          (int param_1,byte *param_2,byte *param_3,int param_4,char *param_5,undefined4 param_6,
          int param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  longdouble lVar8;
  char *local_378;
  int local_374;
  int local_370;
  char local_34c [160];
  char local_2ac [128];
  float local_22c;
  char local_228 [512];
  byte *local_28;
  float local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  
  local_22c = 0.0;
  for (local_20 = kahead; (local_20 != 0 && (*(int *)(local_20 + 4) != param_4));
      local_20 = *(int *)(local_20 + 0x120)) {
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x119,"need:%d",param_7);
  local_24 = *(float *)(param_1 + 0x14c);
  if ((char)*param_3 < '0') {
LAB_0804a0bd:
    local_28 = (byte *)strstr((char *)param_3,(char *)param_2);
    if ((local_28 == (byte *)0x0) &&
       (((*param_2 != 0x25 || (param_2[1] == 0)) ||
        (local_28 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1)), local_28 == (byte *)0x0))
       )) {
      return 0xffffffff;
    }
  }
  else {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ('9' < (char)bVar1) goto LAB_0804a0bd;
    iVar2 = 2;
    pbVar4 = param_2;
    pbVar5 = &DAT_0805a206;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) != bVar6) goto LAB_0804a0bd;
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x11e,"bal_msg:%s",param_2);
  if ('/' < (char)*param_3) {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ((char)bVar1 < ':') {
      iVar2 = 2;
      pbVar4 = param_2;
      pbVar5 = &DAT_0805a206;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar7 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        sscanf((char *)param_3,"%f",&local_22c);
        goto LAB_0804a290;
      }
    }
  }
  local_28 = (byte *)strstr((char *)param_3,(char *)param_2);
  if (local_28 == (byte *)0x0) {
    local_28 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1));
    do {
      local_28 = local_28 + -1;
    } while (*param_3 == 0x20);
    for (; (('/' < (char)*local_28 && ((char)*local_28 < ':')) || (*local_28 == '.'));
        local_28 = local_28 + -1) {
    }
    local_28 = local_28 + 1;
    if (param_3 < local_28) {
      lVar8 = (longdouble)get_bal(local_28);
      local_22c = (float)lVar8;
    }
  }
  else {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    for (local_28 = local_28 + (~uVar3 - 1); *local_28 == 0x20; local_28 = local_28 + 1) {
    }
    lVar8 = (longdouble)get_bal(local_28);
    local_22c = (float)lVar8;
  }
LAB_0804a290:
  sprintf(local_228,"update goip set bal=\'%f\', bal_time=now() where id=%d",(double)local_22c,
          param_4);
  db_query(local_228);
  dlog("check_bal_and_recharge","auto_ussd.c",0x12f,"Balance of SIM is %f, the limit %d",
       (double)local_22c,(double)local_24);
  if (local_22c <= local_24) {
    memset(local_2ac,0,0x80);
    local_1c = local_2ac;
    if (local_20 == 0) {
      local_378 = "";
    }
    else {
      local_378 = (char *)(local_20 + 0xe0);
    }
    sprintf(local_34c,"ID:%s, balance of SIM(%s) is %f, less than the limit %f.(From SMS Server)",
            param_5,local_378,(double)local_22c,(double)local_24);
    strncpy(local_2ac,(char *)(param_1 + 0x29c),0x80);
    while (local_18 = strchr(local_1c,0x2c), local_18 != (char *)0x0) {
      *local_18 = '\0';
      if (local_1c != local_18) {
        if (*(int *)(param_1 + 0x5fc) == 0) {
          local_374 = param_4;
        }
        else {
          local_374 = *(int *)(param_1 + 0x5fc);
        }
        add_sms(local_34c,local_1c,local_374,param_6,0);
      }
      local_1c = local_18 + 1;
    }
    if (*local_1c != '\0') {
      if (*(int *)(param_1 + 0x5fc) == 0) {
        local_370 = param_4;
      }
      else {
        local_370 = *(int *)(param_1 + 0x5fc);
      }
      add_sms(local_34c,local_1c,local_370,param_6,0);
    }
    send_mail(param_1 + 0x57c,"Low Balance",local_34c);
    if (*(int *)(param_1 + 0x424) == 0) {
      *(undefined4 *)(param_1 + 0x6e4) = 2;
      iVar2 = do_recharge(*(undefined4 *)(param_1 + 0x31c),param_4,param_6,
                          *(undefined4 *)(param_1 + 800),param_1 + 0x150,param_1 + 0x1f1,
                          param_1 + 0x324,param_1 + 0x364,param_1 + 0x600,
                          *(undefined4 *)(param_1 + 0x6e8),*(undefined4 *)(param_1 + 0x72c));
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x430) != 0)) {
        background_cmd_calloc(param_4,"callout_ctl",&DAT_0805a2d2,10);
      }
    }
    else {
      background_cmd_calloc(param_4,"disable_sim",0,10);
    }
  }
  else if ((((param_7 == 0) || (*(char *)(param_1 + 0x434) == '\0')) || (local_20 == 0)) ||
          ((*(char *)(local_20 + 0x5c) == '\0' || (*(int *)(local_20 + 0x9c) == 0)))) {
    if (*(int *)(param_1 + 0x430) != 0) {
      background_cmd_calloc(param_4,"callout_ctl",&DAT_0805a2e0,0);
    }
  }
  else {
    auto_ussd_calloc(param_1 + 0x434,param_5,*(undefined4 *)(local_20 + 0x10),param_4,
                     *(undefined4 *)(param_1 + 0x294),local_20 + 0x5c,
                     *(undefined4 *)(local_20 + 0x9c),4,&DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,
                     *(undefined4 *)(param_1 + 0x298),0,0,0,0,0,0);
  }
  return 0;
}



/* FUNCTION check_return_msg @ 0804a77a */

undefined4
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 local_390;
  char *local_384;
  int local_380;
  int local_37c;
  char local_355 [161];
  char local_2b4 [128];
  char local_234 [512];
  char *local_34;
  char *local_30;
  int *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  int *local_1c;
  char *local_18;
  
  local_34 = param_1;
  local_2c = auto_recharge_head;
  do {
    if (local_2c == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x19e,"not find!\n");
      return 0xffffffff;
    }
    iVar2 = local_2c[0xa6];
    iVar10 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x158,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_2c + 1,param_2,
         *local_2c,iVar2,param_6);
    if (((*local_2c == param_2) && (local_2c[0xa5] == param_4)) &&
       ((local_2c[0xa6] == 0 || (local_2c[0xa6] == param_6)))) {
      local_34 = param_1;
      iVar1 = (int)local_2c + 0xa5;
      if ((*param_1 < '0') || ('9' < *param_1)) {
LAB_0804a8ad:
        local_390 = 0;
      }
      else {
        bVar6 = (int *)0xfffffffb < local_2c;
        bVar7 = (byte *)(local_2c + 1) == (byte *)0x0;
        iVar3 = 2;
        pbVar4 = (byte *)(local_2c + 1);
        pbVar5 = &DAT_0805a206;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) != bVar6) goto LAB_0804a8ad;
        local_390 = 1;
      }
      uVar9 = CONCAT44(local_390,local_2c + 1);
      pcVar8 = param_1;
      dlog("check_return_msg","auto_ussd.c",0x15c,"%s %s %d %s",param_1,local_2c + 1,local_390,iVar1
           ,iVar2,iVar10);
      if ((*(char *)((int)local_2c + 0xa5) != '\0') &&
         (local_30 = strstr(local_34,(char *)((int)local_2c + 0xa5)), local_30 != (char *)0x0)) {
        memset(local_2b4,0,0x80);
        local_28 = local_2b4;
        for (local_20 = kahead; (local_20 != 0 && (*(int *)(local_20 + 4) != param_3));
            local_20 = *(int *)(local_20 + 0x120)) {
        }
        dlog("check_return_msg","auto_ussd.c",0x166,"Balance is 0",pcVar8,uVar9,iVar1,iVar2,iVar10);
        sprintf(local_234,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_234);
        if (local_20 == 0) {
          local_384 = "";
        }
        else {
          local_384 = (char *)(local_20 + 0xe0);
        }
        sprintf(local_355,
                "ID:%s, balance of SIM(%s) is %d, less than the limit %f.(From SMS Server)",param_5,
                local_384,0,(double)(float)local_2c[0x53]);
        strncpy(local_2b4,(char *)(local_2c + 0xa7),0x80);
        while (local_24 = strchr(local_28,0x2c), local_24 != (char *)0x0) {
          *local_24 = '\0';
          if (local_28 != local_24) {
            if (local_2c[0x17f] == 0) {
              local_380 = param_3;
            }
            else {
              local_380 = local_2c[0x17f];
            }
            add_sms(local_355,local_28,local_380,param_4,0);
          }
          local_28 = local_24 + 1;
        }
        if (*local_28 != '\0') {
          if (local_2c[0x17f] == 0) {
            local_37c = param_3;
          }
          else {
            local_37c = local_2c[0x17f];
          }
          add_sms(local_355,local_28,local_37c,param_4,0);
        }
        send_mail(local_2c + 0x15f,"Low Balance",local_355);
        if (local_2c[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_2c[0x1b9] = 2;
        do_recharge(local_2c[199],param_3,param_4,local_2c[200],local_2c + 0x54,
                    (int)local_2c + 0x1f1,local_2c + 0xc9,local_2c + 0xd9,local_2c + 0x180,
                    local_2c[0x1ba],local_2c[0x1cb]);
        if (local_2c[0x10c] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_0805a2d2,10);
        }
        return 0;
      }
      local_1c = local_2c + 1;
      local_18 = local_355;
      while ((char)*local_1c != '\0') {
        for (; ((char)*local_1c != '|' && ((char)*local_1c != '\0'));
            local_1c = (int *)((int)local_1c + 1)) {
          *local_18 = (char)*local_1c;
          local_18 = local_18 + 1;
        }
        *local_18 = '\0';
        if (local_355 == local_18) {
          local_1c = (int *)((int)local_1c + 1);
        }
        else {
          iVar2 = check_bal_and_recharge(local_2c,local_355,local_34,param_3,param_5);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_1c == (int *)0x0) break;
          local_1c = (int *)((int)local_1c + 1);
          local_18 = local_355;
        }
      }
    }
    local_2c = (int *)local_2c[0x10b];
  } while( true );
}



/* FUNCTION del_recharge_sms @ 0804adc1 */

void del_recharge_sms(int param_1)

{
  void *pvVar1;
  void *local_c;
  
  pvVar1 = auto_recharge_sms_head;
  local_c = auto_recharge_sms_head;
  if (auto_recharge_sms_head != (void *)0x0) {
    if (*(int *)((int)auto_recharge_sms_head + 4) == param_1) {
      auto_recharge_sms_head = *(void **)((int)auto_recharge_sms_head + 0x78);
      free(pvVar1);
    }
    else {
      for (; *(int *)((int)local_c + 0x78) != 0; local_c = *(void **)((int)local_c + 0x78)) {
        if (*(int *)(*(int *)((int)local_c + 0x78) + 4) == param_1) {
          pvVar1 = *(void **)((int)local_c + 0x78);
          *(undefined4 *)((int)local_c + 0x78) =
               *(undefined4 *)(*(int *)((int)local_c + 0x78) + 0x78);
          free(pvVar1);
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION sms_recharge_return_check @ 0804ae40 */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_420 [512];
  char local_220 [512];
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  sprintf(local_220,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_1c = db_query_store_result(local_220);
  local_20 = (undefined4 *)db_fetch_row(local_1c);
  if (local_20 == (undefined4 *)0x0) goto LAB_0804b137;
  local_18 = atoi((char *)*local_20);
  local_14 = auto_recharge_sms_head;
  if (param_2 == 0) {
    sprintf(local_420,"update recharge_card set used=\'%d\' where id=%d",0,local_18);
    db_query(local_420);
  }
  else {
    dlog("sms_recharge_return_check","auto_ussd.c",0x1c8,"SMS recharge ok, card_id:%d",local_18);
    sprintf(local_420,"update recharge_card set used=\'%d\' where id=%d",1,local_18);
    db_query(local_420);
    iVar1 = atoi((char *)local_20[1]);
    iVar2 = atoi((char *)local_20[2]);
    add_bal_cmd(iVar2,iVar1);
    for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x78)) {
      if (*(int *)(local_14 + 4) == local_18) {
        local_10 = auto_recharge_head;
        goto LAB_0804b070;
      }
    }
  }
  goto LAB_0804b12c;
LAB_0804b070:
  if (local_10 == 0) goto LAB_0804b07a;
  uVar4 = *(undefined4 *)(local_10 + 0x72c);
  dlog("sms_recharge_return_check","auto_ussd.c",0x1d1,"tmp->auto_id:%d, now_recharge->id:%d",
       *(undefined4 *)(local_14 + 0xc),uVar4);
  if (*(int *)(local_14 + 0xc) == *(int *)(local_10 + 0x72c)) {
    if (*(int *)(local_10 + 0x740) != 0) {
      pcVar3 = local_420;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3 = pcVar3 + 4;
      }
      sprintf(local_420,"%d",*(undefined4 *)(local_10 + 0x740));
      dlog("sms_recharge_return_check","auto_ussd.c",0x1d6,"recharge ok, set_exp_time:%d",
           *(undefined4 *)(local_10 + 0x740),uVar4);
      iVar1 = atoi((char *)local_20[1]);
      background_cmd_calloc(iVar1,"set_exp_time",local_420,0);
    }
    goto LAB_0804b07a;
  }
  local_10 = *(int *)(local_10 + 0x42c);
  goto LAB_0804b070;
LAB_0804b07a:
  dlog("sms_recharge_return_check","auto_ussd.c",0x1e5,"recharge ok, check reset_remain_time:%d",
       *(undefined4 *)(local_14 + 0x10));
  if (*(int *)(local_14 + 0x10) != 0) {
    iVar1 = atoi((char *)local_20[1]);
    background_cmd_calloc(iVar1,"reset_remain_time",0,0);
  }
LAB_0804b12c:
  del_recharge_sms(local_18);
LAB_0804b137:
  db_free_result(local_1c);
  return;
}



/* FUNCTION update_next_fixed_time @ 0804b14c */

void update_next_fixed_time(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  time_t local_18;
  time_t local_14;
  tm *local_10;
  
  dlog("update_next_fixed_time","auto_ussd.c",0x1f7,&DAT_0805a103);
  iVar2 = -1;
  pcVar3 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -10) {
    local_18 = time((time_t *)0x0);
    local_14 = 0;
    local_10 = localtime(&local_18);
    sscanf(param_2,"%2d%2d%2d%2d",&local_1c,&local_20,&local_24,&local_28);
    dlog("update_next_fixed_time","auto_ussd.c",0x1fd,"%d,%d,%d,%d",local_1c,local_20,local_24,
         local_28);
    local_10->tm_mday = local_1c;
    local_10->tm_hour = local_20;
    local_10->tm_min = local_24;
    local_10->tm_sec = local_28;
    local_14 = mktime(local_10);
    if (local_14 <= local_18) {
      local_10->tm_mon = local_10->tm_mon + 1;
      local_14 = mktime(local_10);
    }
    db_query("update auto_ussd set fixed_next_time=\'%d\' where id=\'%d\'",local_14,param_1);
  }
  else {
    db_query("update auto_ussd set fixed_next_time=if(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")>now(), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE(), 240000), \"%s\"))) where id=\'%d\'"
             ,param_2,param_2,param_2,param_1);
  }
  return;
}



/* FUNCTION ussd_return_check @ 0804b2d2 */

void ussd_return_check(char *param_1)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_3d8;
  char local_38c [512];
  byte local_18c [320];
  int local_4c;
  int local_48;
  int local_44;
  byte *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  
  local_48 = 1;
  memset(local_18c,0,0x140);
  local_40 = local_18c;
  local_3c = auto_ussd_head;
  local_38 = (undefined4 *)0x0;
  sscanf(param_1,"%*[^ ] %d %320c",&local_4c,local_18c);
  uVar3 = 0xffffffff;
  pbVar5 = local_40;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  local_40 = local_40 + (~uVar3 - 2);
  while( true ) {
    bVar7 = *local_40 < 0x40;
    bVar9 = *local_40 == 0x40;
    if (!bVar9) break;
    *local_40 = 0;
    local_40 = local_40 + -1;
  }
  iVar4 = 0x11;
  pbVar5 = local_18c;
  pbVar6 = (byte *)"USSD send failed!";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pbVar5 < *pbVar6;
    bVar9 = *pbVar5 == *pbVar6;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar9);
  bVar8 = false;
  bVar7 = (!bVar7 && !bVar9) == bVar7;
  if (!bVar7) {
    iVar4 = 9;
    pbVar5 = local_18c;
    pbVar6 = (byte *)"USSDERROR";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pbVar5 < *pbVar6;
      bVar7 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if ((!bVar8 && !bVar7) != bVar8) goto LAB_0804b419;
  }
  local_48 = 0;
LAB_0804b419:
  dlog("ussd_return_check","auto_ussd.c",0x218,"11111111");
  while( true ) {
    if (local_3c == (undefined4 *)0x0) {
      return;
    }
    if (local_3c[0xd0] == local_4c) break;
    local_38 = local_3c;
    local_3c = (undefined4 *)local_3c[0x115];
  }
  local_44 = local_3c[0xb4];
  for (local_34 = kahead; (local_34 != 0 && (*(int *)(local_34 + 4) != local_44));
      local_34 = *(int *)(local_34 + 0x120)) {
  }
  local_30 = auto_recharge_head;
  dlog("ussd_return_check","auto_ussd.c",0x222,"22222222222");
  for (; (local_30 != (int *)0x0 &&
         ((local_30[0xa5] != local_3c[0xb6] || (local_30[0xa6] != local_3c[0xb8]))));
      local_30 = (int *)local_30[0x10b]) {
  }
  dlog("ussd_return_check","auto_ussd.c",0x227,"3333333333");
  if (((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) &&
     (((local_48 == 0 ||
       (((char)local_30[0xf9] != '\0' &&
        (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9)), pcVar2 == (char *)0x0)))) ||
      (((char)local_30[0xf9] == '\0' &&
       ((pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xc9)), pcVar2 == (char *)0x0 &&
        (((char)local_30[0xd9] == '\0' ||
         (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xd9)), pcVar2 == (char *)0x0)))))))
      ))) {
    if (local_3c[0xba] == 2) {
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",0,local_3c[0xb9]);
      db_query(local_38c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
    pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9));
    dlog("ussd_return_check","auto_ussd.c",0x231,"%p %d %s %s %p",local_30,local_30[0x1b9],
         local_30 + 0xf9,local_30 + 0xe9,pcVar2);
    if (((local_30 != (int *)0x0) && (local_30[0x1b9] = local_30[0x1b9] + -1, 0 < local_30[0x1b9]))
       && (local_3c[0xba] == 2)) {
      do_recharge(local_30[199],local_44,local_30[0xa5],local_30[200],local_30 + 0x54,
                  (int)local_30 + 0x1f1,local_30 + 0xc9,local_3c + 0xe4,local_30 + 0x180,
                  local_30[0x1ba],local_30[0x1cb]);
    }
  }
  else if (((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) &&
          (((char)local_30[0xf9] != '\0' &&
           (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9)), pcVar2 != (char *)0x0))))
  {
    if (((local_34 != 0) && (*(char *)(local_34 + 0x5c) != '\0')) &&
       (*(int *)(local_34 + 0x9c) != 0)) {
      if (local_3c[0xba] == 2) {
        local_3d8 = 9;
      }
      else {
        local_3d8 = 10;
      }
      auto_ussd_calloc(local_30 + 0xf9,local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                       local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),local_3d8,
                       local_3c + 0xbb,local_3c[0xb9],&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],0,0
                       ,0,0,local_3c[0x1a9],0);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,1)
    ;
    dlog("ussd_return_check","auto_ussd.c",0x23a,"recharge step 1 ok, send step 2");
  }
  else if ((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) {
    if (local_3c[0xba] == 2) {
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",1,local_3c[0xb9]);
      db_query(local_38c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,1)
    ;
    if (local_3c[0xba] == 2) {
      local_2c = local_3c[0xb4];
      local_28 = local_3c[0xb6];
    }
    else {
      local_2c = local_3c[0xb5];
      local_28 = local_3c[0xb7];
    }
    if ((*local_30 == 1) || (*local_30 == 0)) {
      add_bal_cmd(local_28,local_2c);
    }
    dlog("ussd_return_check","auto_ussd.c",0x243,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
    if (local_30[0x1d0] == 0) {
      if (local_3c[0x1a9] != 0) {
        background_cmd_calloc(local_2c,"reset_remain_time",0,0);
      }
    }
    else {
      pcVar2 = local_38c;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2 = pcVar2 + 4;
      }
      sprintf(local_38c,"%d",local_30[0x1d0]);
      _background_cmd_calloc(local_2c,"set_exp_time",local_38c,0,"reset_remain_time");
    }
  }
  else if ((local_3c[0xba] == 9) || (local_3c[0xba] == 10)) {
    if ((local_3c[0xba] == 2) || (local_3c[0xba] == 9)) {
      local_24 = local_3c[0xb4];
      local_20 = local_3c[0xb6];
    }
    else {
      local_24 = local_3c[0xb5];
      local_20 = local_3c[0xb7];
    }
    pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xc9));
    if ((pcVar2 == (char *)0x0) &&
       (((char)local_30[0xd9] == '\0' ||
        (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xd9)), pcVar2 == (char *)0x0)))) {
      dlog("ussd_return_check","auto_ussd.c",0x27f,"recharge step 2 error");
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",0,local_3c[0xb9]);
      db_query(local_38c);
      ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,
                0);
    }
    else {
      if (local_3c[0xba] == 9) {
        sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",1,local_3c[0xb9]);
        db_query(local_38c);
      }
      ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,
                1);
      if ((*local_30 == 1) || (*local_30 == 0)) {
        add_bal_cmd(local_20,local_24);
      }
      dlog("ussd_return_check","auto_ussd.c",0x275,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
      if (local_30[0x1d0] == 0) {
        if (local_3c[0x1a9] != 0) {
          background_cmd_calloc(local_24,"reset_remain_time",0,0);
        }
      }
      else {
        pcVar2 = local_38c;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          pcVar2[0] = '\0';
          pcVar2[1] = '\0';
          pcVar2[2] = '\0';
          pcVar2[3] = '\0';
          pcVar2 = pcVar2 + 4;
        }
        sprintf(local_38c,"%d",local_30[0x1d0]);
        _background_cmd_calloc(local_24,"set_exp_time",local_38c,0,"reset_remain_time");
      }
    }
  }
  else if ((local_3c[0xba] == 4) && (local_30 != (int *)0x0)) {
    if (((char)local_30[0x11d] == '\0') ||
       (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0x11d)), pcVar2 != (char *)0x0)) {
      if ((local_34 != 0) &&
         ((*(char *)(local_34 + 0x5c) != '\0' && (*(int *)(local_34 + 0x9c) != 0)))) {
        auto_ussd_calloc(local_30 + 0x12d,local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),5,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],0,0,0,0,0,0);
      }
    }
    else {
      snprintf(local_38c,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_3c + 0xa4));
      add_sms(local_38c,local_30 + 0x16f,local_44,local_3c[0xb6],0);
      send_mail(local_30 + 0x14d,"Secondary USSD Undone!",local_38c);
      if (local_30[0x15d] != 0) {
        background_cmd_calloc(local_44,"disable_sim",0,0);
      }
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else if ((local_3c[0xba] == 5) && (local_30 != (int *)0x0)) {
    if (((char)local_30[0x13d] == '\0') ||
       (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0x13d)), pcVar2 != (char *)0x0)) {
      if (local_30[0x10c] != 0) {
        background_cmd_calloc(local_44,"callout_ctl",&DAT_0805a2e0,0);
      }
    }
    else {
      snprintf(local_38c,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_3c + 0xa4));
      add_sms(local_38c,local_30 + 0x16f,local_44,local_3c[0xb6],0);
      send_mail(local_30 + 0x14d,"Secondary USSD Undone!",local_38c);
      if (local_30[0x15d] != 0) {
        background_cmd_calloc(local_44,"disable_sim",0,0);
      }
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else if (local_3c[0xba] == 8) {
    if (local_48 == 0) {
      db_query("update goip set imsi=\'\' where id=\'%d\'",local_44);
    }
    else {
      get_num(local_44,local_3c[0xb6],local_18c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else {
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  if (((local_3c[0xba] == 1) || (local_3c[0xba] == 6)) ||
     ((local_3c[0xba] == 7 || ((local_3c[0xba] == 0xc || (local_3c[0xba] == 0xd)))))) {
    local_1c = 0;
    local_14 = db_query_store_result
                         ("select type,auto_ussd_step2_start_r,auto_ussd_step2,auto_ussd_step3_start_r,auto_ussd_step3,auto_ussd_step4_start_r,auto_ussd_step4,id from auto_ussd where id=%d"
                          ,*local_3c);
    local_18 = (undefined4 *)db_fetch_row(local_14);
    switch(local_3c[0xba]) {
    case 1:
    case 6:
      if (*(char *)*local_18 < '2') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[1] != '\0') && (*(char *)local_18[2] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[1]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[2],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),7,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 7:
      if (*(char *)*local_18 < '3') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[3] != '\0') && (*(char *)local_18[4] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[3]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[4],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0xc,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 0xc:
      if (*(char *)*local_18 < '4') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[5] != '\0') && (*(char *)local_18[6] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[5]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[6],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0xd,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 0xd:
      if (*(char *)*local_18 < '5') {
        local_1c = 1;
      }
    }
    if (local_1c == 1) {
      if ((((local_3c[0x114] != 0) && (local_34 != 0)) && (*(char *)(local_34 + 0x5c) != '\0')) &&
         (*(int *)(local_34 + 0x9c) != 0)) {
        auto_ussd_calloc("USSDEXIT",local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_3c[0xb8],0,0,0,0,0,0);
      }
      check_return_msg(local_18c,0,local_44,local_3c[0xb6],local_3c + 0xa4,local_3c[0xb8],
                       local_3c[0xba] == 6);
    }
    db_free_result(local_14);
  }
  auto_ussd_free(local_3c);
  return;
}



/* FUNCTION auto_recharge_init @ 0804ca4e */

void auto_recharge_init(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  double dVar8;
  char *local_2c;
  char *local_28;
  void *local_24;
  
  local_24 = auto_recharge_head;
  uVar2 = db_query_store_result
                    (
                    "select prov_id,bal_sms_r,bal_ussd_r,bal_limit,recharge_ussd,send_sms,recharge_type,recharge_ussd1_goip,recharge_ok_r,recharge_ok_r2,bal_ussd_zero_match_char,bal_sms_zero_match_char,disable_if_low_bal,group_id,disable_callout_when_bal,ussd2,ussd2_ok_match,ussd22,ussd22_ok_match,send_mail2,disable_if_ussd2_undone,recharge_limit,send_email,send_sms2,recharge_sms_num,recharge_sms_msg,sms_report_goip,re_step2_enable,re_step2_cmd,re_step2_ok_r,auto_reset_remain_enable,recharge_con_type,fixed_time,remain_limit,remain_set,id from auto_ussd "
                    );
  while (local_24 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_24 + 0x42c);
    free(local_24);
    local_24 = pvVar1;
  }
  auto_recharge_head = (int *)0x0;
LAB_0804d3da:
  puVar5 = (undefined4 *)db_fetch_row(uVar2);
  if (puVar5 == (undefined4 *)0x0) {
    db_free_result(uVar2);
    return;
  }
  dlog("auto_recharge_init","auto_ussd.c",0x300,"1111111");
  if (((((puVar5[2] == 0) || (puVar5[3] == 0)) || (*(char *)puVar5[2] == '\0')) ||
      (*(char *)puVar5[3] == '\0')) &&
     (((puVar5[10] == 0 || (*(char *)puVar5[10] == '\0')) &&
      ((((puVar5[1] == 0 || ((*(char *)puVar5[1] == '\0' || (puVar5[3] == 0)))) ||
        (*(char *)puVar5[3] == '\0')) && ((puVar5[0xb] == 0 || (*(char *)puVar5[0xb] == '\0'))))))))
  goto LAB_0804cb7a;
  goto LAB_0804cba2;
LAB_0804cb7a:
  if (puVar5[0x1f] != 0) {
    iVar3 = atoi((char *)puVar5[0x1f]);
    if (iVar3 != 0) {
LAB_0804cba2:
      piVar4 = calloc(0x744,1);
      iVar3 = atoi((char *)puVar5[0x23]);
      piVar4[0x1cb] = iVar3;
      iVar3 = atoi((char *)puVar5[0x1f]);
      if (iVar3 < 1) {
        if (((((puVar5[2] == 0) || (puVar5[3] == 0)) || (*(char *)puVar5[2] == '\0')) ||
            (*(char *)puVar5[3] == '\0')) && ((puVar5[10] == 0 || (*(char *)puVar5[10] == '\0')))) {
          if ((((puVar5[1] == 0) || ((*(char *)puVar5[1] == '\0' || (puVar5[3] == 0)))) ||
              (*(char *)puVar5[3] == '\0')) &&
             ((puVar5[0xb] == 0 || (*(char *)puVar5[0xb] == '\0')))) {
            iVar3 = atoi((char *)puVar5[0x1f]);
            *piVar4 = iVar3;
            snprintf((char *)(piVar4 + 0x1cc),10,"%s",puVar5[0x20]);
            iVar3 = atoi((char *)puVar5[0x21]);
            piVar4[0x1cf] = iVar3;
          }
          else {
            *piVar4 = 1;
            strncpy((char *)(piVar4 + 1),(char *)puVar5[1],0xa0);
            dlog("auto_recharge_init","auto_ussd.c",0x312,
                 "a recharge plan, balance type=SMS, chars:%s, limit:%s, zero chars:%s",puVar5[1],
                 puVar5[3],puVar5[0xb]);
            strncpy((char *)((int)piVar4 + 0xa5),(char *)puVar5[0xb],0xa0);
          }
        }
        else {
          *piVar4 = 0;
          strncpy((char *)(piVar4 + 1),(char *)puVar5[2],0xa0);
          dlog("auto_recharge_init","auto_ussd.c",0x30c,
               "a recharge plan, balance type=USSD, chars:%s, limit:%s, zero chars:%s, re:%s, re2:%s"
               ,puVar5[2],puVar5[3],puVar5[10],puVar5[8],puVar5[9]);
          strncpy((char *)((int)piVar4 + 0xa5),(char *)puVar5[10],0xa0);
        }
      }
      else {
        iVar3 = atoi((char *)puVar5[0x1f]);
        *piVar4 = iVar3;
        snprintf((char *)(piVar4 + 0x1cc),10,"%s",puVar5[0x20]);
        iVar3 = atoi((char *)puVar5[0x21]);
        piVar4[0x1cf] = iVar3;
      }
      iVar3 = atoi((char *)*puVar5);
      piVar4[0xa5] = iVar3;
      iVar3 = atoi((char *)puVar5[0xd]);
      piVar4[0xa6] = iVar3;
      uVar6 = 0xffffffff;
      piVar7 = piVar4 + 1;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        iVar3 = *piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
      } while ((char)iVar3 != '\0');
      piVar4[0x52] = ~uVar6 - 1;
      dVar8 = atof((char *)puVar5[3]);
      piVar4[0x53] = (int)(float)dVar8;
      iVar3 = atoi((char *)puVar5[6]);
      piVar4[199] = iVar3;
      iVar3 = atoi((char *)puVar5[7]);
      piVar4[200] = iVar3;
      strncpy((char *)(piVar4 + 0xc9),(char *)puVar5[8],0x3f);
      strncpy((char *)(piVar4 + 0xd9),(char *)puVar5[9],0x3f);
      iVar3 = atoi((char *)puVar5[0xc]);
      piVar4[0x109] = iVar3;
      iVar3 = atoi((char *)puVar5[0xe]);
      piVar4[0x10c] = iVar3;
      strncpy((char *)(piVar4 + 0x10d),(char *)puVar5[0xf],0x3f);
      strncpy((char *)(piVar4 + 0x11d),(char *)puVar5[0x10],0x3f);
      strncpy((char *)(piVar4 + 0x12d),(char *)puVar5[0x11],0x3f);
      strncpy((char *)(piVar4 + 0x13d),(char *)puVar5[0x12],0x3f);
      strncpy((char *)(piVar4 + 0x14d),(char *)puVar5[0x13],0x3f);
      iVar3 = atoi((char *)puVar5[0x14]);
      piVar4[0x15d] = iVar3;
      iVar3 = atoi((char *)puVar5[0x15]);
      piVar4[0x15e] = iVar3;
      strncpy((char *)(piVar4 + 0x15f),(char *)puVar5[0x16],0x3f);
      strncpy((char *)(piVar4 + 0x16f),(char *)puVar5[0x17],0x3f);
      strncpy((char *)(piVar4 + 0x180),(char *)puVar5[0x18],0x3f);
      if (piVar4[199] == 2) {
        local_28 = (char *)puVar5[0x19];
      }
      else {
        local_28 = (char *)puVar5[4];
      }
      iVar3 = atoi((char *)puVar5[0x1a]);
      piVar4[0x17f] = iVar3;
      iVar3 = atoi((char *)puVar5[0x1b]);
      if ((iVar3 != 0) && (*(char *)puVar5[0x1c] != '\0')) {
        dlog("auto_recharge_init","auto_ussd.c",0x338,"%s %s",puVar5[0x1c],puVar5[0x1d]);
        strncpy((char *)(piVar4 + 0xf9),(char *)puVar5[0x1c],0x40);
        strncpy((char *)(piVar4 + 0xe9),(char *)puVar5[0x1d],0x40);
      }
      iVar3 = atoi((char *)puVar5[0x1e]);
      piVar4[0x1ba] = iVar3;
      iVar3 = atoi((char *)puVar5[0x22]);
      piVar4[0x1d0] = iVar3;
      if (*local_28 != '\0') {
        for (local_2c = local_28; ((*local_2c != '?' && (*local_2c != '!')) && (*local_2c != '\0'));
            local_2c = local_2c + 1) {
        }
        if ((*local_2c == '?') || (*local_2c == '!')) {
          *local_2c = '\0';
          strncpy((char *)(piVar4 + 0x54),local_28,0xa0);
          strncpy((char *)((int)piVar4 + 0x1f1),local_2c + 1,0xa0);
        }
        else {
          strncpy((char *)(piVar4 + 0x54),local_28,0xa0);
        }
      }
      if (*(char *)puVar5[5] != '\0') {
        strncpy((char *)(piVar4 + 0xa7),(char *)puVar5[5],0x7f);
      }
      piVar4[0x10b] = (int)auto_recharge_head;
      auto_recharge_head = piVar4;
      dlog("auto_recharge_init","auto_ussd.c",0x352,"%s %s %s %s, %d",piVar4 + 0xa7,piVar4 + 0x16f,
           piVar4 + 0x15f,piVar4 + 0x14d,piVar4[0x1ba]);
    }
  }
  goto LAB_0804d3da;
}



/* FUNCTION auto_ussd_init @ 0804d405 */

void auto_ussd_init(void)

{
  char *param3;
  int iVar1;
  char local_98 [128];
  uint local_18;
  undefined4 *local_14;
  int local_10;
  
  local_18 = time((time_t *)0x0);
  local_10 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_10 == 0) {
    printf("auto ussd init error !");
  }
  else {
    srand(local_18);
    while( true ) {
      local_14 = (undefined4 *)db_fetch_row(local_10);
      if (local_14 == (undefined4 *)0x0) break;
      param3 = (char *)*local_14;
      iVar1 = rand();
      sprintf(local_98,
              "update auto_ussd set next_time=\'%u\' where id=%s and (recharge_con_type=1 or recharge_con_type=0)"
              ,iVar1 % 300 + local_18 + 0x1e,param3);
      db_query(local_98);
    }
    db_query("update recharge_card set used=0 where used=2");
    db_free_result(local_10);
    auto_check_time = local_18;
    auto_recharge_init();
  }
  return;
}



/* FUNCTION auto_ussd_update @ 0804d514 */

void auto_ussd_update(void)

{
  char local_98 [128];
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_18 = time((time_t *)0x0);
  local_8 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_8 == 0) {
    printf("auto ussd update error !");
  }
  else {
    while( true ) {
      local_c = (undefined4 *)db_fetch_row(local_8);
      if (local_c == (undefined4 *)0x0) break;
      local_14 = atoi((char *)local_c[2]);
      local_10 = atoi((char *)local_c[1]);
      local_10 = local_10 * 0x3c;
      if (local_14 < local_18) {
        sprintf(local_98,"update auto_ussd set next_time=\'%u\' where id=%s",local_18,
                (char *)*local_c);
        db_query(local_98);
      }
    }
    db_free_result(local_8);
    auto_recharge_init();
  }
  return;
}



/* FUNCTION ussd_delay_send @ 0804d5f0 */

undefined4 ussd_delay_send(int param_1,int param_2)

{
  time_t tVar1;
  undefined4 local_18;
  int local_10;
  int local_8;
  
  local_10 = auto_ussd_head;
  local_8 = -1;
  for (; local_10 != 0; local_10 = *(int *)(local_10 + 0x454)) {
    if (*(int *)(local_10 + 0x2d0) == *(int *)(param_1 + 0x2d0)) {
      local_8 = local_8 + 1;
    }
  }
  if (param_2 == -1) {
    dlog("ussd_delay_send","auto_ussd.c",0x390,"send now");
    *(undefined4 *)(param_1 + 0x34c) = 0;
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x344) = tVar1;
    local_18 = ussd_send(param_1);
  }
  else {
    if (param_2 < local_8 * 10) {
      param_2 = local_8 * 10;
    }
    dlog("ussd_delay_send","auto_ussd.c",0x398,"wait %d seconds",param_2);
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x34c) = tVar1 + param_2;
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION auto_ussd_calloc @ 0804d707 */

undefined4 *
auto_ussd_calloc(byte *param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,uint16_t param_7,int param_8,char *param_9,
                undefined4 param_10,char *param_11,char *param_12,undefined4 param_13,
                undefined4 param_14,char *param_15,char *param_16,undefined4 param_17,
                undefined4 param_18,undefined4 param_19)

{
  char cVar1;
  uint16_t uVar2;
  int iVar3;
  in_addr_t iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 *local_24;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    dlog("auto_ussd_calloc","auto_ussd.c",0x3a2,"password:%s",param_3);
    local_24 = calloc(0x6ac,1);
    local_24[0xb4] = param_4;
    local_24[0xb6] = param_5;
    local_24[0xb8] = param_13;
    local_24[0xb9] = param_10;
    local_24[0xba] = param_8;
    *local_24 = param_19;
    if (param_8 == 6) {
      local_24[0x1aa] = 1;
    }
    iVar3 = rand();
    local_24[0xd0] = iVar3;
    dlog("auto_ussd_calloc","auto_ussd.c",0x3ac,"auto_id:%d,send_id:%d,reset:%d",param_19,
         local_24[0xd0],param_18);
    local_24[0x114] = param_14;
    local_24[0x1a9] = param_18;
    snprintf((char *)(local_24 + 0xa4),0x40,"%s",param_2);
    strncpy((char *)((int)local_24 + 9),(char *)param_1,0x13f);
    strncpy((char *)(local_24 + 0xbb),param_9,0x3f);
    strncpy((char *)(local_24 + 0xd4),param_11,0x3f);
    strncpy((char *)(local_24 + 0xe4),param_12,0x3f);
    if (param_15 != (char *)0x0) {
      strncpy((char *)(local_24 + 0x199),param_15,0x3f);
    }
    uVar8 = 0;
    uVar9 = param_16 == (char *)0x0;
    if (!(bool)uVar9) {
      uVar8 = (undefined4 *)0xfffff9db < local_24;
      uVar9 = (char *)(local_24 + 0x189) == (char *)0x0;
      strncpy((char *)(local_24 + 0x189),param_16,0x3f);
    }
    iVar3 = 9;
    pbVar6 = (byte *)"USSDEXIT";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar8 = *param_1 < *pbVar6;
      uVar9 = *param_1 == *pbVar6;
      param_1 = param_1 + 1;
      pbVar6 = pbVar6 + 1;
    } while ((bool)uVar9);
    if ((!(bool)uVar8 && !(bool)uVar9) == (bool)uVar8) {
      iVar3 = rand();
      local_24[0xd0] = iVar3;
      snprintf((char *)((int)local_24 + 0x149),0x140,"USSDEXIT %d %s",local_24[0xd0],param_3);
    }
    else {
      snprintf((char *)((int)local_24 + 0x149),0x140,"USSD %d %s %s",local_24[0xd0],param_3,
               (char *)((int)local_24 + 9));
    }
    uVar5 = 0xffffffff;
    pcVar7 = (char *)((int)local_24 + 0x149);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_24[0xa3] = ~uVar5 - 1;
    local_24[0xd2] = 3;
    *(undefined2 *)(local_24 + 0xcb) = 2;
    iVar4 = inet_addr(param_6);
    local_24[0xcc] = iVar4;
    if (local_24[0xcc] == 0) {
      printf("inet_addr error:%m\n");
      free(local_24);
      local_24 = (undefined4 *)0x0;
    }
    else {
      uVar2 = htons(param_7);
      *(uint16_t *)((int)local_24 + 0x32e) = uVar2;
      local_24[0xcf] = phpsock;
      local_24[0x115] = auto_ussd_head;
      if (local_24[0xba] == 10) {
        param_17 = 0xffffffff;
      }
      auto_ussd_head = local_24;
      ussd_delay_send(local_24,param_17);
    }
  }
  return local_24;
}



/* FUNCTION ussd_delay_check @ 0804dadf */

void ussd_delay_check(int param_1)

{
  int local_8;
  
  for (local_8 = auto_ussd_head; local_8 != 0; local_8 = *(int *)(local_8 + 0x454)) {
    if ((*(int *)(local_8 + 0x34c) != 0) && (*(int *)(local_8 + 0x34c) < param_1)) {
      *(undefined4 *)(local_8 + 0x34c) = 0;
      *(int *)(local_8 + 0x344) = param_1;
      ussd_send(local_8);
    }
  }
  return;
}



/* FUNCTION ussd_timeout_check @ 0804db42 */

void ussd_timeout_check(int param_1)

{
  char local_20c [512];
  int local_c;
  int local_8;
  
  local_8 = auto_ussd_head;
  while (local_8 != 0) {
    if ((*(int *)(local_8 + 0x344) == 0) || (param_1 <= *(int *)(local_8 + 0x344) + 0x1e)) {
      local_8 = *(int *)(local_8 + 0x454);
    }
    else {
      if (*(int *)(local_8 + 0x2e8) == 2) {
        sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(local_8 + 0x2e4));
        db_query(local_20c);
      }
      local_c = *(int *)(local_8 + 0x454);
      auto_ussd_free(local_8);
      local_8 = local_c;
    }
  }
  return;
}



/* FUNCTION auto_recharge_sms_timeout_check @ 0804dbf4 */

void auto_recharge_sms_timeout_check(int param_1)

{
  char local_208 [512];
  int *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (int *)0x0; local_8 = (int *)local_8[0x1e]) {
    if ((*local_8 != 0) && (*local_8 + 0x78 < param_1)) {
      sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,local_8[1]);
      db_query(local_208);
      del_recharge_sms(local_8[1]);
    }
  }
  return;
}



/* FUNCTION add_bal_cmd @ 0804dc72 */

void add_bal_cmd(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char local_228 [512];
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  sprintf(local_228,
          "SELECT id,name,host,port,password FROM goip where provider=\'%d\' and id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
          ,param_1,param_2);
  local_1c = db_query_store_result(local_228);
  local_24 = (undefined4 *)db_fetch_row(local_1c);
  if (local_24 != (undefined4 *)0x0) {
    sprintf(local_228,
            "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,bal_delay from auto_ussd where prov_id=\'%d\'"
            ,param_1);
    local_20 = db_query_store_result(local_228);
    local_28 = (undefined4 *)db_fetch_row(local_20);
    if (local_28 != (undefined4 *)0x0) {
      iVar4 = atoi((char *)local_28[4]);
      local_18 = iVar4;
      dlog("add_bal_cmd","auto_ussd.c",0x40a,&DAT_0805adf3,iVar4);
      if (((local_18 < 2) || (*(char *)local_28[9] == '\0')) || (*(char *)local_28[10] == '\0')) {
        if ((local_18 == 0) || (1 < local_18)) {
          iVar4 = atoi((char *)local_28[0xb]);
          dlog("add_bal_cmd","auto_ussd.c",0x411,"add_ussd, bal delay:%d\n",iVar4);
          iVar4 = atoi((char *)*local_28);
          iVar5 = atoi((char *)local_28[0xb]);
          iVar6 = atoi((char *)local_28[8]);
          iVar7 = atoi((char *)local_28[7]);
          iVar8 = atoi((char *)local_24[3]);
          uVar1 = local_24[2];
          iVar9 = atoi((char *)local_28[2]);
          iVar10 = atoi((char *)*local_24);
          auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar10,iVar9,uVar1,iVar8,6,
                           &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,iVar7,iVar6,0,0,iVar5,0,iVar4
                          );
        }
        else {
          dlog("add_bal_cmd","auto_ussd.c",0x415,"add_sms\n",iVar4);
          iVar4 = atoi((char *)local_28[0xb]);
          iVar5 = atoi((char *)*local_24);
          add_sms(local_28[6],local_28[5],iVar5,param_1,iVar4);
          for (local_14 = kahead; (local_14 != 0 && (*(int *)(local_14 + 4) != param_2));
              local_14 = *(int *)(local_14 + 0x120)) {
          }
          if (local_14 != 0) {
            *(undefined4 *)(local_14 + 0x124) = 1;
          }
        }
      }
      else {
        iVar4 = atoi((char *)local_28[0xb]);
        dlog("add_bal_cmd","auto_ussd.c",0x40c,"add_ussd, bal delay:%d\n",iVar4);
        iVar4 = atoi((char *)*local_28);
        iVar5 = atoi((char *)local_28[0xb]);
        uVar1 = local_28[10];
        uVar2 = local_28[9];
        iVar6 = atoi((char *)local_28[8]);
        iVar7 = atoi((char *)local_28[7]);
        iVar8 = atoi((char *)local_24[3]);
        uVar3 = local_24[2];
        iVar9 = atoi((char *)local_28[2]);
        iVar10 = atoi((char *)*local_24);
        auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar10,iVar9,uVar3,iVar8,6,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,iVar7,iVar6,uVar2,uVar1,iVar5,0
                         ,iVar4);
      }
    }
    db_free_result(local_20);
  }
  db_free_result(local_1c);
  return;
}



/* FUNCTION add_auto_ussd_cmd @ 0804e16e */

void add_auto_ussd_cmd(void)

{
  return;
}



/* FUNCTION remain_count_day_check @ 0804e173 */

void remain_count_day_check(int param_1)

{
  char local_410 [1024];
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (last_day_6445 == 0) {
    builtin_strncpy(local_410,"select this_day from system limit 1",0x24);
    local_8 = db_query_store_result(local_410);
    local_c = (undefined4 *)db_fetch_row(local_8);
    if (local_c != (undefined4 *)0x0) {
      last_day_6445 = atoi((char *)*local_c);
      dlog("remain_count_day_check","auto_ussd.c",0x435,"this day is %d",last_day_6445);
      db_free_result(local_8);
    }
  }
  local_10 = param_1 / 0x15180;
  if (last_day_6445 != local_10) {
    last_day_6445 = local_10;
    dlog("remain_count_day_check","auto_ussd.c",0x43c,"change day:%d",local_10);
    builtin_strncpy(local_410,"update goip set remain_count_d=count_limit_d WHERE 1",0x35);
    db_query(local_410);
    sprintf(local_410,"update system set this_day=%d where 1",last_day_6445);
    db_query(local_410);
  }
  return;
}



/* FUNCTION auto_ussd_check @ 0804e34b */

undefined4 auto_ussd_check(void)

{
  char *param3;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char local_248 [512];
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  background_cmd_check(local_2c);
  ussd_delay_check(local_2c);
  ussd_timeout_check(local_2c);
  auto_recharge_sms_timeout_check(local_2c);
  remain_count_day_check(local_2c);
  printf("now_time:%u\n",local_2c);
  if (auto_check_time + 0x3e <= local_2c) {
    memcpy(local_248,
           "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,recharge_con_type,next_time,fixed_next_time,remain_limit,fixed_time from auto_ussd "
           ,0xe3);
    local_20 = db_query_store_result(local_248);
    iVar4 = db_num_rows(local_20);
    if (iVar4 < 1) {
      auto_check_time = local_2c;
      db_free_result(local_20);
    }
    else {
      while (local_28 = (undefined4 *)db_fetch_row(local_20), local_28 != (undefined4 *)0x0) {
        local_3c = atoi((char *)local_28[0xc]);
        local_38 = atoi((char *)local_28[0xd]);
        local_34 = atoi((char *)local_28[0xb]);
        local_30 = atoi((char *)local_28[0xe]);
        if (((local_3c <= local_2c) || ((local_34 != 0 && (local_34 != 1)))) &&
           ((local_38 <= local_2c || (local_34 != 2)))) {
          local_48 = atoi((char *)local_28[2]);
          local_40 = atoi((char *)local_28[7]);
          local_44 = atoi((char *)local_28[4]);
          dlog("auto_ussd_check","auto_ussd.c",0x465,"G:%d,P:%d, %d, %s, %s",local_40,local_48,
               local_44,local_28[5],local_28[6]);
          param3 = (char *)*local_28;
          iVar4 = atoi((char *)local_28[1]);
          sprintf(local_248,"update auto_ussd set last_time=now(), next_time=\'%u\' where id=%s",
                  iVar4 * 0x3c + local_2c,param3);
          db_query(local_248);
          if (local_40 == 0) {
            sprintf(local_248,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_48);
          }
          else {
            sprintf(local_248,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and group_id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_48,local_40);
          }
          local_1c = db_query_store_result(local_248);
LAB_0804ec4b:
          local_24 = (undefined4 *)db_fetch_row(local_1c);
          if (local_24 != (undefined4 *)0x0) {
            iVar4 = local_44;
            dlog("auto_ussd_check","auto_ussd.c",0x46e,&DAT_0805adf3,local_44);
            iVar5 = atoi((char *)local_28[0xb]);
            if (iVar5 == 3) {
              local_18 = auto_recharge_head;
              dlog("auto_ussd_check","auto_ussd.c",0x471,&DAT_0805a103,iVar4);
              for (; local_18 != 0; local_18 = *(int *)(local_18 + 0x42c)) {
                iVar4 = *(int *)(local_18 + 0x72c);
                iVar5 = atoi((char *)*local_28);
                if (((iVar4 == iVar5) && (iVar4 = atoi((char *)local_24[5]), -1 < iVar4)) &&
                   (iVar4 = atoi((char *)local_24[5]), iVar4 < local_30)) {
                  uVar1 = *(undefined4 *)(local_18 + 0x72c);
                  uVar2 = *(undefined4 *)(local_18 + 0x6e8);
                  iVar9 = local_18 + 0x600;
                  iVar4 = local_18 + 0x364;
                  iVar5 = local_18 + 0x324;
                  iVar6 = local_18 + 0x1f1;
                  iVar7 = local_18 + 0x150;
                  uVar3 = *(undefined4 *)(local_18 + 800);
                  iVar8 = atoi((char *)*local_24);
                  do_recharge(*(undefined4 *)(local_18 + 0x31c),iVar8,local_48,uVar3,iVar7,iVar6,
                              iVar5,iVar4,iVar9,uVar2,uVar1);
                  break;
                }
              }
            }
            else {
              iVar5 = atoi((char *)local_28[0xb]);
              if (iVar5 == 2) {
                local_14 = auto_recharge_head;
                dlog("auto_ussd_check","auto_ussd.c",0x47c,&DAT_0805a103,iVar4);
                for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x42c)) {
                  iVar4 = *(int *)(local_14 + 0x72c);
                  iVar5 = atoi((char *)*local_28);
                  if (iVar4 == iVar5) {
                    uVar1 = *(undefined4 *)(local_14 + 0x72c);
                    uVar2 = *(undefined4 *)(local_14 + 0x6e8);
                    iVar9 = local_14 + 0x600;
                    iVar4 = local_14 + 0x364;
                    iVar5 = local_14 + 0x324;
                    iVar6 = local_14 + 0x1f1;
                    iVar7 = local_14 + 0x150;
                    uVar3 = *(undefined4 *)(local_14 + 800);
                    iVar8 = atoi((char *)*local_24);
                    do_recharge(*(undefined4 *)(local_14 + 0x31c),iVar8,local_48,uVar3,iVar7,iVar6,
                                iVar5,iVar4,iVar9,uVar2,uVar1);
                    uVar1 = local_28[0xf];
                    iVar4 = atoi((char *)*local_28);
                    update_next_fixed_time(iVar4,uVar1);
                    break;
                  }
                }
              }
              else if (((local_44 < 2) || (*(char *)local_28[9] == '\0')) ||
                      (*(char *)local_28[10] == '\0')) {
                if ((local_44 == 0) || (1 < local_44)) {
                  dlog("auto_ussd_check","auto_ussd.c",0x48c,"add_ussd\n",iVar4);
                  iVar4 = atoi((char *)*local_28);
                  iVar5 = atoi((char *)local_28[8]);
                  iVar6 = atoi((char *)local_24[3]);
                  uVar1 = local_24[2];
                  iVar7 = atoi((char *)local_28[2]);
                  iVar8 = atoi((char *)*local_24);
                  auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar1,iVar6,1,
                                   &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_40,iVar5,0,0,0,
                                   0,iVar4);
                }
                else {
                  dlog("auto_ussd_check","auto_ussd.c",0x491,"add_sms\n",iVar4);
                  iVar4 = atoi((char *)*local_24);
                  add_sms(local_28[6],local_28[5],iVar4,local_48,0);
                }
              }
              else {
                dlog("auto_ussd_check","auto_ussd.c",0x488,"add_ussd2\n",iVar4);
                iVar4 = atoi((char *)*local_28);
                uVar1 = local_28[10];
                uVar2 = local_28[9];
                iVar5 = atoi((char *)local_28[8]);
                iVar6 = atoi((char *)local_24[3]);
                uVar3 = local_24[2];
                iVar7 = atoi((char *)local_28[2]);
                iVar8 = atoi((char *)*local_24);
                auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar3,iVar6,1,
                                 &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_40,iVar5,uVar2,
                                 uVar1,0,0,iVar4);
              }
            }
            goto LAB_0804ec4b;
          }
          db_free_result(local_1c);
        }
      }
      db_free_result(local_20);
      auto_check_time = local_2c;
    }
  }
  return 0x3e;
}



/* FUNCTION get_num @ 0804ecb4 */

void get_num(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_258 [64];
  char local_218 [512];
  char *local_18;
  char *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  
  pcVar4 = local_258;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + 4;
  }
  local_14 = param_3;
  sprintf(local_218,"select num_prefix,num_postfix from prov where id=\'%d\'",param_2);
  local_c = db_query_store_result(local_218);
  local_10 = (undefined4 *)db_fetch_row(local_c);
  if (local_10 != (undefined4 *)0x0) {
    if (*(char *)*local_10 != '\0') {
      local_18 = strstr(param_3,(char *)*local_10);
      if (local_18 == (char *)0x0) {
        db_free_result(local_c);
        return;
      }
      uVar3 = 0xffffffff;
      pcVar4 = (char *)*local_10;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_14 = local_18 + (~uVar3 - 1);
    }
    if ((*(char *)local_10[1] == '\0') ||
       (local_18 = strstr(local_14 + 1,(char *)local_10[1]), local_18 == (char *)0x0)) {
      uVar3 = 0xffffffff;
      pcVar4 = local_14;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_18 = local_14 + (~uVar3 - 1);
    }
    strncpy(local_258,local_14,(int)local_18 - (int)local_14);
    background_cmd_calloc(param_1,"set_num",local_258,0);
  }
  db_free_result(local_c);
  return;
}



/* FUNCTION auto_get_num_start_check @ 0804ee40 */

undefined4 auto_get_num_start_check(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_224;
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  
  sprintf(local_218,
          "SELECT goip.id,name,host,port,password,provider,auto_num_ussd,auto_num_c FROM goip left join prov on goip.provider=prov.id where name=\'%s\' and alive=1 and gsm_status!=\'LOGOUT\' and num=\'\' and auto_num_ussd!=\'\'"
          ,param_1);
  local_14 = db_query_store_result(local_218);
  local_18 = (undefined4 *)db_fetch_row(local_14);
  if (local_18 == (undefined4 *)0x0) {
    local_224 = 0xffffffff;
  }
  else {
    iVar2 = atoi((char *)local_18[7]);
    if (iVar2 < 5) {
      iVar2 = atoi((char *)local_18[3]);
      uVar1 = local_18[2];
      iVar3 = atoi((char *)local_18[5]);
      iVar4 = atoi((char *)*local_18);
      auto_ussd_calloc(local_18[6],param_1,local_18[4],iVar4,iVar3,uVar1,iVar2,8,&DAT_0805a103,0,
                       &DAT_0805a103,&DAT_0805a103,0,0,0,0,0,0,0);
      db_query("update goip set auto_num_c=auto_num_c+1 where name=\'%s\'",param_1);
    }
    db_free_result(local_14);
    local_224 = 0;
  }
  return local_224;
}



/* FUNCTION background_cmd_free @ 0804efcc */

void background_cmd_free(void *param_1)

{
  void *local_8;
  
  local_8 = background_cmd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == background_cmd_head) {
      background_cmd_head = *(void **)((int)param_1 + 0x314);
      free(param_1);
    }
    else {
      for (; *(int *)((int)local_8 + 0x314) != 0; local_8 = *(void **)((int)local_8 + 0x314)) {
        if (*(void **)((int)local_8 + 0x314) == param_1) {
          *(undefined4 *)((int)local_8 + 0x314) =
               *(undefined4 *)(*(int *)((int)local_8 + 0x314) + 0x314);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



/* FUNCTION background_msg_check @ 0804f051 */

void background_msg_check(char *param_1)

{
  int local_c;
  int local_8;
  
  local_8 = background_cmd_head;
  sscanf(param_1,"%*[^ ] %d",&local_c);
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    if (*(int *)(local_8 + 0x304) == local_c) break;
    local_8 = *(int *)(local_8 + 0x314);
  }
  if (*(char *)(local_8 + 0x140) != '\0') {
    background_cmd_calloc(*(undefined4 *)(local_8 + 0x2e4),local_8 + 0x140,0,0);
  }
  dlog("background_msg_check","background_cmd.c",0x3d,"free %d",local_c);
  background_cmd_free(local_8);
  return;
}



/* FUNCTION background_cmd_send @ 0804f119 */

undefined4 background_cmd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  time_t tVar3;
  undefined4 local_10;
  
  dlog("background_cmd_send","background_cmd.c",0x47,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x2a4,param_1 + 0x160);
  iVar1 = *(int *)(param_1 + 0x30c);
  *(int *)(param_1 + 0x30c) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    local_10 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x300),(void *)(param_1 + 0x160),*(size_t *)(param_1 + 0x2a0),
                   0,(sockaddr *)(param_1 + 0x2ec),*(socklen_t *)(param_1 + 0x2fc));
    if (sVar2 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      local_10 = 0xffffffff;
    }
    else {
      tVar3 = time((time_t *)0x0);
      *(time_t *)(param_1 + 0x308) = tVar3;
      *(undefined4 *)(param_1 + 0x310) = 5;
      local_10 = 0;
    }
  }
  return local_10;
}



/* FUNCTION background_cmd_check @ 0804f23c */

void background_cmd_check(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = background_cmd_head;
  while (local_c != 0) {
    if (*(int *)(local_c + 0x308) + *(int *)(local_c + 0x310) < param_1) {
      *(int *)(local_c + 0x308) = param_1;
      iVar1 = *(int *)(local_c + 0x314);
      background_cmd_send(local_c);
      local_c = iVar1;
    }
    else {
      local_c = *(int *)(local_c + 0x314);
    }
  }
  return;
}



/* FUNCTION _background_cmd_calloc @ 0804f2a5 */

/* WARNING: Removing unreachable block (ram,0x0804f52a) */

undefined4 _background_cmd_calloc(int param_1,char *param_2,char *param_3,int param_4,char *param_5)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  time_t tVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 *local_14;
  
  local_14 = kahead;
  while( true ) {
    if (local_14 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if (local_14[1] == param_1) break;
    local_14 = (undefined4 *)local_14[0x48];
  }
  pvVar2 = calloc(0x318,1);
  *(int *)((int)pvVar2 + 0x2e4) = param_1;
  *(undefined4 *)((int)pvVar2 + 0x2e8) = local_14[2];
  iVar3 = rand();
  *(int *)((int)pvVar2 + 0x304) = iVar3;
  snprintf((char *)((int)pvVar2 + 0x2a4),0x40,"%s",*local_14);
  *(undefined4 *)((int)pvVar2 + 0x300) = phpsock;
  puVar6 = local_14 + 0x12;
  puVar7 = (undefined1 *)((int)pvVar2 + 0x2ec);
  for (iVar3 = local_14[0x16]; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)pvVar2 + 0x2fc) = local_14[0x16];
  *(undefined4 *)((int)pvVar2 + 0x30c) = 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)((int)pvVar2 + 0x160),0x140,"%s %d %s",param_2,*(int *)((int)pvVar2 + 0x304),
             (char *)local_14[4]);
  }
  else {
    snprintf((char *)((int)pvVar2 + 0x160),0x140,"%s %d %s %s",param_2,*(int *)((int)pvVar2 + 0x304)
             ,param_3,(char *)local_14[4]);
  }
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
    strncpy((char *)((int)pvVar2 + 0x140),param_5,0x1f);
  }
  uVar5 = 0xffffffff;
  pcVar8 = (char *)((int)pvVar2 + 0x160);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  *(uint *)((int)pvVar2 + 0x2a0) = ~uVar5 - 1;
  *(void **)((int)pvVar2 + 0x314) = background_cmd_head;
  background_cmd_head = pvVar2;
  if (param_4 < 1) {
    background_cmd_send(pvVar2);
  }
  else {
    tVar4 = time((time_t *)0x0);
    *(time_t *)((int)pvVar2 + 0x308) = tVar4;
    *(int *)((int)pvVar2 + 0x310) = param_4;
  }
  dlog("_background_cmd_calloc","background_cmd.c",0x82,
       "add a background cmd, cmd:%s,sendid:%d,delay:%d",param_2,
       *(undefined4 *)((int)pvVar2 + 0x304),param_4);
  return 0;
}



/* FUNCTION background_cmd_calloc @ 0804f53c */

void background_cmd_calloc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _background_cmd_calloc(param_1,param_2,param_3,param_4,0);
  return;
}



/* FUNCTION dlog @ 0804f56c */

undefined4 dlog(char *param_1,char *param_2,int param_3,char *param_4,undefined1 param_5)

{
  char local_408 [1024];
  undefined1 *local_8;
  
  local_8 = &param_5;
  vsnprintf(local_408,0x3ff,param_4,local_8);
  fprintf(stderr,"%s(): %s: %d: %s\n",param_1,param_2,param_3,local_408);
  return 0;
}



/* FUNCTION get_file_size_by_stat @ 0804f5dc */

__off_t get_file_size_by_stat(char *param_1)

{
  int iVar1;
  __off_t local_68;
  stat local_60;
  
  printf("enter %s() >>>\n","get_file_size_by_stat");
  iVar1 = stat(param_1,&local_60);
  if (iVar1 == 0) {
    local_68 = local_60.st_size;
  }
  else {
    local_68 = -1;
  }
  return local_68;
}



/* FUNCTION WriteToLog @ 0804f625 */

undefined4 WriteToLog(char *param_1,undefined1 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_2818;
  time_t local_2810;
  char local_280c [10240];
  undefined1 *local_c;
  FILE *local_8;
  
  memset(local_280c,0,0x2800);
  local_c = &param_2;
  vsnprintf(local_280c,0x2800,param_1,local_c);
  local_2810 = time((time_t *)0x0);
  pcVar1 = ctime(&local_2810);
  fprintf(stderr,"%s %s",local_280c,pcVar1);
  iVar2 = get_file_size_by_stat(logfile);
  if (iVar2 < 0x5f5e101) {
    local_8 = fopen(logfile,"a+");
  }
  else {
    rename(logfile,"dopost0.log");
    local_8 = fopen(logfile,"w+");
  }
  if (local_8 == (FILE *)0x0) {
    pcVar1 = ctime(&local_2810);
    fprintf(stderr,"%s %s",local_280c,pcVar1);
    local_2818 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_2810);
    fprintf(local_8,"%s %s",local_280c,pcVar1);
    fclose(local_8);
    local_2818 = 0;
  }
  return local_2818;
}



/* FUNCTION free_telstr @ 0804f7a6 */

void free_telstr(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  local_c = *(undefined4 **)((int)param_1 + 4);
  while (local_c != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_c;
    free(local_c);
    local_c = puVar1;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}



/* FUNCTION check_disable_status @ 0804f7f1 */

bool check_disable_status(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = disable_status != 0;
  if (bVar1) {
    background_cmd_calloc(param_1,"status_flag",&DAT_0805b384,0);
  }
  return bVar1;
}



/* FUNCTION set_disable_status @ 0804f838 */

void set_disable_status(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = db_query_store_result("select disable_status from system limit 1");
  puVar2 = (undefined4 *)db_fetch_row(uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    disable_status = atoi((char *)*puVar2);
  }
  db_free_result(uVar1);
  return;
}



/* FUNCTION do_state @ 0804f880 */

void do_state(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char local_2d8 [512];
  undefined4 local_d8 [16];
  char local_98 [64];
  char local_58 [64];
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_58;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  pcVar6 = local_98;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  puVar5 = local_d8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  sscanf(param_1,"STATE:%d;id:%64[^;];password:%64[^;];gsm_remain_state:%64s",&local_18,local_58,
         local_98,local_d8);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_58);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_98);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("state error");
  }
  else {
    iVar3 = check_disable_status(local_14[1]);
    if (iVar3 == 0) {
      db_query("update goip set voip_state=\'%s\' where name=\'%s\'",local_d8,local_58);
    }
    else {
      sprintf(local_2d8,"STATE %d DISABLE",local_18);
      uVar4 = 0xffffffff;
      pcVar6 = local_2d8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_2d8,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



/* FUNCTION do_deliver @ 0804fa2f */

void do_deliver(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2a8 [512];
  char local_a8 [64];
  char local_68 [64];
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_1c = kahead;
  local_28 = 1;
  pcVar5 = local_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_a8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_20,local_68,
         local_a8,&local_24,&local_28);
  for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)local_1c[0x48]) {
    iVar3 = strcmp((char *)*local_1c,local_68);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_1c[4],local_a8);
      if (iVar3 == 0) break;
    }
  }
  if (local_1c == (undefined4 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_28 == 0) {
    local_18 = db_query_store_result
                         ("select id from sends where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'08:00:00\') order by id desc limit 1"
                          ,local_1c[1],local_24);
    local_14 = (undefined4 *)db_fetch_row(local_18);
    if (local_14 != (undefined4 *)0x0) {
      db_query("update sends set received=\'1\' where id=\'%s\'",*local_14);
      iVar3 = atoi((char *)*local_14);
      WriteToLog("deliver sms:%d",iVar3);
      iVar3 = atoi((char *)*local_14);
      send_json(&DAT_0805b54f,iVar3);
    }
    db_free_result(local_18);
  }
  sprintf(local_2a8,"DELIVER %d OK",local_20);
  puts("deliver ok");
  uVar4 = 0xffffffff;
  pcVar5 = local_2a8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar2 = sendto(phpsock,local_2a8,~uVar4 - 1,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



/* FUNCTION do_recv @ 0804fc42 */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  char *local_2174;
  char local_216a [10];
  undefined1 local_2160;
  undefined1 local_215d;
  undefined1 local_215a;
  char local_214c [64];
  size_t asStack_210c [10];
  undefined4 auStack_20e4 [10];
  char local_20bc [64];
  char local_207c [1024];
  uchar local_1c7c [3000];
  uchar local_10c4 [3000];
  char local_50c [64];
  char local_4cc [5];
  undefined1 auStack_4c7 [59];
  char local_48c [64];
  int local_44c;
  char local_448 [1024];
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  int local_34;
  int local_30;
  byte *local_2c;
  undefined4 *local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined1 *local_18;
  char *local_14;
  
  local_48 = kahead;
  memset(local_448,0,0x400);
  local_40 = 0;
  pcVar3 = local_48c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_4cc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_50c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_10c4,0,3000);
  memset(local_1c7c,0,3000);
  memset(local_207c,0,0x400);
  pcVar3 = local_20bc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_3c = 0;
  local_35 = '\0';
  local_34 = 0;
  local_30 = 0;
  local_20 = (byte *)param_1;
  pcVar3 = local_214c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_216a;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + 1;
  }
  local_2c = (byte *)strchr(param_1,0x3b);
  if (local_2c != (byte *)0x0) {
    sscanf((char *)local_20,"RECEIVE:%d;",&local_44c);
    local_2c = local_2c + 1;
    local_20 = local_2c;
    local_2c = (byte *)strchr((char *)local_2c,0x3b);
    if (local_2c != (byte *)0x0) {
      sscanf((char *)local_20,"id:%64[^;];",local_48c);
      local_2c = local_2c + 1;
      local_20 = local_2c;
      local_2c = (byte *)strchr((char *)local_2c,0x3b);
      if (local_2c != (byte *)0x0) {
        sscanf((char *)local_20,"password:%64[^;];",local_50c);
        local_2c = local_2c + 1;
        local_20 = local_2c;
        local_2c = (byte *)strchr((char *)local_2c,0x3b);
        if (local_2c != (byte *)0x0) {
          sscanf((char *)local_20,"srcnum:%64[^;];",local_4cc);
          bVar8 = (char *)0xfffffffe < local_2c;
          local_2c = local_2c + 1;
          bVar10 = local_2c == (byte *)0x0;
          iVar4 = 7;
          pbVar6 = local_2c;
          pbVar7 = &DAT_0805b5b4;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pbVar6 < *pbVar7;
            bVar10 = *pbVar6 == *pbVar7;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar10);
          bVar9 = false;
          bVar11 = false;
          local_20 = local_2c;
          if ((!bVar8 && !bVar10) == bVar8) {
            local_2c = (byte *)strchr((char *)local_2c,0x3b);
            if (local_2c == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_20,"smscnum:%64[^;];",local_214c);
            bVar9 = (char *)0xfffffffe < local_2c;
            local_20 = local_2c + 1;
            bVar11 = local_20 == (byte *)0x0;
          }
          iVar4 = 8;
          pbVar6 = local_20;
          pbVar7 = (byte *)"senttime";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar9 = *pbVar6 < *pbVar7;
            bVar11 = *pbVar6 == *pbVar7;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar11);
          if ((!bVar9 && !bVar11) == bVar9) {
            local_2c = local_20;
            local_2c = (byte *)strchr((char *)local_20,0x3b);
            if (local_2c == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_20,"senttime:%64[^;];",local_216a);
            local_2160 = 0x20;
            local_215d = 0x3a;
            local_215a = 0x3a;
            local_20 = local_2c + 1;
          }
          local_2c = local_20;
          sscanf((char *)local_20,"msg:%3000c",local_1c7c);
          for (local_20 = local_1c7c; *local_20 != '\0'; local_20 = local_20 + 1) {
            if (*local_20 == '\'') {
              local_10c4[local_40] = '\\';
              local_40 = local_40 + 1;
            }
            local_10c4[local_40] = *local_20;
            local_40 = local_40 + 1;
          }
          while ((local_48 != (undefined4 *)0x0 &&
                 ((iVar4 = strcmp((char *)*local_48,local_48c), iVar4 != 0 ||
                  (iVar4 = strcmp((char *)local_48[4],local_50c), iVar4 != 0))))) {
            local_48 = (undefined4 *)local_48[0x48];
          }
          if (local_48 == (undefined4 *)0x0) {
            puts("recvive error");
            sprintf(local_448,"RECEIVE %d ERROR not find this id:%s, or password error",local_44c,
                    local_48c);
            uVar5 = 0xffffffff;
            pcVar3 = local_448;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_448,~uVar5 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_4cc,(char *)local_10c4);
            for (local_44 = 0; local_44 < 5; local_44 = local_44 + 1) {
              if (local_48[local_44 + 7] == local_44c) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_44 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if ((int)local_48[0xc] < 4) {
                local_48[0xc] = local_48[0xc] + 1;
              }
              else {
                local_48[0xc] = 0;
              }
              local_48[local_48[0xc] + 7] = local_44c;
              if (local_4cc[0] == '+') {
                memset(local_207c,0,0x400);
                local_24 = db_query_store_result("select id, inter from prov order by id");
                local_1c = 0;
                while ((local_28 = (undefined4 *)db_fetch_row(local_24),
                       local_28 != (undefined4 *)0x0 && (local_1c < 10))) {
                  fprintf(stderr,"inter:%s\n",(char *)local_28[1]);
                  iVar4 = local_1c;
                  if (local_28[1] == 0) {
                    asStack_210c[local_1c] = 0;
                    auStack_20e4[local_1c] = 0;
                  }
                  else {
                    pcVar3 = strdup((char *)local_28[1]);
                    auStack_20e4[iVar4] = pcVar3;
                    uVar5 = 0xffffffff;
                    pcVar3 = (char *)local_28[1];
                    do {
                      if (uVar5 == 0) break;
                      uVar5 = uVar5 - 1;
                      cVar1 = *pcVar3;
                      pcVar3 = pcVar3 + 1;
                    } while (cVar1 != '\0');
                    asStack_210c[local_1c] = ~uVar5 - 1;
                  }
                  local_1c = local_1c + 1;
                }
                db_free_result(local_24);
                memset(local_207c,0,0x400);
                local_18 = auStack_4c7;
                local_24 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                                      ,local_18,local_18,local_18);
                local_1c = 0;
                while( true ) {
                  local_28 = (undefined4 *)db_fetch_row(local_24);
                  if ((local_28 == (undefined4 *)0x0) || (9 < local_1c)) goto LAB_08050463;
                  local_34 = atoi((char *)*local_28);
                  printf("get dianhua ben :%d",local_34);
                  iVar4 = strncmp(local_4cc,(char *)auStack_20e4[local_34 + -1],
                                  asStack_210c[local_34 + -1]);
                  if ((iVar4 == 0) &&
                     (iVar4 = strcmp(local_4cc + asStack_210c[local_34 + -1],(char *)local_28[1]),
                     iVar4 == 0)) break;
                  local_1c = local_1c + 1;
                }
                strncpy(local_20bc,(char *)local_28[3],0x40);
                local_3c = atoi((char *)local_28[2]);
                iVar4 = atoi((char *)local_28[4]);
                local_35 = (char)iVar4;
                local_30 = local_34;
LAB_08050463:
                db_free_result(local_24);
              }
              else {
                local_14 = local_4cc;
                local_24 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_14,local_14,local_14);
                local_28 = (undefined4 *)db_fetch_row(local_24);
                if (local_28 != (undefined4 *)0x0) {
                  local_30 = atoi((char *)*local_28);
                  printf("get dianhua ben :%d",local_34);
                  strncpy(local_20bc,(char *)local_28[3],0x40);
                  local_3c = atoi((char *)local_28[2]);
                  iVar4 = atoi((char *)local_28[4]);
                  local_35 = (char)iVar4;
                }
                db_free_result(local_24);
              }
              memset(local_207c,0,0x400);
              if (local_216a[0] == '\0') {
                local_2174 = "0000-00-00 00:00:00";
              }
              else {
                local_2174 = local_216a;
              }
              sprintf(local_207c,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum, senttime) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\', \'%s\')"
                      ,local_4cc,local_30,(char *)local_10c4,local_48[1],(char *)*local_48,local_3c,
                      local_20bc,(int)local_35,local_214c,local_2174);
              WriteToLog(local_207c);
              db_query(local_207c);
              local_24 = db_query_store_result("SELECT LAST_INSERT_ID()");
              local_28 = (undefined4 *)db_fetch_row(local_24);
              if (local_28 != (undefined4 *)0x0) {
                iVar4 = atoi((char *)*local_28);
                WriteToLog("recv sms :%d",iVar4);
                iVar4 = atoi((char *)*local_28);
                send_json(&DAT_0805b974,iVar4);
              }
              if (local_24 != 0) {
                db_free_result(local_24);
              }
              check_return_msg(local_10c4,1,local_48[1],local_48[2],*local_48,local_48[3],
                               local_48[0x49]);
              local_48[0x49] = 0;
              WriteToLog("try to CHECK forward SMS");
              system("date >> dopost.log &");
              system("echo \"CHECK forward SMS\n\" >> dopost.log &");
              check_email_forward_sms(local_48[1],*local_48,local_4cc,local_10c4);
              WriteToLog("end CHECK forward SMS");
            }
            sprintf(local_448,"RECEIVE %d OK",local_44c);
            puts("recvive ok");
            uVar5 = 0xffffffff;
            pcVar3 = local_448;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_448,~uVar5 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
        }
      }
    }
  }
  return;
}



/* FUNCTION do_ussn @ 080507ba */

void do_ussn(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_182c [2000];
  char local_105c [64];
  char local_101c [1500];
  char local_a40 [1500];
  char local_464 [64];
  int local_424;
  char local_420 [1024];
  undefined4 *local_20;
  int local_1c;
  int local_18;
  char *local_14;
  
  local_20 = kahead;
  memset(local_420,0,0x400);
  local_18 = 0;
  pcVar5 = local_464;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_a40,0,0x5dc);
  memset(local_101c,0,0x5dc);
  pcVar5 = local_105c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_182c,0,2000);
  local_14 = local_a40;
  sscanf(param_1,"USSN:%d;id:%64[^;];password:%64[^;];msg:%1500c",&local_424,local_464,local_105c,
         local_a40);
  for (; *local_14 != '\0'; local_14 = local_14 + 1) {
    if (*local_14 == '\'') {
      local_101c[local_18] = '\\';
      local_18 = local_18 + 1;
    }
    local_101c[local_18] = *local_14;
    local_18 = local_18 + 1;
  }
  while ((local_20 != (undefined4 *)0x0 &&
         ((iVar3 = strcmp((char *)*local_20,local_464), iVar3 != 0 ||
          (iVar3 = strcmp((char *)local_20[4],local_105c), iVar3 != 0))))) {
    local_20 = (undefined4 *)local_20[0x48];
  }
  if (local_20 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_420,"USSN %d ERROR not find this id:%s, or password error",local_424,local_464);
    uVar4 = 0xffffffff;
    pcVar5 = local_420;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_420,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    printf("recv ussd:%s\n",local_101c);
    for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
      if (local_20[local_1c + 7] == local_424) {
        fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
        break;
      }
    }
    if (local_1c == 5) {
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (local_20[0xc] == local_1c + -1) {
        local_20[0xc] = 0;
      }
      else {
        local_20[0xc] = local_20[0xc] + 1;
      }
      local_20[local_20[0xc] + 7] = local_424;
      memset(local_182c,0,0x400);
      sprintf(local_182c,
              "insert into USSD (TERMID, USSD_RETURN , `INSERTTIME`) \t\t\t\tvalues (\'%s\',\'%s\', now())"
              ,local_464,local_101c);
      db_query("SET NAMES \'utf8\'");
      db_query(local_182c);
    }
    check_return_msg(local_101c,0,local_20[1],local_20[2],*local_20,local_20[3],0);
    sprintf(local_420,"USSN %d OK",local_424);
    puts("recvive ok");
    uVar4 = 0xffffffff;
    pcVar5 = local_420;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_420,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto error");
    }
  }
  return;
}



/* FUNCTION do_record @ 08050c16 */

void do_record(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_a34 [256];
  char local_934 [64];
  char local_8f4 [1024];
  int local_4f4;
  int local_4f0;
  char local_4e9 [64];
  char local_4a9 [65];
  char local_468 [64];
  int local_428;
  char local_424 [1024];
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  
  local_24 = kahead;
  memset(local_424,0,0x400);
  pcVar5 = local_468;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_4a9,0,0x41);
  memset(local_4e9,0,0x40);
  memset(local_8f4,0,0x400);
  local_14 = 0;
  iVar3 = strncmp(param_1,"RECORD",6);
  if (iVar3 == 0) {
    sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];dir:%d;num:%s",local_934,&local_428,
           local_468,local_4e9,&local_4f0,local_4a9);
  }
  else {
    iVar3 = strncmp(param_1,"EXPIRY",6);
    if (iVar3 == 0) {
      sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];exp:%d",local_934,&local_428,local_468,
             local_4e9,&local_4f4);
    }
    else {
      iVar3 = strncmp(param_1,"REMAIN",6);
      if (iVar3 == 0) {
        sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];gsm_remain_time:%d",local_934,
               &local_428,local_468,local_4e9,&local_4f4);
      }
      else {
        iVar3 = strncmp(param_1,"CELLINFO",8);
        if (iVar3 == 0) {
          sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                 local_468,local_4e9,local_a34);
        }
        else {
          iVar3 = strncmp(param_1,"CGATT",5);
          if (iVar3 == 0) {
            sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                   local_468,local_4e9,local_a34);
          }
          else {
            iVar3 = strncmp(param_1,"BCCH",4);
            if (iVar3 != 0) {
              sscanf(param_1,"%[^:]:%d;",local_934,&local_428);
              sprintf(local_424,"%s %d OK",local_934,local_428);
              puts("recvive ok");
              uVar4 = 0xffffffff;
              pcVar5 = local_424;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
              if (sVar2 < 0) {
                WriteToLog("sendto err");
                return;
              }
              return;
            }
            sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                   local_468,local_4e9,local_a34);
          }
        }
      }
    }
  }
  while ((local_24 != (undefined4 *)0x0 &&
         ((iVar3 = strcmp((char *)*local_24,local_468), iVar3 != 0 ||
          (iVar3 = strcmp((char *)local_24[4],local_4e9), iVar3 != 0))))) {
    local_24 = (undefined4 *)local_24[0x48];
  }
  if (local_24 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_424,"%s %d ERROR not find this id:%s, or password error",local_934,local_428,
            local_468);
    uVar4 = 0xffffffff;
    pcVar5 = local_424;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    iVar3 = check_disable_status(local_24[1]);
    if (iVar3 == 0) {
      printf("recv:num:%s;dir:%d;exp:%d;\n",local_4a9,local_4f0,local_4f4);
      for (local_20 = 0; local_20 < 5; local_20 = local_20 + 1) {
        if (local_24[local_20 + 7] == local_428) {
          fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
          break;
        }
      }
      fwrite("a new recv msg\n",1,0xf,stderr);
      if ((int)local_24[0xc] < 4) {
        local_24[0xc] = local_24[0xc] + 1;
      }
      else {
        local_24[0xc] = 0;
      }
      local_24[local_24[0xc] + 7] = local_428;
      memset(local_8f4,0,0x400);
      fwrite("222222\n",1,7,stderr);
      iVar3 = strncmp(param_1,"RECORD",6);
      if (iVar3 == 0) {
        sprintf(local_8f4,
                "insert into record (goipid,dir,num,`time`)                                 values (\'%d\',\'%d\',\'%s\', now())"
                ,local_24[1],local_4f0,local_4a9);
        db_query(local_8f4);
        local_1c = db_query_store_result("SELECT LAST_INSERT_ID()");
        local_18 = (undefined4 *)db_fetch_row(local_1c);
        if (local_18 != (undefined4 *)0x0) {
          local_14 = atoi((char *)*local_18);
        }
        if (local_1c != 0) {
          db_free_result(local_1c);
        }
        local_1c = 0;
        sprintf(local_8f4,"update goip set last_call_record_id=\'%d\' where id=%d",local_14,
                local_24[1]);
      }
      else {
        iVar3 = strncmp(param_1,"EXPIRY",6);
        if (iVar3 == 0) {
          sprintf(local_8f4,
                  "update record set expiry=\'%d\' where expiry=-1 and goipid=%d and id=(select last_call_record_id from goip where id=%d limit 1) limit 1"
                  ,local_4f4,local_24[1],local_24[1]);
        }
        else {
          iVar3 = strncmp(param_1,"REMAIN",6);
          if (iVar3 == 0) {
            sprintf(local_8f4,"update goip set remain_time=\'%d\' where id=%d",local_4f4,local_24[1]
                   );
            local_24[0x11] = local_4f4;
            if ((local_4f4 < 1) || (local_4f4 != -1)) {
              report_check(1);
            }
            else {
              local_24[0x10] = 0;
            }
          }
          else {
            iVar3 = strncmp(param_1,"CELLINFO",8);
            if (iVar3 == 0) {
              sprintf(local_8f4,"update goip set CELLINFO=\'%s\' where id=\'%d\'",local_a34,
                      local_24[1]);
            }
            else {
              iVar3 = strncmp(param_1,"CGATT",5);
              if (iVar3 == 0) {
                sprintf(local_8f4,"update goip set CGATT=\'%s\' where id=\'%d\'",local_a34,
                        local_24[1]);
              }
              else {
                iVar3 = strncmp(param_1,"BCCH",4);
                if (iVar3 == 0) {
                  sprintf(local_8f4,"update goip set BCCH=\'%s\' where id=\'%d\'",local_a34,
                          local_24[1]);
                }
              }
            }
          }
        }
      }
      if (local_8f4[0] != '\0') {
        db_query(local_8f4);
      }
      sprintf(local_424,"%s %d OK",local_934,local_428);
      puts("recvive ok");
      uVar4 = 0xffffffff;
      pcVar5 = local_424;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      sprintf(local_424,"%s %d DISABLE",local_934,local_428);
      uVar4 = 0xffffffff;
      pcVar5 = local_424;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



/* FUNCTION keepalive_sendto @ 08051645 */

void keepalive_sendto(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  socklen_t sVar7;
  sockaddr *psVar8;
  undefined4 *puVar9;
  undefined *local_115c;
  char *local_1154;
  char acStack_1145 [3501];
  char local_398 [128];
  char local_318 [128];
  char local_298 [128];
  char local_218 [128];
  char local_198 [64];
  char local_158 [64];
  char local_118 [64];
  char local_d8 [32];
  char local_b8 [64];
  char local_78 [64];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  undefined4 *local_20;
  time_t local_1c;
  int *local_18;
  undefined4 local_14;
  
  local_30 = 0;
  local_34 = -2;
  local_38 = -1;
  pcVar3 = local_78;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_b8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_d8;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_118;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_158;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_198;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_218,0,0x80);
  memset(local_298,0,0x80);
  memset(local_318,0,0x80);
  memset(local_398,0,0x80);
  local_28 = param_1;
  local_20 = kahead;
  local_1c = time((time_t *)0x0);
  local_24 = strchr(local_28,0x3b);
  if (local_24 != (char *)0x0) {
    sscanf(local_28,"req:%d;",&local_2c);
    local_28 = local_24 + 1;
    local_24 = local_28;
    local_24 = strchr(local_28,0x3b);
    if (local_24 != (char *)0x0) {
      sscanf(local_28,"id:%[^;];",local_78);
      local_28 = local_24 + 1;
      local_24 = local_28;
      local_24 = strchr(local_28,0x3b);
      if (local_24 != (char *)0x0) {
        sscanf(local_28,"pass:%[^;];",local_b8);
        local_28 = local_24 + 1;
        local_24 = local_28;
        local_24 = strchr(local_28,0x3b);
        if (local_24 != (char *)0x0) {
          sscanf(local_28,"num:%[^;];",local_d8);
          local_28 = local_24 + 1;
          local_24 = local_28;
          local_24 = strchr(local_28,0x3b);
          if (local_24 != (char *)0x0) {
            sscanf(local_28,"signal:%d;",&local_30);
            local_28 = local_24 + 1;
            local_24 = local_28;
            local_24 = strchr(local_28,0x3b);
            if (local_24 != (char *)0x0) {
              sscanf(local_28,"gsm_status:%[^;];",local_118);
              local_28 = local_24 + 1;
              local_24 = local_28;
              local_24 = strchr(local_28,0x3b);
              if (local_24 != (char *)0x0) {
                sscanf(local_28,"voip_status:%[^;];",local_158);
                local_28 = local_24 + 1;
                local_24 = local_28;
                local_24 = strchr(local_28,0x3b);
                if (local_24 != (char *)0x0) {
                  sscanf(local_28,"voip_state:%[^;];",local_198);
                  local_28 = local_24 + 1;
                  local_24 = local_28;
                  local_24 = strchr(local_28,0x3b);
                  if (local_24 != (char *)0x0) {
                    sscanf(local_28,"remain_time:%d;",&local_34);
                    local_28 = local_24 + 1;
                    local_24 = local_28;
                    local_24 = strchr(local_28,0x3b);
                    if (local_24 != (char *)0x0) {
                      sscanf(local_28,"imei:%[^;];",local_218);
                      local_28 = local_24 + 1;
                      local_24 = local_28;
                      local_24 = strchr(local_28,0x3b);
                      if (local_24 != (char *)0x0) {
                        sscanf(local_28,"imsi:%[^;];",local_298);
                        local_28 = local_24 + 1;
                        local_24 = local_28;
                        local_24 = strchr(local_28,0x3b);
                        if (local_24 != (char *)0x0) {
                          sscanf(local_28,"iccid:%[^;];",local_318);
                          local_28 = local_24 + 1;
                          local_24 = local_28;
                          local_24 = strchr(local_28,0x3b);
                          if (local_24 != (char *)0x0) {
                            sscanf(local_28,"pro:%[^;];",local_398);
                            local_28 = local_24 + 1;
                            local_24 = local_28;
                            local_24 = strchr(local_28,0x3b);
                            if (local_24 != (char *)0x0) {
                              local_28 = local_24 + 1;
                              local_24 = local_28;
                              local_24 = strchr(local_28,0x3b);
                              if (local_24 != (char *)0x0) {
                                sscanf(local_28,"disable_status:%d;",&local_38);
                                local_28 = local_24 + 1;
                                local_24 = local_28;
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
  printf("ka buf:%s\n id:%s pass:%s, signal:%d, gsm:%s, voip:%s, state:%s, remain_time:%d,imei:%s,imsi:%s,iccid:%s,pro:%s,disable_status:%d\n"
         ,param_1,local_78,local_b8,local_30,local_118,local_158,local_198,local_34,local_218,
         local_298,local_318,local_398,local_38);
  memset(acStack_1145 + 1,0,0xdac);
  for (; local_20 != (undefined4 *)0x0; local_20 = (undefined4 *)local_20[0x48]) {
    iVar5 = strcmp((char *)*local_20,local_78);
    if ((iVar5 == 0) && (iVar5 = strcmp((char *)local_20[4],local_b8), iVar5 == 0)) {
      if ((((disable_status != 0) && ((local_1c - local_20[5] < 0x78 && (local_20[0x4b] == 1)))) &&
          ((local_20[0x4c] != 0 || (iVar5 = strcmp(local_118,"LOGIN"), iVar5 != 0)))) &&
         ((local_20[0x4c] != 1 || (iVar5 = strcmp(local_118,"LOGIN"), iVar5 == 0)))) {
        memset(acStack_1145 + 1,0,0xdac);
        sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,200,sms_server_version);
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        goto code_r0x08051dcb;
      }
      local_20[5] = local_1c;
      local_20[0x4b] = 1;
      iVar5 = strcmp(local_118,"LOGIN");
      if (iVar5 == 0) {
        if (local_20[0x4c] == 0) {
          local_20[0x4c] = 1;
          line_from_logout_to_login(local_20[1]);
        }
        else {
          local_20[0x4c] = 1;
        }
      }
      else {
        local_20[0x4c] = 0;
      }
      break;
    }
  }
  if (local_20 == (undefined4 *)0x0) {
    sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,0x194,sms_server_version);
    pcVar3 = acStack_1145;
    uVar6 = 0xffffffff;
    do {
      pcVar3 = pcVar3 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pcVar3 != '\0');
    sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
    if (sVar4 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    local_14 = db_query_store_result
                         ("select imsi,goip.id,auto_num_ussd from goip left join prov on goip.provider=prov.id where name=\'%s\' limit 1"
                          ,local_78);
    local_18 = (int *)mysql_fetch_row(local_14);
    if (local_18 == (int *)0x0) {
      db_free_result(local_14);
      memset(acStack_1145 + 1,0,0xdac);
      sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,0x130,sms_server_version);
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
      if (sVar4 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      if ((*local_18 == 0) || (iVar5 = strcmp(local_298,(char *)*local_18), iVar5 != 0)) {
        puts("imsi different");
        db_query("update goip set auto_num_c=0 where name=\'%s\'",local_78);
      }
      db_free_result(local_14);
      if ((local_38 != -1) && (local_38 != disable_status)) {
        if (disable_status == 0) {
          local_115c = &DAT_0805c041;
        }
        else {
          local_115c = &DAT_0805b384;
        }
        background_cmd_calloc(local_20[1],"status_flag",local_115c,0);
      }
      strncpy((char *)(local_20 + 0x38),local_d8,0x3f);
      iVar5 = local_30;
      iVar2 = strcmp(local_118,"LOGOUT");
      if (iVar2 == 0) {
        local_1154 = "";
      }
      else {
        local_1154 = local_d8;
      }
      uVar1 = ntohs(*(uint16_t *)param_2->sa_data);
      pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
      sprintf(acStack_1145 + 1,
              "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\',`signal`=\'%d\',gsm_status=\'%s\',voip_status=\'%s\',voip_state=\'%s\',keepalive_time=now(),keepalive_time_t=\'%d\',imei=\'%s\',imsi=\'%s\',iccid=\'%s\',carrier=\'"
              ,pcVar3,(uint)uVar1,local_1154,iVar5,local_118,local_158,local_198,local_1c,local_218,
              local_298,local_318);
      db_escape_string(acStack_1145 + 1,local_398);
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      (acStack_1145 + ~uVar6)[0] = '\'';
      (acStack_1145 + ~uVar6)[1] = '\0';
      if (local_34 != -2) {
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        do {
          pcVar3 = pcVar3 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pcVar3 != '\0');
        sprintf(acStack_1145 + ~uVar6,",remain_time=\'%d\'",local_34);
        local_20[0x11] = local_34;
        if ((0 < local_34) && (local_34 == -1)) {
          local_20[0x10] = 0;
        }
      }
      iVar5 = strcmp(local_118,"LOGIN");
      if (iVar5 == 0) {
        local_20[0xd] = local_1c;
        local_20[0xe] = 0;
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        do {
          pcVar3 = pcVar3 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pcVar3 != '\0');
        sprintf(acStack_1145 + ~uVar6,",gsm_login_time=now(),gsm_login_time_t=\'%d\'",local_1c);
      }
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sprintf(acStack_1145 + ~uVar6," where name=\'%s\'",local_78);
      local_20[0xf] = 0;
      db_query(acStack_1145 + 1);
      memset(acStack_1145 + 1,0,0xdac);
      sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,200,sms_server_version);
      pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
      strncpy((char *)(local_20 + 0x17),pcVar3,0x3f);
      uVar1 = ntohs(*(uint16_t *)param_2->sa_data);
      local_20[0x27] = (uint)uVar1;
      psVar8 = param_2;
      puVar9 = local_20 + 0x12;
      for (sVar7 = param_3; sVar7 != 0; sVar7 = sVar7 - 1) {
        *(char *)puVar9 = (char)psVar8->sa_family;
        psVar8 = (sockaddr *)((int)&psVar8->sa_family + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      local_20[0x16] = param_3;
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
      if (sVar4 < 0) {
        WriteToLog("sendto err");
      }
      if ((local_d8[0] == '\0') && (iVar5 = strcmp(local_118,"LOGIN"), iVar5 == 0)) {
        auto_get_num_start_check(local_78);
      }
    }
  }
  return;
  while (uVar6 = uVar6 - 1, *pcVar3 != '\0') {
code_r0x08051dcb:
    pcVar3 = pcVar3 + 1;
    if (uVar6 == 0) break;
  }
  sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
  if (sVar4 < 0) {
    WriteToLog("sendto err");
    return;
  }
  return;
}



/* FUNCTION telpush @ 0805245c */

void telpush(int param_1)

{
  **(undefined4 **)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



/* FUNCTION check_sms_remain_count @ 080524be */

undefined4 check_sms_remain_count(int param_1)

{
  char local_418 [1024];
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = 1;
  sprintf(local_418,"select remain_count,remain_count_d from goip where id=%d",*(int *)(param_1 + 4)
         );
  local_10 = db_query_store_result(local_418);
  local_14 = (undefined4 *)db_fetch_row(local_10);
  if (local_14 != (undefined4 *)0x0) {
    local_c = atoi((char *)*local_14);
    local_8 = atoi((char *)local_14[1]);
    if (local_c != -1) {
      local_c = local_c - *(int *)(param_1 + 0xac);
      if (local_c < 0) {
        local_c = 0;
      }
      if (0 < *(int *)(param_1 + 0xac)) {
        sprintf(local_418,"update goip set remain_count=%d where id=%d",local_c,
                *(int *)(param_1 + 4));
        db_query(local_418);
      }
      if (local_c == 0) {
        printf("GoIP Line(%s) remain count is down",(char *)(param_1 + 8));
        local_18 = 0;
      }
    }
    if (local_8 != -1) {
      local_8 = local_8 - *(int *)(param_1 + 0xac);
      if (local_8 < 1) {
        local_8 = 0;
      }
      if (0 < *(int *)(param_1 + 0xac)) {
        sprintf(local_418,"update goip set remain_count_d=%d where id=%d",local_8,
                *(int *)(param_1 + 4));
        db_query(local_418);
      }
      if (local_8 == 0) {
        printf("GoIP Line(%s) remain count of day is down",(char *)(param_1 + 8));
        local_18 = 0;
      }
    }
  }
  db_free_result(local_10);
  return local_18;
}



/* FUNCTION telpop @ 08052652 */

undefined4 telpop(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  *(undefined4 *)(param_1 + 0xac) = param_2;
  iVar1 = check_sms_remain_count(param_1);
  if (iVar1 == 0) {
    local_18 = 0xffffffff;
  }
  else if (*(int *)(*(int *)(param_1 + 0xbc) * 4 + telhead) == 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_c = *(undefined4 **)(*(int *)(param_1 + 0xbc) * 4 + telhead);
    local_8 = (undefined4 *)0x0;
    for (; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      for (local_10 = (undefined4 *)local_c[1];
          (local_10 != (undefined4 *)0x0 && (local_10[1] != param_1));
          local_10 = (undefined4 *)*local_10) {
      }
      if (local_10 == (undefined4 *)0x0) break;
      local_8 = local_c;
    }
    if (local_c == (undefined4 *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = local_c[2];
      *(undefined4 **)(param_1 + 0xa4) = local_c;
      if (local_8 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead) =
             **(undefined4 **)(*(int *)(param_1 + 0xbc) * 4 + telhead);
      }
      else {
        *local_8 = *local_c;
      }
      *(undefined4 *)(param_1 + 0xa8) = local_c[3];
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION dolastsend @ 08052792 */

void dolastsend(int param_1)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  char local_4c0 [1200];
  
  memset(local_4c0,0,0x4b0);
  iVar2 = strcmp(*(char **)(param_1 + 0xb0),"SEND");
  if (iVar2 == 0) {
    sprintf(local_4c0,"%s %d %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),
            *(int *)(param_1 + 0xa8),*(char **)(param_1 + 0xa0));
  }
  else {
    iVar2 = strcmp(*(char **)(param_1 + 0xb0),"MSG");
    if (iVar2 == 0) {
      sprintf(local_4c0,"%s %d %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),msglen,
              sendsmsg);
    }
    else {
      iVar2 = strcmp(*(char **)(param_1 + 0xb0),"PASSWORD");
      if (iVar2 == 0) {
        sprintf(local_4c0,"%s %d %s\n",*(char **)(param_1 + 0xb0),*(int *)(param_1 + 0x48),
                (char *)(param_1 + 0x4c));
      }
    }
  }
  printf("****\n%s****\n",local_4c0);
  uVar4 = 0xffffffff;
  pcVar5 = local_4c0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar3 = sendto(*(int *)(param_1 + 0x9c),local_4c0,~uVar4 - 1,0,(sockaddr *)(param_1 + 0x8c),
                 addrlen);
  if (sVar3 < 0) {
    puts("sendto error");
  }
  return;
}



/* FUNCTION dosend @ 08052971 */

undefined4 dosend(int param_1)

{
  int iVar1;
  
  puts("dosend");
  iVar1 = telpop(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 3;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c24a;
    *(undefined ***)(param_1 + 200) = &issend;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c266;
    *(undefined **)(param_1 + 200) = &isok;
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return 0;
}



/* FUNCTION dooksend @ 08052a09 */

undefined4 dooksend(int param_1)

{
  char cVar1;
  int iVar2;
  int local_10;
  char *local_8;
  
  local_10 = -1;
  puts("dooksend");
  local_8 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != ' ');
  iVar2 = atoi(local_8);
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != ' ');
  if (*local_8 != '\n') {
    local_10 = atoi(local_8);
  }
  db_query("update sends set `over`=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
           *(undefined4 *)(param_1 + 4),local_10,iVar2,sendid);
  WriteToLog("send sms ok:%d",iVar2);
  send_json(&DAT_0805b54f,iVar2);
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xa8) == iVar2) {
    free_telstr(*(undefined4 *)(param_1 + 0xa4));
    iVar2 = telpop(param_1,sms_count);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xb0) = &DAT_0805c266;
      *(undefined **)(param_1 + 200) = &isok;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  return 0;
}



/* FUNCTION dosendwait @ 08052b70 */

undefined4 dosendwait(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_c;
  
  local_c = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_c;
    local_c = local_c + 1;
  } while (cVar1 != ' ');
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = atoi(local_c);
  if (iVar2 == iVar3) {
    *(undefined4 *)(param_1 + 0xb4) = 3;
  }
  return 0;
}



/* FUNCTION dosenderror @ 08052bd4 */

undefined4 dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *local_10;
  
  local_10 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),local_10);
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = atoi(local_10);
  if (iVar4 == iVar2) {
    puVar3 = calloc(1,8);
    puVar3[1] = param_1;
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(char **)(param_1 + 0xb0) = "ERRORSEND";
    for (; (*local_10 != ':' && (*local_10 != '\0')); local_10 = local_10 + 1) {
    }
    if (*local_10 == ':') {
      iVar4 = atoi(local_10 + 1);
      db_query("update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
               *(undefined4 *)(param_1 + 4),iVar4,*(undefined4 *)(param_1 + 0xa8),sendid);
      WriteToLog("send sms error:%d",*(undefined4 *)(param_1 + 0xa8));
      send_json(&DAT_0805b54f,*(undefined4 *)(param_1 + 0xa8));
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



/* FUNCTION dosendtimeout @ 08052d68 */

undefined4 dosendtimeout(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_10;
  int local_c;
  
  puts("dosendtimeout");
  iVar3 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar3 + -1;
  if (iVar3 < 1) {
    iVar3 = goiphead;
    for (local_c = 0; local_c < goipnum; local_c = local_c + 1) {
      iVar3 = local_c * 0xcc + goiphead;
      if (*(int *)(iVar3 + 0x9c) != -1) {
        iVar2 = strcmp(*(char **)(iVar3 + 0xb0),"OK");
        if ((iVar2 == 0) && (*(int *)(iVar3 + 0xbc) == *(int *)(param_1 + 0xbc))) {
          bVar1 = false;
          for (local_10 = *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4);
              local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)*local_10) {
            if (local_10[1] == iVar3) {
              bVar1 = true;
              break;
            }
          }
          if (!bVar1) {
            *(undefined4 *)(iVar3 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
            *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
            *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
            *(undefined4 *)(iVar3 + 0xb4) = 3;
            *(undefined **)(iVar3 + 0xb0) = &DAT_0805c24a;
            *(undefined ***)(iVar3 + 200) = &issend;
            *(undefined4 *)(iVar3 + 0xc4) = 4;
            dotimeout(iVar3);
            break;
          }
        }
      }
    }
    if (goipnum <= local_c) {
      telpush(param_1);
    }
    pcVar4 = "ERRORSEND";
    iVar2 = strcmp(*(char **)(param_1 + 0xb0),"ERRORSEND");
    if (iVar2 == 0) {
      iVar3 = telpop(param_1,0);
      if (iVar3 == 0) {
        *(undefined **)(param_1 + 0xb0) = &DAT_0805c24a;
        *(undefined4 *)(param_1 + 0xb4) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xb0) = &DAT_0805c266;
        *(undefined **)(param_1 + 200) = &isok;
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
    }
    else {
      dotimeout(param_1,pcVar4,iVar3);
    }
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



/* FUNCTION dotimeout @ 08052f93 */

undefined4 dotimeout(int param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 0xb4));
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    puts("do rmsg");
    *(undefined4 *)(param_1 + 0xb4) = 0x14;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c39e;
    *(undefined ***)(param_1 + 200) = &isrmsg;
    *(undefined4 *)(param_1 + 0xc4) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



/* FUNCTION dormsg @ 08053024 */

undefined4 dormsg(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0xb4) = 6;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c280;
    *(undefined ***)(param_1 + 200) = &ismsg;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dotimeout(param_1);
  }
  return 0;
}



/* FUNCTION dopass @ 08053093 */

undefined4 dopass(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 3;
  *(char **)(param_1 + 0xb0) = "PASSWORD";
  dolastsend(param_1);
  return 0;
}



/* FUNCTION goip_handleEvent @ 080530c5 */

void goip_handleEvent(int param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xb0),*(int *)(param_1 + 4));
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc4) <= local_8) {
      return;
    }
    iVar1 = strcmp(*(char **)(*(int *)(param_1 + 200) + local_8 * 8),param_2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  (**(code **)(*(int *)(param_1 + 200) + local_8 * 8 + 4))(param_1);
  return;
}



/* FUNCTION release_all @ 08053158 */

void release_all(void *param_1)

{
  undefined4 *puVar1;
  uint local_10;
  undefined4 *local_c;
  
  free(param_1);
  for (local_10 = 0; local_10 < telstrcount; local_10 = local_10 + 1) {
    local_c = *(undefined4 **)(local_10 * 4 + telhead);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      free_telstr(local_c);
      *(undefined4 *)(local_10 * 4 + telhead) = 0;
      local_c = puVar1;
    }
  }
  return;
}



/* FUNCTION send_done @ 080531d7 */

void send_done(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_8c [120];
  int local_14;
  
  WriteToLog(&DAT_0805c3b4);
  local_14 = 0;
  do {
    if (param_2 <= local_14) {
      return;
    }
    if (*(int *)(local_14 * 0xcc + param_1 + 0x9c) != -1) {
      memset(local_8c,0,0x78);
      sprintf(local_8c,"DONE %d\n",*(int *)(local_14 * 0xcc + param_1 + 0x48));
      uVar2 = 0xffffffff;
      pcVar3 = local_8c;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      sendto(*(int *)(local_14 * 0xcc + param_1 + 0x9c),local_8c,~uVar2 - 1,0,
             (sockaddr *)(local_14 * 0xcc + param_1 + 0x8c),addrlen);
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* FUNCTION del_phplist @ 080532f3 */

void * del_phplist(void *param_1)

{
  void *local_8;
  
  local_8 = phphead;
  if (param_1 == phphead) {
    phphead = *(void **)((int)param_1 + 0x28);
    local_8 = phphead;
  }
  else {
    for (; *(int *)((int)local_8 + 0x28) != 0; local_8 = *(void **)((int)local_8 + 0x28)) {
      if (*(int *)((int)param_1 + 0x20) == *(int *)(*(int *)((int)local_8 + 0x28) + 0x20)) {
        *(undefined4 *)((int)local_8 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
        local_8 = *(void **)((int)local_8 + 0x28);
        break;
      }
    }
  }
  printf("free phplist messageid:%d\n",*(int *)((int)param_1 + 0x20));
  free(param_1);
  return local_8;
}



/* FUNCTION do_phplist @ 08053383 */

undefined4 do_phplist(int param_1,int param_2,char *param_3,size_t param_4)

{
  time_t tVar1;
  int iVar2;
  undefined4 local_1c;
  sockaddr *local_c;
  
  puts("do_phplist");
  local_c = phphead;
  while ((local_c != (sockaddr *)0x0 &&
         (iVar2._0_2_ = local_c[2].sa_family, iVar2._2_1_ = local_c[2].sa_data[0],
         iVar2._3_1_ = local_c[2].sa_data[1], iVar2 != param_2))) {
    local_c = *(sockaddr **)(local_c[2].sa_data + 6);
  }
  if (local_c == (sockaddr *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    tVar1 = time((time_t *)0x0);
    *(time_t *)(local_c[2].sa_data + 2) = tVar1;
    puts("get phplist");
    if (*(int *)(local_c->sa_data + 2) == *(int *)(param_1 + 4)) {
      printf("send,%u\n",*(uint *)(param_1 + 4));
      sendto(phpsock,param_3,param_4,0,local_c + 1,addrlen);
    }
    else {
      printf("send1.=,%u,%u\n",*(uint *)(param_1 + 4),*(uint *)(local_c->sa_data + 2));
      sendto(phpsock,param_3,param_4,0,local_c,addrlen);
    }
    iVar2 = strncmp(param_3,"DONE",4);
    if (iVar2 == 0) {
      del_phplist(local_c);
    }
    local_1c = 0;
  }
  return local_1c;
}



/* FUNCTION start_phplist @ 080534dd */

undefined4 start_phplist(int param_1,int param_2,char *param_3,uint16_t param_4)

{
  uint16_t uVar1;
  undefined2 *puVar2;
  time_t tVar3;
  in_addr_t iVar4;
  undefined4 local_1c;
  undefined2 *local_8;
  
  local_8 = phphead;
  while( true ) {
    if (local_8 == (undefined2 *)0x0) {
      puVar2 = malloc(0x2c);
      tVar3 = time((time_t *)0x0);
      *(time_t *)(puVar2 + 0x12) = tVar3;
      *(int *)(puVar2 + 0x10) = param_2;
      *puVar2 = 2;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 4);
      puVar2[1] = *(undefined2 *)(param_1 + 2);
      puVar2[8] = 2;
      iVar4 = inet_addr(param_3);
      *(in_addr_t *)(puVar2 + 10) = iVar4;
      if (*(int *)(puVar2 + 10) == 0) {
        puts(&DAT_0805c40c);
        local_1c = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar2 + 10),*(uint *)(puVar2 + 2));
        uVar1 = htons(param_4);
        puVar2[9] = uVar1;
        *(undefined2 **)(puVar2 + 0x14) = phphead;
        local_1c = 0;
        phphead = puVar2;
      }
      return local_1c;
    }
    if (*(int *)(local_8 + 0x10) == param_2) break;
    local_8 = *(undefined2 **)(local_8 + 0x14);
  }
  return 0;
}



/* FUNCTION phpsock_callback @ 080535fb */

undefined4 phpsock_callback(int param_1,int param_2,sockaddr param_3,socklen_t param_4)

{
  char cVar1;
  time_t tVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 local_f34;
  char local_f24 [200];
  char local_e5c [64];
  char local_e1c [64];
  short local_ddc [2];
  int local_dd8;
  char local_dd4 [3500];
  char *local_28;
  ssize_t local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
  memset(local_dd4,0,0xdac);
  local_28 = local_dd4;
  param_4 = 0x10;
  puVar5 = (undefined1 *)&param_3;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_24 = recvfrom(phpsock,local_dd4,0xdac,0,&param_3,&param_4);
  if (local_24 < 1) {
    local_f34 = 0xffffffff;
  }
  else {
    printf("**** %s ****\n",local_dd4);
    iVar3 = strncmp(local_dd4,"RECEIVE",7);
    if (iVar3 == 0) {
      do_recv(local_dd4,&param_3,param_4);
      local_f34 = 1;
    }
    else {
      iVar3 = strncmp(local_dd4,"DELIVER",7);
      if (iVar3 == 0) {
        do_deliver(local_dd4,&param_3,param_4);
      }
      else {
        iVar3 = strncmp(local_dd4,"STATE",5);
        if (iVar3 == 0) {
          memset(local_f24,0,200);
          pcVar6 = local_e1c;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_e5c;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_dd4,"%[^:]:%[^;]",local_e1c,local_e5c);
          snprintf(local_f24,200,"%s %s OK",local_e1c,local_e5c);
          uVar4 = 0xffffffff;
          pcVar6 = local_f24;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
          do_state(local_dd4,&param_3,param_4);
        }
        else {
          iVar3 = strncmp(local_dd4,"REMAIN",6);
          if (iVar3 == 0) {
            memset(local_f24,0,200);
            pcVar6 = local_e5c;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            pcVar6 = local_e1c;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            sscanf(local_dd4,"%[^:]:%[^;]",local_e5c,local_e1c);
            snprintf(local_f24,200,"%s %s OK",local_e5c,local_e1c);
            uVar4 = 0xffffffff;
            pcVar6 = local_f24;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
          }
          else {
            iVar3 = strncmp(local_dd4,"RECORD",6);
            if (iVar3 == 0) {
              do_record(local_dd4,&param_3,param_4);
            }
            else {
              iVar3 = strncmp(local_dd4,"EXPIRY",6);
              if (iVar3 == 0) {
                do_record(local_dd4,&param_3,param_4);
              }
              else {
                iVar3 = strncmp(local_dd4,"USSN",4);
                if (iVar3 == 0) {
                  do_ussn(local_dd4,&param_3,param_4);
                }
                else {
                  iVar3 = strncmp(local_dd4,"NUMRECORD",9);
                  if (iVar3 == 0) {
                    memset(local_f24,0,200);
                    pcVar6 = local_e1c;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      pcVar6[0] = '\0';
                      pcVar6[1] = '\0';
                      pcVar6[2] = '\0';
                      pcVar6[3] = '\0';
                      pcVar6 = pcVar6 + 4;
                    }
                    pcVar6 = local_e5c;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      pcVar6[0] = '\0';
                      pcVar6[1] = '\0';
                      pcVar6[2] = '\0';
                      pcVar6[3] = '\0';
                      pcVar6 = pcVar6 + 4;
                    }
                    sscanf(local_dd4,"%[^:]:%[^;]",local_e1c,local_e5c);
                    fprintf(stderr,"%s:%s",local_e1c,local_e5c);
                    snprintf(local_f24,200,"%s %s OK",local_e1c,local_e5c);
                    uVar4 = 0xffffffff;
                    pcVar6 = local_f24;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
                  }
                  else {
                    iVar3 = strncmp(local_dd4,"CRON2",5);
                    if (iVar3 == 0) {
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                      send_sms_init(0);
                      return 1;
                    }
                    iVar3 = strncmp(local_dd4,"CRON",4);
                    if (iVar3 == 0) {
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                      return 1;
                    }
                    iVar3 = strncmp(local_dd4,"AUTO_SEND",9);
                    if (iVar3 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                    }
                    else {
                      iVar3 = strncmp(local_dd4,"req",3);
                      if (iVar3 == 0) {
                        keepalive_sendto(local_dd4,&param_3,param_4);
                      }
                      else {
                        iVar3 = strncmp(local_dd4,"goip",4);
                        if (iVar3 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                        }
                        else {
                          iVar3 = strncmp(local_dd4,"report_init",0xb);
                          if (iVar3 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                          }
                          else {
                            iVar3 = strncmp(local_dd4,"CELLINFO",8);
                            if (iVar3 == 0) {
                              do_record(local_dd4,&param_3,param_4);
                            }
                            else {
                              iVar3 = strncmp(local_dd4,"CGATT",5);
                              if (iVar3 == 0) {
                                do_record(local_dd4,&param_3,param_4);
                              }
                              else {
                                iVar3 = strncmp(local_dd4,"BCCH",4);
                                if (iVar3 == 0) {
                                  do_record(local_dd4,&param_3,param_4);
                                }
                                else {
                                  iVar3 = strncmp(local_dd4,"HANGUP",5);
                                  if (iVar3 == 0) {
                                    do_record(local_dd4,&param_3,param_4);
                                  }
                                  else {
                                    iVar3 = strncmp(local_dd4,"recharge",8);
                                    if (iVar3 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                    }
                                    else {
                                      iVar3 = strncmp(local_dd4,"START",5);
                                      if (iVar3 == 0) {
                                        local_28 = local_dd4;
                                        sscanf(local_dd4,"START %d %*[^ ] %d",&local_dd8,local_ddc);
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_1c = local_28 + 1;
                                        local_28 = local_1c;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        start_phplist(&param_3,local_dd8,local_1c,(int)local_ddc[0])
                                        ;
                                        sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                      }
                                      else {
                                        iVar3 = strncmp(local_dd4,"SYSTEM_SAVE",0xb);
                                        if (iVar3 == 0) {
                                          set_disable_status();
                                          send_json_init();
                                          sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                        }
                                        else {
                                          iVar3 = strncmp(local_dd4,"USSD",4);
                                          if (iVar3 == 0) {
                                            ussd_return_check(local_dd4);
                                          }
                                          else {
                                            background_msg_check(local_dd4);
                                          }
                                          for (; (*local_28 != ' ' && (*local_28 != ':'));
                                              local_28 = local_28 + 1) {
                                          }
                                          local_28 = local_28 + 1;
                                          sscanf(local_28,"%d",&local_dd8);
                                          local_20 = 0;
                                          while ((local_20 < param_2 &&
                                                 ((*(int *)(local_20 * 0xcc + param_1 + 0x9c) == -1
                                                  || (*(int *)(local_20 * 0xcc + param_1 + 0x48) !=
                                                      local_dd8))))) {
                                            local_20 = local_20 + 1;
                                          }
                                          if (param_2 <= local_20) {
                                            local_14 = send_line_head;
                                            for (local_18 = phphead; local_18 != 0;
                                                local_18 = *(int *)(local_18 + 0x28)) {
                                              if (*(int *)(local_18 + 0x20) == local_dd8) {
                                                do_phplist(&param_3,local_dd8,local_dd4,local_24);
                                                break;
                                              }
                                            }
                                            do {
                                              if (local_14 == 0) goto LAB_0805430e;
                                              if (*(int *)(local_14 + 0x10) == local_dd8) {
                                                send_sms_recv(local_14,local_dd4);
                                                goto LAB_0805430e;
                                              }
                                              local_14 = *(int *)(local_14 + 0x28);
                                            } while( true );
                                          }
                                          local_28 = local_28 + -1;
                                          *local_28 = '\0';
                                          local_28 = local_28 + 1;
                                          *(char **)(local_20 * 0xcc + param_1 + 0xc0) = local_28;
                                          if (param_1 != 0) {
                                            printf("goip:%d,prov:%d\n",local_20,
                                                   *(int *)(local_20 * 0xcc + param_1 + 0xbc));
                                          }
                                          printf("recv:%s\n",
                                                 *(char **)(local_20 * 0xcc + param_1 + 0xc0));
                                          goip_handleEvent(local_20 * 0xcc + param_1,local_dd4,
                                                           local_28);
                                          iVar3 = local_20 * 0xcc;
                                          tVar2 = time((time_t *)0x0);
                                          *(time_t *)(iVar3 + param_1 + 0xb8) = tVar2;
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
LAB_0805430e:
      if (starttime_6369 == 0) {
        starttime_6369 = time((time_t *)0x0);
      }
      else {
        if (starttime_6369 == 1) {
          return 0;
        }
        tVar2 = time((time_t *)0x0);
        if (starttime_6369 + 0x23 < tVar2) {
          send_sms_init(0);
          starttime_6369 = 1;
        }
      }
      local_f34 = 0;
    }
  }
  return local_f34;
}



/* FUNCTION do_select @ 0805438a */

undefined4 do_select(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  timeval local_130;
  byte local_128 [128];
  fd_set local_a8;
  uint local_28;
  int local_24;
  int local_20;
  time_t local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  byte *local_c;
  
  local_130.tv_sec = 5;
  local_130.tv_usec = 0;
  local_14 = 1;
  goiphead = param_1;
  goipnum = param_2;
  pbVar2 = local_128;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2 = pbVar2 + 4;
  }
  local_10 = iVar1;
  local_c = pbVar2;
  local_28 = 0xffffffff;
  local_128[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
       local_128[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
  if ((int)local_28 < (int)phpsock) {
    local_28 = phpsock;
  }
  local_28 = local_28 + 1;
  do {
    local_14 = 1;
    for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
      if (((-1 < *(int *)(local_24 * 0xcc + param_1 + 0x9c)) &&
          (iVar1 = strcmp(*(char **)(local_24 * 0xcc + param_1 + 0xb0),"OK"), iVar1 != 0)) &&
         (iVar1 = strcmp(*(char **)(local_24 * 0xcc + param_1 + 0xb0),"RMSG"), iVar1 != 0)) {
        local_14 = 0;
        break;
      }
    }
    if (local_14 != 0) {
      send_done(param_1,param_2);
      release_all(param_1,param_2);
      return 0;
    }
    memcpy(&local_a8,local_128,0x80);
    local_130.tv_usec = 0;
    local_130.tv_sec = 5;
    local_20 = select(local_28,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_130);
    printf("nready:%d,sec:%u,usec:%u\n",local_20,local_130.tv_sec,local_130.tv_usec);
    local_1c = time((time_t *)0x0);
    if (local_20 == -1) {
      send_done(param_1,param_2);
      perror("select error");
      release_all(param_1,param_2);
      return 0xffffffff;
    }
    if (local_20 == 0) {
      for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
        if (*(int *)(local_24 * 0xcc + param_1 + 0x9c) != -1) {
          goip_handleEvent(local_24 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_24 * 0xcc + param_1 + 0xb8) = local_1c;
        }
      }
    }
    else {
      if ((*(byte *)((int)local_a8.fds_bits + ((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4) >>
           (phpsock & 7) & 1) != 0) {
        phpsock_callback(param_1,param_2,local_140,local_13c,local_138,local_134,local_18);
      }
      for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
        if ((*(int *)(local_24 * 0xcc + param_1 + 0x9c) != -1) &&
           (*(int *)(local_24 * 0xcc + param_1 + 0xb8) + 5 < local_1c)) {
          goip_handleEvent(local_24 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_24 * 0xcc + param_1 + 0xb8) = local_1c;
        }
      }
      auto_ussd_check();
      report_check(0);
    }
    goipka_timeout();
    check_send_timeout();
  } while( true );
}



/* FUNCTION calloc_tel @ 08054737 */

int calloc_tel(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
              undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_de4 [3500];
  char *local_38;
  char *local_34;
  char *local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_24 = 0;
  iVar3 = db_num_rows(param_1);
  printf("recv1:num:%d\n",iVar3);
  memset(local_de4,0,0xdac);
  do {
    do {
      local_2c = (undefined4 *)db_fetch_row(param_1);
      if (local_2c == (undefined4 *)0x0) {
        return local_24;
      }
    } while ((local_2c[1] == 0) || (*(char *)local_2c[1] == '\0'));
    if ((local_2c[4] != 0) && (param_6 != (int *)0x0)) {
      iVar3 = atoi((char *)local_2c[4]);
      *param_6 = iVar3;
    }
    local_28 = atoi((char *)*local_2c);
    local_28 = local_28 + -1;
    local_34 = (char *)local_2c[1];
    local_20 = 0;
    uVar4 = 0xffffffff;
    pcVar5 = local_34;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_1c = ~uVar4 - 1;
LAB_08054b64:
  } while (local_1c <= local_20);
  local_30 = strchr(local_34,0x2c);
  if (local_30 != (char *)0x0) {
    *local_30 = '\0';
    local_20 = local_20 + 1;
  }
  if (*(int *)(local_28 * 4 + param_3) == 0) {
LAB_0805488f:
    if (*local_34 == '+') goto LAB_08054924;
    uVar4 = 0xffffffff;
    pcVar5 = local_34;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_38 = calloc(1,*(int *)(local_28 * 4 + param_2) + ~uVar4);
    sprintf(local_38,"%s%s",*(undefined4 *)(local_28 * 4 + param_4),local_34);
    printf("intertel:%s\n",local_38);
  }
  else {
    iVar3 = strncmp(local_34,*(char **)(local_28 * 4 + param_5),*(size_t *)(local_28 * 4 + param_3))
    ;
    if (iVar3 != 0) goto LAB_0805488f;
LAB_08054924:
    printf("localtel:%d,%s\n",*(int *)(local_28 * 4 + param_3),*(char **)(local_28 * 4 + param_5));
    local_38 = strdup(local_34);
  }
  uVar4 = 0xffffffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *local_34;
    local_34 = local_34 + 1;
  } while (cVar1 != '\0');
  local_20 = (~uVar4 - 1) + local_20;
  local_34 = (char *)(local_2c[1] + local_20);
  if (*(int *)(local_28 * 4 + telhead) != 0) {
    iVar3 = strcmp(*(char **)(*(int *)(local_28 * 4 + telhead) + 8),local_38);
    if (iVar3 == 0) {
      free(local_38);
      goto LAB_08054b64;
    }
  }
  local_24 = local_24 + 1;
  teltmp = calloc(1,0x18);
  teltmp[2] = local_38;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_2c[2]);
  puVar2[5] = iVar3;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_2c[3]);
  puVar2[4] = iVar3;
  db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
           ,sendid,userid,local_38,local_2c[2],local_2c[3],*local_2c,param_7);
  local_18 = db_query_store_result("SELECT LAST_INSERT_ID()");
  local_14 = (undefined4 *)db_fetch_row(local_18);
  puVar2 = teltmp;
  iVar3 = atoi((char *)*local_14);
  puVar2[3] = iVar3;
  db_free_result(local_18);
  local_24 = local_24 + 1;
  if (*(int *)(local_28 * 4 + telhead) == 0) {
    *(undefined4 **)(local_28 * 4 + telhead) = teltmp;
  }
  else {
    *teltmp = *(undefined4 *)(local_28 * 4 + telhead);
    *(undefined4 **)(local_28 * 4 + telhead) = teltmp;
  }
  if ((local_2c[5] != 0) && (*(char *)local_2c[5] != '\0')) {
    iVar3 = atoi((char *)local_2c[5]);
    recharge_sms_start(iVar3);
  }
  goto LAB_08054b64;
}



/* FUNCTION calloc_tel2 @ 08054b96 */

undefined4
calloc_tel2(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  
  if (param_2 == (char *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    __s2 = strdup(param_2);
    if ((*(int *)(param_3 * 4 + telhead) != 0) &&
       (iVar2 = strcmp(*(char **)(*(int *)(param_3 * 4 + telhead) + 8),__s2), iVar2 == 0)) {
      free(__s2);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x18);
    teltmp[2] = __s2;
    teltmp[5] = param_4;
    teltmp[4] = 0;
    db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
             ,sendid,userid,__s2,param_4,0,param_6,param_5,param_7);
    uVar3 = db_query_store_result("SELECT LAST_INSERT_ID()");
    puVar4 = (undefined4 *)db_fetch_row(uVar3);
    puVar1 = teltmp;
    iVar2 = atoi((char *)*puVar4);
    puVar1[3] = iVar2;
    db_free_result(uVar3);
    if (*(int *)(param_3 * 4 + telhead) == 0) {
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined4 *)(param_3 * 4 + telhead);
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    local_1c = 0;
  }
  return local_1c;
}



/* FUNCTION checkcron @ 08054d4c */

int checkcron(void)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  uint16_t uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  in_addr_t iVar8;
  ssize_t sVar9;
  time_t tVar10;
  uint uVar11;
  undefined4 *puVar12;
  int local_e48;
  undefined *local_e44;
  undefined *local_e40;
  undefined *local_e3c;
  undefined *local_e38;
  undefined *local_e34;
  undefined *local_e30;
  uint local_e18;
  int local_e14;
  char local_e10 [3500];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  size_t local_4c;
  uint local_48;
  int local_44;
  int local_40;
  size_t local_3c;
  uint local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_64 = 0;
  local_e14 = 0;
  local_24 = (void *)0x0;
  time((time_t *)&local_e18);
  printf("%u\n",local_e18);
  db_query("update message set `over`=2 where stoptime>0 and `over`=0 and stoptime<%lu",local_e18);
  uVar11 = local_e18;
  local_60 = db_query_store_result
                       ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and `over`=0 and crontime<%lu order by stoptime limit 1"
                        ,local_e18);
  iVar5 = db_num_rows(local_60);
  if (iVar5 < 1) {
    db_free_result(local_60);
    local_60 = db_query_store_result
                         ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where `over`=0 and crontime>0 order BY crontime LIMIT 1"
                          ,uVar11);
    local_4c = db_num_rows(local_60);
    if ((int)local_4c < 1) {
      db_free_result(local_60);
      return 0xe10;
    }
    printf("num:%d\n",local_4c);
  }
  local_54 = (undefined4 *)db_fetch_row(local_60);
  dlog("checkcron","goipcron.c",0x6c4,"SMS type:%s",local_54[10]);
  local_20 = atoi((char *)local_54[6]);
  if ((int)local_e18 < (int)local_20) {
    printf("%u, %u",local_20,local_e18);
    db_free_result(local_60);
    return local_20 - local_e18;
  }
  memset(sendsmsg,0,0xdac);
  snprintf(sendsmsg,0xdac,
           "<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s",
           (char *)*local_54,(char *)local_54[1],(char *)local_54[2],(char *)local_54[3],
           (char *)local_54[4],(char *)local_54[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_54);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_54,(char *)local_54[1],(char *)local_54[2],(char *)local_54[3],
         (char *)local_54[4],(char *)local_54[5]);
  userid = atoi((char *)local_54[1]);
  memset(sendsmsg,0,0xdac);
  uVar11 = 0xffffffff;
  pcVar6 = (char *)local_54[5];
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  msglen = ~uVar11 - 1;
  strncpy(sendsmsg,(char *)local_54[5],0xdac);
  sms_count = atoi((char *)local_54[0x10]);
  local_5c = db_query_store_result("select id,inter,local from prov order by id");
  local_3c = db_num_rows(local_5c);
  local_38 = (int)local_3c >> 0x1f;
  local_34 = calloc(4,local_3c);
  local_30 = calloc(4,local_3c);
  local_2c = calloc(4,local_3c);
  local_28 = calloc(4,local_3c);
  local_48 = 0;
  while (local_50 = (undefined4 *)db_fetch_row(local_5c), local_50 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)(local_48 * 4 + (int)local_2c);
    pcVar6 = strdup((char *)local_50[1]);
    *puVar12 = pcVar6;
    uVar11 = 0xffffffff;
    pcVar6 = (char *)local_50[1];
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_48 * 4 + (int)local_34) = ~uVar11 - 1;
    puVar12 = (undefined4 *)(local_48 * 4 + (int)local_28);
    pcVar6 = strdup((char *)local_50[2]);
    *puVar12 = pcVar6;
    uVar11 = 0xffffffff;
    pcVar6 = (char *)local_50[2];
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_48 * 4 + (int)local_30) = ~uVar11 - 1;
    telstrcount = atoi((char *)*local_50);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)(local_48 * 4 + (int)local_2c),
           *(char **)(local_48 * 4 + (int)local_28));
    local_48 = local_48 + 1;
  }
  db_free_result(local_5c);
  telhead = calloc(4,telstrcount);
  local_40 = atoi((char *)local_54[10]);
  iVar5 = strcmp("6",(char *)local_54[10]);
  if ((iVar5 == 0) || (iVar5 = strcmp("7",(char *)local_54[10]), iVar5 == 0)) {
    printf("do 6,7");
  }
  else {
    iVar5 = strcmp("4",(char *)local_54[10]);
    if (iVar5 == 0) {
      puts("do 4");
      local_58 = db_query_store_result
                           ("select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                            ,*local_54);
      local_64 = calloc_tel(local_58,local_34,local_30,local_2c,local_28,&local_e14,sms_count);
      db_free_result(local_58);
    }
    else {
      iVar5 = strcmp("3",(char *)local_54[10]);
      if (iVar5 == 0) {
        puts("do 3");
        local_58 = db_query_store_result
                             ("select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                              ,*local_54);
        puts(local_e10);
        local_64 = calloc_tel(local_58,local_34,local_30,local_2c,local_28,0,sms_count);
        db_free_result(local_58);
      }
      else {
        iVar5 = strcmp("0",(char *)local_54[10]);
        if (iVar5 == 0) {
          puts("do 0");
          if (*(char *)local_54[4] == '\0') {
            local_e44 = &DAT_0805b384;
          }
          else {
            local_e44 = (undefined *)local_54[4];
          }
          if (*(char *)local_54[3] == '\0') {
            local_e40 = &DAT_0805b384;
          }
          else {
            local_e40 = (undefined *)local_54[3];
          }
          if (*(char *)local_54[2] == '\0') {
            local_e3c = &DAT_0805b384;
          }
          else {
            local_e3c = (undefined *)local_54[2];
          }
          local_58 = db_query_store_result
                               ("(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                                ,local_e3c,local_e40,local_e44);
          local_64 = calloc_tel(local_58,local_34,local_30,local_2c,local_28,0,sms_count);
          db_free_result(local_58);
        }
        else {
          iVar5 = strcmp("1",(char *)local_54[10]);
          if (iVar5 == 0) {
            if (*(char *)local_54[9] == '\0') {
              local_e38 = &DAT_0805b384;
            }
            else {
              local_e38 = (undefined *)local_54[9];
            }
            if (*(char *)local_54[8] == '\0') {
              local_e34 = &DAT_0805b384;
            }
            else {
              local_e34 = (undefined *)local_54[8];
            }
            if (*(char *)local_54[7] == '\0') {
              local_e30 = &DAT_0805b384;
            }
            else {
              local_e30 = (undefined *)local_54[7];
            }
            local_58 = db_query_store_result
                                 ("(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                                  ,local_e30,local_e34,local_e38);
            local_64 = calloc_tel(local_58,local_34,local_30,local_2c,local_28,0,sms_count);
            db_free_result(local_58);
          }
          else {
            local_58 = db_query_store_result
                                 ("(SELECT provider,tel,id,0 as level FROM receiver where 1) union (SELECT provider1,tel1,id,1 FROM receiver where 1) union (SELECT provider2,tel2,id,2 FROM receiver where 1) ORDER BY tel"
                                  ,local_54[0xb],local_54[0xc],local_54[0xd]);
            local_64 = calloc_tel(local_58,local_34,local_30,local_2c,local_28,0,sms_count);
            db_free_result(local_58);
          }
        }
      }
    }
  }
  for (local_48 = 0;
      ((uint)((int)local_48 >> 0x1f) < local_38 ||
      (((uint)((int)local_48 >> 0x1f) <= local_38 && (local_48 < local_3c))));
      local_48 = local_48 + 1) {
    free(*(void **)(local_48 * 4 + (int)local_2c));
    free(*(void **)(local_48 * 4 + (int)local_28));
  }
  free(local_34);
  free(local_30);
  db_free_result(local_60);
  local_1c = db_query_store_result
                       (
                       "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status=\'LOGIN\' ORDER BY id "
                       );
  local_4c = mysql_num_rows(local_1c);
  printf("start to goip info:%d\n",local_4c);
  if (local_4c == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    mysql_free_result(local_1c);
    db_query("delete from sends where messageid=%d",sendid);
    local_e48 = 0x3c;
  }
  else {
    if ((local_40 == 7) || (local_40 == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(4,local_4c);
      telstrcount = local_4c;
    }
    local_24 = calloc(local_4c,0xcc);
    local_48 = 0;
    while (local_54 = (undefined4 *)mysql_fetch_row(local_1c), pvVar3 = local_24,
          local_54 != (undefined4 *)0x0) {
      iVar5 = local_48 * 0xcc;
      iVar7 = atoi((char *)local_54[4]);
      pvVar2 = local_24;
      *(int *)((int)pvVar3 + iVar5 + 4) = iVar7;
      if ((local_40 == 7) || (local_40 == 6)) {
        *(uint *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_48;
        iVar5 = local_48 * 0xcc;
        iVar7 = atoi((char *)local_54[1]);
        *(int *)((int)pvVar2 + iVar5 + 0xbc) = iVar7;
        if (local_40 == 7) {
          calloc_tel2(0,auto_send + 0x408,local_48,0,
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 4),
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xbc),sms_count);
        }
        if (local_40 == 6) {
          calloc_tel2(0,auto_send + 0x630,local_48,0,
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 4),
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xbc),sms_count);
        }
        *(uint *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_48;
LAB_08055949:
        pvVar3 = local_24;
        iVar5 = local_48 * 0xcc;
        iVar7 = atoi((char *)local_54[4]);
        *(int *)((int)pvVar3 + iVar5 + 4) = iVar7;
        strncpy((char *)((int)local_24 + local_48 * 0xcc + 8),(char *)*local_54,0x40);
        strncpy((char *)((int)local_24 + local_48 * 0xcc + 0x4c),(char *)local_54[5],0x40);
        pvVar3 = local_24;
        uVar11 = local_48;
        *(undefined2 *)((int)local_24 + local_48 * 0xcc + 0x8c) = 2;
        iVar8 = inet_addr((char *)local_54[2]);
        pvVar2 = local_24;
        *(in_addr_t *)((int)pvVar3 + uVar11 * 0xcc + 0x90) = iVar8;
        if (*(int *)((int)pvVar3 + uVar11 * 0xcc + 0x90) == 0) {
          puts(&DAT_0805c40c);
          *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
        }
        else {
          iVar5 = local_48 * 0xcc;
          iVar7 = atoi((char *)local_54[3]);
          uVar4 = htons((uint16_t)iVar7);
          *(uint16_t *)((int)pvVar2 + iVar5 + 0x8e) = uVar4;
          *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = phpsock;
          *(uint *)((int)local_24 + local_48 * 0xcc + 0x48) = local_48 * 0x10000 + sendid;
          memset(local_e10,0,0xdac);
          sprintf(local_e10,"MSG %d %d %s\n",*(int *)((int)local_24 + local_48 * 0xcc + 0x48),msglen
                  ,sendsmsg);
          uVar11 = 0xffffffff;
          pcVar6 = local_e10;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sVar9 = sendto(*(int *)((int)local_24 + local_48 * 0xcc + 0x9c),local_e10,~uVar11 - 1,0,
                         (sockaddr *)((int)local_24 + local_48 * 0xcc + 0x8c),addrlen);
          if (sVar9 < 0) {
            puts("sendto error");
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
          }
          else {
            puts(local_e10);
            *(undefined **)((int)local_24 + local_48 * 0xcc + 0xb0) = &DAT_0805c280;
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xb4) = 3;
            *(undefined ***)((int)local_24 + local_48 * 0xcc + 200) = &ismsg;
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xc4) = 4;
          }
        }
      }
      else {
        local_44 = atoi((char *)local_54[1]);
        local_44 = local_44 + -1;
        printf("***************%d %d *************\n",local_e14,
               *(int *)((int)local_24 + local_48 * 0xcc + 4));
        if ((telhead[local_44] != 0) &&
           ((local_e14 == 0 || (*(int *)((int)local_24 + local_48 * 0xcc + 4) == local_e14)))) {
          *(int *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_44;
          goto LAB_08055949;
        }
        *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
      }
      local_48 = local_48 + 1;
    }
    mysql_free_result(local_1c);
    db_query("update message set `over`=1,time=NOW() where id=%d",sendid);
    do_select(local_24,local_4c,*telhead,sendsmsg,msglen);
    tVar10 = time((time_t *)0x0);
    db_query("update message set `over`=2 where id=%d and crontime<%ld",sendid,tVar10);
    printf("over 1 type:%d\n",local_40);
    if (local_40 == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      local_18 = db_query_store_result("select id form message where `over`=0 and type=7");
      iVar5 = db_num_rows(local_18);
      if (iVar5 != 1) {
        change_auto(auto_send);
      }
      db_free_result(local_18);
    }
    puts("over");
    local_e48 = 0;
  }
  return local_e48;
}



/* FUNCTION goipka_timeout @ 08055d69 */

void goipka_timeout(void)

{
  time_t tVar1;
  undefined4 local_18;
  int local_8;
  
  tVar1 = time((time_t *)0x0);
  if (5 < tVar1 - lasttime_7510) {
    local_8 = phphead;
    lasttime_7510 = tVar1;
    puts("check timeout");
    if (disable_status == 0) {
      local_18 = 0x5c;
    }
    else {
      local_18 = 0x98;
    }
    db_query("update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-%d"
             ,tVar1,local_18);
    while (local_8 != 0) {
      if (tVar1 - *(int *)(local_8 + 0x24) < 0x4b1) {
        local_8 = *(int *)(local_8 + 0x28);
      }
      else {
        local_8 = del_phplist(local_8);
      }
    }
  }
  return;
}



/* FUNCTION goipka_init @ 08055e16 */

undefined4 goipka_init(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_18;
  int local_10;
  int *local_c;
  
  db_query(
          "update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
          );
  db_query("update message set `over`=2 where `over`=1 and type!=100");
  uVar1 = db_query_store_result
                    (
                    "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id"
                    );
  time((time_t *)0x0);
  while( true ) {
    puVar5 = (undefined4 *)db_fetch_row(uVar1);
    if (puVar5 == (undefined4 *)0x0) break;
    for (local_18 = kahead; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48])
    {
      iVar4 = local_18[1];
      iVar2 = atoi((char *)*puVar5);
      if (iVar4 == iVar2) break;
    }
    if (local_18 == (undefined4 *)0x0) {
      local_18 = calloc(0x138,1);
      local_18[5] = 0;
      local_18[0xd] = 0;
      local_18[0x11] = 0xffffffff;
      for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
        local_18[local_10 + 7] = 1000;
      }
      iVar4 = atoi((char *)*puVar5);
      local_18[1] = iVar4;
      local_18[0x48] = kahead;
      kahead = local_18;
      send_line_add(local_18[1],local_18);
    }
    else {
      free((void *)*local_18);
      free((void *)local_18[4]);
    }
    pcVar3 = strdup((char *)puVar5[1]);
    *local_18 = pcVar3;
    pcVar3 = strdup((char *)puVar5[2]);
    local_18[4] = pcVar3;
    iVar4 = atoi((char *)puVar5[3]);
    local_18[2] = iVar4;
    iVar4 = atoi((char *)puVar5[5]);
    local_18[3] = iVar4;
    strcpy((char *)(local_18 + 0x28),(char *)puVar5[6]);
    local_18[0x4d] = 1;
  }
  local_18 = kahead;
  do {
    if (local_18 == (undefined4 *)0x0) {
      db_free_result(uVar1);
      return 0;
    }
    if (local_18[0x4d] == 0) {
      for (local_c = send_line_head; local_c != (int *)0x0; local_c = (int *)local_c[10]) {
        if (*local_c == local_18[1]) {
          send_line_delete(local_c);
          break;
        }
      }
    }
    local_18[0x4d] = 0;
    local_18 = (undefined4 *)local_18[0x48];
  } while( true );
}



/* FUNCTION add_auto_reply @ 0805606a */

void add_auto_reply(int param_1,undefined4 param_2,undefined4 param_3)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  db_query("insert into message (type,msg,crontime,tel,goipid) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\')"
           ,5,param_1 + 0x428,tVar1,param_2,param_3);
  return;
}



/* FUNCTION change_auto @ 080560b3 */

void change_auto(int param_1)

{
  time_t tVar1;
  
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
  db_query("delete from message where type=7 and `over`=0");
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar1 = time((time_t *)0x0);
    db_query("insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",7,
             param_1 + 0x428,tVar1 + *(int *)(param_1 + 0x628),param_1 + 0x408);
  }
  return;
}



/* FUNCTION auto_send_init @ 0805613e */

undefined4 auto_send_init(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar2 = db_query_store_result
                    (
                    "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
                    );
  db_query("delete from message where type=7 and `over`=0");
  time((time_t *)0x0);
  do {
    puVar6 = (undefined4 *)db_fetch_row(uVar2);
    if (puVar6 == (undefined4 *)0x0) {
      db_free_result(uVar2);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar1 = auto_send;
    iVar3 = atoi((char *)*puVar6);
    *piVar1 = iVar3;
    strncpy((char *)(auto_send + 1),(char *)puVar6[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)puVar6[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)puVar6[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)puVar6[5],0x200);
    piVar1 = auto_send;
    iVar3 = auto_send[0x18a];
    iVar4 = atoi((char *)puVar6[6]);
    piVar1[0x18a] = iVar4 * 0x3c;
    iVar4 = auto_send[0x101];
    iVar5 = atoi((char *)puVar6[3]);
    if (iVar4 == iVar5) {
      iVar4 = atoi((char *)puVar6[6]);
      if (iVar4 * 0x3c < iVar3) goto LAB_080562bb;
    }
    else {
LAB_080562bb:
      piVar1 = auto_send;
      iVar3 = atoi((char *)puVar6[3]);
      piVar1[0x101] = iVar3;
      change_auto(auto_send);
    }
    piVar1 = auto_send;
    iVar3 = atoi((char *)puVar6[3]);
    piVar1[0x101] = iVar3;
    strncpy((char *)(auto_send + 0x18c),(char *)puVar6[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)puVar6[8],0x200);
  } while( true );
}



/* FUNCTION real_main @ 0805637a */

undefined4 real_main(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  char local_f00 [3500];
  timeval local_154;
  byte local_14c [128];
  fd_set local_cc;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  sockaddr local_3c;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  byte *local_c;
  
  local_154.tv_sec = 0;
  local_154.tv_usec = 0;
  local_14 = 0x3c;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  WriteToLog("Server Start!");
  dlog("real_main","goipcron.c",0x83e,&DAT_0805c04a);
  db_init();
  dlog("real_main","goipcron.c",0x840,&DAT_0805c04a);
  goipka_init();
  dlog("real_main","goipcron.c",0x842,&DAT_0805c04a);
  auto_send_init();
  dlog("real_main","goipcron.c",0x844,&DAT_0805c04a);
  auto_ussd_init();
  dlog("real_main","goipcron.c",0x846,&DAT_0805c04a);
  report_init();
  dlog("real_main","goipcron.c",0x848,&DAT_0805c04a);
  set_disable_status();
  dlog("real_main","goipcron.c",0x84a,&DAT_0805c04a);
  local_3c.sa_family = 2;
  local_3c.sa_data._2_4_ = htonl(0);
  local_3c.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if ((int)phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar1 = bind(phpsock,&local_3c,0x10);
    if (iVar1 < 0) {
      perror("bind error:");
    }
    else {
      pbVar2 = local_14c;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2 = pbVar2 + 4;
      }
      local_10 = iVar1;
      local_c = pbVar2;
      local_2c = 0xffffffff;
      local_14c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
           local_14c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
      local_2c = phpsock + 1;
      local_1c = time((time_t *)0x0);
      srand(local_1c);
      local_154.tv_sec = 2;
      dlog("real_main","goipcron.c",0x862,&DAT_0805c04a);
      while( true ) {
        local_154.tv_usec = 0;
        printf("sleep:%lds, %ldus\n",local_154.tv_sec,0);
        memcpy(&local_cc,local_14c,0x80);
        local_28 = select(local_2c,&local_cc,(fd_set *)0x0,(fd_set *)0x0,&local_154);
        printf("only phpsock nready:%d\n",local_28);
        if (local_28 == -1) break;
        if (0 < local_28) {
          local_24 = phpsock_callback(0,0,local_4c,local_48,local_44,local_40,local_20);
        }
        local_18 = time((time_t *)0x0);
        auto_ussd_check();
        report_check(0);
        printf("cronflag:%d",local_24);
        if (((int)(local_18 - local_14) < (int)local_1c) && (local_24 == 0)) {
          iVar1 = strncmp(local_f00,"RECEIVE",7);
          if (iVar1 == 0) goto LAB_08056789;
          local_154.tv_sec = 5;
        }
        else {
LAB_08056789:
          local_1c = local_18;
          do {
            local_154.tv_sec = checkcron();
          } while (local_154.tv_sec < 1);
          if (5 < local_154.tv_sec) {
            local_154.tv_sec = 5;
          }
        }
        local_14 = 0x1e;
        goipka_timeout();
        check_send_timeout();
      }
      perror("select error");
    }
  }
  return 0xffffffff;
}



/* FUNCTION getcfg @ 080567ea */

void getcfg(undefined *param_1)

{
  int iVar1;
  char local_290c [3500];
  char local_1b60 [3500];
  char local_db4 [3500];
  FILE *local_8;
  
  if (param_1 != (undefined *)0x0) {
    cfgfile = param_1;
  }
  local_8 = fopen(cfgfile,"r");
  if (local_8 != (FILE *)0x0) {
    while (iVar1 = feof(local_8), iVar1 == 0) {
      memset(local_db4,0,0xdac);
      memset(local_1b60,0,0xdac);
      memset(local_290c,0,0xdac);
      fgets(local_db4,0xdac,local_8);
      fprintf(stderr,"read:%s",local_db4);
      sscanf(local_db4,"%[^=]=\'%[^\']\'",local_1b60,local_290c);
      iVar1 = strcmp(local_1b60,"$dbhost");
      if (iVar1 == 0) {
        mysqlhost = strdup(local_290c);
      }
      else {
        iVar1 = strcmp(local_1b60,"$dbuser");
        if (iVar1 == 0) {
          user = strdup(local_290c);
        }
        else {
          iVar1 = strcmp(local_1b60,"$dbpw");
          if (iVar1 == 0) {
            password = strdup(local_290c);
          }
          else {
            iVar1 = strcmp(local_1b60,"$dbname");
            if (iVar1 == 0) {
              dbname = strdup(local_290c);
            }
            else {
              iVar1 = strcmp(local_1b60,"$goipcronport");
              if (iVar1 == 0) {
                phpport = atoi(local_290c);
              }
              else {
                iVar1 = strcmp(local_1b60,"$charset");
                if (iVar1 == 0) {
                  charset = strdup(local_290c);
                }
              }
            }
          }
        }
      }
    }
    fclose(local_8);
  }
  return;
}



/* FUNCTION db_escape_string @ 08056a34 */

void db_escape_string(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  mysql_real_escape_string(conn,param_1 + (~uVar3 - 1),param_2,~uVar2 - 1);
  return;
}



/* FUNCTION db_num_rows @ 08056a9d */

undefined4 db_num_rows(int param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_num_rows(param_1);
  }
  return local_8;
}



/* FUNCTION db_fetch_row @ 08056ac5 */

undefined4 db_fetch_row(int param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_fetch_row(param_1);
  }
  return local_8;
}



/* FUNCTION db_free_result @ 08056aed */

void db_free_result(undefined4 param_1)

{
  mysql_free_result(param_1);
  return;
}



/* FUNCTION db_close @ 08056b00 */

void db_close(undefined4 param_1)

{
  mysql_close(param_1);
  return;
}



/* FUNCTION db_query @ 08056b13 */

undefined4 db_query(char *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uStack_1f402c;
  char acStack_1f4020 [2048000];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
  memset(acStack_1f4020,0,0x1f4000);
  vsnprintf(acStack_1f4020,0x1f4000,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_1f4020;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,acStack_1f4020,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (10000 < local_c) {
      dlog("db_query","mysql.c",0x47,"large query:%d",local_c);
    }
    dlog("db_query","mysql.c",0x48,"cost: %ldus, ok:[%s]",local_c,acStack_1f4020);
    uStack_1f402c = 0;
  }
  else {
    uVar2 = mysql_error(conn);
    dlog("db_query","mysql.c",0x3e,"mysql error [%s] %s",acStack_1f4020,uVar2);
    uStack_1f402c = 0xffffffff;
  }
  return uStack_1f402c;
}



/* FUNCTION db_query_store_result @ 08056cc6 */

undefined4 db_query_store_result(char *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_1f4028;
  char acStack_1f4020 [2048000];
  timeval local_20;
  timeval local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  vsnprintf(acStack_1f4020,0x1f4000,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(conn,acStack_1f4020);
  if (local_10 == 0) {
    local_c = mysql_store_result(conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (10000 < local_8) {
      dlog("db_query_store_result","mysql.c",0x67,"large query:%d",local_8);
    }
    dlog("db_query_store_result","mysql.c",0x68,"cost: %ldus, ok:[%s]",local_8,acStack_1f4020);
    uStack_1f4028 = local_c;
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x5e,"mysql error [%s] %s",acStack_1f4020,uVar1);
    uStack_1f4028 = 0;
  }
  return uStack_1f4028;
}



/* FUNCTION db_init @ 08056e36 */

undefined4 db_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_1011;
  char local_1010 [4096];
  int local_10;
  
  memset(local_1010,0,0x1000);
  local_1011 = 1;
  while( true ) {
    dlog("db_init","mysql.c",0x74,&DAT_0805d31f);
    iVar2 = mysql_init(conn);
    if (iVar2 == 0) {
      dlog("db_init","mysql.c",0x75,&DAT_0805d31f);
    }
    dlog("db_init","mysql.c",0x77,&DAT_0805d31f);
    iVar2 = mysql_options(conn,0x14,&local_1011);
    if (iVar2 == 0) {
      dlog("db_init","mysql.c",0x7a,&DAT_0805d31f);
      uVar3 = mysql_error(conn);
      uVar4 = mysql_errno(conn);
      dlog("db_init","mysql.c",0x7b,"Error %u: %s",uVar4,uVar3);
    }
    dlog("db_init","mysql.c",0x7f,&DAT_0805d31f);
    iVar2 = mysql_real_connect(conn,mysqlhost,user,password,dbname,0,0,0);
    if (iVar2 != 0) break;
    dlog("db_init","mysql.c",0x82,&DAT_0805d31f);
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x83,"Error connecting to database:%s",uVar3);
    mysql_close(conn);
    sleep(5);
  }
  dlog("db_init","mysql.c",0x89,&DAT_0805d31f);
  dlog("db_init","mysql.c",0x8c,&DAT_0805d31f);
  memset(local_1010,0,0x1000);
  builtin_strncpy(local_1010,"SET NAMES \'utf8\'",0x11);
  uVar5 = 0xffffffff;
  pcVar6 = local_1010;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,local_1010,~uVar5 - 1);
  dlog("db_init","mysql.c",0x90,&DAT_0805d31f);
  if (local_10 != 0) {
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x93,"set code error:%s[%s]",local_1010,uVar3);
  }
  return 0;
}



/* FUNCTION check_email_forward_sms @ 080571a0 */

undefined4 check_email_forward_sms(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char local_88c [1024];
  char local_48c [1024];
  char local_8c [128];
  int *local_c;
  int local_8;
  
  sprintf(local_8c,"GoIP(%s) received a SMS.",param_2);
  sprintf(local_88c,
          "select report_mail,fwd_mail_enable,report_http,fwd_http_enable,num from goip where id=%d"
          ,param_1);
  local_8 = db_query_store_result(local_88c);
  if (local_8 != 0) {
    local_c = (int *)db_fetch_row(local_8);
    if (local_c != (int *)0x0) {
      iVar1 = atoi((char *)local_c[1]);
      if (iVar1 == 1) {
        sprintf(local_48c,"GoIP(Id:%s,Number:%s) received a SMS.\nNumber:%s\nContent:%s",param_2,
                (char *)local_c[4],param_3,param_4);
        if ((*local_c == 0) || (*(char *)*local_c == '\0')) {
          send_mail(&DAT_0805f91c,local_8c,local_48c);
        }
        else {
          send_mail(*local_c,local_8c,local_48c);
        }
      }
    }
  }
  if ((local_8 != 0) && (local_c != (int *)0x0)) {
    iVar1 = atoi((char *)local_c[3]);
    if ((iVar1 == 1) && ((local_c[2] != 0 && (*(char *)local_c[2] != '\0')))) {
      send_http(local_c[2],param_2,param_3,param_4);
    }
  }
  db_free_result(local_8);
  return 0;
}



/* FUNCTION report_check @ 08057331 */

undefined4 report_check(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_1060;
  char cStack_1055;
  undefined4 local_1054;
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined1 local_102c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined2 local_74;
  undefined4 *local_18;
  int local_14;
  int local_10;
  
  local_18 = kahead;
  local_14 = 0;
  local_10 = time((time_t *)0x0);
  puts("check1");
  if ((param_1 == 0) && (local_10 < report + 0x1e)) {
    local_1060 = 0xffffffff;
  }
  else {
    printf("check2 :%d %d %d\n",param_1,report,local_10);
    report = local_10;
    if (DAT_0805f90c != 0) {
      local_98 = 0x69676552;
      local_94 = 0x72657473;
      local_90 = 0x20666f20;
      local_8c = 0x50496f47;
      local_88 = 0x474f4c20;
      local_84 = 0x2054554f;
      local_80 = 0x53206e69;
      local_7c = 0x5320534d;
      local_78 = 0x65767265;
      local_74 = 0x72;
      sprintf((char *)&local_1054,
              "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_0805f910 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xf] == 0) && (local_18[5] != 0)) && (local_18[5] + DAT_0805f910 < local_10))
        {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0xf] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805f91c,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_0805f910 / 0x3c);
          }
        }
      }
    }
    puts("check3");
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805f91c,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_0805f904 != 0) {
      local_98 = 0x204d5347;
      local_94 = 0x4720666f;
      local_90 = 0x2050496f;
      local_8c = 0x4f474f4c;
      local_88 = 0x69205455;
      local_84 = 0x4d53206e;
      local_80 = 0x65532053;
      local_7c = 0x72657672;
      local_78 = local_78 & 0xffffff00;
      sprintf((char *)&local_1054,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:"
              ,DAT_0805f908 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xe] == 0) && (local_18[0xe] == 0)) &&
           ((local_18[0xd] != 0 && (local_18[0xd] + DAT_0805f908 < local_10)))) {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0xe] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805f91c,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_0805f908 / 0x3c);
          }
        }
      }
    }
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805f91c,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_0805f914 != 0) {
      local_98 = 0x616d6552;
      local_94 = 0x54206e69;
      local_90 = 0x20656d69;
      local_8c = 0x2074754f;
      local_88 = 0x6d6f7246;
      local_84 = 0x534d5320;
      local_80 = 0x72655320;
      local_7c = 0x726576;
      local_1054 = 0x616d6552;
      local_1050 = 0x54206e69;
      local_104c = 0x20656d69;
      local_1048 = 0x2074754f;
      local_1044 = 0x6d6f7246;
      local_1040 = 0x534d5320;
      local_103c = 0x72655320;
      local_1038 = 0x2e726576;
      local_1034 = 0x50496f47;
      local_1030 = 0x3a444920;
      local_102c = 0;
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if ((local_18[0x10] == 0) && (local_18[0x11] == 0)) {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0x10] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805f91c,&local_98,&local_1054);
            local_1054 = 0x616d6552;
            local_1050 = 0x54206e69;
            local_104c = 0x20656d69;
            local_1048 = 0x2074754f;
            local_1044 = 0x6d6f7246;
            local_1040 = 0x534d5320;
            local_103c = 0x72655320;
            local_1038 = 0x2e726576;
            local_1034 = 0x50496f47;
            local_1030 = 0x3a444920;
            local_102c = 0;
          }
        }
      }
    }
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805f91c,&local_98,&local_1054);
    }
    local_1060 = 0;
  }
  return local_1060;
}



/* FUNCTION report_init @ 08057b5b */

undefined4 report_init(void)

{
  time_t tVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_24;
  
  tVar1 = time((time_t *)0x0);
  iVar2 = db_query_store_result
                    (
                    "select report_mail,email_report_gsm_logout_enable,email_report_gsm_logout_time_limit,email_report_reg_logout_enable,email_report_reg_logout_time_limit,email_report_remain_timeout_enable,email_forward_sms_enable from system"
                    );
  if (iVar2 == 0) {
    printf(" init error !");
    local_24 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)db_fetch_row(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      strncpy(&DAT_0805f91c,(char *)*puVar3,0x3f);
      report = tVar1;
      DAT_0805f904 = atoi((char *)puVar3[1]);
      iVar4 = atoi((char *)puVar3[2]);
      DAT_0805f908 = iVar4 * 0x3c;
      DAT_0805f90c = atoi((char *)puVar3[3]);
      iVar4 = atoi((char *)puVar3[4]);
      DAT_0805f910 = iVar4 * 0x3c;
      DAT_0805f914 = atoi((char *)puVar3[5]);
      DAT_0805f918 = atoi((char *)puVar3[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_0805f904,DAT_0805f908,DAT_0805f90c,DAT_0805f910,
             DAT_0805f914,DAT_0805f918);
    }
    db_free_result(iVar2);
    local_24 = 0;
  }
  return local_24;
}



/* FUNCTION send_http @ 08057cdc */

undefined4 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char local_728 [1024];
  char local_328 [800];
  char *local_8;
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    memset(local_328,0,800);
    local_8 = local_328;
    for (; *param_4 != '\0'; param_4 = param_4 + 1) {
      if (*param_4 == '\"') {
        *local_8 = '\\';
        local_8 = local_8 + 1;
      }
      *local_8 = *param_4;
      local_8 = local_8 + 1;
    }
    system("date >> dopost.log &");
    WriteToLog("do forward SMS");
    sprintf(local_728,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\"  >> dopost.log 2>&1 &",param_1,
            param_2,param_3,local_328);
    fprintf(stderr,"%s\n",local_728);
    system(local_728);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



/* FUNCTION isystem @ 08057e08 */

void isystem(char *param_1)

{
  int iVar1;
  
  iVar1 = system(param_1);
  if (iVar1 < 0) {
    WriteToLog("system error!");
    WriteToLog(param_1);
    WriteToLog(&DAT_0805d656);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION send_json_init @ 08057e4e */

void send_json_init(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = db_query_store_result("select json_send_url,json_recv_url from system");
  piVar2 = (int *)db_fetch_row(uVar1);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 != 0) && (*(char *)*piVar2 != '\0')) {
      enable_send_sms_json = 1;
    }
    if ((piVar2[1] != 0) && (*(char *)piVar2[1] != '\0')) {
      enable_recv_sms_json = 1;
    }
  }
  db_free_result(uVar1);
  return;
}



/* FUNCTION send_json @ 08057ec8 */

undefined4 send_json(char *param_1,int param_2)

{
  char local_404 [1024];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != 0)) {
    system("date >> dopost.log &");
    WriteToLog("do send_json");
    sprintf(local_404,"php send_json.php \"%s\" \"%d\" >> dopost.log 2>&1 &",param_1,param_2);
    fprintf(stderr,"%s\n",local_404);
    system(local_404);
  }
  fwrite("send json system ok\n",1,0x14,stderr);
  return 0;
}



/* FUNCTION send_mail @ 08057f80 */

undefined4 send_mail(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uStack_40d;
  int local_c;
  
  if (((param_2 != (char *)0x0) && (param_3 != 0)) && (param_1 != (char *)0x0)) {
    memset((void *)((int)&uStack_40d + 1),0,0x400);
    local_c = 0;
    sprintf((char *)((int)&uStack_40d + 1),"php send_mail.php \"%s\" \"%s\" \"",param_1,param_2);
    for (; *(char *)(local_c + param_3) != '\0'; local_c = local_c + 1) {
      if ((*(char *)(local_c + param_3) == '\"') || (*(char *)(local_c + param_3) == '\\')) {
        uVar2 = 0xffffffff;
        pcVar3 = (char *)((int)&uStack_40d + 1);
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((int)&uStack_40d + ~uVar2) = 0x5c;
      }
      uVar2 = 0xffffffff;
      pcVar3 = (char *)((int)&uStack_40d + 1);
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)((int)&uStack_40d + ~uVar2) = *(undefined1 *)(local_c + param_3);
    }
    uVar2 = 0xffffffff;
    pcVar3 = (char *)((int)&uStack_40d + 1);
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)((int)&uStack_40d + ~uVar2) = 0x262022;
    fprintf(stderr,"%s\n",(int)&uStack_40d + 1);
    system((char *)((int)&uStack_40d + 1));
  }
  fwrite("send mail ok\n",1,0xd,stderr);
  return 0;
}



/* FUNCTION send_sms_error @ 08058124 */

void send_sms_error(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[5];
  dlog("send_sms_error","send_sms.c",0x19,"start");
  if (puVar1[7] == 0) {
    puVar1[7] = *param_1;
    puVar1[9] = param_2;
    uVar2 = *puVar1;
    iVar3 = send_sms_start_by_tel(puVar1);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar2);
    }
  }
  else if (puVar1[8] == 0) {
    puVar1[8] = *param_1;
    puVar1[9] = param_2;
    uVar2 = *puVar1;
    iVar3 = send_sms_start_by_tel(puVar1);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar2);
    }
  }
  else {
    tel_list_delete(param_1[5],param_2,0);
    sms_recharge_return_check(param_1[4],0);
  }
  send_sms_start_by_line(param_1,1);
  return;
}



/* FUNCTION send_sms_do_last_send @ 08058237 */

void send_sms_do_last_send(int *param_1)

{
  char cVar1;
  time_t tVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  char local_4c4 [1200];
  int local_14;
  
  memset(local_4c4,0,0x4b0);
  local_14 = kahead;
  if (param_1[4] != 0) {
    dlog("send_sms_do_last_send","send_sms.c",0x2f,"start");
    for (; (local_14 != 0 && (*(int *)(local_14 + 4) != *param_1));
        local_14 = *(int *)(local_14 + 0x120)) {
    }
    if (local_14 != 0) {
      if (param_1[1] == 4) {
        sprintf(local_4c4,"SEND %d %d %s\n",param_1[4],*(int *)param_1[5],
                *(char **)(param_1[5] + 0x18));
      }
      else if (param_1[1] == 1) {
        dlog("send_sms_do_last_send","send_sms.c",0x39,"L_MSG");
        sprintf(local_4c4,"MSG %d %d %s\n",param_1[4],*(int *)(*(int *)(param_1[5] + 0x30) + 0x1c),
                *(char **)(*(int *)(param_1[5] + 0x30) + 0x18));
        dlog("send_sms_do_last_send","send_sms.c",0x3b,"L_MSG");
      }
      else if (param_1[1] == 2) {
        sprintf(local_4c4,"PASSWORD %d %s\n",param_1[4],*(char **)(local_14 + 0x10));
      }
      else if (param_1[1] == 7) {
        sprintf(local_4c4,"DONE %d\n",param_1[4]);
      }
      printf("****\n%s****\n",local_4c4);
      tVar2 = time((time_t *)0x0);
      param_1[7] = tVar2;
      if (local_4c4[0] != '\0') {
        uVar4 = 0xffffffff;
        pcVar5 = local_4c4;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        sVar3 = sendto(phpsock,local_4c4,~uVar4 - 1,0,(sockaddr *)(local_14 + 0x48),
                       *(socklen_t *)(local_14 + 0x58));
        if (sVar3 < 0) {
          puts("sendto error");
        }
      }
    }
  }
  return;
}



/* FUNCTION check_send_timeout @ 080584bf */

void check_send_timeout(void)

{
  undefined4 uVar1;
  time_t tVar2;
  int iVar3;
  int local_c;
  
  tVar2 = time((time_t *)0x0);
  dlog("check_send_timeout","send_sms.c",0x4d,"start");
  if (0 < tVar2 - last_time_4262) {
    last_time_4262 = tVar2;
    for (local_c = send_line_head; local_c != 0; local_c = *(int *)(local_c + 0x28)) {
      if (((*(int *)(local_c + 0x14) != 0) && (*(int *)(local_c + 4) != 0)) &&
         (4 < tVar2 - *(int *)(local_c + 0x1c))) {
        dlog("check_send_timeout","send_sms.c",0x54,"start");
        iVar3 = *(int *)(local_c + 0x1c);
        *(int *)(local_c + 0x1c) = iVar3 + -1;
        if (iVar3 < 1) {
          if (*(int *)(local_c + 4) == 3) {
            dlog("check_send_timeout","send_sms.c",0x5b,"start");
            send_sms_start_by_line(local_c,1);
          }
          else {
            dlog("check_send_timeout","send_sms.c",0x5e,"start");
            uVar1 = **(undefined4 **)(local_c + 0x14);
            iVar3 = send_sms_start_by_tel(*(undefined4 *)(local_c + 0x14));
            if (iVar3 < 0) {
              db_query("update sends set sending_line=0 where id=%d",uVar1);
              *(undefined4 *)(*(int *)(local_c + 0x14) + 0x2c) = 0;
            }
            *(undefined4 *)(local_c + 0x14) = 0;
            *(undefined4 *)(local_c + 0x20) = 0x14;
            *(undefined4 *)(local_c + 4) = 3;
            dlog("check_send_timeout","send_sms.c",0x67,"start");
          }
        }
        else {
          dlog("check_send_timeout","send_sms.c",0x56,"start");
          if (*(int *)(local_c + 4) != 3) {
            send_sms_do_last_send(local_c);
          }
          dlog("check_send_timeout","send_sms.c",0x58,"start");
        }
      }
    }
  }
  return;
}



/* FUNCTION send_sms_recv @ 080586ee */

void send_sms_recv(undefined4 *param_1,char *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int local_64;
  uint local_60;
  int local_5c;
  byte local_58 [64];
  char *local_18;
  int local_14;
  
  pbVar2 = local_58;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2 = pbVar2 + 4;
  }
  sscanf(param_2,"%s %d",(char *)local_58,&local_5c);
  dlog("send_sms_recv","send_sms.c",0x75,"line_id:%d, cmd:%s, %d, line_status:%d, send_id:%d",
       *param_1,local_58,local_5c,param_1[1],param_1[4]);
  if (param_1[4] == local_5c) {
    iVar1 = param_1[1];
    if (iVar1 == 2) {
      iVar1 = 5;
      bVar6 = true;
      bVar4 = false;
      pbVar2 = local_58;
      pbVar3 = &DAT_0805d83f;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pbVar2 < *pbVar3;
        bVar6 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar6);
      if ((!bVar4 && !bVar6) == bVar4) {
        param_1[8] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
    }
    else if (iVar1 == 4) {
      sscanf(param_2,"%*s %*s %d",(int *)&local_60);
      bVar6 = *(uint *)param_1[5] < local_60;
      if (*(uint *)param_1[5] == local_60) {
        iVar1 = 3;
        bVar4 = true;
        pbVar2 = local_58;
        pbVar3 = &DAT_0805d85e;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar6 = *pbVar2 < *pbVar3;
          bVar4 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar4);
        bVar5 = false;
        bVar6 = (!bVar6 && !bVar4) == bVar6;
        if (bVar6) {
          local_64 = 0;
          sscanf(param_2,"%*s %*s %d %d",(int *)&local_60,&local_64);
          tel_list_delete(param_1[5],0,local_64);
          send_sms_start_by_line(param_1,1);
        }
        else {
          iVar1 = 5;
          pbVar2 = local_58;
          pbVar3 = &DAT_0805d86f;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar5 = *pbVar2 < *pbVar3;
            bVar6 = *pbVar2 == *pbVar3;
            pbVar2 = pbVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (bVar6);
          bVar4 = false;
          bVar6 = (!bVar5 && !bVar6) == bVar5;
          if (bVar6) {
            param_1[8] = 3;
          }
          else {
            iVar1 = 6;
            pbVar2 = local_58;
            pbVar3 = (byte *)"ERROR";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar2 < *pbVar3;
              bVar6 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar6);
            if ((!bVar4 && !bVar6) == bVar4) {
              local_14 = 500;
              for (local_18 = param_2; (*local_18 != ':' && (*local_18 != '\0'));
                  local_18 = local_18 + 1) {
              }
              if (*local_18 == ':') {
                local_18 = local_18 + 1;
                local_14 = atoi(local_18);
              }
              send_sms_error(param_1,local_14);
            }
          }
        }
      }
    }
    else if (iVar1 == 1) {
      iVar1 = 5;
      bVar6 = true;
      bVar4 = false;
      pbVar2 = local_58;
      pbVar3 = &DAT_0805d83f;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pbVar2 < *pbVar3;
        bVar6 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar6);
      bVar5 = false;
      bVar6 = (!bVar4 && !bVar6) == bVar4;
      if (bVar6) {
        param_1[8] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
      else {
        iVar1 = 9;
        pbVar2 = local_58;
        pbVar3 = (byte *)"PASSWORD";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *pbVar2 < *pbVar3;
          bVar6 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar6);
        if ((!bVar5 && !bVar6) == bVar5) {
          param_1[8] = 3;
          param_1[1] = 2;
          send_sms_do_last_send(param_1);
        }
      }
    }
  }
  return;
}



/* FUNCTION line_from_logout_to_login @ 08058aab */

void line_from_logout_to_login(int param_1)

{
  int *local_8;
  
  local_8 = send_line_head;
  dlog("line_from_logout_to_login","send_sms.c",0xa8,"start");
  while( true ) {
    if (local_8 == (int *)0x0) {
      return;
    }
    if (*local_8 == param_1) break;
    local_8 = (int *)local_8[10];
  }
  if ((local_8[1] == 1) || (local_8[1] == 0)) {
    send_sms_start_by_line(local_8,0);
    return;
  }
  return;
}



/* FUNCTION msg_done @ 08058b24 */

void msg_done(void)

{
  return;
}



/* FUNCTION send_sms_start @ 08058b29 */

void send_sms_start(int *param_1,undefined4 *param_2)

{
  dlog("send_sms_start","send_sms.c",0xba,"start send sms, line:%d, num:%s",*param_1,param_2[6]);
  if ((param_1[5] == 0) || (*(int *)(param_1[5] + 4) == param_2[1])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 7;
    send_sms_do_last_send(param_1);
    param_1[1] = 1;
  }
  param_1[5] = (int)param_2;
  param_1[4] = param_2[2] + *param_1;
  param_2[0xb] = *param_1;
  db_query("update sends set sending_line=%d where id=%d",*param_1,*param_2);
  param_1[8] = 3;
  send_sms_do_last_send(param_1);
  return;
}



/* FUNCTION send_sms_start_by_line @ 08058c0a */

void send_sms_start_by_line(int *param_1,int param_2)

{
  int local_8;
  
  local_8 = tel_list_head;
  dlog("send_sms_start_by_line","send_sms.c",0xcb,"start");
  while( true ) {
    if (local_8 == 0) {
      if ((*(int *)(param_1[6] + 0x130) != 0) && (param_1[1] = 0, param_2 != 0)) {
        send_line_to_tail(param_1);
      }
      return;
    }
    if ((((*(int *)(param_1[6] + 0x130) != 0) && (*(int *)(local_8 + 0x2c) == 0)) &&
        (((*(int *)(local_8 + 0x10) == *param_1 ||
          ((*(int *)(local_8 + 0x10) == 0 && (*(int *)(local_8 + 0xc) == *(int *)(param_1[6] + 8))))
          ) || ((*(int *)(local_8 + 0x10) == 0 && (*(int *)(local_8 + 0xc) == 0)))))) &&
       ((*(int *)(local_8 + 0x1c) != *param_1 && (*(int *)(local_8 + 0x20) != *param_1)))) break;
    local_8 = *(int *)(local_8 + 0x34);
  }
  send_sms_start(param_1,local_8);
  return;
}



/* FUNCTION send_sms_start_by_tel @ 08058d0d */

undefined4 send_sms_start_by_tel(int param_1)

{
  int *piVar1;
  int *local_c;
  int local_8;
  
  piVar1 = send_line_head;
  local_c = send_line_head;
  local_8 = 0;
  dlog("send_sms_start_by_tel","send_sms.c",0xe0,"start");
  if (piVar1 != (int *)0x0) {
    for (; local_c != (int *)0x0; local_c = (int *)local_c[10]) {
      if (((*(int *)(local_c[6] + 0x130) != 0) && (local_c[1] == 0)) &&
         ((((*(int *)(param_1 + 0x10) == *local_c ||
            ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == *(int *)(local_c[6] + 8))
             ))) || ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x1c) != *local_c && (*(int *)(param_1 + 0x20) != *local_c)))))) {
        send_sms_start(local_c,param_1);
        return 0;
      }
      if ((*(int *)(local_c[6] + 0x130) != 0) &&
         ((((*(int *)(param_1 + 0x10) == *local_c ||
            ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == *(int *)(local_c[6] + 8))
             ))) || ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x1c) != *local_c && (*(int *)(param_1 + 0x20) != *local_c)))))) {
        local_8 = local_8 + 1;
      }
    }
    if ((local_8 == 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      tel_list_delete(param_1,*(undefined4 *)(param_1 + 0x24),0);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0xffffffff;
}



/* FUNCTION free_msg @ 08058ebe */

void free_msg(undefined4 *param_1)

{
  dlog("free_msg","send_sms.c",0xfd,"start");
  db_query("update message set `over`=2 where id=%d",*param_1);
  free((void *)param_1[6]);
  free(param_1);
  return;
}



/* FUNCTION send_line_to_tail @ 08058f18 */

void send_line_to_tail(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if (param_1[10] == 0) {
    param_1[1] = 0;
  }
  else {
    if (send_line_head == param_1) {
      send_line_head = (undefined4 *)param_1[10];
    }
    for (local_8 = send_line_head; local_8[10] != 0; local_8 = (undefined4 *)local_8[10]) {
      if ((undefined4 *)local_8[10] == param_1) {
        local_8[10] = param_1[10];
      }
    }
    local_8[10] = param_1;
    param_1[10] = 0;
    dlog("send_line_to_tail","send_sms.c",0x118,"set line%d to tail",*param_1);
  }
  return;
}



/* FUNCTION send_line_delete @ 08058fca */

void send_line_delete(void *param_1)

{
  void *pvVar1;
  void *local_8;
  
  pvVar1 = send_line_head;
  local_8 = send_line_head;
  dlog("send_line_delete","send_sms.c",0x11f,"start");
  if (pvVar1 == param_1) {
    send_line_head = *(void **)((int)param_1 + 0x28);
    *(undefined4 *)((int)param_1 + 4) = 7;
    send_sms_do_last_send(param_1);
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  do {
    if (*(int *)((int)local_8 + 0x28) == 0) {
LAB_0805905c:
      free(param_1);
      return;
    }
    if (*(void **)((int)local_8 + 0x28) == param_1) {
      *(undefined4 *)((int)local_8 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
      goto LAB_0805905c;
    }
    local_8 = *(void **)((int)local_8 + 0x28);
  } while( true );
}



/* FUNCTION msg_list_delete @ 08059069 */

void msg_list_delete(int param_1)

{
  int iVar1;
  int local_c;
  int *local_8;
  
  iVar1 = msg_list_head;
  local_c = msg_list_head;
  local_8 = send_line_head;
  dlog("msg_list_delete","send_sms.c",0x134,"start");
  for (; local_8 != (int *)0x0; local_8 = (int *)local_8[10]) {
    if (local_8[4] == *(int *)(param_1 + 4) + *local_8) {
      local_8[1] = 7;
      send_sms_do_last_send(local_8);
      local_8[1] = 0;
      local_8[4] = 0;
    }
  }
  if (iVar1 == param_1) {
    msg_list_head = *(int *)(param_1 + 0x20);
  }
  do {
    if (*(int *)(local_c + 0x20) == 0) {
LAB_08059136:
      free_msg(param_1);
      return;
    }
    if (*(int *)(local_c + 0x20) == param_1) {
      *(undefined4 *)(local_c + 0x20) = *(undefined4 *)(param_1 + 0x20);
      goto LAB_08059136;
    }
    local_c = *(int *)(local_c + 0x20);
  } while( true );
}



/* FUNCTION tel_list_delete @ 08059143 */

void tel_list_delete(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *local_10;
  undefined4 local_c;
  int *local_8;
  
  puVar1 = tel_list_head;
  local_10 = tel_list_head;
  dlog("tel_list_delete","send_sms.c",0x14e,"start");
  if (puVar1 == param_1) {
    tel_list_head = (undefined4 *)param_1[0xd];
  }
  do {
    if (local_10[0xd] == 0) {
LAB_080591b6:
      if (param_2 == 0) {
        local_c = 0;
        if (param_1[0xb] == 0) {
          if (param_1[8] == 0) {
            if (param_1[7] != 0) {
              local_c = param_1[7];
            }
          }
          else {
            local_c = param_1[8];
          }
        }
        else {
          local_c = param_1[0xb];
        }
        db_query("update sends set goipid=%d,`over`=1,sms_no=\'%d\',time=now() where id=%d",local_c,
                 param_3,*param_1);
      }
      else {
        db_query("update sends set goipid=%d,error_no=%d,time=now() where id=%d",param_1[0xb],
                 param_2,*param_1);
      }
      send_json(&DAT_0805da2b,*param_1);
      *(int *)(param_1[0xc] + 8) = *(int *)(param_1[0xc] + 8) + -1;
      if (*(int *)(param_1[0xc] + 8) < 1) {
        msg_list_delete(param_1[0xc]);
        for (local_8 = send_line_head; local_8 != (int *)0x0; local_8 = (int *)local_8[10]) {
          if (local_8[4] == *(int *)(param_1[0xc] + 4) + *local_8) {
            local_8[1] = 7;
            send_sms_do_last_send(local_8);
            local_8[4] = 0;
          }
        }
      }
      free((void *)param_1[6]);
      free(param_1);
      return;
    }
    if ((undefined4 *)local_10[0xd] == param_1) {
      local_10[0xd] = param_1[0xd];
      goto LAB_080591b6;
    }
    local_10 = (undefined4 *)local_10[0xd];
  } while( true );
}



/* FUNCTION send_line_add @ 080592f8 */

void send_line_add(int param_1,int param_2)

{
  int *piVar1;
  int *local_c;
  
  local_c = send_line_head;
  dlog("send_line_add","send_sms.c",0x178,"start:%d",param_1);
  while( true ) {
    if (local_c == (int *)0x0) {
      piVar1 = calloc(1,0x2c);
      piVar1[6] = param_2;
      *piVar1 = param_1;
      if (send_line_head == (int *)0x0) {
        send_line_head = piVar1;
      }
      else {
        for (local_c = send_line_head; local_c[10] != 0; local_c = (int *)local_c[10]) {
        }
        local_c[10] = (int)piVar1;
      }
      return;
    }
    if (*local_c == param_1) break;
    local_c = (int *)local_c[10];
  }
  return;
}



/* FUNCTION msg_list_add @ 080593af */

int * msg_list_add(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *local_10;
  
  local_10 = msg_list_head;
  dlog("msg_list_add","send_sms.c",0x191,"start");
  for (; local_10 != (int *)0x0; local_10 = (int *)local_10[8]) {
    if (*local_10 == param_1) {
      return (int *)0x0;
    }
  }
  piVar2 = calloc(1,0x24);
  *piVar2 = param_1;
  piVar2[1] = param_4;
  pcVar3 = strdup(param_2);
  piVar2[6] = (int)pcVar3;
  uVar4 = 0xffffffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  piVar2[7] = ~uVar4 - 1;
  piVar2[2] = param_3;
  if (msg_list_head == (int *)0x0) {
    msg_list_head = piVar2;
  }
  else {
    for (local_10 = msg_list_head; local_10[8] != 0; local_10 = (int *)local_10[8]) {
    }
    local_10[8] = (int)piVar2;
  }
  return piVar2;
}



/* FUNCTION tel_list_add @ 080594c0 */

void tel_list_add(int *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  char *pcVar2;
  int *local_c;
  
  local_c = tel_list_head;
  dlog("tel_list_add","send_sms.c",0x1ac,"tel_list_add start");
  while( true ) {
    if (local_c == (int *)0x0) {
      dlog("tel_list_add","send_sms.c",0x1b1,
           "add sms plan, num:%s, msg_id:%d, tel_id:%d, prov_id:%d, line_id:%d",param_4,*param_1,
           param_2,param_5,param_6);
      piVar1 = calloc(1,0x38);
      piVar1[0xc] = (int)param_1;
      piVar1[1] = *param_1;
      *piVar1 = param_2;
      piVar1[2] = param_3;
      pcVar2 = strdup(param_4);
      piVar1[6] = (int)pcVar2;
      piVar1[3] = param_5;
      piVar1[4] = param_6;
      piVar1[5] = param_7;
      if (tel_list_head == (int *)0x0) {
        tel_list_head = piVar1;
      }
      else {
        for (local_c = tel_list_head; local_c[0xd] != 0; local_c = (int *)local_c[0xd]) {
        }
        local_c[0xd] = (int)piVar1;
      }
      send_sms_start_by_tel(piVar1);
      return;
    }
    if (*local_c == param_2) break;
    local_c = (int *)local_c[0xd];
  }
  return;
}



/* FUNCTION send_sms_init @ 0805960a */

undefined4 send_sms_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char local_74 [64];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_14 = 0;
  pcVar4 = local_74;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + 4;
  }
  dlog("send_sms_init","send_sms.c",0x1ce,"start");
  db_query(
          "update message set `over`=2 where type=100 and `over`=0 and time < (NOW() - interval 24 hour)"
          );
  if (param_1 != 0) {
    sprintf(local_74,"id=\'%d\' and ",param_1);
  }
  local_34 = db_query_store_result
                       ("select id,prov,goipid,total,msg,tel from message where %s type=100 and `over`!=2 order by id limit 10000"
                        ,local_74);
  while( true ) {
    local_2c = (undefined4 *)db_fetch_row(local_34);
    if (local_2c == (undefined4 *)0x0) break;
    iVar3 = atoi((char *)*local_2c);
    local_24 = atoi((char *)local_2c[1]);
    local_20 = atoi((char *)local_2c[2]);
    local_1c = atoi((char *)local_2c[3]);
    local_14 = 0;
    local_18 = rand();
    local_18 = local_18 +
               ((int)((longlong)local_18 * 0x44b82fa1 >> 0x3d) - (local_18 >> 0x1f)) * -2000000000;
    local_10 = msg_list_add(iVar3,local_2c[4],local_14,local_18);
    if (local_10 != 0) {
      local_30 = db_query_store_result
                           ("select id,telnum from sends where messageid=%d and `over`=0 and error_no IS NULL "
                            ,iVar3);
      while( true ) {
        local_28 = (undefined4 *)db_fetch_row(local_30);
        if (local_28 == (undefined4 *)0x0) break;
        local_14 = local_14 + 1;
        uVar1 = local_28[1];
        iVar2 = atoi((char *)*local_28);
        tel_list_add(local_10,iVar2,local_18,uVar1,local_24,local_20,local_1c);
      }
      db_free_result(local_30);
      if (local_14 < 1) {
        msg_list_delete(local_10);
      }
      else {
        db_query("update message set `over`=1 where id=%d",iVar3);
        *(int *)(local_10 + 8) = local_14;
      }
    }
  }
  db_free_result(local_34);
  return 0;
}



/* FUNCTION closeall @ 08059838 */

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



/* FUNCTION daemon @ 08059868 */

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
        if (__nochdir == 0) {
          chdir("/");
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



/* FUNCTION mysystem @ 08059948 */

void mysystem(undefined4 param_1,undefined4 param_2)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    fwrite("fork failed",1,0xb,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (_Var1 == 0) {
    real_main(param_1,param_2);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}



/* FUNCTION child_exit @ 080599b5 */

void child_exit(void)

{
  __pid_t _Var1;
  int local_8;
  
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fwrite("waitpid failed\n",1,0xf,stderr);
  }
  else {
    fwrite("child exit\n",1,0xb,stderr);
    sleep(1);
    mysystem(real_argc,real_argv);
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



/* FUNCTION main @ 08059a70 */

undefined4 main(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  _union_1051 local_a8;
  sigset_t sStack_a4;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  undefined4 *puStack_14;
  
  puStack_14 = &param_1;
  local_1c = 0;
  local_18 = 1;
  if (1 < param_1) {
    bVar4 = 0xfffffffb < param_2;
    bVar5 = (undefined4 *)(param_2 + 4) == (undefined4 *)0x0;
    iVar1 = 3;
    pbVar2 = *(byte **)(param_2 + 4);
    pbVar3 = &DAT_0805dc63;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pbVar2 < *pbVar3;
      bVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((!bVar4 && !bVar5) == bVar4) {
      local_1c = 1;
      real_argc = param_1 + -2;
      real_argv = param_2 + 8;
      goto LAB_08059b40;
    }
  }
  real_argc = param_1 + -1;
  real_argv = param_2 + 4;
LAB_08059b40:
  iVar1 = daemon(1,local_1c);
  if (iVar1 < 0) {
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  local_a8.sa_handler = child_exit;
  sigemptyset(&sStack_a4);
  local_24 = 1;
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



/* FUNCTION __libc_csu_fini @ 08059c20 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08059c30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08059c66) */
/* WARNING: Removing unreachable block (ram,0x08059c70) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08059c99 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION stat @ 08059ca0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int stat(char *__file,stat *__buf)

{
  int iVar1;
  
  iVar1 = __xstat(3,__file,__buf);
  return iVar1;
}



/* FUNCTION __do_global_ctors_aux @ 08059ce0 */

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



/* FUNCTION _fini @ 08059d08 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION sigemptyset @ 08060000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigemptyset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 08060004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_options @ 08060008 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_options(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_options@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION srand @ 0806000c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08060010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sysconf @ 08060014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sysconf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 08060018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_query @ 0806001c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION __xstat @ 08060020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __xstat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 08060024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 0806002c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 08060030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08060034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 08060038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_addr @ 0806003c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_addr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION system @ 08060040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* system@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08060044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 08060048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_store_result @ 0806004c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_store_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_store_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION fgets @ 08060050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION rename @ 08060054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rename@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08060058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_num_rows @ 0806005c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_num_rows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_num_rows@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION setsid @ 08060060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 08060064 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION _exit @ 08060068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* _exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 0806006c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 08060070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 08060074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 08060078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sigaction @ 0806007c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigaction@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 08060080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 08060084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION dup @ 08060088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mktime @ 0806008c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mktime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ntohs @ 08060090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 08060094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_free_result @ 08060098 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_free_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_free_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION fopen @ 0806009c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION waitpid @ 080600a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION feof @ 080600a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* feof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 080600a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION printf @ 080600ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION chdir @ 080600b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime @ 080600b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 080600b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080600bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atof @ 080600c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION select @ 080600c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* select@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080600c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080600cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 080600d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strstr @ 080600d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strstr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 080600d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 080600dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_init @ 080600e0 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_init@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION sleep @ 080600e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_query @ 080600e8 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION pause @ 080600ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pause@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 080600f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 080600f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION rand @ 080600f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 080600fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_connect @ 08060100 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_connect@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION htonl @ 08060104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 08060108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_errno @ 0806010c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_errno@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION snprintf @ 08060110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 08060114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08060118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0806011c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_error @ 08060120 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_error@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION exit @ 08060124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_fetch_row @ 08060128 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_fetch_row(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_fetch_row@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION mysql_close @ 0806012c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_close@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION mysql_real_escape_string @ 08060130 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_escape_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_escape_string@@libmysqlclient_14 */
  halt_baddata();
}


