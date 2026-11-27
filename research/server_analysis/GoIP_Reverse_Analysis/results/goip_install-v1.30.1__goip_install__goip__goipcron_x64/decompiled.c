
/* FUNCTION _init @ 00401660 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = 0;
  if (PTR___gmon_start___00617ff8 != (undefined *)0x0) {
    iVar1 = __gmon_start__();
  }
  return iVar1;
}



/* FUNCTION FUN_00401680 @ 00401680 */

void FUN_00401680(void)

{
  (*(code *)PTR_00618010)();
  return;
}



/* FUNCTION printf @ 00401690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_00618018)();
  return iVar1;
}



/* FUNCTION htons @ 004016a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_00618020)();
  return uVar1;
}



/* FUNCTION sendto @ 004016b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_00618028)();
  return sVar1;
}



/* FUNCTION pause @ 004016c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_00618030)();
  return iVar1;
}



/* FUNCTION bind @ 004016d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_00618038)();
  return iVar1;
}



/* FUNCTION mysql_real_connect @ 004016e0 */

void mysql_real_connect(void)

{
  (*(code *)PTR_mysql_real_connect_00618040)();
  return;
}



/* FUNCTION sprintf @ 004016f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_00618048)();
  return iVar1;
}



/* FUNCTION strstr @ 00401700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_00618050)();
  return pcVar1;
}



/* FUNCTION socket @ 00401710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_00618058)();
  return iVar1;
}



/* FUNCTION fork @ 00401720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_00618060)();
  return _Var1;
}



/* FUNCTION rand @ 00401730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_00618068)();
  return iVar1;
}



/* FUNCTION strchr @ 00401740 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_00618070)();
  return pcVar1;
}



/* FUNCTION ctime @ 00401750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_00618078)();
  return pcVar1;
}



/* FUNCTION strlen @ 00401760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_00618080)();
  return sVar1;
}



/* FUNCTION inet_ntoa @ 00401770 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_00618088)();
  return pcVar1;
}



/* FUNCTION strncmp @ 00401780 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_00618090)();
  return iVar1;
}



/* FUNCTION mysql_errno @ 00401790 */

void mysql_errno(void)

{
  (*(code *)PTR_mysql_errno_00618098)();
  return;
}



/* FUNCTION strncpy @ 004017a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_006180a0)();
  return pcVar1;
}



/* FUNCTION memset @ 004017b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_006180a8)();
  return pvVar1;
}



/* FUNCTION vsnprintf @ 004017c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_006180b0)();
  return iVar1;
}



/* FUNCTION sysconf @ 004017d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_006180b8)();
  return lVar1;
}



/* FUNCTION calloc @ 004017e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_006180c0)();
  return pvVar1;
}



/* FUNCTION mktime @ 004017f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_mktime_006180c8)();
  return tVar1;
}



/* FUNCTION open @ 00401800 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_006180d0)();
  return iVar1;
}



/* FUNCTION localtime @ 00401810 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_006180d8)();
  return ptVar1;
}



/* FUNCTION sleep @ 00401820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_006180e0)();
  return uVar1;
}



/* FUNCTION htonl @ 00401830 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_006180e8)();
  return uVar1;
}



/* FUNCTION recvfrom @ 00401840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_006180f0)();
  return sVar1;
}



/* FUNCTION waitpid @ 00401850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_006180f8)();
  return _Var1;
}



/* FUNCTION memcpy @ 00401860 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_00618100)();
  return pvVar1;
}



/* FUNCTION perror @ 00401870 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_00618108)();
  return;
}



/* FUNCTION system @ 00401880 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_system_00618110)();
  return iVar1;
}



/* FUNCTION mysql_store_result @ 00401890 */

void mysql_store_result(void)

{
  (*(code *)PTR_mysql_store_result_00618118)();
  return;
}



/* FUNCTION time @ 004018a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_00618120)();
  return tVar1;
}



/* FUNCTION strcpy @ 004018b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_00618128)();
  return pcVar1;
}



/* FUNCTION select @ 004018c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_select_00618130)();
  return iVar1;
}



/* FUNCTION mysql_num_rows @ 004018d0 */

void mysql_num_rows(void)

{
  (*(code *)PTR_mysql_num_rows_00618138)();
  return;
}



/* FUNCTION srand @ 004018e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_00618140)();
  return;
}



/* FUNCTION mysql_options @ 004018f0 */

void mysql_options(void)

{
  (*(code *)PTR_mysql_options_00618148)();
  return;
}



/* FUNCTION __isoc99_sscanf @ 00401900 */

void __isoc99_sscanf(void)

{
  (*(code *)PTR___isoc99_sscanf_00618150)();
  return;
}



/* FUNCTION fclose @ 00401910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_00618158)();
  return iVar1;
}



/* FUNCTION inet_addr @ 00401920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = (*(code *)PTR_inet_addr_00618160)();
  return iVar1;
}



/* FUNCTION setsid @ 00401930 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_00618168)();
  return _Var1;
}



/* FUNCTION fopen @ 00401940 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_00618170)();
  return pFVar1;
}



/* FUNCTION free @ 00401950 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_00618178)();
  return;
}



/* FUNCTION exit @ 00401960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_00618180)();
  return;
}



/* FUNCTION atof @ 00401970 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  double dVar1;
  
  dVar1 = (double)(*(code *)PTR_atof_00618188)();
  return dVar1;
}



/* FUNCTION sigemptyset @ 00401980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_00618190)();
  return iVar1;
}



/* FUNCTION sigaction @ 00401990 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaction_00618198)();
  return iVar1;
}



/* FUNCTION malloc @ 004019a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_006181a0)();
  return pvVar1;
}



/* FUNCTION mysql_real_query @ 004019b0 */

void mysql_real_query(void)

{
  (*(code *)PTR_mysql_real_query_006181a8)();
  return;
}



/* FUNCTION strcmp @ 004019c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_006181b0)();
  return iVar1;
}



/* FUNCTION fprintf @ 004019d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_006181b8)();
  return iVar1;
}



/* FUNCTION chdir @ 004019e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_006181c0)();
  return iVar1;
}



/* FUNCTION mysql_error @ 004019f0 */

void mysql_error(void)

{
  (*(code *)PTR_mysql_error_006181c8)();
  return;
}



/* FUNCTION dup @ 00401a00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup_006181d0)();
  return iVar1;
}



/* FUNCTION puts @ 00401a10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_006181d8)();
  return iVar1;
}



/* FUNCTION feof @ 00401a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_feof_006181e0)();
  return iVar1;
}



/* FUNCTION atoi @ 00401a30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_006181e8)();
  return iVar1;
}



/* FUNCTION fgets @ 00401a40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_006181f0)();
  return pcVar1;
}



/* FUNCTION snprintf @ 00401a50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_006181f8)();
  return iVar1;
}



/* FUNCTION gettimeofday @ 00401a60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_00618200)();
  return iVar1;
}



/* FUNCTION _exit @ 00401a70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
  (*(code *)PTR__exit_00618208)();
  return;
}



/* FUNCTION mysql_query @ 00401a80 */

void mysql_query(void)

{
  (*(code *)PTR_mysql_query_00618210)();
  return;
}



/* FUNCTION mysql_real_escape_string @ 00401a90 */

void mysql_real_escape_string(void)

{
  (*(code *)PTR_mysql_real_escape_string_00618218)();
  return;
}



/* FUNCTION mysql_close @ 00401aa0 */

void mysql_close(void)

{
  (*(code *)PTR_mysql_close_00618220)();
  return;
}



/* FUNCTION ntohs @ 00401ab0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_00618228)();
  return uVar1;
}



/* FUNCTION strdup @ 00401ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_00618230)();
  return pcVar1;
}



/* FUNCTION mysql_init @ 00401ad0 */

void mysql_init(void)

{
  (*(code *)PTR_mysql_init_00618238)();
  return;
}



/* FUNCTION __libc_start_main @ 00401ae0 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_00618240)();
  return;
}



/* FUNCTION __gmon_start__ @ 00401af0 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___00618248)();
  return;
}



/* FUNCTION mysql_fetch_row @ 00401b00 */

void mysql_fetch_row(void)

{
  (*(code *)PTR_mysql_fetch_row_00618250)();
  return;
}



/* FUNCTION fwrite @ 00401b10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_00618258)();
  return sVar1;
}



/* FUNCTION close @ 00401b20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_00618260)();
  return iVar1;
}



/* FUNCTION mysql_free_result @ 00401b30 */

void mysql_free_result(void)

{
  (*(code *)PTR_mysql_free_result_00618268)();
  return;
}



/* FUNCTION _start @ 00401b40 */

void processEntry _start(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined1 auStack_8 [8];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION deregister_tm_clones @ 00401b70 */

/* WARNING: Removing unreachable block (ram,0x00401b87) */
/* WARNING: Removing unreachable block (ram,0x00401b91) */

void deregister_tm_clones(void)

{
  return;
}



/* FUNCTION register_tm_clones @ 00401ba0 */

/* WARNING: Removing unreachable block (ram,0x00401bc4) */
/* WARNING: Removing unreachable block (ram,0x00401bce) */

void register_tm_clones(void)

{
  return;
}



/* FUNCTION __do_global_dtors_aux @ 00401be0 */

void __do_global_dtors_aux(void)

{
  if (completed_6355 == '\0') {
    deregister_tm_clones();
    completed_6355 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 00401c00 */

/* WARNING: Removing unreachable block (ram,0x00401c14) */

void frame_dummy(void)

{
  register_tm_clones();
  return;
}



/* FUNCTION closeall @ 00401c30 */

void closeall(int param_1)

{
  long lVar1;
  int local_1c;
  
  lVar1 = sysconf(4);
  local_1c = param_1;
  while (local_1c < (int)lVar1) {
    close(local_1c);
    local_1c = local_1c + 1;
  }
  return;
}



/* FUNCTION daemon @ 00401c64 */

int daemon(int __nochdir,int __noclose)

{
  __pid_t _Var1;
  int iVar2;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    iVar2 = -1;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      iVar2 = -1;
    }
    else {
      _Var1 = fork();
      if (_Var1 == -1) {
        iVar2 = -1;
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
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION mysystem @ 00401d22 */

void mysystem(undefined4 param_1,undefined8 param_2)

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



/* FUNCTION child_exit @ 00401d86 */

void child_exit(void)

{
  __pid_t _Var1;
  int local_c;
  
  _Var1 = waitpid(-1,&local_c,1);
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



/* FUNCTION send_sms_error @ 00401f74 */

void send_sms_error(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 6);
  dlog("send_sms_error","send_sms.c",0x19,"start");
  if (puVar2[8] == 0) {
    puVar2[8] = *param_1;
    puVar2[10] = param_2;
    uVar1 = *puVar2;
    iVar3 = send_sms_start_by_tel(puVar2);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar1);
    }
  }
  else if (puVar2[9] == 0) {
    puVar2[9] = *param_1;
    puVar2[10] = param_2;
    uVar1 = *puVar2;
    iVar3 = send_sms_start_by_tel(puVar2);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar1);
    }
  }
  else {
    tel_list_delete(*(undefined8 *)(param_1 + 6),param_2,0);
    sms_recharge_return_check(param_1[4],0);
  }
  send_sms_start_by_line(param_1,1);
  return;
}



/* FUNCTION send_sms_do_last_send @ 00402099 */

void send_sms_do_last_send(int *param_1)

{
  sockaddr *__addr;
  socklen_t __addr_len;
  time_t tVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  char local_4d8 [1208];
  long local_20;
  
  pcVar4 = local_4d8;
  for (lVar3 = 0x96; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  local_20 = kahead;
  if (param_1[4] != 0) {
    dlog("send_sms_do_last_send","send_sms.c",0x2f,"start");
    for (; (local_20 != 0 && (*(int *)(local_20 + 8) != *param_1));
        local_20 = *(long *)(local_20 + 0x138)) {
    }
    if (local_20 != 0) {
      if (param_1[1] == 4) {
        sprintf(local_4d8,"SEND %d %d %s\n",param_1[4],**(int **)(param_1 + 6),
                *(char **)(*(long *)(param_1 + 6) + 0x18));
      }
      else if (param_1[1] == 1) {
        dlog("send_sms_do_last_send","send_sms.c",0x39,"L_MSG");
        sprintf(local_4d8,"MSG %d %d %s\n",param_1[4],
                *(int *)(*(long *)(*(long *)(param_1 + 6) + 0x38) + 0x20),
                *(char **)(*(long *)(*(long *)(param_1 + 6) + 0x38) + 0x18));
        dlog("send_sms_do_last_send","send_sms.c",0x3b,"L_MSG");
      }
      else if (param_1[1] == 2) {
        sprintf(local_4d8,"PASSWORD %d %s\n",param_1[4],*(char **)(local_20 + 0x18));
      }
      else if (param_1[1] == 7) {
        sprintf(local_4d8,"DONE %d\n",param_1[4]);
      }
      printf("****\n%s****\n",local_4d8);
      tVar1 = time((time_t *)0x0);
      param_1[10] = (int)tVar1;
      if (local_4d8[0] != '\0') {
        __addr_len = *(socklen_t *)(local_20 + 0x70);
        __addr = (sockaddr *)(local_20 + 0x60);
        __n = strlen(local_4d8);
        sVar2 = sendto(phpsock,local_4d8,__n,0,__addr,__addr_len);
        if (sVar2 < 0) {
          puts("sendto error");
        }
      }
    }
  }
  return;
}



/* FUNCTION check_send_timeout @ 00402338 */

void check_send_timeout(void)

{
  undefined4 uVar1;
  int iVar2;
  time_t tVar3;
  long local_10;
  
  tVar3 = time((time_t *)0x0);
  dlog("check_send_timeout","send_sms.c",0x4d,"start");
  if (0 < tVar3 - last_time_4805) {
    last_time_4805 = tVar3;
    for (local_10 = send_line_head; local_10 != 0; local_10 = *(long *)(local_10 + 0x38)) {
      if (((*(long *)(local_10 + 0x18) != 0) && (*(int *)(local_10 + 4) != 0)) &&
         (4 < tVar3 - *(int *)(local_10 + 0x28))) {
        dlog("check_send_timeout","send_sms.c",0x54,"start");
        iVar2 = *(int *)(local_10 + 0x28);
        *(int *)(local_10 + 0x28) = iVar2 + -1;
        if (iVar2 < 1) {
          if (*(int *)(local_10 + 4) == 3) {
            dlog("check_send_timeout","send_sms.c",0x5b,"start");
            send_sms_start_by_line(local_10,1);
          }
          else {
            dlog("check_send_timeout","send_sms.c",0x5e,"start");
            uVar1 = **(undefined4 **)(local_10 + 0x18);
            iVar2 = send_sms_start_by_tel(*(undefined8 *)(local_10 + 0x18));
            if (iVar2 < 0) {
              db_query("update sends set sending_line=0 where id=%d",uVar1);
              *(undefined4 *)(*(long *)(local_10 + 0x18) + 0x30) = 0;
            }
            *(undefined8 *)(local_10 + 0x18) = 0;
            *(undefined4 *)(local_10 + 0x2c) = 0x14;
            *(undefined4 *)(local_10 + 4) = 3;
            dlog("check_send_timeout","send_sms.c",0x67,"start");
          }
        }
        else {
          dlog("check_send_timeout","send_sms.c",0x56,"start");
          if (*(int *)(local_10 + 4) != 3) {
            send_sms_do_last_send(local_10);
          }
          dlog("check_send_timeout","send_sms.c",0x58,"start");
        }
      }
    }
  }
  return;
}



/* FUNCTION send_sms_recv @ 00402566 */

void send_sms_recv(undefined4 *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_64;
  int local_60;
  int local_5c;
  char local_58 [68];
  int local_14;
  char *local_10;
  
  pcVar3 = local_58;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar3 + 8;
  }
  __isoc99_sscanf(param_2,"%s %d",local_58,&local_5c);
  dlog("send_sms_recv","send_sms.c",0x75,"line_id:%d, cmd:%s, %d, line_status:%d, send_id:%d",
       *param_1,local_58,local_5c,param_1[1],param_1[4]);
  if (param_1[4] == local_5c) {
    iVar1 = param_1[1];
    if (iVar1 == 2) {
      iVar1 = strcmp(local_58,"SEND");
      if (iVar1 == 0) {
        param_1[0xb] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
    }
    else if (iVar1 == 4) {
      __isoc99_sscanf(param_2,"%*s %*s %d",&local_60);
      if (**(int **)(param_1 + 6) == local_60) {
        iVar1 = strcmp(local_58,"OK");
        if (iVar1 == 0) {
          local_64 = 0;
          __isoc99_sscanf(param_2,"%*s %*s %d %d",&local_60,&local_64);
          tel_list_delete(*(undefined8 *)(param_1 + 6),0,local_64);
          send_sms_start_by_line(param_1,1);
        }
        else {
          iVar1 = strcmp(local_58,"WAIT");
          if (iVar1 == 0) {
            param_1[0xb] = 3;
          }
          else {
            iVar1 = strcmp(local_58,"ERROR");
            if (iVar1 == 0) {
              local_14 = 500;
              for (local_10 = param_2; (*local_10 != ':' && (*local_10 != '\0'));
                  local_10 = local_10 + 1) {
              }
              if (*local_10 == ':') {
                local_10 = local_10 + 1;
                local_14 = atoi(local_10);
              }
              send_sms_error(param_1,local_14);
            }
          }
        }
      }
    }
    else if (iVar1 == 1) {
      iVar1 = strcmp(local_58,"SEND");
      if (iVar1 == 0) {
        param_1[0xb] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
      else {
        iVar1 = strcmp(local_58,"PASSWORD");
        if (iVar1 == 0) {
          param_1[0xb] = 3;
          param_1[1] = 2;
          send_sms_do_last_send(param_1);
        }
        else {
          strcmp(local_58,"ERROR");
        }
      }
    }
  }
  return;
}



/* FUNCTION line_from_logout_to_login @ 00402827 */

void line_from_logout_to_login(int param_1)

{
  int *local_10;
  
  local_10 = send_line_head;
  dlog("line_from_logout_to_login","send_sms.c",0xa8,"start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      return;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 0xe);
  }
  if ((local_10[1] == 1) || (local_10[1] == 0)) {
    send_sms_start_by_line(local_10,0);
    return;
  }
  return;
}



/* FUNCTION msg_done @ 004028a9 */

void msg_done(void)

{
  return;
}



/* FUNCTION send_sms_start @ 004028c3 */

void send_sms_start(int *param_1,undefined4 *param_2)

{
  dlog("send_sms_start","send_sms.c",0xba,"start send sms, line:%d, num:%s",*param_1,
       *(undefined8 *)(param_2 + 6));
  if ((*(long *)(param_1 + 6) == 0) || (*(int *)(*(long *)(param_1 + 6) + 4) == param_2[1])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 7;
    send_sms_do_last_send(param_1);
    param_1[1] = 1;
  }
  *(undefined4 **)(param_1 + 6) = param_2;
  param_1[4] = param_2[2] + *param_1;
  param_2[0xc] = *param_1;
  db_query("update sends set sending_line=%d where id=%d",*param_1,*param_2);
  param_1[0xb] = 3;
  send_sms_do_last_send(param_1);
  return;
}



/* FUNCTION send_sms_start_by_line @ 004029bc */

void send_sms_start_by_line(int *param_1,int param_2)

{
  long local_10;
  
  local_10 = tel_list_head;
  dlog("send_sms_start_by_line","send_sms.c",0xcb,"start");
  while( true ) {
    if (local_10 == 0) {
      if ((*(int *)(*(long *)(param_1 + 8) + 0x14c) != 0) && (param_1[1] = 0, param_2 != 0)) {
        send_line_to_tail(param_1);
      }
      return;
    }
    if ((((*(int *)(*(long *)(param_1 + 8) + 0x14c) != 0) && (*(int *)(local_10 + 0x30) == 0)) &&
        (((*(int *)(local_10 + 0x10) == *param_1 ||
          ((*(int *)(local_10 + 0x10) == 0 &&
           (*(int *)(local_10 + 0xc) == *(int *)(*(long *)(param_1 + 8) + 0xc))))) ||
         ((*(int *)(local_10 + 0x10) == 0 && (*(int *)(local_10 + 0xc) == 0)))))) &&
       ((*(int *)(local_10 + 0x20) != *param_1 && (*(int *)(local_10 + 0x24) != *param_1)))) break;
    local_10 = *(long *)(local_10 + 0x40);
  }
  send_sms_start(param_1,local_10);
  return;
}



/* FUNCTION send_sms_start_by_tel @ 00402ae3 */

undefined8 send_sms_start_by_tel(long param_1)

{
  int *piVar1;
  int local_14;
  int *local_10;
  
  piVar1 = send_line_head;
  local_10 = send_line_head;
  local_14 = 0;
  dlog("send_sms_start_by_tel","send_sms.c",0xe0,"start");
  if (piVar1 != (int *)0x0) {
    for (; local_10 != (int *)0x0; local_10 = *(int **)(local_10 + 0xe)) {
      if (((*(int *)(*(long *)(local_10 + 8) + 0x14c) != 0) && (local_10[1] == 0)) &&
         ((((*(int *)(param_1 + 0x10) == *local_10 ||
            ((*(int *)(param_1 + 0x10) == 0 &&
             (*(int *)(param_1 + 0xc) == *(int *)(*(long *)(local_10 + 8) + 0xc))))) ||
           ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x20) != *local_10 && (*(int *)(param_1 + 0x24) != *local_10)))))) {
        send_sms_start(local_10,param_1);
        return 0;
      }
      if ((*(int *)(*(long *)(local_10 + 8) + 0x14c) != 0) &&
         ((((*(int *)(param_1 + 0x10) == *local_10 ||
            ((*(int *)(param_1 + 0x10) == 0 &&
             (*(int *)(param_1 + 0xc) == *(int *)(*(long *)(local_10 + 8) + 0xc))))) ||
           ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x20) != *local_10 && (*(int *)(param_1 + 0x24) != *local_10)))))) {
        local_14 = local_14 + 1;
      }
    }
    if ((local_14 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
      tel_list_delete(param_1,*(undefined4 *)(param_1 + 0x28),0);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0xffffffff;
}



/* FUNCTION free_msg @ 00402cb5 */

void free_msg(undefined4 *param_1)

{
  dlog("free_msg","send_sms.c",0xfd,"start");
  db_query("update message set `over`=2 where id=%d",*param_1);
  free(*(void **)(param_1 + 6));
  free(param_1);
  return;
}



/* FUNCTION send_line_to_tail @ 00402d14 */

void send_line_to_tail(undefined4 *param_1)

{
  undefined4 *local_10;
  
  if (*(long *)(param_1 + 0xe) == 0) {
    param_1[1] = 0;
  }
  else {
    if (send_line_head == param_1) {
      send_line_head = *(undefined4 **)(param_1 + 0xe);
    }
    for (local_10 = send_line_head; *(long *)(local_10 + 0xe) != 0;
        local_10 = *(undefined4 **)(local_10 + 0xe)) {
      if (*(undefined4 **)(local_10 + 0xe) == param_1) {
        *(undefined8 *)(local_10 + 0xe) = *(undefined8 *)(param_1 + 0xe);
      }
    }
    *(undefined4 **)(local_10 + 0xe) = param_1;
    *(undefined8 *)(param_1 + 0xe) = 0;
    dlog("send_line_to_tail","send_sms.c",0x118,"set line%d to tail",*param_1);
  }
  return;
}



/* FUNCTION send_line_delete @ 00402de9 */

void send_line_delete(void *param_1)

{
  void *pvVar1;
  void *local_10;
  
  pvVar1 = send_line_head;
  local_10 = send_line_head;
  dlog("send_line_delete","send_sms.c",0x11f,"start");
  if (pvVar1 == param_1) {
    send_line_head = *(void **)((long)param_1 + 0x38);
    *(undefined4 *)((long)param_1 + 4) = 7;
    send_sms_do_last_send(param_1);
    *(undefined4 *)((long)param_1 + 4) = 0;
  }
  do {
    if (*(long *)((long)local_10 + 0x38) == 0) {
LAB_00402e96:
      free(param_1);
      return;
    }
    if (*(void **)((long)local_10 + 0x38) == param_1) {
      *(undefined8 *)((long)local_10 + 0x38) = *(undefined8 *)((long)param_1 + 0x38);
      goto LAB_00402e96;
    }
    local_10 = *(void **)((long)local_10 + 0x38);
  } while( true );
}



/* FUNCTION msg_list_delete @ 00402ea4 */

void msg_list_delete(long param_1)

{
  long lVar1;
  int *local_18;
  long local_10;
  
  lVar1 = msg_list_head;
  local_10 = msg_list_head;
  local_18 = send_line_head;
  dlog("msg_list_delete","send_sms.c",0x134,"start");
  for (; local_18 != (int *)0x0; local_18 = *(int **)(local_18 + 0xe)) {
    if (local_18[4] == *local_18 + *(int *)(param_1 + 4)) {
      local_18[1] = 7;
      send_sms_do_last_send(local_18);
      local_18[1] = 0;
      local_18[4] = 0;
    }
  }
  if (lVar1 == param_1) {
    msg_list_head = *(long *)(param_1 + 0x28);
  }
  do {
    if (*(long *)(local_10 + 0x28) == 0) {
LAB_00402f96:
      free_msg(param_1);
      return;
    }
    if (*(long *)(local_10 + 0x28) == param_1) {
      *(undefined8 *)(local_10 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      goto LAB_00402f96;
    }
    local_10 = *(long *)(local_10 + 0x28);
  } while( true );
}



/* FUNCTION tel_list_delete @ 00402fa4 */

void tel_list_delete(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *local_20;
  undefined4 local_14;
  undefined4 *local_10;
  
  puVar1 = tel_list_head;
  local_10 = tel_list_head;
  dlog("tel_list_delete","send_sms.c",0x14e,"start");
  if (puVar1 == param_1) {
    tel_list_head = *(undefined4 **)(param_1 + 0x10);
  }
  do {
    if (*(long *)(local_10 + 0x10) == 0) {
LAB_00403035:
      if (param_2 == 0) {
        local_14 = 0;
        if (param_1[0xc] == 0) {
          if (param_1[9] == 0) {
            if (param_1[8] != 0) {
              local_14 = param_1[8];
            }
          }
          else {
            local_14 = param_1[9];
          }
        }
        else {
          local_14 = param_1[0xc];
        }
        db_query("update sends set goipid=%d,`over`=1,sms_no=\'%d\',time=now() where id=%d",local_14
                 ,param_3,*param_1);
      }
      else {
        db_query("update sends set goipid=%d,error_no=%d,time=now() where id=%d",param_1[0xc],
                 param_2,*param_1);
      }
      send_json(&DAT_00412c3f,*param_1);
      *(int *)(*(long *)(param_1 + 0xe) + 8) = *(int *)(*(long *)(param_1 + 0xe) + 8) + -1;
      if (*(int *)(*(long *)(param_1 + 0xe) + 8) < 1) {
        msg_list_delete(*(undefined8 *)(param_1 + 0xe));
        for (local_20 = send_line_head; local_20 != (int *)0x0; local_20 = *(int **)(local_20 + 0xe)
            ) {
          if (local_20[4] == *local_20 + *(int *)(*(long *)(param_1 + 0xe) + 4)) {
            local_20[1] = 7;
            send_sms_do_last_send(local_20);
            local_20[4] = 0;
          }
        }
      }
      free(*(void **)(param_1 + 6));
      free(param_1);
      return;
    }
    if (*(undefined4 **)(local_10 + 0x10) == param_1) {
      *(undefined8 *)(local_10 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      goto LAB_00403035;
    }
    local_10 = *(undefined4 **)(local_10 + 0x10);
  } while( true );
}



/* FUNCTION send_line_add @ 00403185 */

void send_line_add(int param_1,undefined8 param_2)

{
  int *piVar1;
  int *local_10;
  
  local_10 = send_line_head;
  dlog("send_line_add","send_sms.c",0x178,"start:%d",param_1);
  while( true ) {
    if (local_10 == (int *)0x0) {
      piVar1 = calloc(1,0x40);
      *(undefined8 *)(piVar1 + 8) = param_2;
      *piVar1 = param_1;
      if (send_line_head == (int *)0x0) {
        send_line_head = piVar1;
      }
      else {
        for (local_10 = send_line_head; *(long *)(local_10 + 0xe) != 0;
            local_10 = *(int **)(local_10 + 0xe)) {
        }
        *(int **)(local_10 + 0xe) = piVar1;
      }
      return;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 0xe);
  }
  return;
}



/* FUNCTION msg_list_add @ 0040325d */

int * msg_list_add(int param_1,char *param_2,int param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  int *local_10;
  
  local_10 = msg_list_head;
  dlog("msg_list_add","send_sms.c",0x191,"start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      piVar1 = calloc(1,0x30);
      *piVar1 = param_1;
      piVar1[1] = param_4;
      pcVar2 = strdup(param_2);
      *(char **)(piVar1 + 6) = pcVar2;
      sVar3 = strlen(param_2);
      piVar1[8] = (int)sVar3;
      piVar1[2] = param_3;
      if (msg_list_head == (int *)0x0) {
        msg_list_head = piVar1;
      }
      else {
        for (local_10 = msg_list_head; *(long *)(local_10 + 10) != 0;
            local_10 = *(int **)(local_10 + 10)) {
        }
        *(int **)(local_10 + 10) = piVar1;
      }
      return piVar1;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 10);
  }
  return (int *)0x0;
}



/* FUNCTION tel_list_add @ 00403376 */

void tel_list_add(int *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  char *pcVar2;
  int *local_10;
  
  local_10 = tel_list_head;
  dlog("tel_list_add","send_sms.c",0x1ac,"tel_list_add start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      dlog("tel_list_add","send_sms.c",0x1b1,
           "add sms plan, num:%s, msg_id:%d, tel_id:%d, prov_id:%d, line_id:%d",param_4,*param_1,
           param_2,param_5,param_6);
      piVar1 = calloc(1,0x48);
      *(int **)(piVar1 + 0xe) = param_1;
      piVar1[1] = *param_1;
      *piVar1 = param_2;
      piVar1[2] = param_3;
      pcVar2 = strdup(param_4);
      *(char **)(piVar1 + 6) = pcVar2;
      piVar1[3] = param_5;
      piVar1[4] = param_6;
      piVar1[5] = param_7;
      if (tel_list_head == (int *)0x0) {
        tel_list_head = piVar1;
      }
      else {
        for (local_10 = tel_list_head; *(long *)(local_10 + 0x10) != 0;
            local_10 = *(int **)(local_10 + 0x10)) {
        }
        *(int **)(local_10 + 0x10) = piVar1;
      }
      send_sms_start_by_tel(piVar1);
      return;
    }
    if (*local_10 == param_2) break;
    local_10 = *(int **)(local_10 + 0x10);
  }
  return;
}



/* FUNCTION send_sms_init @ 004034f1 */

undefined8 send_sms_init(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  char local_98 [64];
  undefined8 *local_58;
  undefined8 local_50;
  long local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  int local_1c;
  
  local_1c = 0;
  pcVar5 = local_98;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  dlog("send_sms_init","send_sms.c",0x1ce,"start");
  db_query(
          "update message set `over`=2 where type=100 and `over`=0 and time < (NOW() - interval 24 hour)"
          );
  if (param_1 != 0) {
    sprintf(local_98,"id=\'%d\' and ",param_1);
  }
  local_28 = db_query_store_result
                       ("select id,prov,goipid,total,msg,tel from message where %s type=100 and `over`!=2 order by id limit 10000"
                        ,local_98);
  while (local_30 = (undefined8 *)db_fetch_row(local_28), local_30 != (undefined8 *)0x0) {
    iVar2 = atoi((char *)*local_30);
    local_34 = atoi((char *)local_30[1]);
    local_38 = atoi((char *)local_30[2]);
    local_3c = atoi((char *)local_30[3]);
    local_1c = 0;
    local_40 = rand();
    local_40 = local_40 +
               ((int)((long)local_40 * 0x44b82fa1 >> 0x3d) - (local_40 >> 0x1f)) * -2000000000;
    local_48 = msg_list_add(iVar2,local_30[4],local_1c,local_40);
    if (local_48 != 0) {
      local_50 = db_query_store_result
                           ("select id,telnum from sends where messageid=%d and `over`=0 and error_no IS NULL "
                            ,iVar2);
      while (local_58 = (undefined8 *)db_fetch_row(local_50), local_58 != (undefined8 *)0x0) {
        local_1c = local_1c + 1;
        uVar1 = local_58[1];
        iVar3 = atoi((char *)*local_58);
        tel_list_add(local_48,iVar3,local_40,uVar1,local_34,local_38,local_3c);
      }
      db_free_result(local_50);
      if (local_1c < 1) {
        msg_list_delete(local_48);
      }
      else {
        db_query("update message set `over`=1 where id=%d",iVar2);
        *(int *)(local_48 + 8) = local_1c;
      }
    }
  }
  db_free_result(local_28);
  return 0;
}



/* FUNCTION send_mail @ 00403748 */

undefined8 send_mail(char *param_1,char *param_2,long param_3)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char local_418 [1036];
  int local_c;
  
  if (((param_2 != (char *)0x0) && (param_3 != 0)) && (param_1 != (char *)0x0)) {
    pcVar3 = local_418;
    for (lVar2 = 0x80; lVar2 != 0; lVar2 = lVar2 + -1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = pcVar3 + 8;
    }
    local_c = 0;
    sprintf(local_418,"php send_mail.php \"%s\" \"%s\" \"",param_1,param_2);
    for (; *(char *)(param_3 + local_c) != '\0'; local_c = local_c + 1) {
      if ((*(char *)(param_3 + local_c) == '\"') || (*(char *)(param_3 + local_c) == '\\')) {
        sVar1 = strlen(local_418);
        local_418[sVar1] = '\\';
      }
      sVar1 = strlen(local_418);
      local_418[sVar1] = *(char *)(param_3 + local_c);
    }
    sVar1 = strlen(local_418);
    builtin_strncpy(local_418 + sVar1,"\" &",4);
    fprintf(stderr,"%s\n",local_418);
    system(local_418);
  }
  fwrite("send mail ok\n",1,0xd,stderr);
  return 0;
}



/* FUNCTION send_json_init @ 004038dc */

void send_json_init(void)

{
  undefined8 uVar1;
  long *plVar2;
  
  uVar1 = db_query_store_result("select json_send_url,json_recv_url from system");
  plVar2 = (long *)db_fetch_row(uVar1);
  if (plVar2 != (long *)0x0) {
    if ((*plVar2 != 0) && (*(char *)*plVar2 != '\0')) {
      enable_send_sms_json = 1;
    }
    if ((plVar2[1] != 0) && (*(char *)plVar2[1] != '\0')) {
      enable_recv_sms_json = 1;
    }
  }
  db_free_result(uVar1);
  return;
}



/* FUNCTION send_json @ 0040396c */

undefined8 send_json(char *param_1,int param_2)

{
  char local_408 [1024];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != 0)) {
    sprintf(local_408,"php send_json.php \"%s\" \"%d\" &",param_1,param_2);
    fprintf(stderr,"%s\n",local_408);
    system(local_408);
  }
  fwrite("send json system ok\n",1,0x14,stderr);
  return 0;
}



/* FUNCTION check_email_forward_sms @ 00403a20 */

undefined8 check_email_forward_sms(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char local_898 [1024];
  char local_498 [1024];
  char local_98 [128];
  long local_18;
  long *local_10;
  
  sprintf(local_98,"GoIP(%s) received a SMS.",param_2);
  sprintf(local_898,
          "select report_mail,fwd_mail_enable,report_http,fwd_http_enable,num from goip where id=%d"
          ,param_1);
  local_18 = db_query_store_result(local_898);
  if (local_18 != 0) {
    local_10 = (long *)db_fetch_row(local_18);
    if (local_10 != (long *)0x0) {
      iVar1 = atoi((char *)local_10[1]);
      if (iVar1 == 1) {
        sprintf(local_498,"GoIP(Id:%s,Number:%s) received a SMS.\nNumber:%s\nContent:%s",param_2,
                (char *)local_10[4],param_3,param_4);
        if ((*local_10 == 0) || (*(char *)*local_10 == '\0')) {
          send_mail(&DAT_006184c0,local_98,local_498);
        }
        else {
          send_mail(*local_10,local_98,local_498);
        }
      }
    }
  }
  if ((local_18 != 0) && (local_10 != (long *)0x0)) {
    iVar1 = atoi((char *)local_10[3]);
    if ((iVar1 == 1) && ((local_10[2] != 0 && (*(char *)local_10[2] != '\0')))) {
      send_http(local_10[2],param_2,param_3,param_4);
    }
  }
  db_free_result(local_18);
  return 0;
}



/* FUNCTION report_check @ 00403bf8 */

undefined8 report_check(int param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  size_t sVar3;
  char local_1078 [4032];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined2 local_94;
  long local_30;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  local_24 = 0;
  local_30 = time((time_t *)0x0);
  puts("check1");
  if ((param_1 == 0) && (local_30 < report + 0x1e)) {
    uVar2 = 0xffffffff;
  }
  else {
    printf("check2 :%d %d %d\n",param_1,(int)report,(int)local_30);
    report = local_30;
    if (DAT_006184b0 != 0) {
      local_b8 = 0x7265747369676552;
      local_b0 = 0x50496f4720666f20;
      local_a8 = 0x2054554f474f4c20;
      local_a0 = 0x5320534d53206e69;
      local_98 = 0x65767265;
      local_94 = 0x72;
      sprintf(local_1078,"Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_006184b4 / 0x3c);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if (((*(int *)((long)local_20 + 0x54) == 0) && (local_20[4] != 0)) &&
           ((long)DAT_006184b4 + local_20[4] < local_30)) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)((long)local_20 + 0x54) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            sprintf(local_1078,
                    "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_006184b4 / 0x3c);
          }
        }
      }
    }
    puts("check3");
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    local_24 = 0;
    local_20 = kahead;
    if (DAT_006184a8 != 0) {
      local_b8 = 0x4720666f204d5347;
      local_b0 = 0x4f474f4c2050496f;
      local_a8 = 0x4d53206e69205455;
      local_a0 = 0x7265767265532053;
      local_98 = local_98 & 0xffffff00;
      sprintf(local_1078,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_006184ac / 0x3c);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if (((*(int *)(local_20 + 10) == 0) && (*(int *)(local_20 + 10) == 0)) &&
           ((local_20[9] != 0 && ((long)DAT_006184ac + local_20[9] < local_30)))) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)(local_20 + 10) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            sprintf(local_1078,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_006184ac / 0x3c);
          }
        }
      }
    }
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    local_24 = 0;
    local_20 = kahead;
    if (DAT_006184b8 != 0) {
      local_b8 = 0x54206e69616d6552;
      local_b0 = 0x2074754f20656d69;
      local_a8 = 0x534d53206d6f7246;
      local_a0 = 0x72657672655320;
      builtin_strncpy(local_1078,"Remain Time Out From SMS Server.GoIP ID:",0x29);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if ((*(int *)(local_20 + 0xb) == 0) && (*(int *)((long)local_20 + 0x5c) == 0)) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)(local_20 + 0xb) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            builtin_strncpy(local_1078,"Remain Time Out From SMS Server.GoIP ID:",0x29);
          }
        }
      }
    }
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION report_init @ 004042e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 report_init(void)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar2 = time((time_t *)0x0);
  lVar3 = db_query_store_result
                    (
                    "select report_mail,email_report_gsm_logout_enable,email_report_gsm_logout_time_limit,email_report_reg_logout_enable,email_report_reg_logout_time_limit,email_report_remain_timeout_enable,email_forward_sms_enable from system"
                    );
  if (lVar3 == 0) {
    printf(" init error !");
    uVar4 = 0xffffffff;
  }
  else {
    puVar5 = (undefined8 *)db_fetch_row(lVar3);
    if (puVar5 != (undefined8 *)0x0) {
      strncpy(&DAT_006184c0,(char *)*puVar5,0x3f);
      report = uVar2 & 0xffffffff;
      DAT_006184a8 = atoi((char *)puVar5[1]);
      iVar1 = atoi((char *)puVar5[2]);
      DAT_006184ac = iVar1 * 0x3c;
      DAT_006184b0 = atoi((char *)puVar5[3]);
      iVar1 = atoi((char *)puVar5[4]);
      DAT_006184b4 = iVar1 * 0x3c;
      DAT_006184b8 = atoi((char *)puVar5[5]);
      _DAT_006184bc = atoi((char *)puVar5[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_006184a8,DAT_006184ac,DAT_006184b0,DAT_006184b4,
             DAT_006184b8,_DAT_006184bc);
    }
    db_free_result(lVar3);
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION WriteToLog @ 00404470 */

undefined8 WriteToLog(char *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  time_t local_18;
  FILE *local_10;
  
  local_18 = time((time_t *)0x0);
  pcVar1 = ctime(&local_18);
  fprintf(stderr,"%s %s",param_1,pcVar1);
  local_10 = fopen(logfile,"a+");
  if (local_10 == (FILE *)0x0) {
    pcVar1 = ctime(&local_18);
    fprintf(stderr,"%s %s",param_1,pcVar1);
    uVar2 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_18);
    fprintf(local_10,"%s %s",param_1,pcVar1);
    fclose(local_10);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION free_telstr @ 00404544 */

void free_telstr(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *local_10;
  
  local_10 = *(undefined8 **)((long)param_1 + 8);
  while (local_10 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*local_10;
    free(local_10);
    local_10 = puVar1;
  }
  free(*(void **)((long)param_1 + 0x10));
  free(param_1);
  return;
}



/* FUNCTION check_disable_status @ 004045a2 */

bool check_disable_status(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = disable_status != 0;
  if (bVar1) {
    background_cmd_calloc(param_1,"status_flag",&DAT_004132c3,0);
  }
  return bVar1;
}



/* FUNCTION set_disable_status @ 004045de */

void set_disable_status(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = db_query_store_result("select disable_status from system limit 1");
  puVar2 = (undefined8 *)db_fetch_row(uVar1);
  if (puVar2 != (undefined8 *)0x0) {
    disable_status = atoi((char *)*puVar2);
  }
  return;
}



/* FUNCTION do_state @ 00404627 */

void do_state(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char local_2e8 [512];
  undefined8 local_e8 [8];
  char local_a8 [64];
  char local_68 [68];
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar4 = local_68;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  pcVar4 = local_a8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  puVar5 = local_e8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  __isoc99_sscanf(param_1,"STATE:%d;id:%64[^;];password:%64[^;];gsm_remain_state:%64s",&local_24,
                  local_68,local_a8,local_e8);
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_68), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_a8), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("state error");
  }
  else {
    iVar1 = check_disable_status(*(undefined4 *)(local_20 + 1));
    if (iVar1 == 0) {
      db_query("update goip set voip_state=\'%s\' where name=\'%s\'",local_e8,local_68);
    }
    else {
      sprintf(local_2e8,"STATE %d DISABLE",local_24);
      __n = strlen(local_2e8);
      sVar2 = sendto(phpsock,local_2e8,__n,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



/* FUNCTION do_deliver @ 004047e0 */

void do_deliver(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  char local_2c8 [512];
  char local_c8 [64];
  char local_88 [76];
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  
  local_20 = kahead;
  local_3c = 1;
  pcVar4 = local_88;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  pcVar4 = local_c8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  __isoc99_sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_34,
                  local_88,local_c8,&local_38,&local_3c);
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_88), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_c8), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_3c == 0) {
    local_28 = db_query_store_result
                         ("select id from sends where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'08:00:00\') order by id desc limit 1"
                          ,*(undefined4 *)(local_20 + 1),local_38);
    local_30 = (undefined8 *)db_fetch_row(local_28);
    if (local_30 != (undefined8 *)0x0) {
      db_query("update sends set received=\'1\' where id=\'%s\'",*local_30);
      iVar1 = atoi((char *)*local_30);
      send_json(&DAT_00413494,iVar1);
    }
    db_free_result(local_28);
  }
  sprintf(local_2c8,"DELIVER %d OK",local_34);
  puts("deliver ok");
  __n = strlen(local_2c8);
  sVar2 = sendto(phpsock,local_2c8,__n,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



/* FUNCTION do_recv @ 004049dc */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  size_t sVar4;
  ssize_t sVar5;
  char *pcVar6;
  long lVar7;
  char *param6;
  undefined4 uVar8;
  char local_21e8 [32];
  char local_21c8 [64];
  int aiStack_2188 [12];
  undefined8 auStack_2158 [10];
  char local_2108 [64];
  char local_20c8 [1024];
  char local_1cc8 [3008];
  char local_1108 [3008];
  char local_548 [64];
  char local_508 [5];
  undefined1 auStack_503 [59];
  char local_4c8 [76];
  int local_47c;
  char local_478 [1032];
  char *local_70;
  undefined1 *local_68;
  undefined8 *local_60;
  long local_58;
  char *local_50;
  int local_48;
  int local_44;
  char *local_40;
  int local_34;
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar6 = local_478;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_28 = 0;
  pcVar6 = local_4c8;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_508;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_548;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_1108;
  for (lVar7 = 0x177; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_1cc8;
  for (lVar7 = 0x177; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_20c8;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_2108;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_2c = 0;
  local_2d = '\0';
  local_48 = 0;
  local_34 = 0;
  pcVar6 = local_21c8;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_21e8[0] = '\0';
  local_21e8[1] = '\0';
  local_21e8[2] = '\0';
  local_21e8[3] = '\0';
  local_21e8[4] = '\0';
  local_21e8[5] = '\0';
  local_21e8[6] = '\0';
  local_21e8[7] = '\0';
  local_21e8[8] = '\0';
  local_21e8[9] = '\0';
  local_21e8[10] = '\0';
  local_21e8[0xb] = '\0';
  local_21e8[0xc] = '\0';
  local_21e8[0xd] = '\0';
  local_21e8[0xe] = '\0';
  local_21e8[0xf] = '\0';
  local_21e8[0x10] = '\0';
  local_21e8[0x11] = '\0';
  local_21e8[0x12] = '\0';
  local_21e8[0x13] = '\0';
  local_21e8[0x14] = '\0';
  local_21e8[0x15] = '\0';
  local_21e8[0x16] = '\0';
  local_21e8[0x17] = '\0';
  local_21e8[0x18] = '\0';
  local_21e8[0x19] = '\0';
  local_21e8[0x1a] = '\0';
  local_21e8[0x1b] = '\0';
  local_21e8[0x1c] = '\0';
  local_21e8[0x1d] = '\0';
  local_40 = param_1;
  local_50 = strchr(param_1,0x3b);
  if (local_50 != (char *)0x0) {
    __isoc99_sscanf(local_40,"RECEIVE:%d;",&local_47c);
    local_50 = local_50 + 1;
    local_40 = local_50;
    local_50 = strchr(local_50,0x3b);
    if (local_50 != (char *)0x0) {
      __isoc99_sscanf(local_40,"id:%64[^;];",local_4c8);
      local_50 = local_50 + 1;
      local_40 = local_50;
      local_50 = strchr(local_50,0x3b);
      if (local_50 != (char *)0x0) {
        __isoc99_sscanf(local_40,"password:%64[^;];",local_548);
        local_50 = local_50 + 1;
        local_40 = local_50;
        local_50 = strchr(local_50,0x3b);
        if (local_50 != (char *)0x0) {
          __isoc99_sscanf(local_40,"srcnum:%64[^;];",local_508);
          local_50 = local_50 + 1;
          local_40 = local_50;
          iVar3 = strncmp(local_50,"smscnum",7);
          if (iVar3 == 0) {
            local_50 = strchr(local_40,0x3b);
            if (local_50 == (char *)0x0) {
              return;
            }
            __isoc99_sscanf(local_40,"smscnum:%64[^;];",local_21c8);
            local_50 = local_50 + 1;
            local_40 = local_50;
          }
          iVar3 = strncmp(local_40,"senttime",8);
          if (iVar3 == 0) {
            local_50 = strchr(local_40,0x3b);
            if (local_50 == (char *)0x0) {
              return;
            }
            __isoc99_sscanf(local_40,"senttime:%64[^;];",local_21e8);
            uVar1 = local_21e8._8_8_;
            local_21e8[10] = 0x20;
            uVar2 = local_21e8._8_8_;
            local_21e8._14_2_ = SUB82(uVar1,6);
            local_21e8._8_5_ = SUB85(uVar2,0);
            local_21e8[0xd] = 0x3a;
            local_21e8[0x10] = 0x3a;
            local_50 = local_50 + 1;
            local_40 = local_50;
          }
          __isoc99_sscanf(local_40,"msg:%3000c",local_1cc8);
          local_40 = local_1cc8;
          while (*local_40 != '\0') {
            if (*local_40 == '\'') {
              local_1108[local_28] = '\\';
              local_28 = local_28 + 1;
            }
            local_1108[local_28] = *local_40;
            local_40 = local_40 + 1;
            local_28 = local_28 + 1;
          }
          while ((local_20 != (undefined8 *)0x0 &&
                 ((iVar3 = strcmp((char *)*local_20,local_4c8), iVar3 != 0 ||
                  (iVar3 = strcmp((char *)local_20[3],local_548), iVar3 != 0))))) {
            local_20 = (undefined8 *)local_20[0x27];
          }
          if (local_20 == (undefined8 *)0x0) {
            puts("recvive error");
            sprintf(local_478,"RECEIVE %d ERROR not find this id:%s, or password error",local_47c,
                    local_4c8);
            sVar4 = strlen(local_478);
            sVar5 = sendto(phpsock,local_478,sVar4,0,param_2,param_3);
            if (sVar5 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_508,local_1108);
            for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
              if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_47c) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_24 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if (*(int *)((long)local_20 + 0x44) < 4) {
                *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
              }
              else {
                *(undefined4 *)((long)local_20 + 0x44) = 0;
              }
              *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) =
                   local_47c;
              if (local_508[0] == '+') {
                memset(local_20c8,0,0x400);
                local_58 = db_query_store_result("select id, inter from prov order by id");
                local_44 = 0;
                while ((local_60 = (undefined8 *)db_fetch_row(local_58),
                       local_60 != (undefined8 *)0x0 && (local_44 < 10))) {
                  fprintf(stderr,"inter:%s\n",(char *)local_60[1]);
                  if (local_60[1] == 0) {
                    aiStack_2188[local_44] = 0;
                    auStack_2158[local_44] = 0;
                  }
                  else {
                    pcVar6 = strdup((char *)local_60[1]);
                    auStack_2158[local_44] = pcVar6;
                    sVar4 = strlen((char *)local_60[1]);
                    aiStack_2188[local_44] = (int)sVar4;
                  }
                  local_44 = local_44 + 1;
                }
                db_free_result(local_58);
                memset(local_20c8,0,0x400);
                local_68 = auStack_503;
                local_58 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                                      ,local_68,local_68,local_68);
                local_44 = 0;
                while( true ) {
                  local_60 = (undefined8 *)db_fetch_row(local_58);
                  if ((local_60 == (undefined8 *)0x0) || (9 < local_44)) goto LAB_0040520f;
                  local_48 = atoi((char *)*local_60);
                  printf("get dianhua ben :%d",local_48);
                  iVar3 = strncmp(local_508,(char *)auStack_2158[local_48 + -1],
                                  (long)aiStack_2188[local_48 + -1]);
                  if ((iVar3 == 0) &&
                     (iVar3 = strcmp(local_508 + aiStack_2188[local_48 + -1],(char *)local_60[1]),
                     iVar3 == 0)) break;
                  local_44 = local_44 + 1;
                }
                strncpy(local_2108,(char *)local_60[3],0x40);
                local_2c = atoi((char *)local_60[2]);
                iVar3 = atoi((char *)local_60[4]);
                local_2d = (char)iVar3;
                local_34 = local_48;
LAB_0040520f:
                db_free_result(local_58);
              }
              else {
                local_70 = local_508;
                local_58 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_70,local_70,local_70);
                local_60 = (undefined8 *)db_fetch_row(local_58);
                if (local_60 != (undefined8 *)0x0) {
                  local_34 = atoi((char *)*local_60);
                  printf("get dianhua ben :%d",local_48);
                  strncpy(local_2108,(char *)local_60[3],0x40);
                  local_2c = atoi((char *)local_60[2]);
                  iVar3 = atoi((char *)local_60[4]);
                  local_2d = (char)iVar3;
                }
                db_free_result(local_58);
              }
              memset(local_20c8,0,0x400);
              if (local_21e8[0] == '\0') {
                pcVar6 = "1970-01-01 00:00:01";
              }
              else {
                pcVar6 = local_21e8;
              }
              param6 = (char *)*local_20;
              sprintf(local_20c8,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum, senttime) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\', \'%s\')"
                      ,local_508,local_34,local_1108,*(int *)(local_20 + 1),param6,local_2c,
                      local_2108,(int)local_2d,local_21c8,pcVar6);
              uVar8 = (undefined4)((ulong)param6 >> 0x20);
              WriteToLog(local_20c8);
              db_query(local_20c8);
              local_58 = db_query_store_result("SELECT LAST_INSERT_ID()");
              local_60 = (undefined8 *)db_fetch_row(local_58);
              if (local_60 != (undefined8 *)0x0) {
                iVar3 = atoi((char *)*local_60);
                send_json(&DAT_004138b7,iVar3);
              }
              if (local_58 != 0) {
                db_free_result(local_58);
              }
              check_return_msg(local_1108,1,*(undefined4 *)(local_20 + 1),
                               *(undefined4 *)((long)local_20 + 0xc),*local_20,
                               *(undefined4 *)(local_20 + 2),
                               CONCAT44(uVar8,*(undefined4 *)(local_20 + 0x28)));
              *(undefined4 *)(local_20 + 0x28) = 0;
              WriteToLog("try to CHECK forward SMS");
              system("date >> dopost.log &");
              system("echo \"CHECK forward SMS\n\" >> dopost.log &");
              check_email_forward_sms(*(undefined4 *)(local_20 + 1),*local_20,local_508,local_1108);
              WriteToLog("end CHECK forward SMS");
            }
            sprintf(local_478,"RECEIVE %d OK",local_47c);
            puts("recvive ok");
            sVar4 = strlen(local_478);
            sVar5 = sendto(phpsock,local_478,sVar4,0,param_2,param_3);
            if (sVar5 < 0) {
              WriteToLog("sendto err");
            }
          }
        }
      }
    }
  }
  return;
}



/* FUNCTION do_ussn @ 00405519 */

void do_ussn(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  long lVar4;
  char *pcVar5;
  char local_1858 [2000];
  char local_1088 [64];
  char local_1048 [1504];
  char local_a68 [1504];
  char local_488 [76];
  int local_43c;
  char local_438 [1032];
  char *local_30;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar5 = local_438;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_28 = 0;
  pcVar5 = local_488;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_a68;
  for (lVar4 = 0xbb; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pcVar5 = local_1048;
  for (lVar4 = 0xbb; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pcVar5 = local_1088;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_1858;
  for (lVar4 = 0xfa; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_30 = local_a68;
  __isoc99_sscanf(param_1,"USSN:%d;id:%64[^;];password:%64[^;];msg:%1500c",&local_43c,local_488,
                  local_1088,local_a68);
  while (*local_30 != '\0') {
    if (*local_30 == '\'') {
      local_1048[local_28] = '\\';
      local_28 = local_28 + 1;
    }
    local_1048[local_28] = *local_30;
    local_30 = local_30 + 1;
    local_28 = local_28 + 1;
  }
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_488), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_1088), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("recvive error");
    sprintf(local_438,"USSN %d ERROR not find this id:%s, or password error",local_43c,local_488);
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    printf("recv ussd:%s\n",local_1048);
    for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
      if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_43c) {
        fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
        break;
      }
    }
    if (local_24 == 5) {
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (*(int *)((long)local_20 + 0x44) == local_24 + -1) {
        *(undefined4 *)((long)local_20 + 0x44) = 0;
      }
      else {
        *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
      }
      *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) = local_43c;
      memset(local_1858,0,0x400);
      sprintf(local_1858,
              "insert into USSD (TERMID, USSD_RETURN , `INSERTTIME`) \t\t\t\tvalues (\'%s\',\'%s\', now())"
              ,local_488,local_1048);
      db_query("SET NAMES \'utf8\'");
      db_query(local_1858);
    }
    check_return_msg(local_1048,0,*(undefined4 *)(local_20 + 1),
                     *(undefined4 *)((long)local_20 + 0xc),*local_20,*(undefined4 *)(local_20 + 2),0
                    );
    sprintf(local_438,"USSN %d OK",local_43c);
    puts("recvive ok");
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto error");
    }
  }
  return;
}



/* FUNCTION do_record @ 00405965 */

void do_record(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  long lVar4;
  char *pcVar5;
  char local_a68 [256];
  char local_968 [64];
  char local_928 [1032];
  int local_520;
  int local_51c;
  char local_518 [64];
  char local_4d8 [80];
  char local_488 [76];
  int local_43c;
  char local_438 [1024];
  undefined8 *local_38;
  long local_30;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar5 = local_438;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_488;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_4d8;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  *pcVar5 = '\0';
  pcVar5 = local_518;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_928;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_28 = 0;
  iVar1 = strncmp(param_1,"RECORD",6);
  if (iVar1 == 0) {
    __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];dir:%d;num:%s",local_968,
                    &local_43c,local_488,local_518,&local_51c,local_4d8);
  }
  else {
    iVar1 = strncmp(param_1,"EXPIRY",6);
    if (iVar1 == 0) {
      __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];exp:%d",local_968,&local_43c,
                      local_488,local_518,&local_520);
    }
    else {
      iVar1 = strncmp(param_1,"REMAIN",6);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];gsm_remain_time:%d",local_968,
                        &local_43c,local_488,local_518,&local_520);
      }
      else {
        iVar1 = strncmp(param_1,"CELLINFO",8);
        if (iVar1 == 0) {
          __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                          &local_43c,local_488,local_518,local_a68);
        }
        else {
          iVar1 = strncmp(param_1,"CGATT",5);
          if (iVar1 == 0) {
            __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                            &local_43c,local_488,local_518,local_a68);
          }
          else {
            iVar1 = strncmp(param_1,"BCCH",4);
            if (iVar1 != 0) {
              __isoc99_sscanf(param_1,"%[^:]:%d;",local_968,&local_43c);
              sprintf(local_438,"%s %d OK",local_968,local_43c);
              puts("recvive ok");
              sVar2 = strlen(local_438);
              sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
              if (sVar3 < 0) {
                WriteToLog("sendto err");
                return;
              }
              return;
            }
            __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                            &local_43c,local_488,local_518,local_a68);
          }
        }
      }
    }
  }
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_488), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_518), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("recvive error");
    sprintf(local_438,"%s %d ERROR not find this id:%s, or password error",local_968,local_43c,
            local_488);
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    iVar1 = check_disable_status(*(undefined4 *)(local_20 + 1));
    if (iVar1 == 0) {
      printf("recv:num:%s;dir:%d;exp:%d;\n",local_4d8,local_51c,local_520);
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_43c) {
          fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
          break;
        }
      }
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (*(int *)((long)local_20 + 0x44) < 4) {
        *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
      }
      else {
        *(undefined4 *)((long)local_20 + 0x44) = 0;
      }
      *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) = local_43c;
      memset(local_928,0,0x400);
      fwrite("222222\n",1,7,stderr);
      iVar1 = strncmp(param_1,"RECORD",6);
      if (iVar1 == 0) {
        sprintf(local_928,
                "insert into record (goipid,dir,num,`time`)                                 values (\'%d\',\'%d\',\'%s\', now())"
                ,*(int *)(local_20 + 1),local_51c,local_4d8);
        db_query(local_928);
        local_30 = db_query_store_result("SELECT LAST_INSERT_ID()");
        local_38 = (undefined8 *)db_fetch_row(local_30);
        if (local_38 != (undefined8 *)0x0) {
          local_28 = atoi((char *)*local_38);
        }
        if (local_30 != 0) {
          db_free_result(local_30);
        }
        local_30 = 0;
        sprintf(local_928,"update goip set last_call_record_id=\'%d\' where id=%d",local_28,
                *(int *)(local_20 + 1));
      }
      else {
        iVar1 = strncmp(param_1,"EXPIRY",6);
        if (iVar1 == 0) {
          sprintf(local_928,
                  "update record set expiry=\'%d\' where expiry=-1 and goipid=%d and id=(select last_call_record_id from goip where id=%d limit 1) limit 1"
                  ,local_520,*(int *)(local_20 + 1),*(int *)(local_20 + 1));
        }
        else {
          iVar1 = strncmp(param_1,"REMAIN",6);
          if (iVar1 == 0) {
            sprintf(local_928,"update goip set remain_time=\'%d\' where id=%d",local_520,
                    *(int *)(local_20 + 1));
            *(int *)((long)local_20 + 0x5c) = local_520;
            if ((local_520 < 1) || (local_520 != -1)) {
              report_check(1);
            }
            else {
              *(undefined4 *)(local_20 + 0xb) = 0;
            }
          }
          else {
            iVar1 = strncmp(param_1,"CELLINFO",8);
            if (iVar1 == 0) {
              sprintf(local_928,"update goip set CELLINFO=\'%s\' where id=\'%d\'",local_a68,
                      *(int *)(local_20 + 1));
            }
            else {
              iVar1 = strncmp(param_1,"CGATT",5);
              if (iVar1 == 0) {
                sprintf(local_928,"update goip set CGATT=\'%s\' where id=\'%d\'",local_a68,
                        *(int *)(local_20 + 1));
              }
              else {
                iVar1 = strncmp(param_1,"BCCH",4);
                if (iVar1 == 0) {
                  sprintf(local_928,"update goip set BCCH=\'%s\' where id=\'%d\'",local_a68,
                          *(int *)(local_20 + 1));
                }
              }
            }
          }
        }
      }
      if (local_928[0] != '\0') {
        db_query(local_928);
      }
      sprintf(local_438,"%s %d OK",local_968,local_43c);
      puts("recvive ok");
      sVar2 = strlen(local_438);
      sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
      if (sVar3 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      sprintf(local_438,"%s %d DISABLE",local_968,local_43c);
      sVar2 = strlen(local_438);
      sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
      if (sVar3 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



/* FUNCTION keepalive_sendto @ 00406309 */

void keepalive_sendto(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  time_t tVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  char *param2;
  size_t sVar6;
  char *pcVar7;
  ssize_t sVar8;
  long lVar9;
  undefined8 *puVar10;
  byte bVar11;
  char local_1178 [3504];
  char local_3c8 [128];
  char local_348 [128];
  char local_2c8 [128];
  char local_248 [128];
  char local_1c8 [64];
  char local_188 [64];
  char local_148 [64];
  char local_108 [32];
  undefined8 local_e8 [8];
  char local_a8 [64];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  long *local_58;
  undefined8 local_50;
  char *local_48;
  time_t local_40;
  char *local_38;
  undefined8 *local_30;
  
  bVar11 = 0;
  local_60 = 0;
  local_64 = -2;
  local_68 = -1;
  pcVar7 = local_a8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  puVar10 = local_e8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_108[0] = '\0';
  local_108[1] = '\0';
  local_108[2] = '\0';
  local_108[3] = '\0';
  local_108[4] = '\0';
  local_108[5] = '\0';
  local_108[6] = '\0';
  local_108[7] = '\0';
  local_108[8] = '\0';
  local_108[9] = '\0';
  local_108[10] = '\0';
  local_108[0xb] = '\0';
  local_108[0xc] = '\0';
  local_108[0xd] = '\0';
  local_108[0xe] = '\0';
  local_108[0xf] = '\0';
  local_108[0x10] = '\0';
  local_108[0x11] = '\0';
  local_108[0x12] = '\0';
  local_108[0x13] = '\0';
  local_108[0x14] = '\0';
  local_108[0x15] = '\0';
  local_108[0x16] = '\0';
  local_108[0x17] = '\0';
  local_108[0x18] = '\0';
  local_108[0x19] = '\0';
  local_108[0x1a] = '\0';
  local_108[0x1b] = '\0';
  local_108[0x1c] = '\0';
  local_108[0x1d] = '\0';
  local_108[0x1e] = '\0';
  local_108[0x1f] = '\0';
  pcVar7 = local_148;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_188;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_1c8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_248;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_2c8;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_348;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_3c8;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  local_30 = kahead;
  local_38 = param_1;
  local_40 = time((time_t *)0x0);
  local_48 = strchr(local_38,0x3b);
  if (local_48 == (char *)0x0) {
    local_48 = (char *)0x0;
  }
  else {
    __isoc99_sscanf(local_38,"req:%d;",&local_5c);
    local_48 = local_48 + 1;
    local_38 = local_48;
    local_48 = strchr(local_48,0x3b);
    if (local_48 == (char *)0x0) {
      local_48 = (char *)0x0;
    }
    else {
      __isoc99_sscanf(local_38,"id:%[^;];",local_a8);
      local_48 = local_48 + 1;
      local_38 = local_48;
      local_48 = strchr(local_48,0x3b);
      if (local_48 == (char *)0x0) {
        local_48 = (char *)0x0;
      }
      else {
        __isoc99_sscanf(local_38,"pass:%[^;];",local_e8);
        local_48 = local_48 + 1;
        local_38 = local_48;
        local_48 = strchr(local_48,0x3b);
        if (local_48 == (char *)0x0) {
          local_48 = (char *)0x0;
        }
        else {
          __isoc99_sscanf(local_38,"num:%[^;];",local_108);
          local_48 = local_48 + 1;
          local_38 = local_48;
          local_48 = strchr(local_48,0x3b);
          if (local_48 == (char *)0x0) {
            local_48 = (char *)0x0;
          }
          else {
            __isoc99_sscanf(local_38,"signal:%d;",&local_60);
            local_48 = local_48 + 1;
            local_38 = local_48;
            local_48 = strchr(local_48,0x3b);
            if (local_48 == (char *)0x0) {
              local_48 = (char *)0x0;
            }
            else {
              __isoc99_sscanf(local_38,"gsm_status:%[^;];",local_148);
              local_48 = local_48 + 1;
              local_38 = local_48;
              local_48 = strchr(local_48,0x3b);
              if (local_48 == (char *)0x0) {
                local_48 = (char *)0x0;
              }
              else {
                __isoc99_sscanf(local_38,"voip_status:%[^;];",local_188);
                local_48 = local_48 + 1;
                local_38 = local_48;
                local_48 = strchr(local_48,0x3b);
                if (local_48 == (char *)0x0) {
                  local_48 = (char *)0x0;
                }
                else {
                  __isoc99_sscanf(local_38,"voip_state:%[^;];",local_1c8);
                  local_48 = local_48 + 1;
                  local_38 = local_48;
                  local_48 = strchr(local_48,0x3b);
                  if (local_48 == (char *)0x0) {
                    local_48 = (char *)0x0;
                  }
                  else {
                    __isoc99_sscanf(local_38,"remain_time:%d;",&local_64);
                    local_48 = local_48 + 1;
                    local_38 = local_48;
                    local_48 = strchr(local_48,0x3b);
                    if (local_48 == (char *)0x0) {
                      local_48 = (char *)0x0;
                    }
                    else {
                      __isoc99_sscanf(local_38,"imei:%[^;];",local_248);
                      local_48 = local_48 + 1;
                      local_38 = local_48;
                      local_48 = strchr(local_48,0x3b);
                      if (local_48 == (char *)0x0) {
                        local_48 = (char *)0x0;
                      }
                      else {
                        __isoc99_sscanf(local_38,"imsi:%[^;];",local_2c8);
                        local_48 = local_48 + 1;
                        local_38 = local_48;
                        local_48 = strchr(local_48,0x3b);
                        if (local_48 == (char *)0x0) {
                          local_48 = (char *)0x0;
                        }
                        else {
                          __isoc99_sscanf(local_38,"iccid:%[^;];",local_348);
                          local_48 = local_48 + 1;
                          local_38 = local_48;
                          local_48 = strchr(local_48,0x3b);
                          if (local_48 == (char *)0x0) {
                            local_48 = (char *)0x0;
                          }
                          else {
                            __isoc99_sscanf(local_38,"pro:%[^;];",local_3c8);
                            local_48 = local_48 + 1;
                            local_38 = local_48;
                            local_48 = strchr(local_48,0x3b);
                            if (local_48 == (char *)0x0) {
                              local_48 = (char *)0x0;
                            }
                            else {
                              local_48 = local_48 + 1;
                              local_38 = local_48;
                              local_48 = strchr(local_48,0x3b);
                              if (local_48 == (char *)0x0) {
                                local_48 = (char *)0x0;
                              }
                              else {
                                __isoc99_sscanf(local_38,"disable_status:%d;",&local_68);
                                local_48 = local_48 + 1;
                                local_38 = local_48;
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
         ,param_1,local_a8,(char *)local_e8,local_60,local_148,local_188,local_1c8,local_64,
         local_248,local_2c8,local_348,local_3c8,local_68);
  pcVar7 = local_1178;
  for (lVar9 = 0x1b5; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + ((ulong)bVar11 * -2 + 1) * 8;
  }
  pcVar7[0] = '\0';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  do {
    if (local_30 == (undefined8 *)0x0) {
LAB_00406b65:
      if (local_30 == (undefined8 *)0x0) {
        sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,0x194,sms_server_version);
        sVar6 = strlen(local_1178);
        sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
        if (sVar8 < 0) {
          WriteToLog("sendto err");
        }
      }
      else {
        local_50 = db_query_store_result
                             ("select imsi,goip.id,auto_num_ussd from goip left join prov on goip.provider=prov.id where name=\'%s\' limit 1"
                              ,local_a8);
        local_58 = (long *)mysql_fetch_row(local_50);
        if (local_58 == (long *)0x0) {
          memset(local_1178,0,0xdac);
          sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,0x130,sms_server_version);
          sVar6 = strlen(local_1178);
          sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
          if (sVar8 < 0) {
            WriteToLog("sendto err");
          }
        }
        else {
          if ((*local_58 == 0) || (iVar3 = strcmp(local_2c8,(char *)*local_58), iVar3 != 0)) {
            puts("imsi different");
            db_query("update goip set auto_num_c=0 where name=\'%s\'",local_a8);
          }
          db_free_result(local_50);
          if ((local_68 != -1) && (local_68 != disable_status)) {
            if (disable_status == 0) {
              puVar5 = &DAT_00413fad;
            }
            else {
              puVar5 = &DAT_004132c3;
            }
            background_cmd_calloc(*(undefined4 *)(local_30 + 1),"status_flag",puVar5,0);
          }
          strncpy((char *)(local_30 + 0x1f),local_108,0x3f);
          tVar1 = local_40;
          iVar3 = local_60;
          iVar4 = strcmp(local_148,"LOGOUT");
          if (iVar4 == 0) {
            pcVar7 = "";
          }
          else {
            pcVar7 = local_108;
          }
          uVar2 = ntohs(*(uint16_t *)param_2->sa_data);
          param2 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
          sprintf(local_1178,
                  "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\',`signal`=\'%d\',gsm_status=\'%s\',voip_status=\'%s\',voip_state=\'%s\',keepalive_time=now(),keepalive_time_t=\'%d\',imei=\'%s\',imsi=\'%s\',iccid=\'%s\',carrier=\'"
                  ,param2,(uint)uVar2,pcVar7,iVar3,local_148,local_188,local_1c8,(int)tVar1,
                  local_248,local_2c8,local_348);
          db_escape_string(local_1178,local_3c8);
          sVar6 = strlen(local_1178);
          iVar3 = local_64;
          (local_1178 + sVar6)[0] = '\'';
          (local_1178 + sVar6)[1] = '\0';
          if (local_64 != -2) {
            sVar6 = strlen(local_1178);
            sprintf(local_1178 + sVar6,",remain_time=\'%d\'",iVar3);
            *(int *)((long)local_30 + 0x5c) = local_64;
            if ((0 < local_64) && (local_64 == -1)) {
              *(undefined4 *)(local_30 + 0xb) = 0;
            }
          }
          iVar3 = strcmp(local_148,"LOGIN");
          tVar1 = local_40;
          if (iVar3 == 0) {
            local_30[9] = local_40;
            *(undefined4 *)(local_30 + 10) = 0;
            sVar6 = strlen(local_1178);
            sprintf(local_1178 + sVar6,",gsm_login_time=now(),gsm_login_time_t=\'%d\'",(int)tVar1);
          }
          sVar6 = strlen(local_1178);
          sprintf(local_1178 + sVar6," where name=\'%s\'",local_a8);
          *(undefined4 *)((long)local_30 + 0x54) = 0;
          db_query(local_1178);
          memset(local_1178,0,0xdac);
          sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,200,sms_server_version);
          pcVar7 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
          strncpy((char *)((long)local_30 + 0x74),pcVar7,0x3f);
          uVar2 = ntohs(*(uint16_t *)param_2->sa_data);
          *(uint *)((long)local_30 + 0xb4) = (uint)uVar2;
          memcpy(local_30 + 0xc,param_2,(long)(int)param_3);
          *(socklen_t *)(local_30 + 0xe) = param_3;
          sVar6 = strlen(local_1178);
          sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
          if (sVar8 < 0) {
            WriteToLog("sendto err");
          }
          if ((local_108[0] == '\0') && (iVar3 = strcmp(local_148,"LOGIN"), iVar3 == 0)) {
            auto_get_num_start_check(local_a8);
          }
        }
      }
      return;
    }
    iVar3 = strcmp((char *)*local_30,local_a8);
    if ((iVar3 == 0) && (iVar3 = strcmp((char *)local_30[3],(char *)local_e8), iVar3 == 0)) {
      if ((((disable_status != 0) &&
           ((local_40 - local_30[4] < 0x78 && (*(int *)(local_30 + 0x29) == 1)))) &&
          ((*(int *)((long)local_30 + 0x14c) != 0 || (iVar3 = strcmp(local_148,"LOGIN"), iVar3 != 0)
           ))) && ((*(int *)((long)local_30 + 0x14c) != 1 ||
                   (iVar3 = strcmp(local_148,"LOGIN"), iVar3 == 0)))) {
        memset(local_1178,0,0xdac);
        sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,200,sms_server_version);
        sVar6 = strlen(local_1178);
        sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
        if (sVar8 < 0) {
          WriteToLog("sendto err");
          return;
        }
        return;
      }
      local_30[4] = local_40;
      *(undefined4 *)(local_30 + 0x29) = 1;
      iVar3 = strcmp(local_148,"LOGIN");
      if (iVar3 == 0) {
        if (*(int *)((long)local_30 + 0x14c) == 0) {
          *(undefined4 *)((long)local_30 + 0x14c) = 1;
          line_from_logout_to_login(*(undefined4 *)(local_30 + 1));
        }
        else {
          *(undefined4 *)((long)local_30 + 0x14c) = 1;
        }
      }
      else {
        *(undefined4 *)((long)local_30 + 0x14c) = 0;
      }
      goto LAB_00406b65;
    }
    local_30 = (undefined8 *)local_30[0x27];
  } while( true );
}



/* FUNCTION telpush @ 004070e3 */

void telpush(long param_1)

{
  **(undefined8 **)(param_1 + 0xb0) = *(undefined8 *)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
  *(undefined8 *)(telhead + (long)*(int *)(param_1 + 0xd8) * 8) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



/* FUNCTION check_sms_remain_count @ 0040715e */

undefined4 check_sms_remain_count(long param_1)

{
  char local_428 [1024];
  undefined8 *local_28;
  undefined8 local_20;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_c = 1;
  sprintf(local_428,"select remain_count,remain_count_d from goip where id=%d",*(int *)(param_1 + 8)
         );
  local_20 = db_query_store_result(local_428);
  local_28 = (undefined8 *)db_fetch_row(local_20);
  if (local_28 != (undefined8 *)0x0) {
    local_10 = atoi((char *)*local_28);
    local_14 = atoi((char *)local_28[1]);
    if (local_10 != -1) {
      local_10 = local_10 - *(int *)(param_1 + 0xbc);
      if (local_10 < 0) {
        local_10 = 0;
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        sprintf(local_428,"update goip set remain_count=%d where id=%d",local_10,
                *(int *)(param_1 + 8));
        db_query(local_428);
      }
      if (local_10 == 0) {
        printf("GoIP Line(%s) remain count is down",(char *)(param_1 + 0xc));
        local_c = 0;
      }
    }
    if (local_14 != -1) {
      local_14 = local_14 - *(int *)(param_1 + 0xbc);
      if (local_14 < 1) {
        local_14 = 0;
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        sprintf(local_428,"update goip set remain_count_d=%d where id=%d",local_14,
                *(int *)(param_1 + 8));
        db_query(local_428);
      }
      if (local_14 == 0) {
        printf("GoIP Line(%s) remain count of day is down",(char *)(param_1 + 0xc));
        local_c = 0;
      }
    }
  }
  db_free_result(local_20);
  return local_c;
}



/* FUNCTION telpop @ 0040733e */

undefined8 telpop(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  iVar1 = check_sms_remain_count(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(long *)((long)*(int *)(param_1 + 0xd8) * 8 + telhead) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_18 = *(undefined8 **)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
    local_20 = (undefined8 *)0x0;
    for (; local_18 != (undefined8 *)0x0; local_18 = (undefined8 *)*local_18) {
      for (local_10 = (undefined8 *)local_18[1];
          (local_10 != (undefined8 *)0x0 && (local_10[1] != param_1));
          local_10 = (undefined8 *)*local_10) {
      }
      if (local_10 == (undefined8 *)0x0) break;
      local_20 = local_18;
    }
    if (local_18 == (undefined8 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined8 *)(param_1 + 0xa8) = local_18[2];
      *(undefined8 **)(param_1 + 0xb0) = local_18;
      if (local_20 == (undefined8 *)0x0) {
        *(undefined8 *)(telhead + (long)*(int *)(param_1 + 0xd8) * 8) =
             **(undefined8 **)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
      }
      else {
        *local_20 = *local_18;
      }
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(local_18 + 3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION dolastsend @ 004074bd */

void dolastsend(long param_1)

{
  socklen_t __addr_len;
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  char local_4c8 [1200];
  
  memset(local_4c8,0,0x4b0);
  iVar1 = strcmp(*(char **)(param_1 + 0xc0),"SEND");
  if (iVar1 == 0) {
    sprintf(local_4c8,"%s %d %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),
            *(int *)(param_1 + 0xb8),*(char **)(param_1 + 0xa8));
  }
  else {
    iVar1 = strcmp(*(char **)(param_1 + 0xc0),"MSG");
    if (iVar1 == 0) {
      sprintf(local_4c8,"%s %d %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),msglen,
              sendsmsg);
    }
    else {
      iVar1 = strcmp(*(char **)(param_1 + 0xc0),"PASSWORD");
      if (iVar1 == 0) {
        sprintf(local_4c8,"%s %d %s\n",*(char **)(param_1 + 0xc0),*(int *)(param_1 + 0x4c),
                (char *)(param_1 + 0x50));
      }
    }
  }
  printf("****\n%s****\n",local_4c8);
  __addr_len = addrlen;
  __n = strlen(local_4c8);
  sVar2 = sendto(*(int *)(param_1 + 0xa0),local_4c8,__n,0,(sockaddr *)(param_1 + 0x90),__addr_len);
  if (sVar2 < 0) {
    puts("sendto error");
  }
  return;
}



/* FUNCTION dosend @ 004076a2 */

undefined8 dosend(long param_1)

{
  int iVar1;
  
  puts("dosend");
  iVar1 = telpop(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 200) = 3;
    *(undefined **)(param_1 + 0xc0) = &DAT_004141c2;
    *(undefined ***)(param_1 + 0xf0) = &issend;
    *(undefined4 *)(param_1 + 0xe8) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
    *(undefined **)(param_1 + 0xf0) = &isok;
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return 0;
}



/* FUNCTION dooksend @ 00407748 */

undefined8 dooksend(long param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_18;
  int local_c;
  
  local_c = -1;
  puts("dooksend");
  local_18 = *(char **)(param_1 + 0xe0);
  do {
    pcVar1 = local_18 + 1;
    cVar2 = *local_18;
    local_18 = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  do {
    pcVar1 = local_18 + 1;
    cVar2 = *local_18;
    local_18 = pcVar1;
  } while (cVar2 != ' ');
  if (*pcVar1 != '\n') {
    local_c = atoi(pcVar1);
  }
  db_query("update sends set `over`=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
           *(undefined4 *)(param_1 + 8),local_c,iVar3,sendid);
  send_json(&DAT_00413494,iVar3);
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xb8) == iVar3) {
    free_telstr(*(undefined8 *)(param_1 + 0xb0));
    iVar3 = telpop(param_1,sms_count);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 200) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
      *(undefined **)(param_1 + 0xf0) = &isok;
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
  }
  return 0;
}



/* FUNCTION dosendwait @ 0040789d */

undefined8 dosendwait(long param_1)

{
  char *__nptr;
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_20;
  
  local_20 = *(char **)(param_1 + 0xe0);
  do {
    __nptr = local_20 + 1;
    cVar1 = *local_20;
    local_20 = __nptr;
  } while (cVar1 != ' ');
  iVar2 = *(int *)(param_1 + 0xb8);
  iVar3 = atoi(__nptr);
  if (iVar2 == iVar3) {
    *(undefined4 *)(param_1 + 200) = 3;
  }
  return 0;
}



/* FUNCTION dosenderror @ 00407908 */

undefined8 dosenderror(long param_1)

{
  char *param2;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char *local_20;
  
  local_20 = *(char **)(param_1 + 0xe0);
  do {
    param2 = local_20 + 1;
    cVar1 = *local_20;
    local_20 = param2;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xb8),param2);
  iVar3 = *(int *)(param_1 + 0xb8);
  iVar2 = atoi(param2);
  if (iVar3 == iVar2) {
    puVar4 = calloc(1,0x10);
    puVar4[1] = param_1;
    *puVar4 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + 8);
    *(undefined8 **)(*(long *)(param_1 + 0xb0) + 8) = puVar4;
    *(undefined4 *)(param_1 + 200) = 0;
    *(char **)(param_1 + 0xc0) = "ERRORSEND";
    for (; (*local_20 != ':' && (*local_20 != '\0')); local_20 = local_20 + 1) {
    }
    if (*local_20 == ':') {
      iVar3 = atoi(local_20 + 1);
      db_query("update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
               *(undefined4 *)(param_1 + 8),iVar3,*(undefined4 *)(param_1 + 0xb8),sendid);
      send_json(&DAT_00413494,*(undefined4 *)(param_1 + 0xb8));
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



/* FUNCTION dosendtimeout @ 00407a8a */

undefined8 dosendtimeout(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int local_14;
  undefined8 *local_10;
  
  puts("dosendtimeout");
  iVar2 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar2 + -1;
  if (iVar2 < 1) {
    for (local_14 = 0; local_14 < goipnum; local_14 = local_14 + 1) {
      lVar3 = (long)local_14 * 0xf8 + goiphead;
      if (((*(int *)(lVar3 + 0xa0) != -1) &&
          (iVar2 = strcmp(*(char **)(lVar3 + 0xc0),"OK"), iVar2 == 0)) &&
         (*(int *)(lVar3 + 0xd8) == *(int *)(param_1 + 0xd8))) {
        bVar1 = false;
        for (local_10 = *(undefined8 **)(*(long *)(param_1 + 0xb0) + 8);
            local_10 != (undefined8 *)0x0; local_10 = (undefined8 *)*local_10) {
          if (local_10[1] == lVar3) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          *(undefined8 *)(lVar3 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
          *(undefined8 *)(lVar3 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
          *(undefined4 *)(lVar3 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
          *(undefined4 *)(lVar3 + 200) = 3;
          *(undefined **)(lVar3 + 0xc0) = &DAT_004141c2;
          *(undefined ***)(lVar3 + 0xf0) = &issend;
          *(undefined4 *)(lVar3 + 0xe8) = 4;
          dotimeout(lVar3);
          break;
        }
      }
    }
    if (goipnum <= local_14) {
      telpush(param_1);
    }
    iVar2 = strcmp(*(char **)(param_1 + 0xc0),"ERRORSEND");
    if (iVar2 == 0) {
      iVar2 = telpop(param_1,0);
      if (iVar2 == 0) {
        *(undefined **)(param_1 + 0xc0) = &DAT_004141c2;
        *(undefined4 *)(param_1 + 200) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
        *(undefined **)(param_1 + 0xf0) = &isok;
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
    }
    else {
      dotimeout(param_1);
    }
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



/* FUNCTION dotimeout @ 00407cf5 */

undefined8 dotimeout(long param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 200));
  iVar1 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar1 + -1;
  if (iVar1 < 1) {
    puts("do rmsg");
    *(undefined4 *)(param_1 + 200) = 0x14;
    *(undefined **)(param_1 + 0xc0) = &DAT_004142f8;
    *(undefined ***)(param_1 + 0xf0) = &isrmsg;
    *(undefined4 *)(param_1 + 0xe8) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



/* FUNCTION dormsg @ 00407d90 */

undefined8 dormsg(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 200) = 6;
    *(undefined **)(param_1 + 0xc0) = &DAT_004141f8;
    *(undefined ***)(param_1 + 0xf0) = &ismsg;
    *(undefined4 *)(param_1 + 0xe8) = 4;
    dotimeout(param_1);
  }
  return 0;
}



/* FUNCTION dopass @ 00407e04 */

undefined8 dopass(long param_1)

{
  *(undefined4 *)(param_1 + 200) = 3;
  *(char **)(param_1 + 0xc0) = "PASSWORD";
  dolastsend(param_1);
  return 0;
}



/* FUNCTION goip_handleEvent @ 00407e40 */

void goip_handleEvent(long param_1,char *param_2)

{
  int iVar1;
  int local_c;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xc0),*(int *)(param_1 + 8));
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xe8) <= local_c) {
      return;
    }
    iVar1 = strcmp(*(char **)(*(long *)(param_1 + 0xf0) + (long)local_c * 0x10),param_2);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  (**(code **)(*(long *)(param_1 + 0xf0) + (long)local_c * 0x10 + 8))(param_1);
  return;
}



/* FUNCTION release_all @ 00407eef */

void release_all(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *local_18;
  uint local_c;
  
  free(param_1);
  for (local_c = 0; local_c < telstrcount; local_c = local_c + 1) {
    local_18 = *(undefined8 **)(telhead + (long)(int)local_c * 8);
    while (local_18 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*local_18;
      free_telstr(local_18);
      *(undefined8 *)(telhead + (long)(int)local_c * 8) = 0;
      local_18 = puVar1;
    }
  }
  return;
}



/* FUNCTION send_done @ 00407f8c */

void send_done(long param_1,int param_2)

{
  socklen_t __addr_len;
  long lVar1;
  size_t __n;
  char local_98 [124];
  int local_1c;
  
  WriteToLog(&DAT_0041430e);
  for (local_1c = 0; local_1c < param_2; local_1c = local_1c + 1) {
    if (*(int *)(param_1 + (long)local_1c * 0xf8 + 0xa0) != -1) {
      memset(local_98,0,0x78);
      sprintf(local_98,"DONE %d\n",*(int *)(param_1 + (long)local_1c * 0xf8 + 0x4c));
      __addr_len = addrlen;
      lVar1 = (long)local_1c;
      __n = strlen(local_98);
      sendto(*(int *)(param_1 + (long)local_1c * 0xf8 + 0xa0),local_98,__n,0,
             (sockaddr *)(param_1 + lVar1 * 0xf8 + 0x90),__addr_len);
    }
  }
  return;
}



/* FUNCTION del_phplist @ 004080d4 */

void * del_phplist(void *param_1)

{
  void *local_10;
  
  local_10 = phphead;
  if (param_1 == phphead) {
    phphead = *(void **)((long)param_1 + 0x30);
    local_10 = phphead;
  }
  else {
    for (; *(long *)((long)local_10 + 0x30) != 0; local_10 = *(void **)((long)local_10 + 0x30)) {
      if (*(int *)((long)param_1 + 0x20) == *(int *)(*(long *)((long)local_10 + 0x30) + 0x20)) {
        *(undefined8 *)((long)local_10 + 0x30) = *(undefined8 *)((long)param_1 + 0x30);
        local_10 = *(void **)((long)local_10 + 0x30);
        break;
      }
    }
  }
  printf("free phplist messageid:%d\n",*(int *)((long)param_1 + 0x20));
  free(param_1);
  return local_10;
}



/* FUNCTION do_phplist @ 0040818d */

undefined8 do_phplist(long param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  time_t tVar3;
  sockaddr *local_10;
  
  puts("do_phplist");
  local_10 = phphead;
  while ((local_10 != (sockaddr *)0x0 &&
         (iVar1._0_2_ = local_10[2].sa_family, iVar1._2_1_ = local_10[2].sa_data[0],
         iVar1._3_1_ = local_10[2].sa_data[1], iVar1 != param_2))) {
    local_10 = *(sockaddr **)(local_10 + 3);
  }
  if (local_10 == (sockaddr *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    tVar3 = time((time_t *)0x0);
    *(time_t *)(local_10[2].sa_data + 6) = tVar3;
    puts("get phplist");
    if (*(int *)(local_10->sa_data + 2) == *(int *)(param_1 + 4)) {
      printf("send,%u\n",*(uint *)(param_1 + 4));
      sendto(phpsock,param_3,(long)param_4,0,local_10 + 1,addrlen);
    }
    else {
      printf("send1.=,%u,%u\n",*(uint *)(param_1 + 4),*(uint *)(local_10->sa_data + 2));
      sendto(phpsock,param_3,(long)param_4,0,local_10,addrlen);
    }
    iVar1 = strncmp(param_3,"DONE",4);
    if (iVar1 == 0) {
      del_phplist(local_10);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION start_phplist @ 004082e0 */

undefined8 start_phplist(long param_1,int param_2,char *param_3,uint16_t param_4)

{
  uint16_t uVar1;
  in_addr_t iVar2;
  undefined2 *puVar3;
  time_t tVar4;
  undefined8 uVar5;
  undefined2 *local_10;
  
  local_10 = phphead;
  while( true ) {
    if (local_10 == (undefined2 *)0x0) {
      puVar3 = malloc(0x38);
      tVar4 = time((time_t *)0x0);
      *(time_t *)(puVar3 + 0x14) = tVar4;
      *(int *)(puVar3 + 0x10) = param_2;
      *puVar3 = 2;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 4);
      puVar3[1] = *(undefined2 *)(param_1 + 2);
      puVar3[8] = 2;
      iVar2 = inet_addr(param_3);
      *(in_addr_t *)(puVar3 + 10) = iVar2;
      if (*(int *)(puVar3 + 10) == 0) {
        puts(&DAT_00414366);
        uVar5 = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar3 + 10),*(uint *)(puVar3 + 2));
        uVar1 = htons(param_4);
        puVar3[9] = uVar1;
        *(undefined2 **)(puVar3 + 0x18) = phphead;
        uVar5 = 0;
        phphead = puVar3;
      }
      return uVar5;
    }
    if (*(int *)(local_10 + 0x10) == param_2) break;
    local_10 = *(undefined2 **)(local_10 + 0x18);
  }
  return 0;
}



/* FUNCTION phpsock_callback @ 0040840f */

undefined8 phpsock_callback(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  socklen_t sVar1;
  int iVar2;
  ssize_t sVar3;
  undefined8 uVar4;
  size_t sVar5;
  time_t tVar6;
  long lVar7;
  char *pcVar8;
  byte bVar9;
  sockaddr local_f68;
  socklen_t local_f58;
  int local_f54;
  long local_f50;
  char local_f48 [64];
  char local_f08 [64];
  char local_ec8 [200];
  short local_e00 [2];
  int local_dfc;
  char local_df8 [3504];
  char *local_48;
  int local_3c;
  long local_38;
  long local_30;
  int local_24;
  char *local_20;
  
  bVar9 = 0;
  pcVar8 = local_df8;
  for (lVar7 = 0x1b5; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8[4] = '\0';
    pcVar8[5] = '\0';
    pcVar8[6] = '\0';
    pcVar8[7] = '\0';
    pcVar8 = pcVar8 + 8;
  }
  pcVar8[0] = '\0';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  local_20 = local_df8;
  local_f58 = 0x10;
  local_f68._0_8_ = param_3;
  local_f68.sa_data._6_8_ = param_4;
  local_f54 = param_2;
  local_f50 = param_1;
  memset(&local_f68,0,0x10);
  sVar3 = recvfrom(phpsock,local_df8,0xdac,0,&local_f68,&local_f58);
  local_3c = (int)sVar3;
  if (local_3c < 1) {
    uVar4 = 0xffffffff;
  }
  else {
    printf("**** %s ****\n",local_df8);
    iVar2 = strncmp(local_df8,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv(local_df8,&local_f68,local_f58);
      uVar4 = 1;
    }
    else {
      iVar2 = strncmp(local_df8,"DELIVER",7);
      if (iVar2 == 0) {
        do_deliver(local_df8,&local_f68,local_f58);
      }
      else {
        iVar2 = strncmp(local_df8,"STATE",5);
        if (iVar2 == 0) {
          pcVar8 = local_ec8;
          for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          pcVar8 = local_f48;
          for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          pcVar8 = local_f08;
          for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
          snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
          sVar1 = local_f58;
          sVar5 = strlen(local_ec8);
          sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
          do_state(local_df8,&local_f68,local_f58);
        }
        else {
          iVar2 = strncmp(local_df8,"REMAIN",6);
          if (iVar2 == 0) {
            pcVar8 = local_ec8;
            for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            pcVar8 = local_f48;
            for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            pcVar8 = local_f08;
            for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
            snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
            sVar1 = local_f58;
            sVar5 = strlen(local_ec8);
            sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
          }
          else {
            iVar2 = strncmp(local_df8,"RECORD",6);
            if (iVar2 == 0) {
              do_record(local_df8,&local_f68,local_f58);
            }
            else {
              iVar2 = strncmp(local_df8,"EXPIRY",6);
              if (iVar2 == 0) {
                do_record(local_df8,&local_f68,local_f58);
              }
              else {
                iVar2 = strncmp(local_df8,"USSN",4);
                if (iVar2 == 0) {
                  do_ussn(local_df8,&local_f68,local_f58);
                }
                else {
                  iVar2 = strncmp(local_df8,"NUMRECORD",9);
                  if (iVar2 == 0) {
                    pcVar8 = local_ec8;
                    for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    pcVar8 = local_f48;
                    for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    pcVar8 = local_f08;
                    for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
                    fprintf(stderr,"%s:%s",local_f48,local_f08);
                    snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
                    sVar1 = local_f58;
                    sVar5 = strlen(local_ec8);
                    sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
                  }
                  else {
                    iVar2 = strncmp(local_df8,"CRON2",5);
                    if (iVar2 == 0) {
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                      send_sms_init(0);
                      return 1;
                    }
                    iVar2 = strncmp(local_df8,"CRON",4);
                    if (iVar2 == 0) {
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                      return 1;
                    }
                    iVar2 = strncmp(local_df8,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                    }
                    else {
                      iVar2 = strncmp(local_df8,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_df8,&local_f68,local_f58);
                      }
                      else {
                        iVar2 = strncmp(local_df8,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                        }
                        else {
                          iVar2 = strncmp(local_df8,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                          }
                          else {
                            iVar2 = strncmp(local_df8,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_df8,&local_f68,local_f58);
                            }
                            else {
                              iVar2 = strncmp(local_df8,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_df8,&local_f68,local_f58);
                              }
                              else {
                                iVar2 = strncmp(local_df8,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_df8,&local_f68,local_f58);
                                }
                                else {
                                  iVar2 = strncmp(local_df8,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_df8,&local_f68,local_f58);
                                  }
                                  else {
                                    iVar2 = strncmp(local_df8,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                    }
                                    else {
                                      iVar2 = strncmp(local_df8,"START",5);
                                      if (iVar2 == 0) {
                                        local_20 = local_df8;
                                        __isoc99_sscanf(local_df8,"START %d %*[^ ] %d",&local_dfc,
                                                        local_e00);
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        local_48 = local_20;
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        start_phplist(&local_f68,local_dfc,local_48,
                                                      (int)local_e00[0]);
                                        sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                      }
                                      else {
                                        iVar2 = strncmp(local_df8,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          send_json_init();
                                          sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                        }
                                        else {
                                          iVar2 = strncmp(local_df8,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_df8);
                                          }
                                          else {
                                            background_msg_check(local_df8);
                                          }
                                          for (; (*local_20 != ' ' && (*local_20 != ':'));
                                              local_20 = local_20 + 1) {
                                          }
                                          local_20 = local_20 + 1;
                                          __isoc99_sscanf(local_20,&DAT_0041443f,&local_dfc);
                                          local_24 = 0;
                                          while ((local_24 < local_f54 &&
                                                 ((*(int *)(local_f50 + (long)local_24 * 0xf8 + 0xa0
                                                           ) == -1 ||
                                                  (*(int *)(local_f50 + (long)local_24 * 0xf8 + 0x4c
                                                           ) != local_dfc))))) {
                                            local_24 = local_24 + 1;
                                          }
                                          if (local_f54 <= local_24) {
                                            local_38 = send_line_head;
                                            for (local_30 = phphead; local_30 != 0;
                                                local_30 = *(long *)(local_30 + 0x30)) {
                                              if (*(int *)(local_30 + 0x20) == local_dfc) {
                                                do_phplist(&local_f68,local_dfc,local_df8,local_3c);
                                                break;
                                              }
                                            }
                                            do {
                                              if (local_38 == 0) goto LAB_00409144;
                                              if (*(int *)(local_38 + 0x10) == local_dfc) {
                                                send_sms_recv(local_38,local_df8);
                                                goto LAB_00409144;
                                              }
                                              local_38 = *(long *)(local_38 + 0x38);
                                            } while( true );
                                          }
                                          local_20[-1] = '\0';
                                          *(char **)((long)local_24 * 0xf8 + local_f50 + 0xe0) =
                                               local_20;
                                          if (local_f50 != 0) {
                                            printf("goip:%d,prov:%d\n",local_24,
                                                   *(int *)(local_f50 + (long)local_24 * 0xf8 + 0xd8
                                                           ));
                                          }
                                          printf("recv:%s\n",
                                                 *(char **)(local_f50 + (long)local_24 * 0xf8 + 0xe0
                                                           ));
                                          goip_handleEvent((long)local_24 * 0xf8 + local_f50,
                                                           local_df8,local_20);
                                          lVar7 = (long)local_24 * 0xf8 + local_f50;
                                          tVar6 = time((time_t *)0x0);
                                          *(time_t *)(lVar7 + 0xd0) = tVar6;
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
LAB_00409144:
      if (starttime_5877 == 0) {
        starttime_5877 = time((time_t *)0x0);
      }
      else {
        if (starttime_5877 == 1) {
          return 0;
        }
        tVar6 = time((time_t *)0x0);
        if (starttime_5877 + 0x23 < tVar6) {
          send_sms_init(0);
          starttime_5877 = 1;
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* FUNCTION do_select @ 004091b5 */

undefined8 do_select(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  time_t tVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 local_148;
  undefined8 local_140;
  timeval local_138;
  ulong local_128 [4];
  __fd_mask local_108;
  __fd_mask local_100;
  __fd_mask local_f8;
  __fd_mask local_f0;
  __fd_mask local_e8;
  __fd_mask local_e0;
  __fd_mask local_d8;
  __fd_mask local_d0;
  __fd_mask local_c8;
  __fd_mask local_c0;
  __fd_mask local_b8;
  __fd_mask local_b0;
  fd_set local_a8;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_138.tv_sec = 5;
  local_138.tv_usec = 0;
  local_14 = 1;
  puVar4 = local_128;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_18 = 0;
  local_1c = (int)puVar4;
  local_c = -1;
  iVar1 = phpsock;
  if (phpsock < 0) {
    iVar1 = phpsock + 0x3f;
  }
  local_128[iVar1 >> 6] = 1L << ((byte)(phpsock % 0x40) & 0x3f) | local_128[iVar1 >> 6];
  if (local_c < phpsock) {
    local_c = phpsock;
  }
  local_c = local_c + 1;
  goiphead = param_1;
  goipnum = param_2;
  do {
    local_14 = 1;
    for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
      if (((-1 < *(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0)) &&
          (iVar1 = strcmp(*(char **)(param_1 + (long)local_10 * 0xf8 + 0xc0),"OK"), iVar1 != 0)) &&
         (iVar1 = strcmp(*(char **)(param_1 + (long)local_10 * 0xf8 + 0xc0),"RMSG"), iVar1 != 0)) {
        local_14 = 0;
        break;
      }
    }
    if (local_14 != 0) {
      send_done(param_1,param_2);
      release_all(param_1,param_2);
      return 0;
    }
    local_a8.fds_bits[0] = local_128[0];
    local_a8.fds_bits[1] = local_128[1];
    local_a8.fds_bits[2] = local_128[2];
    local_a8.fds_bits[3] = local_128[3];
    local_a8.fds_bits[4] = local_108;
    local_a8.fds_bits[5] = local_100;
    local_a8.fds_bits[6] = local_f8;
    local_a8.fds_bits[7] = local_f0;
    local_a8.fds_bits[8] = local_e8;
    local_a8.fds_bits[9] = local_e0;
    local_a8.fds_bits[10] = local_d8;
    local_a8.fds_bits[0xb] = local_d0;
    local_a8.fds_bits[0xc] = local_c8;
    local_a8.fds_bits[0xd] = local_c0;
    local_a8.fds_bits[0xe] = local_b8;
    local_a8.fds_bits[0xf] = local_b0;
    local_138.tv_usec = 0;
    local_138.tv_sec = 5;
    local_20 = select(local_c,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_138);
    printf("nready:%d,sec:%u,usec:%u\n",local_20,(uint)local_138.tv_sec,(uint)local_138.tv_usec);
    tVar2 = time((time_t *)0x0);
    local_24 = (int)tVar2;
    if (local_20 == -1) {
      send_done(param_1,param_2);
      perror("select error");
      release_all(param_1,param_2);
      return 0xffffffff;
    }
    if (local_20 == 0) {
      for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
        if (*(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0) != -1) {
          goip_handleEvent((long)local_10 * 0xf8 + param_1,"TIMEOUT",param_4);
          *(long *)((long)local_10 * 0xf8 + param_1 + 0xd0) = (long)local_24;
        }
      }
    }
    else {
      iVar1 = phpsock;
      if (phpsock < 0) {
        iVar1 = phpsock + 0x3f;
      }
      if ((local_a8.fds_bits[iVar1 >> 6] >> ((byte)(phpsock % 0x40) & 0x3f) & 1U) != 0) {
        phpsock_callback(param_1,param_2,local_148,local_140,local_28);
      }
      for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
        if ((*(int *)(param_1 + (long)local_10 * 0xf8 + 0xa0) != -1) &&
           (*(long *)(param_1 + (long)local_10 * 0xf8 + 0xd0) + 5 < (long)local_24)) {
          goip_handleEvent((long)local_10 * 0xf8 + param_1,"TIMEOUT",param_4);
          *(long *)((long)local_10 * 0xf8 + param_1 + 0xd0) = (long)local_24;
        }
      }
      auto_ussd_check();
      report_check(0);
    }
    goipka_timeout();
    check_send_timeout();
  } while( true );
}



/* FUNCTION calloc_tel @ 00409741 */

int calloc_tel(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,int *param_6,
              undefined4 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  undefined1 local_e08 [3504];
  undefined8 *local_58;
  undefined8 local_50;
  char *local_48;
  int local_40;
  int local_3c;
  undefined8 *local_38;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_20;
  
  local_2c = 0;
  iVar2 = db_num_rows(param_1);
  printf("recv1:num:%d\n",iVar2);
  memset(local_e08,0,0xdac);
  while (local_38 = (undefined8 *)db_fetch_row(param_1), local_38 != (undefined8 *)0x0) {
    if ((local_38[1] != 0) && (*(char *)local_38[1] != '\0')) {
      if ((local_38[4] != 0) && (param_6 != (int *)0x0)) {
        iVar2 = atoi((char *)local_38[4]);
        *param_6 = iVar2;
      }
      local_3c = atoi((char *)*local_38);
      local_3c = local_3c + -1;
      local_28 = (char *)local_38[1];
      local_30 = 0;
      sVar3 = strlen(local_28);
      local_40 = (int)sVar3;
      while (local_30 < local_40) {
        local_48 = strchr(local_28,0x2c);
        if (local_48 != (char *)0x0) {
          *local_48 = '\0';
          local_30 = local_30 + 1;
        }
        if (((*(int *)(param_3 + (long)local_3c * 4) == 0) ||
            (iVar2 = strncmp(local_28,*(char **)(param_5 + (long)local_3c * 8),
                             (long)*(int *)(param_3 + (long)local_3c * 4)), iVar2 != 0)) &&
           (*local_28 != '+')) {
          iVar2 = *(int *)(param_2 + (long)local_3c * 4);
          sVar3 = strlen(local_28);
          local_20 = calloc(1,sVar3 + (long)iVar2 + 1);
          sprintf(local_20,"%s%s",*(undefined8 *)(param_4 + (long)local_3c * 8),local_28);
          printf("intertel:%s\n",local_20);
        }
        else {
          printf("localtel:%d,%s\n",*(int *)(param_3 + (long)local_3c * 4),
                 *(char **)(param_5 + (long)local_3c * 8));
          local_20 = strdup(local_28);
        }
        sVar3 = strlen(local_28);
        local_30 = local_30 + (int)sVar3;
        local_28 = (char *)((long)local_30 + local_38[1]);
        if ((*(long *)(telhead + (long)local_3c * 8) == 0) ||
           (iVar2 = strcmp(*(char **)(*(long *)(telhead + (long)local_3c * 8) + 0x10),local_20),
           iVar2 != 0)) {
          local_2c = local_2c + 1;
          teltmp = calloc(1,0x28);
          teltmp[2] = local_20;
          puVar1 = teltmp;
          iVar2 = atoi((char *)local_38[2]);
          *(int *)(puVar1 + 4) = iVar2;
          puVar1 = teltmp;
          iVar2 = atoi((char *)local_38[3]);
          *(int *)((long)puVar1 + 0x1c) = iVar2;
          db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
                   ,sendid,userid,local_20,local_38[2],local_38[3],*local_38,param_7);
          local_50 = db_query_store_result("SELECT LAST_INSERT_ID()");
          local_58 = (undefined8 *)db_fetch_row(local_50);
          puVar1 = teltmp;
          iVar2 = atoi((char *)*local_58);
          *(int *)(puVar1 + 3) = iVar2;
          db_free_result(local_50);
          local_2c = local_2c + 1;
          if (*(long *)(telhead + (long)local_3c * 8) == 0) {
            *(undefined8 **)((long)local_3c * 8 + telhead) = teltmp;
          }
          else {
            *teltmp = *(undefined8 *)(telhead + (long)local_3c * 8);
            *(undefined8 **)((long)local_3c * 8 + telhead) = teltmp;
          }
        }
        else {
          free(local_20);
        }
      }
    }
  }
  return local_2c;
}



/* FUNCTION calloc_tel2 @ 00409c07 */

undefined4
calloc_tel2(undefined8 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  char *__s2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 local_1c;
  
  local_1c = 0;
  if (param_2 == (char *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    __s2 = strdup(param_2);
    if ((*(long *)(telhead + (long)param_3 * 8) != 0) &&
       (iVar2 = strcmp(*(char **)(*(long *)(telhead + (long)param_3 * 8) + 0x10),__s2), iVar2 == 0))
    {
      free(__s2);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x28);
    teltmp[2] = __s2;
    *(undefined4 *)(teltmp + 4) = param_4;
    *(undefined4 *)((long)teltmp + 0x1c) = 0;
    db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
             ,sendid,userid,__s2,param_4,0,param_6,param_5,param_7);
    uVar3 = db_query_store_result("SELECT LAST_INSERT_ID()");
    puVar4 = (undefined8 *)db_fetch_row(uVar3);
    puVar1 = teltmp;
    iVar2 = atoi((char *)*puVar4);
    *(int *)(puVar1 + 3) = iVar2;
    db_free_result(uVar3);
    if (*(long *)(telhead + (long)param_3 * 8) == 0) {
      *(undefined8 **)((long)param_3 * 8 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined8 *)(telhead + (long)param_3 * 8);
      *(undefined8 **)((long)param_3 * 8 + telhead) = teltmp;
    }
  }
  return local_1c;
}



/* FUNCTION checkcron @ 00409dfc */

int checkcron(void)

{
  sockaddr *__addr;
  undefined8 *puVar1;
  undefined4 *puVar2;
  socklen_t __addr_len;
  void *pvVar3;
  void *pvVar4;
  uint16_t uVar5;
  int iVar6;
  in_addr_t iVar7;
  size_t sVar8;
  char *pcVar9;
  undefined *puVar10;
  long lVar11;
  ssize_t sVar12;
  time_t tVar13;
  undefined *puVar14;
  undefined *puVar15;
  char *param6;
  undefined4 uVar16;
  ulong local_e68;
  int local_e5c;
  char local_e58 [3512];
  undefined8 local_a0;
  int local_94;
  undefined8 local_90;
  int local_84;
  undefined8 *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  size_t local_58;
  undefined8 local_50;
  uint local_44;
  undefined8 *local_40;
  uint local_34;
  void *local_30;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  
  local_28 = 0;
  local_e5c = 0;
  local_30 = (void *)0x0;
  time((time_t *)&local_e68);
  printf("%u\n",local_e68 & 0xffffffff);
  db_query("update message set `over`=2 where stoptime>0 and `over`=0 and stoptime<%lu",local_e68);
  local_20 = db_query_store_result
                       ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and `over`=0 and crontime<%lu order by stoptime limit 1"
                        ,local_e68);
  iVar6 = db_num_rows(local_20);
  if (iVar6 < 1) {
    db_free_result(local_20);
    local_20 = db_query_store_result
                         (
                         "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where `over`=0 and crontime>0 order BY crontime LIMIT 1"
                         );
    local_34 = db_num_rows(local_20);
    if ((int)local_34 < 1) {
      db_free_result(local_20);
      return 0xe10;
    }
    printf("num:%d\n",local_34);
  }
  local_40 = (undefined8 *)db_fetch_row(local_20);
  local_44 = atoi((char *)local_40[6]);
  if ((long)local_e68 < (long)(int)local_44) {
    printf("%u, %u",local_44,(uint)local_e68);
    db_free_result(local_20);
    return local_44 - (int)local_e68;
  }
  memset(sendsmsg,0,0xdac);
  snprintf(sendsmsg,0xdac,
           "<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s",
           (char *)*local_40,(char *)local_40[1],(char *)local_40[2],(char *)local_40[3],
           (char *)local_40[4],(char *)local_40[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_40);
  param6 = (char *)local_40[5];
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_40,(char *)local_40[1],(char *)local_40[2],(char *)local_40[3],
         (char *)local_40[4],param6);
  userid = atoi((char *)local_40[1]);
  memset(sendsmsg,0,0xdac);
  sVar8 = strlen((char *)local_40[5]);
  msglen = (int)sVar8;
  strncpy(sendsmsg,(char *)local_40[5],0xdac);
  sms_count = atoi((char *)local_40[0x10]);
  local_50 = db_query_store_result("select id,inter,local from prov order by id");
  iVar6 = db_num_rows(local_50);
  local_58 = (size_t)iVar6;
  local_60 = calloc(8,local_58);
  local_68 = calloc(8,local_58);
  local_70 = calloc(8,local_58);
  local_78 = calloc(8,local_58);
  local_24 = 0;
  while( true ) {
    local_80 = (undefined8 *)db_fetch_row(local_50);
    uVar16 = (undefined4)((ulong)param6 >> 0x20);
    if (local_80 == (undefined8 *)0x0) break;
    puVar1 = (undefined8 *)((long)local_24 * 8 + (long)local_70);
    pcVar9 = strdup((char *)local_80[1]);
    *puVar1 = pcVar9;
    puVar2 = (undefined4 *)((long)local_24 * 4 + (long)local_60);
    sVar8 = strlen((char *)local_80[1]);
    *puVar2 = (int)sVar8;
    puVar1 = (undefined8 *)((long)local_24 * 8 + (long)local_78);
    pcVar9 = strdup((char *)local_80[2]);
    *puVar1 = pcVar9;
    puVar2 = (undefined4 *)((long)local_24 * 4 + (long)local_68);
    sVar8 = strlen((char *)local_80[2]);
    *puVar2 = (int)sVar8;
    telstrcount = atoi((char *)*local_80);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)((long)local_70 + (long)local_24 * 8)
           ,*(char **)((long)local_78 + (long)local_24 * 8));
    local_24 = local_24 + 1;
  }
  telhead = calloc(8,(ulong)telstrcount);
  db_free_result(local_50);
  local_84 = atoi((char *)local_40[10]);
  iVar6 = strcmp("6",(char *)local_40[10]);
  if ((iVar6 == 0) || (iVar6 = strcmp("7",(char *)local_40[10]), iVar6 == 0)) {
    printf("do 6,7");
  }
  else {
    iVar6 = strcmp("4",(char *)local_40[10]);
    if (iVar6 == 0) {
      puts("do 4");
      local_20 = db_query_store_result
                           ("select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                            ,*local_40);
      local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,&local_e5c,
                            CONCAT44(uVar16,sms_count));
      if ((local_40[5] != 0) && (*(char *)local_40[5] != '\0')) {
        iVar6 = atoi((char *)local_40[5]);
        recharge_sms_start(iVar6);
      }
      db_free_result(local_20);
    }
    else {
      iVar6 = strcmp("3",(char *)local_40[10]);
      if (iVar6 == 0) {
        puts("do 3");
        local_20 = db_query_store_result
                             ("select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                              ,*local_40);
        puts(local_e58);
        local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,sms_count);
        db_free_result(local_20);
      }
      else {
        iVar6 = strcmp("0",(char *)local_40[10]);
        if (iVar6 == 0) {
          puts("do 0");
          if (*(char *)local_40[4] == '\0') {
            puVar14 = &DAT_004132c3;
          }
          else {
            puVar14 = (undefined *)local_40[4];
          }
          if (*(char *)local_40[3] == '\0') {
            puVar15 = &DAT_004132c3;
          }
          else {
            puVar15 = (undefined *)local_40[3];
          }
          if (*(char *)local_40[2] == '\0') {
            puVar10 = &DAT_004132c3;
          }
          else {
            puVar10 = (undefined *)local_40[2];
          }
          local_20 = db_query_store_result
                               ("(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                                ,puVar10,puVar15,puVar14);
          local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                CONCAT44(uVar16,sms_count));
          db_free_result(local_20);
        }
        else {
          iVar6 = strcmp("1",(char *)local_40[10]);
          if (iVar6 == 0) {
            if (*(char *)local_40[9] == '\0') {
              puVar14 = &DAT_004132c3;
            }
            else {
              puVar14 = (undefined *)local_40[9];
            }
            if (*(char *)local_40[8] == '\0') {
              puVar15 = &DAT_004132c3;
            }
            else {
              puVar15 = (undefined *)local_40[8];
            }
            if (*(char *)local_40[7] == '\0') {
              puVar10 = &DAT_004132c3;
            }
            else {
              puVar10 = (undefined *)local_40[7];
            }
            local_20 = db_query_store_result
                                 ("(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                                  ,puVar10,puVar15,puVar14);
            local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                  CONCAT44(uVar16,sms_count));
            db_free_result(local_20);
          }
          else {
            local_20 = db_query_store_result
                                 ("(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                                  ,local_40[0xb],local_40[0xc],local_40[0xd]);
            local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                  CONCAT44(uVar16,sms_count));
            db_free_result(local_20);
          }
        }
      }
    }
  }
  for (local_24 = 0; (ulong)(long)local_24 < local_58; local_24 = local_24 + 1) {
    free(*(void **)((long)local_70 + (long)local_24 * 8));
    free(*(void **)((long)local_78 + (long)local_24 * 8));
  }
  free(local_60);
  free(local_68);
  local_90 = db_query_store_result
                       (
                       "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status=\'LOGIN\' ORDER BY id "
                       );
  local_34 = mysql_num_rows(local_90);
  printf("start to goip info:%d\n",local_34);
  if (local_34 == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    db_query("delete from sends where messageid=%d",sendid);
    iVar6 = 0x3c;
  }
  else {
    if ((local_84 == 7) || (local_84 == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(8,(long)(int)local_34);
      telstrcount = local_34;
    }
    local_30 = calloc((long)(int)local_34,0xf8);
    local_24 = 0;
    while (local_40 = (undefined8 *)mysql_fetch_row(local_90), pvVar4 = local_30,
          local_40 != (undefined8 *)0x0) {
      lVar11 = (long)local_24;
      iVar6 = atoi((char *)local_40[4]);
      pvVar3 = local_30;
      *(int *)((long)pvVar4 + lVar11 * 0xf8 + 8) = iVar6;
      if ((local_84 == 7) || (local_84 == 6)) {
        *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_24;
        lVar11 = (long)local_24;
        iVar6 = atoi((char *)local_40[1]);
        *(int *)((long)pvVar3 + lVar11 * 0xf8 + 0xd8) = iVar6;
        if (local_84 == 7) {
          calloc_tel2(0,auto_send + 0x408,local_24,0,
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 8),
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8),sms_count);
        }
        if (local_84 == 6) {
          calloc_tel2(0,auto_send + 0x630,local_24,0,
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 8),
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8),sms_count);
        }
        *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_24;
LAB_0040aa36:
        pvVar4 = local_30;
        lVar11 = (long)local_24;
        iVar6 = atoi((char *)local_40[4]);
        *(int *)((long)pvVar4 + lVar11 * 0xf8 + 8) = iVar6;
        strncpy((char *)((long)local_30 + (long)local_24 * 0xf8 + 0xc),(char *)*local_40,0x40);
        strncpy((char *)((long)local_30 + (long)local_24 * 0xf8 + 0x50),(char *)local_40[5],0x40);
        iVar6 = local_24;
        pvVar4 = local_30;
        *(undefined2 *)((long)local_30 + (long)local_24 * 0xf8 + 0x90) = 2;
        iVar7 = inet_addr((char *)local_40[2]);
        pvVar3 = local_30;
        *(in_addr_t *)((long)pvVar4 + (long)iVar6 * 0xf8 + 0x94) = iVar7;
        if (*(int *)((long)pvVar4 + (long)iVar6 * 0xf8 + 0x94) == 0) {
          puts(&DAT_00414366);
          *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
        }
        else {
          lVar11 = (long)local_24;
          iVar6 = atoi((char *)local_40[3]);
          uVar5 = htons((uint16_t)iVar6);
          *(uint16_t *)((long)pvVar3 + lVar11 * 0xf8 + 0x92) = uVar5;
          *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = phpsock;
          *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0x4c) = sendid + local_24 * 0x10000;
          memset(local_e58,0,0xdac);
          sprintf(local_e58,"MSG %d %d %s\n",*(int *)((long)local_30 + (long)local_24 * 0xf8 + 0x4c)
                  ,msglen,sendsmsg);
          __addr_len = addrlen;
          __addr = (sockaddr *)((long)local_30 + (long)local_24 * 0xf8 + 0x90);
          sVar8 = strlen(local_e58);
          sVar12 = sendto(*(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0),local_e58,sVar8,0,
                          __addr,__addr_len);
          if (sVar12 < 0) {
            puts("sendto error");
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
          }
          else {
            puts(local_e58);
            *(undefined **)((long)local_30 + (long)local_24 * 0xf8 + 0xc0) = &DAT_004141f8;
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 200) = 3;
            *(undefined ***)((long)local_30 + (long)local_24 * 0xf8 + 0xf0) = &ismsg;
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xe8) = 4;
          }
        }
      }
      else {
        local_94 = atoi((char *)local_40[1]);
        local_94 = local_94 + -1;
        printf("***************%d %d *************\n",local_e5c,
               *(int *)((long)local_30 + (long)local_24 * 0xf8 + 8));
        if ((telhead[local_94] != 0) &&
           ((local_e5c == 0 || (*(int *)((long)local_30 + (long)local_24 * 0xf8 + 8) == local_e5c)))
           ) {
          *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_94;
          goto LAB_0040aa36;
        }
        *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
      }
      local_24 = local_24 + 1;
    }
    mysql_free_result(local_90);
    db_query("update message set `over`=1,time=NOW() where id=%d",sendid);
    do_select(local_30,local_34,*telhead,sendsmsg,msglen);
    tVar13 = time((time_t *)0x0);
    db_query("update message set `over`=2 where id=%d and crontime<%ld",sendid,tVar13);
    printf("over 1 type:%d\n",local_84);
    if (local_84 == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      local_a0 = db_query_store_result("select id form message where `over`=0 and type=7");
      iVar6 = db_num_rows(local_a0);
      if (iVar6 != 1) {
        change_auto(auto_send);
      }
      db_free_result(local_a0);
    }
    puts("over");
    iVar6 = 0;
  }
  return iVar6;
}



/* FUNCTION goipka_timeout @ 0040af19 */

void goipka_timeout(void)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long local_10;
  
  uVar3 = time((time_t *)0x0);
  iVar1 = (int)uVar3;
  if (5 < iVar1 - lasttime_5981) {
    local_10 = phphead;
    lasttime_5981 = iVar1;
    puts("check timeout");
    if (disable_status == 0) {
      uVar2 = 0x5c;
    }
    else {
      uVar2 = 0x98;
    }
    db_query("update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-%d"
             ,uVar3 & 0xffffffff,uVar2);
    while (local_10 != 0) {
      if ((long)iVar1 - *(long *)(local_10 + 0x28) < 0x4b1) {
        local_10 = *(long *)(local_10 + 0x30);
      }
      else {
        local_10 = del_phplist(local_10);
      }
    }
  }
  return;
}



/* FUNCTION goipka_init @ 0040afd4 */

undefined8 goipka_init(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int *local_30;
  int local_24;
  undefined8 *local_20;
  
  db_query(
          "update goip set alive=0,`signal`=0,gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
          );
  db_query("update message set `over`=2 where `over`=1 and type!=100");
  uVar3 = db_query_store_result
                    (
                    "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id"
                    );
  time((time_t *)0x0);
  while (puVar5 = (undefined8 *)db_fetch_row(uVar3), puVar5 != (undefined8 *)0x0) {
    for (local_20 = kahead;
        (local_20 != (undefined8 *)0x0 &&
        (iVar2 = *(int *)(local_20 + 1), iVar1 = atoi((char *)*puVar5), iVar2 != iVar1));
        local_20 = (undefined8 *)local_20[0x27]) {
    }
    if (local_20 == (undefined8 *)0x0) {
      local_20 = calloc(0x158,1);
      local_20[4] = 0;
      local_20[9] = 0;
      *(undefined4 *)((long)local_20 + 0x5c) = 0xffffffff;
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        *(undefined4 *)((long)local_20 + ((long)local_24 + 0xc) * 4) = 1000;
      }
      iVar2 = atoi((char *)*puVar5);
      *(int *)(local_20 + 1) = iVar2;
      local_20[0x27] = kahead;
      kahead = local_20;
      send_line_add(*(undefined4 *)(local_20 + 1),local_20);
    }
    else {
      free((void *)*local_20);
      free((void *)local_20[3]);
    }
    pcVar4 = strdup((char *)puVar5[1]);
    *local_20 = pcVar4;
    pcVar4 = strdup((char *)puVar5[2]);
    local_20[3] = pcVar4;
    iVar2 = atoi((char *)puVar5[3]);
    *(int *)((long)local_20 + 0xc) = iVar2;
    iVar2 = atoi((char *)puVar5[5]);
    *(int *)(local_20 + 2) = iVar2;
    strcpy((char *)(local_20 + 0x17),(char *)puVar5[6]);
    *(undefined4 *)(local_20 + 0x2a) = 1;
  }
  local_20 = kahead;
  do {
    if (local_20 == (undefined8 *)0x0) {
      db_free_result(uVar3);
      return 0;
    }
    if (*(int *)(local_20 + 0x2a) == 0) {
      for (local_30 = send_line_head; local_30 != (int *)0x0; local_30 = *(int **)(local_30 + 0xe))
      {
        if (*local_30 == *(int *)(local_20 + 1)) {
          send_line_delete(local_30);
          break;
        }
      }
    }
    *(undefined4 *)(local_20 + 0x2a) = 0;
    local_20 = (undefined8 *)local_20[0x27];
  } while( true );
}



/* FUNCTION add_auto_reply @ 0040b280 */

void add_auto_reply(long param_1,undefined8 param_2,undefined4 param_3)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  db_query("insert into message (type,msg,crontime,tel,goipid) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\')"
           ,5,param_1 + 0x428,tVar1,param_2,param_3);
  return;
}



/* FUNCTION change_auto @ 0040b2ce */

void change_auto(long param_1)

{
  time_t tVar1;
  
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
  db_query("delete from message where type=7 and `over`=0");
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar1 = time((time_t *)0x0);
    db_query("insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",7,
             param_1 + 0x428,*(int *)(param_1 + 0x628) + tVar1,param_1 + 0x408);
  }
  return;
}



/* FUNCTION auto_send_init @ 0040b366 */

undefined8 auto_send_init(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar5 = db_query_store_result
                    (
                    "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
                    );
  db_query("delete from message where type=7 and `over`=0");
  time((time_t *)0x0);
  do {
    puVar6 = (undefined8 *)db_fetch_row(uVar5);
    if (puVar6 == (undefined8 *)0x0) {
      db_free_result(uVar5);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar1 = auto_send;
    iVar2 = atoi((char *)*puVar6);
    *piVar1 = iVar2;
    strncpy((char *)(auto_send + 1),(char *)puVar6[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)puVar6[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)puVar6[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)puVar6[5],0x200);
    piVar1 = auto_send;
    iVar2 = auto_send[0x18a];
    iVar3 = atoi((char *)puVar6[6]);
    piVar1[0x18a] = iVar3 * 0x3c;
    iVar3 = auto_send[0x101];
    iVar4 = atoi((char *)puVar6[3]);
    if (iVar3 == iVar4) {
      iVar3 = atoi((char *)puVar6[6]);
      if (iVar3 * 0x3c < iVar2) goto LAB_0040b503;
    }
    else {
LAB_0040b503:
      piVar1 = auto_send;
      iVar2 = atoi((char *)puVar6[3]);
      piVar1[0x101] = iVar2;
      change_auto(auto_send);
    }
    piVar1 = auto_send;
    iVar2 = atoi((char *)puVar6[3]);
    piVar1[0x101] = iVar2;
    strncpy((char *)(auto_send + 0x18c),(char *)puVar6[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)puVar6[8],0x200);
  } while( true );
}



/* FUNCTION real_main @ 0040b5d7 */

undefined8 real_main(int param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  char local_f28 [3504];
  timeval local_178;
  ulong local_168 [4];
  __fd_mask local_148;
  __fd_mask local_140;
  __fd_mask local_138;
  __fd_mask local_130;
  __fd_mask local_128;
  __fd_mask local_120;
  __fd_mask local_118;
  __fd_mask local_110;
  __fd_mask local_108;
  __fd_mask local_100;
  __fd_mask local_f8;
  __fd_mask local_f0;
  fd_set local_e8;
  undefined8 local_68;
  undefined8 local_60;
  sockaddr local_58;
  time_t local_40;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  time_t local_18;
  int local_c;
  
  local_178.tv_sec = 0;
  local_178.tv_usec = 0;
  local_20 = 0x3c;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  dlog("real_main","goipcron.c",0x81b,&DAT_00413fb6);
  db_init();
  dlog("real_main","goipcron.c",0x81d,&DAT_00413fb6);
  goipka_init();
  dlog("real_main","goipcron.c",0x81f,&DAT_00413fb6);
  auto_send_init();
  dlog("real_main","goipcron.c",0x821,&DAT_00413fb6);
  auto_ussd_init();
  dlog("real_main","goipcron.c",0x823,&DAT_00413fb6);
  report_init();
  dlog("real_main","goipcron.c",0x825,&DAT_00413fb6);
  set_disable_status();
  dlog("real_main","goipcron.c",0x827,&DAT_00413fb6);
  local_58.sa_family = 2;
  local_58.sa_data._2_4_ = htonl(0);
  local_58.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if (phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar1 = bind(phpsock,&local_58,0x10);
    if (iVar1 < 0) {
      perror("bind error:");
    }
    else {
      puVar3 = local_168;
      for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      local_24 = 0;
      local_28 = (int)puVar3;
      local_2c = 0xffffffff;
      iVar1 = phpsock;
      if (phpsock < 0) {
        iVar1 = phpsock + 0x3f;
      }
      local_168[iVar1 >> 6] = 1L << ((byte)(phpsock % 0x40) & 0x3f) | local_168[iVar1 >> 6];
      local_2c = phpsock + 1;
      local_18 = time((time_t *)0x0);
      srand((uint)local_18);
      local_178.tv_sec = 2;
      dlog("real_main","goipcron.c",0x83f,&DAT_00413fb6);
      while( true ) {
        local_178.tv_usec = 0;
        printf("sleep:%lds, %ldus\n",local_178.tv_sec,0);
        local_e8.fds_bits[0] = local_168[0];
        local_e8.fds_bits[1] = local_168[1];
        local_e8.fds_bits[2] = local_168[2];
        local_e8.fds_bits[3] = local_168[3];
        local_e8.fds_bits[4] = local_148;
        local_e8.fds_bits[5] = local_140;
        local_e8.fds_bits[6] = local_138;
        local_e8.fds_bits[7] = local_130;
        local_e8.fds_bits[8] = local_128;
        local_e8.fds_bits[9] = local_120;
        local_e8.fds_bits[10] = local_118;
        local_e8.fds_bits[0xb] = local_110;
        local_e8.fds_bits[0xc] = local_108;
        local_e8.fds_bits[0xd] = local_100;
        local_e8.fds_bits[0xe] = local_f8;
        local_e8.fds_bits[0xf] = local_f0;
        local_30 = select(local_2c,&local_e8,(fd_set *)0x0,(fd_set *)0x0,&local_178);
        printf("only phpsock nready:%d\n",local_30);
        if (local_30 == -1) break;
        if (0 < local_30) {
          local_c = phpsock_callback(0,0,local_68,local_60,local_34);
        }
        local_40 = time((time_t *)0x0);
        auto_ussd_check();
        report_check(0);
        printf("cronflag:%d",local_c);
        if (((local_40 - local_20 < local_18) && (local_c == 0)) &&
           (iVar1 = strncmp(local_f28,"RECEIVE",7), iVar1 != 0)) {
          local_178.tv_sec = 5;
        }
        else {
          local_18 = local_40;
          do {
            iVar1 = checkcron();
            local_178.tv_sec = (__time_t)iVar1;
          } while (local_178.tv_sec < 1);
          if (5 < local_178.tv_sec) {
            local_178.tv_sec = 5;
          }
        }
        local_20 = 0x1e;
        goipka_timeout();
        check_send_timeout();
      }
      perror("select error");
    }
  }
  return 0xffffffff;
}



/* FUNCTION getcfg @ 0040bb12 */

void getcfg(undefined *param_1)

{
  int iVar1;
  char local_2928 [3504];
  char local_1b78 [3504];
  char local_dc8 [3512];
  FILE *local_10;
  
  if (param_1 != (undefined *)0x0) {
    cfgfile = param_1;
  }
  local_10 = fopen(cfgfile,"r");
  if (local_10 != (FILE *)0x0) {
    while (iVar1 = feof(local_10), iVar1 == 0) {
      memset(local_dc8,0,0xdac);
      memset(local_1b78,0,0xdac);
      memset(local_2928,0,0xdac);
      fgets(local_dc8,0xdac,local_10);
      fprintf(stderr,"read:%s",local_dc8);
      __isoc99_sscanf(local_dc8,"%[^=]=\'%[^\']\'",local_1b78,local_2928);
      iVar1 = strcmp(local_1b78,"$dbhost");
      if (iVar1 == 0) {
        mysqlhost = strdup(local_2928);
      }
      else {
        iVar1 = strcmp(local_1b78,"$dbuser");
        if (iVar1 == 0) {
          user = strdup(local_2928);
        }
        else {
          iVar1 = strcmp(local_1b78,"$dbpw");
          if (iVar1 == 0) {
            password = strdup(local_2928);
          }
          else {
            iVar1 = strcmp(local_1b78,"$dbname");
            if (iVar1 == 0) {
              dbname = strdup(local_2928);
            }
            else {
              iVar1 = strcmp(local_1b78,"$goipcronport");
              if (iVar1 == 0) {
                phpport = atoi(local_2928);
              }
              else {
                iVar1 = strcmp(local_1b78,"$charset");
                if (iVar1 == 0) {
                  charset = strdup(local_2928);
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



/* FUNCTION send_http @ 0040bd58 */

undefined8 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  long lVar1;
  char *pcVar2;
  char *local_758;
  char local_738 [800];
  char local_418 [1032];
  char *local_10;
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    pcVar2 = local_738;
    for (lVar1 = 100; lVar1 != 0; lVar1 = lVar1 + -1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2 = pcVar2 + 8;
    }
    local_10 = local_738;
    local_758 = param_4;
    while (*local_758 != '\0') {
      if (*local_758 == '\"') {
        pcVar2 = local_10 + 1;
        *local_10 = '\\';
        local_10 = pcVar2;
      }
      pcVar2 = local_10 + 1;
      *local_10 = *local_758;
      local_10 = pcVar2;
      local_758 = local_758 + 1;
    }
    system("date >> dopost.log &");
    WriteToLog("do forward SMS");
    sprintf(local_418,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\"  >> dopost.log 2>&1 &",param_1,
            param_2,param_3,local_738);
    fprintf(stderr,"%s\n",local_418);
    system(local_418);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



/* FUNCTION background_cmd_free @ 0040bec4 */

void background_cmd_free(void *param_1)

{
  void *local_10;
  
  local_10 = background_cmd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == background_cmd_head) {
      background_cmd_head = *(void **)((long)param_1 + 0x2f8);
      free(param_1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x2f8) != 0; local_10 = *(void **)((long)local_10 + 0x2f8))
      {
        if (*(void **)((long)local_10 + 0x2f8) == param_1) {
          *(undefined8 *)((long)local_10 + 0x2f8) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x2f8) + 0x2f8);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



/* FUNCTION background_msg_check @ 0040bf70 */

void background_msg_check(undefined8 param_1)

{
  int local_14;
  long local_10;
  
  local_10 = background_cmd_head;
  __isoc99_sscanf(param_1,"%*[^ ] %d",&local_14);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    if (*(int *)(local_10 + 0x2e4) == local_14) break;
    local_10 = *(long *)(local_10 + 0x2f8);
  }
  dlog("background_msg_check","background_cmd.c",0x3a,"free %d",local_14);
  background_cmd_free(local_10);
  return;
}



/* FUNCTION background_cmd_send @ 0040bffe */

undefined8 background_cmd_send(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  time_t tVar4;
  
  dlog("background_cmd_send","background_cmd.c",0x44,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x284,param_1 + 0x140);
  iVar1 = *(int *)(param_1 + 0x2ec);
  *(int *)(param_1 + 0x2ec) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    uVar2 = 0xfffffffe;
  }
  else {
    sVar3 = sendto(*(int *)(param_1 + 0x2e0),(void *)(param_1 + 0x140),
                   (long)*(int *)(param_1 + 0x280),0,(sockaddr *)(param_1 + 0x2cc),
                   *(socklen_t *)(param_1 + 0x2dc));
    if (sVar3 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      uVar2 = 0xffffffff;
    }
    else {
      tVar4 = time((time_t *)0x0);
      *(int *)(param_1 + 0x2e8) = (int)tVar4;
      *(undefined4 *)(param_1 + 0x2f0) = 5;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION background_cmd_check @ 0040c10c */

void background_cmd_check(int param_1)

{
  long lVar1;
  long local_10;
  
  local_10 = background_cmd_head;
  while (local_10 != 0) {
    if (*(int *)(local_10 + 0x2f0) + *(int *)(local_10 + 0x2e8) < param_1) {
      *(int *)(local_10 + 0x2e8) = param_1;
      lVar1 = *(long *)(local_10 + 0x2f8);
      background_cmd_send(local_10);
      local_10 = lVar1;
    }
    else {
      local_10 = *(long *)(local_10 + 0x2f8);
    }
  }
  return;
}



/* FUNCTION background_cmd_calloc @ 0040c189 */

/* WARNING: Removing unreachable block (ram,0x0040c3ef) */

undefined8 background_cmd_calloc(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  time_t tVar4;
  undefined8 *local_10;
  
  local_10 = kahead;
  while( true ) {
    if (local_10 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    if (*(int *)(local_10 + 1) == param_1) break;
    local_10 = (undefined8 *)local_10[0x27];
  }
  pvVar2 = calloc(0x300,1);
  *(int *)((long)pvVar2 + 0x2c4) = param_1;
  *(undefined4 *)((long)pvVar2 + 0x2c8) = *(undefined4 *)((long)local_10 + 0xc);
  iVar1 = rand();
  *(int *)((long)pvVar2 + 0x2e4) = iVar1;
  snprintf((char *)((long)pvVar2 + 0x284),0x40,"%s",*local_10);
  *(undefined4 *)((long)pvVar2 + 0x2e0) = phpsock;
  memcpy((void *)((long)pvVar2 + 0x2cc),local_10 + 0xc,(long)*(int *)(local_10 + 0xe));
  *(undefined4 *)((long)pvVar2 + 0x2dc) = *(undefined4 *)(local_10 + 0xe);
  *(undefined4 *)((long)pvVar2 + 0x2ec) = 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)((long)pvVar2 + 0x140),0x140,"%s %d %s",param_2,*(int *)((long)pvVar2 + 0x2e4),
             (char *)local_10[3]);
  }
  else {
    snprintf((char *)((long)pvVar2 + 0x140),0x140,"%s %d %s %s",param_2,
             *(int *)((long)pvVar2 + 0x2e4),param_3,(char *)local_10[3]);
  }
  sVar3 = strlen((char *)((long)pvVar2 + 0x140));
  *(int *)((long)pvVar2 + 0x280) = (int)sVar3;
  *(void **)((long)pvVar2 + 0x2f8) = background_cmd_head;
  background_cmd_head = pvVar2;
  if (param_4 < 1) {
    background_cmd_send(pvVar2);
  }
  else {
    tVar4 = time((time_t *)0x0);
    *(int *)((long)pvVar2 + 0x2e8) = (int)tVar4;
    *(int *)((long)pvVar2 + 0x2f0) = param_4;
  }
  dlog("background_cmd_calloc","background_cmd.c",0x7c,
       "add a background cmd, cmd:%s,sendid:%d,delay:%d",param_2,
       *(undefined4 *)((long)pvVar2 + 0x2e4),param_4);
  return 0;
}



/* FUNCTION dlog @ 0040c3f8 */

undefined8
dlog(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
    undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,char *param_10,
    int param_11,char *param_12,undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  char local_4d8 [1032];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [32];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_d0 = 0x20;
  local_cc = 0x30;
  local_c8 = &param_15;
  local_c0 = local_b8;
  local_98 = param_13;
  local_90 = param_14;
  vsnprintf(local_4d8,0x3ff,param_12,&local_d0);
  fprintf(stderr,"%s(): %s: %d: %s\n",param_9,param_10,param_11,local_4d8);
  return 0;
}



/* FUNCTION ussd_save @ 0040c4e0 */

void ussd_save(int param_1,int param_2,char *param_3,char *param_4,char *param_5,char *param_6,
              int param_7)

{
  char cVar1;
  char *pcVar2;
  long lVar3;
  char local_418 [512];
  char local_218 [512];
  char *local_18;
  int local_c;
  
  pcVar2 = local_218;
  for (lVar3 = 0x40; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2 = pcVar2 + 8;
  }
  local_c = 0;
  local_18 = param_4;
  while (*local_18 != '\0') {
    if ((*local_18 == '\'') || (*local_18 == '\\')) {
      lVar3 = (long)local_c;
      local_c = local_c + 1;
      local_218[lVar3] = '\\';
    }
    cVar1 = *local_18;
    lVar3 = (long)local_c;
    local_18 = local_18 + 1;
    local_c = local_c + 1;
    local_218[lVar3] = cVar1;
  }
  if (param_1 == 0) {
    pcVar2 = "ERROR_MSG";
  }
  else {
    pcVar2 = "USSD_RETURN";
  }
  snprintf(local_418,0x200,
           "insert into USSD set TERMID=\'%s\', USSD_MSG=\'%s\', %s=\'%s\', type=\'%d\', INSERTTIME=now(), card=\'%s\', recharge_ok=\'%d\'"
           ,param_5,param_3,pcVar2,local_218,param_2,param_6,param_7);
  db_query(local_418);
  return;
}



/* FUNCTION auto_ussd_free @ 0040c61c */

void auto_ussd_free(void *param_1)

{
  void *local_10;
  
  local_10 = auto_ussd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == auto_ussd_head) {
      auto_ussd_head = *(void **)((long)param_1 + 0x458);
      free(param_1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x458) != 0; local_10 = *(void **)((long)local_10 + 0x458))
      {
        if (*(void **)((long)local_10 + 0x458) == param_1) {
          *(undefined8 *)((long)local_10 + 0x458) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x458) + 0x458);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



/* FUNCTION ussd_send @ 0040c6c8 */

undefined8 ussd_send(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  char local_208 [512];
  
  dlog("ussd_send","auto_ussd.c",0x5c,"$$$$$$$\n%s ussd send:%s\n$$$$$$",param_1 + 0x290,
       param_1 + 0x149);
  iVar1 = *(int *)(param_1 + 0x348);
  *(int *)(param_1 + 0x348) = iVar1 + -1;
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x2e8) == 2) {
      sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,
              *(int *)(param_1 + 0x2e4));
      db_query(local_208);
    }
    ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"ERROR term no response",
              param_1 + 0x290,param_1 + 0x2ec,0);
    auto_ussd_free(param_1);
    uVar2 = 0xfffffffe;
  }
  else {
    sVar3 = sendto(*(int *)(param_1 + 0x33c),(void *)(param_1 + 0x149),
                   (long)*(int *)(param_1 + 0x28c),0,(sockaddr *)(param_1 + 0x32c),addrlen);
    if (sVar3 < 0) {
      if (*(int *)(param_1 + 0x2e8) == 2) {
        sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(param_1 + 0x2e4));
        db_query(local_208);
      }
      puts("sendto error");
      ussd_save(0,*(undefined4 *)(param_1 + 0x2e8),param_1 + 9,"sendto error",param_1 + 0x290,
                param_1 + 0x2ec,0);
      auto_ussd_free(param_1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION do_recharge @ 0040c924 */

undefined8
do_recharge(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,char *param_6,
           undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined4 param_10)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char local_308 [160];
  char local_268 [512];
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  int local_44;
  long local_40;
  
  if (param_5 == (char *)0x0) {
    dlog("do_recharge","auto_ussd.c",0x75,"no cmd");
    uVar6 = 0xffffffff;
  }
  else if ((param_1 == 1) && (param_4 == 0)) {
    dlog("do_recharge","auto_ussd.c",0x79,"no send goip id");
    uVar6 = 0xffffffff;
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      if (param_1 == 0) {
        local_50 = db_query_store_result
                             ("select id from goip where voip_state=\'IDLE\' and id=\'%d\'",param_2)
        ;
        iVar2 = db_num_rows(local_50);
        if (iVar2 < 1) {
          db_free_result(local_50);
          dlog("do_recharge","auto_ussd.c",0x83,"not find goip:%d or busy!",param_2);
          return 0xffffffff;
        }
        db_free_result(local_50);
        local_50 = 0;
      }
      sprintf(local_268,
              "select recharge_card.card,prov_id,goip.name,host,port,password,recharge_card.id as cid,group_id from recharge_card,goip where goip.provider=recharge_card.prov_id and used=0 and goip.id=\'%d\' order by use_time, recharge_card.id limit 1"
              ,param_2);
      local_50 = db_query_store_result(local_268);
      iVar2 = db_num_rows(local_50);
      if (iVar2 < 1) {
        db_free_result(local_50);
        dlog("do_recharge","auto_ussd.c",0x8d,"ERROR, can not find recharge card for goip_id:%d",
             param_2);
        return 0xffffffff;
      }
      local_58 = (undefined8 *)db_fetch_row(local_50);
      if (local_58 != (undefined8 *)0x0) {
        sprintf(local_268,
                "update recharge_card set used=2, goipid=\'%d\',use_time=now() where id=%s",param_2,
                (char *)local_58[6]);
        db_query(local_268);
        snprintf(local_308,0xa0,"%s%s%s",param_5,(char *)*local_58,param_6);
        if (param_1 == 2) {
          iVar2 = atoi((char *)local_58[8]);
          uVar6 = *local_58;
          iVar3 = atoi((char *)local_58[6]);
          add_recharge_sms(local_308,param_9,param_2,param_3,iVar3,uVar6,iVar2,0);
        }
        else {
          iVar2 = atoi((char *)local_58[7]);
          iVar3 = atoi((char *)local_58[6]);
          uVar6 = *local_58;
          iVar4 = atoi((char *)local_58[4]);
          uVar1 = local_58[3];
          iVar5 = atoi((char *)local_58[1]);
          auto_ussd_calloc(local_308,local_58[2],local_58[5],param_2,iVar5,uVar1,iVar4,2,uVar6,iVar3
                           ,param_7,param_8,iVar2,0,0,0,0,param_10,0);
        }
      }
      db_free_result(local_50);
    }
    else if (param_1 == 1) {
      if (param_4 == 0) {
        dlog("do_recharge","auto_ussd.c",0xa1,"no send goip id");
        return 0xffffffff;
      }
      sprintf(local_268,
              "select provider,name,host,port,password,group_id from goip where id=\'%d\' limit 1",
              param_4);
      local_50 = db_query_store_result(local_268);
      iVar2 = db_num_rows(local_50);
      if (iVar2 < 1) {
        db_free_result(local_50);
        dlog("do_recharge","auto_ussd.c",0xa8,"ERROR, can not find the recharge goip:%d",param_4);
        return 0xffffffff;
      }
      local_58 = (undefined8 *)db_fetch_row(local_50);
      if (local_58 != (undefined8 *)0x0) {
        sprintf(local_268,"select num,group_id from goip where id=\'%d\' limit 1",param_2);
        local_60 = db_query_store_result(local_268);
        iVar2 = db_num_rows(local_50);
        if (iVar2 < 1) {
          db_free_result(local_50);
          db_free_result(local_60);
          dlog("do_recharge","auto_ussd.c",0xb3,"ERROR, can not find goip_id:%d",param_2);
          return 0xffffffff;
        }
        local_68 = (undefined8 *)db_fetch_row(local_60);
        if (local_68 != (undefined8 *)0x0) {
          local_44 = 0;
          for (local_40 = auto_ussd_head; local_40 != 0; local_40 = *(long *)(local_40 + 0x458)) {
            if ((*(int *)(local_40 + 0x2e8) == 3) && (*(int *)(local_40 + 0x2d4) == param_2)) {
              local_44 = 1;
              break;
            }
          }
          if (local_44 == 0) {
            snprintf(local_308,0xa0,"%s%s%s",param_5,(char *)*local_68,param_6);
            iVar2 = atoi((char *)local_68[1]);
            iVar3 = atoi(*(char **)((long)local_58 + 0x18));
            local_40 = auto_ussd_calloc(local_308,*(undefined8 *)((long)local_58 + 8),
                                        *(undefined8 *)((long)local_58 + 0x20),param_4,param_3,
                                        *(undefined8 *)((long)local_58 + 0x10),iVar3,3,&DAT_0041578f
                                        ,0,param_7,param_8,iVar2,0,0,0,0,0,0);
            if (local_40 != 0) {
              *(int *)(local_40 + 0x2d4) = param_2;
              *(undefined4 *)(local_40 + 0x2dc) = param_3;
            }
          }
        }
        db_free_result(local_60);
      }
      db_free_result(local_50);
    }
    uVar6 = 0;
  }
  return uVar6;
}



/* FUNCTION add_sms0 @ 0040d03b */

void add_sms0(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  time_t tVar1;
  char local_208 [512];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    tVar1 = time((time_t *)0x0);
    sprintf(local_208,
            "insert into message (type,msg,crontime,tel,goipid,prov, resend) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\')"
            ,4,param_1,tVar1 + param_5,param_2,param_3,param_4,param_6);
    db_query(local_208);
  }
  return;
}



/* FUNCTION add_sms @ 0040d136 */

void add_sms(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  add_sms0(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



/* FUNCTION add_recharge_sms @ 0040d174 */

void add_recharge_sms(char *param_1,char *param_2,int param_3,int param_4,int param_5,char *param_6,
                     undefined4 param_7)

{
  time_t param4;
  void *pvVar1;
  char local_218 [528];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    param4 = time((time_t *)0x0);
    sprintf(local_218,
            "insert into message (type,msg,crontime,tel,goipid,prov,card_id,card) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\',\'%s\')"
            ,4,param_1,param4,param_2,param_3,param_4,param_5,param_6);
    db_query(local_218);
    pvVar1 = calloc(0x80,1);
    *(int *)((long)pvVar1 + 4) = param_5;
    *(int *)((long)pvVar1 + 8) = param_3;
    *(undefined4 *)((long)pvVar1 + 0xc) = param_7;
    *(undefined8 *)((long)pvVar1 + 0x78) = auto_recharge_sms_head;
  }
  return;
}



/* FUNCTION recharge_sms_start @ 0040d2bb */

void recharge_sms_start(int param_1)

{
  time_t tVar1;
  undefined4 *local_10;
  
  for (local_10 = auto_recharge_sms_head; local_10 != (undefined4 *)0x0;
      local_10 = *(undefined4 **)(local_10 + 0x1e)) {
    if (local_10[1] == param_1) {
      tVar1 = time((time_t *)0x0);
      *local_10 = (int)tVar1;
    }
  }
  return;
}



/* FUNCTION get_bal @ 0040d306 */

undefined4 get_bal(undefined8 param_1)

{
  undefined4 local_c;
  
  local_c = DAT_004168f0;
  __isoc99_sscanf(param_1,&DAT_00415874,&local_c);
  return local_c;
}



/* FUNCTION check_bal_and_recharge @ 0040d342 */

undefined8
check_bal_and_recharge
          (long param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined4 param_6,
          int param_7)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  byte bVar6;
  undefined8 in_stack_fffffffffffffbe8;
  undefined4 uVar7;
  undefined8 in_stack_fffffffffffffbf0;
  undefined4 uVar8;
  undefined8 in_stack_fffffffffffffc08;
  uint uVar9;
  char local_378 [128];
  char local_2f8 [172];
  float local_24c;
  char local_248 [520];
  char *local_40;
  char *local_38;
  long local_30;
  float local_24;
  char *local_20;
  
  uVar7 = (undefined4)((ulong)in_stack_fffffffffffffbe8 >> 0x20);
  uVar8 = (undefined4)((ulong)in_stack_fffffffffffffbf0 >> 0x20);
  bVar6 = 0;
  local_24c = DAT_004168f0;
  for (local_30 = kahead; (local_30 != 0 && (*(int *)(local_30 + 8) != param_4));
      local_30 = *(long *)(local_30 + 0x138)) {
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x117,"need:%d",param_7);
  if (param_7 == 0) {
    local_24 = *(float *)(param_1 + 0x14c);
  }
  else {
    local_24 = (float)*(int *)(param_1 + 0x580);
  }
  if (((((*param_3 < '0') || ('9' < *param_3)) || (iVar1 = strcmp(param_2,"%"), iVar1 != 0)) &&
      (local_20 = strstr(param_3,param_2), local_20 == (char *)0x0)) &&
     (((*param_2 != '%' || (param_2[1] == '\0')) ||
      (local_20 = strstr(param_3,param_2 + 1), local_20 == (char *)0x0)))) {
    uVar4 = 0xffffffff;
  }
  else {
    dlog("check_bal_and_recharge","auto_ussd.c",0x11b,"bal_msg:%s",param_2);
    if (((*param_3 < '0') || ('9' < *param_3)) || (iVar1 = strcmp(param_2,"%"), iVar1 != 0)) {
      local_20 = strstr(param_3,param_2);
      if (local_20 == (char *)0x0) {
        local_20 = strstr(param_3,param_2 + 1);
        do {
          local_20 = local_20 + -1;
        } while (*param_3 == ' ');
        for (; (('/' < *local_20 && (*local_20 < ':')) || (*local_20 == '.'));
            local_20 = local_20 + -1) {
        }
        local_20 = local_20 + 1;
        if (param_3 < local_20) {
          local_24c = (float)get_bal(local_20);
        }
      }
      else {
        sVar2 = strlen(param_2);
        for (local_20 = local_20 + sVar2; *local_20 == ' '; local_20 = local_20 + 1) {
        }
        local_24c = (float)get_bal(local_20);
      }
    }
    else {
      __isoc99_sscanf(param_3,&DAT_00415874,&local_24c);
    }
    sprintf(local_248,"update goip set bal=\'%f\', bal_time=now() where id=%d",(double)local_24c,
            param_4);
    db_query(local_248);
    dlog((double)local_24c,(double)local_24,"check_bal_and_recharge","auto_ussd.c",300,
         "Balance of SIM is %f, the limit %d");
    if (local_24 < local_24c) {
      if (((param_7 == 0) || (param_1 == -0x43c)) ||
         (((*(char *)(param_1 + 0x43c) == '\0' ||
           ((local_30 == 0 || (*(char *)(local_30 + 0x74) == '\0')))) ||
          (*(int *)(local_30 + 0xb4) == 0)))) {
        if (*(int *)(param_1 + 0x438) != 0) {
          background_cmd_calloc(param_4,"callout_ctl",&DAT_00415960,0);
        }
      }
      else {
        auto_ussd_calloc(param_1 + 0x43c,param_5,*(undefined8 *)(local_30 + 0x18),param_4,
                         *(undefined4 *)(param_1 + 0x294),local_30 + 0x74,
                         CONCAT44(uVar7,*(undefined4 *)(local_30 + 0xb4)),CONCAT44(uVar8,4),
                         &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                         *(undefined4 *)(param_1 + 0x298),0,0,0,0,0,0);
      }
      uVar4 = 0;
    }
    else {
      pcVar3 = local_378;
      for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        pcVar3 = pcVar3 + ((ulong)bVar6 * -2 + 1) * 8;
      }
      local_38 = local_378;
      if (local_30 == 0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)(local_30 + 0xf8);
      }
      sprintf(local_2f8,"ID:%s, balance of SIM(%s) is %f, less than the limit %f.(From SMS Server)",
              param_5,pcVar3,(double)local_24c,(double)local_24);
      strncpy(local_378,(char *)(param_1 + 0x29c),0x80);
      while( true ) {
        local_40 = strchr(local_38,0x2c);
        uVar9 = (uint)((ulong)in_stack_fffffffffffffc08 >> 0x20);
        if (local_40 == (char *)0x0) break;
        *local_40 = '\0';
        if (local_38 != local_40) {
          if (*(int *)(param_1 + 0x604) == 0) {
            iVar1 = param_4;
          }
          else {
            iVar1 = *(int *)(param_1 + 0x604);
          }
          add_sms(local_2f8,local_38,iVar1,param_6,0);
        }
        local_38 = local_40 + 1;
      }
      if (*local_38 != '\0') {
        if (*(int *)(param_1 + 0x604) == 0) {
          iVar1 = param_4;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x604);
        }
        add_sms(local_2f8,local_38,iVar1,param_6,0);
      }
      send_mail(param_1 + 0x584,"Low Balance",local_2f8);
      if (*(int *)(param_1 + 0x424) == 0) {
        *(undefined4 *)(param_1 + 0x6ec) = 2;
        iVar1 = do_recharge(*(undefined4 *)(param_1 + 0x31c),param_4,param_6,
                            *(undefined4 *)(param_1 + 800),param_1 + 0x150,param_1 + 0x1f1,
                            param_1 + 0x324,param_1 + 0x364,param_1 + 0x608,
                            *(undefined4 *)(param_1 + 0x6f0),(ulong)uVar9 << 0x20);
        if ((iVar1 == 0) && (*(int *)(param_1 + 0x438) != 0)) {
          background_cmd_calloc(param_4,"callout_ctl",&DAT_00415952,10);
        }
        uVar4 = 0;
      }
      else {
        background_cmd_calloc(param_4,"disable_sim",0,10);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



/* FUNCTION check_return_msg @ 0040dadb */

undefined8
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  char local_388 [128];
  char local_308 [176];
  char local_258 [512];
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  int *local_38;
  long local_30;
  char *local_28;
  int *local_20;
  
  bVar6 = 0;
  local_20 = auto_recharge_head;
  local_48 = param_1;
  do {
    if (local_20 == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x19b,"not find!\n");
      return 0xffffffff;
    }
    uVar7 = (ulong)(uint)local_20[0xa6];
    iVar3 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x155,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_20 + 1,param_2,
         *local_20,uVar7,param_6);
    if (((*local_20 == param_2) && (local_20[0xa5] == param_4)) &&
       ((local_20[0xa6] == 0 || (local_20[0xa6] == param_6)))) {
      lVar5 = (long)local_20 + 0xa5;
      local_48 = param_1;
      if (((*param_1 < '0') || ('9' < *param_1)) ||
         (iVar1 = strcmp((char *)(local_20 + 1),"%"), iVar1 != 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      dlog("check_return_msg","auto_ussd.c",0x159,"%s %s %d %s",local_48,local_20 + 1,uVar2,lVar5,
           uVar7,iVar3);
      if ((*(char *)((long)local_20 + 0xa5) != '\0') &&
         (local_50 = strstr(local_48,(char *)((long)local_20 + 0xa5)), local_50 != (char *)0x0)) {
        pcVar4 = local_388;
        for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
          pcVar4[0] = '\0';
          pcVar4[1] = '\0';
          pcVar4[2] = '\0';
          pcVar4[3] = '\0';
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\0';
          pcVar4 = pcVar4 + ((ulong)bVar6 * -2 + 1) * 8;
        }
        local_28 = local_388;
        for (local_30 = kahead; (local_30 != 0 && (*(int *)(local_30 + 8) != param_3));
            local_30 = *(long *)(local_30 + 0x138)) {
        }
        dlog("check_return_msg","auto_ussd.c",0x163,"Balance is 0");
        sprintf(local_258,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_258);
        if (local_30 == 0) {
          pcVar4 = "";
        }
        else {
          pcVar4 = (char *)(local_30 + 0xf8);
        }
        sprintf(local_308,
                "ID:%s, balance of SIM(%s) is %d, less than the limit %f.(From SMS Server)",param_5,
                pcVar4,0,(double)(float)local_20[0x53]);
        strncpy(local_388,(char *)(local_20 + 0xa7),0x80);
        while (local_58 = strchr(local_28,0x2c), local_58 != (char *)0x0) {
          *local_58 = '\0';
          if (local_28 != local_58) {
            if (local_20[0x181] == 0) {
              iVar3 = param_3;
            }
            else {
              iVar3 = local_20[0x181];
            }
            add_sms(local_308,local_28,iVar3,param_4,0);
          }
          local_28 = local_58 + 1;
        }
        if (*local_28 != '\0') {
          if (local_20[0x181] == 0) {
            iVar3 = param_3;
          }
          else {
            iVar3 = local_20[0x181];
          }
          add_sms(local_308,local_28,iVar3,param_4,0);
        }
        send_mail(local_20 + 0x161,"Low Balance",local_308);
        if (local_20[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_20[0x1bb] = 2;
        do_recharge(local_20[199],param_3,param_4,local_20[200],local_20 + 0x54,
                    (long)local_20 + 0x1f1,local_20 + 0xc9,local_20 + 0xd9,local_20 + 0x182,
                    local_20[0x1bc],0);
        if (local_20[0x10e] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_00415952,10);
        }
        return 0;
      }
      local_38 = local_20 + 1;
      local_40 = local_308;
      while ((char)*local_38 != '\0') {
        while (((char)*local_38 != '|' && ((char)*local_38 != '\0'))) {
          iVar3 = *local_38;
          pcVar4 = local_40 + 1;
          local_38 = (int *)((long)local_38 + 1);
          *local_40 = (char)iVar3;
          local_40 = pcVar4;
        }
        *local_40 = '\0';
        if (local_40 == local_308) {
          local_38 = (int *)((long)local_38 + 1);
        }
        else {
          iVar3 = check_bal_and_recharge
                            (local_20,local_308,local_48,param_3,param_5,param_4,param_7);
          if (iVar3 == 0) {
            return 0;
          }
          if (local_38 == (int *)0x0) break;
          local_38 = (int *)((long)local_38 + 1);
          local_40 = local_308;
        }
      }
    }
    local_20 = *(int **)(local_20 + 0x10c);
  } while( true );
}



/* FUNCTION del_recharge_sms @ 0040e0b2 */

void del_recharge_sms(int param_1)

{
  void *pvVar1;
  void *local_10;
  
  pvVar1 = auto_recharge_sms_head;
  local_10 = auto_recharge_sms_head;
  if (auto_recharge_sms_head != (void *)0x0) {
    if (*(int *)((long)auto_recharge_sms_head + 4) == param_1) {
      auto_recharge_sms_head = *(void **)((long)auto_recharge_sms_head + 0x78);
      free(pvVar1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x78) != 0; local_10 = *(void **)((long)local_10 + 0x78)) {
        if (*(int *)(*(long *)((long)local_10 + 0x78) + 4) == param_1) {
          pvVar1 = *(void **)((long)local_10 + 0x78);
          *(undefined8 *)((long)local_10 + 0x78) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x78) + 0x78);
          free(pvVar1);
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION sms_recharge_return_check @ 0040e158 */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_438 [512];
  char local_238 [516];
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  
  sprintf(local_238,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_28 = db_query_store_result(local_238);
  local_30 = (undefined8 *)db_fetch_row(local_28);
  if (local_30 != (undefined8 *)0x0) {
    local_34 = atoi((char *)*local_30);
    local_20 = auto_recharge_sms_head;
    if (param_2 == 0) {
      sprintf(local_438,"update recharge_card set used=\'%d\' where id=%d",0,local_34);
      db_query(local_438);
    }
    else {
      sprintf(local_438,"update recharge_card set used=\'%d\' where id=%d",1,local_34);
      db_query(local_438);
      iVar1 = atoi((char *)local_30[1]);
      iVar2 = atoi((char *)local_30[2]);
      add_bal_cmd(iVar2,iVar1);
    }
    for (; local_20 != 0; local_20 = *(long *)(local_20 + 0x78)) {
    }
  }
  return;
}



/* FUNCTION update_next_fixed_time @ 0040e2a8 */

void update_next_fixed_time(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  time_t local_20;
  tm *local_18;
  time_t local_10;
  
  dlog("update_next_fixed_time","auto_ussd.c",0x1d0,&DAT_0041578f);
  sVar1 = strlen(param_2);
  if (sVar1 == 8) {
    local_20 = time((time_t *)0x0);
    local_10 = 0;
    local_18 = localtime(&local_20);
    __isoc99_sscanf(param_2,"%2d%2d%2d%2d",&local_24,&local_28,&local_2c,&local_30);
    dlog("update_next_fixed_time","auto_ussd.c",0x1d6,"%d,%d,%d,%d",local_24,local_28,local_2c,
         local_30);
    local_18->tm_mday = local_24;
    local_18->tm_hour = local_28;
    local_18->tm_min = local_2c;
    local_18->tm_sec = local_30;
    local_10 = mktime(local_18);
    if (local_10 <= local_20) {
      local_18->tm_mon = local_18->tm_mon + 1;
      local_10 = mktime(local_18);
    }
    db_query("update auto_ussd set fixed_next_time=\'%d\' where id=\'%d\'",local_10,param_1);
  }
  else {
    db_query("update auto_ussd set fixed_next_time=if(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")>now(), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE(), 240000), \"%s\"))) where id=\'%d\'"
             ,param_2,param_2,param_2,param_1);
  }
  return;
}



/* FUNCTION ussd_return_check @ 0040e417 */

void ussd_return_check(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  ulong in_stack_fffffffffffffbb8;
  uint uVar6;
  int *in_stack_fffffffffffffbc0;
  ulong in_stack_fffffffffffffbd8;
  char local_3d8 [512];
  char local_1d8 [332];
  int local_8c;
  undefined8 *local_88;
  undefined8 local_80;
  int local_74;
  undefined4 *local_70;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  long local_48;
  undefined4 *local_40;
  char *local_38;
  int local_2c;
  
  local_2c = 1;
  pcVar4 = local_1d8;
  for (lVar5 = 0x28; lVar5 != 0; lVar5 = lVar5 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  local_38 = local_1d8;
  local_40 = auto_ussd_head;
  local_70 = (undefined4 *)0x0;
  __isoc99_sscanf(param_1,"%*[^ ] %d %320c",&local_8c,local_1d8);
  sVar3 = strlen(local_38);
  local_38 = local_38 + (sVar3 - 1);
  while (*local_38 == '@') {
    pcVar4 = local_38 + -1;
    *local_38 = '\0';
    local_38 = pcVar4;
  }
  iVar1 = strncmp(local_1d8,"USSD send failed!",0x11);
  if ((iVar1 == 0) || (iVar1 = strncmp(local_1d8,"USSDERROR",9), iVar1 == 0)) {
    local_2c = 0;
  }
  dlog("ussd_return_check","auto_ussd.c",0x1f1,"11111111");
  while( true ) {
    if (local_40 == (undefined4 *)0x0) {
      return;
    }
    if (local_40[0xd0] == local_8c) break;
    local_70 = local_40;
    local_40 = *(undefined4 **)(local_40 + 0x116);
  }
  local_74 = local_40[0xb4];
  for (local_48 = kahead; (local_48 != 0 && (*(int *)(local_48 + 8) != local_74));
      local_48 = *(long *)(local_48 + 0x138)) {
  }
  local_50 = auto_recharge_head;
  dlog("ussd_return_check","auto_ussd.c",0x1fb,"22222222222");
  for (; (local_50 != (int *)0x0 &&
         ((local_50[0xa5] != local_40[0xb6] || (local_50[0xa6] != local_40[0xb8]))));
      local_50 = *(int **)(local_50 + 0x10c)) {
  }
  dlog("ussd_return_check","auto_ussd.c",0x200,"3333333333");
  uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
  if ((local_40[0xba] == 2) || (local_40[0xba] == 3)) {
    if (local_2c == 0) goto LAB_0040e6da;
    if ((char)local_50[0xf9] != '\0') {
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9));
      uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
      if (pcVar4 == (char *)0x0) goto LAB_0040e6da;
    }
    if ((char)local_50[0xf9] == '\0') {
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xc9));
      uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
      if (pcVar4 == (char *)0x0) {
        if ((char)local_50[0xd9] != '\0') {
          pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xd9));
          uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
          if (pcVar4 != (char *)0x0) goto LAB_0040e8c0;
        }
LAB_0040e6da:
        if (local_40[0xba] == 2) {
          sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",0,local_40[0xb9]);
          db_query(local_3d8);
        }
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,(ulong)uVar6 << 0x20);
        pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9));
        in_stack_fffffffffffffbc0 = local_50 + 0xe9;
        dlog("ussd_return_check","auto_ussd.c",0x20a,"%p %d %s %s %p",local_50,local_50[0x1bb],
             local_50 + 0xf9,in_stack_fffffffffffffbc0,pcVar4);
        if (((local_50 != (int *)0x0) &&
            (local_50[0x1bb] = local_50[0x1bb] + -1, 0 < local_50[0x1bb])) && (local_40[0xba] == 2))
        {
          in_stack_fffffffffffffbc0 = local_40 + 0xe4;
          do_recharge(local_50[199],local_74,local_50[0xa5],local_50[200],local_50 + 0x54,
                      (long)local_50 + 0x1f1,local_50 + 0xc9,in_stack_fffffffffffffbc0,
                      local_50 + 0x182,local_50[0x1bc],
                      in_stack_fffffffffffffbd8 & 0xffffffff00000000);
        }
        goto LAB_0040f47d;
      }
    }
  }
LAB_0040e8c0:
  if ((((local_40[0xba] == 2) || (local_40[0xba] == 3)) && ((char)local_50[0xf9] != '\0')) &&
     (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9)), pcVar4 != (char *)0x0)) {
    if (((local_48 != 0) && (*(char *)(local_48 + 0x74) != '\0')) &&
       (*(int *)(local_48 + 0xb4) != 0)) {
      if (local_40[0xba] == 2) {
        uVar2 = 9;
      }
      else {
        uVar2 = 10;
      }
      in_stack_fffffffffffffbc0 =
           (int *)CONCAT44((int)((ulong)in_stack_fffffffffffffbc0 >> 0x20),uVar2);
      auto_ussd_calloc(local_50 + 0xf9,local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                       local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                       in_stack_fffffffffffffbc0,local_40 + 0xbb,local_40[0xb9],&DAT_0041578f,
                       &DAT_0041578f,local_40[0xb8],0,0,0,0,local_40[0x1ab],0);
    }
    ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb,1
             );
    dlog("ussd_return_check","auto_ussd.c",0x213,"recharge step 1 ok, send step 2");
  }
  else {
    uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
    if ((local_40[0xba] == 2) || (local_40[0xba] == 3)) {
      if (local_40[0xba] == 2) {
        sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",1,local_40[0xb9]);
        db_query(local_3d8);
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,CONCAT44(uVar6,1));
      if (local_40[0xba] == 2) {
        local_54 = local_40[0xb4];
        local_58 = local_40[0xb6];
      }
      else {
        local_54 = local_40[0xb5];
        local_58 = local_40[0xb7];
      }
      if ((*local_50 == 1) || (*local_50 == 0)) {
        add_bal_cmd(local_58,local_54);
      }
      dlog("ussd_return_check","auto_ussd.c",0x21c,"type:%d, reset:%d",*local_50,local_40[0x1ab]);
      if (local_50[0x1d2] == 0) {
        if (local_40[0x1ab] != 0) {
          background_cmd_calloc(local_54,"reset_remain_time",0,0);
        }
      }
      else {
        local_3d8[0] = '\0';
        local_3d8[1] = '\0';
        local_3d8[2] = '\0';
        local_3d8[3] = '\0';
        local_3d8[4] = '\0';
        local_3d8[5] = '\0';
        local_3d8[6] = '\0';
        local_3d8[7] = '\0';
        local_3d8[8] = '\0';
        local_3d8[9] = '\0';
        local_3d8[10] = '\0';
        local_3d8[0xb] = '\0';
        local_3d8[0xc] = '\0';
        local_3d8[0xd] = '\0';
        local_3d8[0xe] = '\0';
        local_3d8[0xf] = '\0';
        local_3d8[0x10] = '\0';
        local_3d8[0x11] = '\0';
        local_3d8[0x12] = '\0';
        local_3d8[0x13] = '\0';
        local_3d8[0x14] = '\0';
        local_3d8[0x15] = '\0';
        local_3d8[0x16] = '\0';
        local_3d8[0x17] = '\0';
        local_3d8[0x18] = '\0';
        local_3d8[0x19] = '\0';
        local_3d8[0x1a] = '\0';
        local_3d8[0x1b] = '\0';
        local_3d8[0x1c] = '\0';
        local_3d8[0x1d] = '\0';
        local_3d8[0x1e] = '\0';
        local_3d8[0x1f] = '\0';
        sprintf(local_3d8,"%d",(ulong)(uint)local_50[0x1d2]);
        background_cmd_calloc(local_54,"set_exp_time",local_3d8,0);
        background_cmd_calloc(local_54,"reset_remain_time",0,0);
      }
    }
    else if ((local_40[0xba] == 9) || (local_40[0xba] == 10)) {
      if (local_40[0xba] == 2) {
        local_5c = local_40[0xb4];
        local_60 = local_40[0xb6];
      }
      else {
        local_5c = local_40[0xb5];
        local_60 = local_40[0xb7];
      }
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xc9));
      if ((pcVar4 == (char *)0x0) &&
         (((char)local_50[0xd9] == '\0' ||
          (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xd9)), pcVar4 == (char *)0x0)))) {
        dlog("ussd_return_check","auto_ussd.c",0x25a,"recharge step 2 error");
        sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",0,local_40[0xb9]);
        db_query(local_3d8);
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,(ulong)uVar6 << 0x20);
      }
      else {
        if (local_40[0xba] == 9) {
          sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",1,local_40[0xb9]);
          db_query(local_3d8);
        }
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,CONCAT44(uVar6,1));
        if ((*local_50 == 1) || (*local_50 == 0)) {
          add_bal_cmd(local_60,local_5c);
        }
        dlog("ussd_return_check","auto_ussd.c",0x24f,"type:%d, reset:%d",*local_50,local_40[0x1ab]);
        if (local_50[0x1d2] == 0) {
          if (local_40[0x1ab] != 0) {
            background_cmd_calloc(local_5c,"reset_remain_time",0,0);
          }
        }
        else {
          local_3d8[0] = '\0';
          local_3d8[1] = '\0';
          local_3d8[2] = '\0';
          local_3d8[3] = '\0';
          local_3d8[4] = '\0';
          local_3d8[5] = '\0';
          local_3d8[6] = '\0';
          local_3d8[7] = '\0';
          local_3d8[8] = '\0';
          local_3d8[9] = '\0';
          local_3d8[10] = '\0';
          local_3d8[0xb] = '\0';
          local_3d8[0xc] = '\0';
          local_3d8[0xd] = '\0';
          local_3d8[0xe] = '\0';
          local_3d8[0xf] = '\0';
          local_3d8[0x10] = '\0';
          local_3d8[0x11] = '\0';
          local_3d8[0x12] = '\0';
          local_3d8[0x13] = '\0';
          local_3d8[0x14] = '\0';
          local_3d8[0x15] = '\0';
          local_3d8[0x16] = '\0';
          local_3d8[0x17] = '\0';
          local_3d8[0x18] = '\0';
          local_3d8[0x19] = '\0';
          local_3d8[0x1a] = '\0';
          local_3d8[0x1b] = '\0';
          local_3d8[0x1c] = '\0';
          local_3d8[0x1d] = '\0';
          local_3d8[0x1e] = '\0';
          local_3d8[0x1f] = '\0';
          sprintf(local_3d8,"%d",(ulong)(uint)local_50[0x1d2]);
          background_cmd_calloc(local_5c,"set_exp_time",local_3d8,0);
          background_cmd_calloc(local_5c,"reset_remain_time",0,0);
        }
      }
    }
    else if ((local_40[0xba] == 4) && (local_50 != (int *)0x0)) {
      if (((char)local_50[0x11f] == '\0') ||
         (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0x11f)), pcVar4 != (char *)0x0)) {
        if ((local_48 != 0) &&
           ((*(char *)(local_48 + 0x74) != '\0' && (*(int *)(local_48 + 0xb4) != 0)))) {
          in_stack_fffffffffffffbc0 =
               (int *)CONCAT44((int)((ulong)in_stack_fffffffffffffbc0 >> 0x20),5);
          in_stack_fffffffffffffbb8 =
               CONCAT44((int)(in_stack_fffffffffffffbb8 >> 0x20),*(undefined4 *)(local_48 + 0xb4));
          auto_ussd_calloc(local_50 + 0x12f,local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),
                           local_74,local_40[0xb6],local_48 + 0x74,in_stack_fffffffffffffbb8,
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],0,0,0,0,0,0);
        }
      }
      else {
        snprintf(local_3d8,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_40 + 0xa4));
        add_sms(local_3d8,local_50 + 0x171,local_74,local_40[0xb6],0);
        send_mail(local_50 + 0x14f,"Secondary USSD Undone!",local_3d8);
        if (local_50[0x15f] != 0) {
          background_cmd_calloc(local_74,"disable_sim",0,0);
        }
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,in_stack_fffffffffffffbb8 & 0xffffffff00000000);
    }
    else if ((local_40[0xba] == 5) && (local_50 != (int *)0x0)) {
      if (((char)local_50[0x13f] == '\0') ||
         (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0x13f)), pcVar4 != (char *)0x0)) {
        if (local_50[0x10e] != 0) {
          background_cmd_calloc(local_74,"callout_ctl",&DAT_00415960,0);
        }
      }
      else {
        snprintf(local_3d8,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_40 + 0xa4));
        add_sms(local_3d8,local_50 + 0x171,local_74,local_40[0xb6],0);
        send_mail(local_50 + 0x14f,"Secondary USSD Undone!",local_3d8);
        if (local_50[0x15f] != 0) {
          background_cmd_calloc(local_74,"disable_sim",0,0);
        }
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
    else if (local_40[0xba] == 8) {
      if (local_2c == 0) {
        db_query("update goip set imsi=\'\' where id=\'%d\'",local_74);
      }
      else {
        get_num(local_74,local_40[0xb6],local_1d8);
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
    else {
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
  }
LAB_0040f47d:
  if (((local_40[0xba] == 1) || (local_40[0xba] == 6)) ||
     ((local_40[0xba] == 7 || ((local_40[0xba] == 0xc || (local_40[0xba] == 0xd)))))) {
    local_64 = 0;
    local_80 = db_query_store_result
                         ("select type,auto_ussd_step2_start_r,auto_ussd_step2,auto_ussd_step3_start_r,auto_ussd_step3,auto_ussd_step4_start_r,auto_ussd_step4,id from auto_ussd where id=%d"
                          ,*local_40);
    local_88 = (undefined8 *)db_fetch_row(local_80);
    switch(local_40[0xba]) {
    case 1:
    case 6:
      if (*(char *)*local_88 < '2') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[1] != '\0') && (*(char *)local_88[2] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[1]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,7);
          auto_ussd_calloc(local_88[2],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 7:
      if (*(char *)*local_88 < '3') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[3] != '\0') && (*(char *)local_88[4] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[3]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,0xc);
          auto_ussd_calloc(local_88[4],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 0xc:
      if (*(char *)*local_88 < '4') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[5] != '\0') && (*(char *)local_88[6] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[5]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,0xd);
          auto_ussd_calloc(local_88[6],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 0xd:
      if (*(char *)*local_88 < '5') {
        local_64 = 1;
      }
    }
    if (local_64 == 1) {
      if ((((local_40[0x114] != 0) && (local_48 != 0)) && (*(char *)(local_48 + 0x74) != '\0')) &&
         (*(int *)(local_48 + 0xb4) != 0)) {
        auto_ussd_calloc("USSDEXIT",local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                         local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                         (ulong)in_stack_fffffffffffffbc0 & 0xffffffff00000000,&DAT_0041578f,0,
                         &DAT_0041578f,&DAT_0041578f,local_40[0xb8],0,0,0,0,0,0);
      }
      check_return_msg(local_1d8,0,local_74,local_40[0xb6],local_40 + 0xa4,local_40[0xb8],
                       local_40[0xba] == 6);
    }
  }
  auto_ussd_free(local_40);
  return;
}



/* FUNCTION auto_recharge_init @ 0040fa95 */

void auto_recharge_init(void)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  size_t sVar5;
  undefined8 *puVar6;
  double dVar7;
  void *local_20;
  char *local_18;
  char *local_10;
  
  local_20 = auto_recharge_head;
  uVar3 = db_query_store_result
                    (
                    "select prov_id,bal_sms_r,bal_ussd_r,bal_limit,recharge_ussd,send_sms,recharge_type,recharge_ussd1_goip,recharge_ok_r,recharge_ok_r2,bal_ussd_zero_match_char,bal_sms_zero_match_char,disable_if_low_bal,group_id,disable_callout_when_bal,ussd2,ussd2_ok_match,ussd22,ussd22_ok_match,send_mail2,disable_if_ussd2_undone,recharge_limit,send_email,send_sms2,recharge_sms_num,recharge_sms_msg,sms_report_goip,re_step2_enable,re_step2_cmd,re_step2_ok_r,auto_reset_remain_enable,recharge_con_type,fixed_time,remain_limit,remain_set,id from auto_ussd "
                    );
  while (local_20 != (void *)0x0) {
    pvVar1 = *(void **)((long)local_20 + 0x430);
    free(local_20);
    local_20 = pvVar1;
  }
  auto_recharge_head = (int *)0x0;
LAB_0041050b:
  puVar6 = (undefined8 *)db_fetch_row(uVar3);
  if (puVar6 == (undefined8 *)0x0) {
    db_free_result(uVar3);
    return;
  }
  dlog("auto_recharge_init","auto_ussd.c",0x2da,"1111111");
  if (((((puVar6[2] == 0) || (puVar6[3] == 0)) || (*(char *)puVar6[2] == '\0')) ||
      (*(char *)puVar6[3] == '\0')) &&
     (((puVar6[10] == 0 || (*(char *)puVar6[10] == '\0')) &&
      ((((puVar6[1] == 0 || ((*(char *)puVar6[1] == '\0' || (puVar6[3] == 0)))) ||
        (*(char *)puVar6[3] == '\0')) && ((puVar6[0xb] == 0 || (*(char *)puVar6[0xb] == '\0'))))))))
  goto LAB_0040fbf8;
  goto LAB_0040fc2b;
LAB_0040fbf8:
  if (puVar6[0x1f] != 0) {
    iVar2 = atoi((char *)puVar6[0x1f]);
    if (iVar2 != 0) {
LAB_0040fc2b:
      piVar4 = calloc(0x750,1);
      iVar2 = atoi((char *)puVar6[0x23]);
      piVar4[0x1cd] = iVar2;
      iVar2 = atoi((char *)puVar6[0x1f]);
      if (iVar2 < 1) {
        if (((((puVar6[2] == 0) || (puVar6[3] == 0)) || (*(char *)puVar6[2] == '\0')) ||
            (*(char *)puVar6[3] == '\0')) && ((puVar6[10] == 0 || (*(char *)puVar6[10] == '\0')))) {
          if ((((puVar6[1] == 0) || ((*(char *)puVar6[1] == '\0' || (puVar6[3] == 0)))) ||
              (*(char *)puVar6[3] == '\0')) &&
             ((puVar6[0xb] == 0 || (*(char *)puVar6[0xb] == '\0')))) {
            iVar2 = atoi((char *)puVar6[0x1f]);
            *piVar4 = iVar2;
            snprintf((char *)(piVar4 + 0x1ce),10,"%s",puVar6[0x20]);
            iVar2 = atoi((char *)puVar6[0x21]);
            piVar4[0x1d1] = iVar2;
          }
          else {
            *piVar4 = 1;
            strncpy((char *)(piVar4 + 1),(char *)puVar6[1],0xa0);
            dlog("auto_recharge_init","auto_ussd.c",0x2ec,
                 "a recharge plan, balance type=SMS, chars:%s, limit:%s, zero chars:%s",puVar6[1],
                 puVar6[3],puVar6[0xb]);
            strncpy((char *)((long)piVar4 + 0xa5),(char *)puVar6[0xb],0xa0);
          }
        }
        else {
          *piVar4 = 0;
          strncpy((char *)(piVar4 + 1),(char *)puVar6[2],0xa0);
          dlog("auto_recharge_init","auto_ussd.c",0x2e6,
               "a recharge plan, balance type=USSD, chars:%s, limit:%s, zero chars:%s, re:%s, re2:%s"
               ,puVar6[2],puVar6[3],puVar6[10],puVar6[8],puVar6[9]);
          strncpy((char *)((long)piVar4 + 0xa5),(char *)puVar6[10],0xa0);
        }
      }
      else {
        iVar2 = atoi((char *)puVar6[0x1f]);
        *piVar4 = iVar2;
        snprintf((char *)(piVar4 + 0x1ce),10,"%s",puVar6[0x20]);
        iVar2 = atoi((char *)puVar6[0x21]);
        piVar4[0x1d1] = iVar2;
      }
      iVar2 = atoi((char *)*puVar6);
      piVar4[0xa5] = iVar2;
      iVar2 = atoi((char *)puVar6[0xd]);
      piVar4[0xa6] = iVar2;
      sVar5 = strlen((char *)(piVar4 + 1));
      piVar4[0x52] = (int)sVar5;
      dVar7 = atof((char *)puVar6[3]);
      piVar4[0x53] = (int)(float)dVar7;
      iVar2 = atoi((char *)puVar6[6]);
      piVar4[199] = iVar2;
      iVar2 = atoi((char *)puVar6[7]);
      piVar4[200] = iVar2;
      strncpy((char *)(piVar4 + 0xc9),(char *)puVar6[8],0x3f);
      strncpy((char *)(piVar4 + 0xd9),(char *)puVar6[9],0x3f);
      iVar2 = atoi((char *)puVar6[0xc]);
      piVar4[0x109] = iVar2;
      iVar2 = atoi((char *)puVar6[0xe]);
      piVar4[0x10e] = iVar2;
      strncpy((char *)(piVar4 + 0x10f),(char *)puVar6[0xf],0x3f);
      strncpy((char *)(piVar4 + 0x11f),(char *)puVar6[0x10],0x3f);
      strncpy((char *)(piVar4 + 0x12f),(char *)puVar6[0x11],0x3f);
      strncpy((char *)(piVar4 + 0x13f),(char *)puVar6[0x12],0x3f);
      strncpy((char *)(piVar4 + 0x14f),(char *)puVar6[0x13],0x3f);
      iVar2 = atoi((char *)puVar6[0x14]);
      piVar4[0x15f] = iVar2;
      iVar2 = atoi((char *)puVar6[0x15]);
      piVar4[0x160] = iVar2;
      strncpy((char *)(piVar4 + 0x161),(char *)puVar6[0x16],0x3f);
      strncpy((char *)(piVar4 + 0x171),(char *)puVar6[0x17],0x3f);
      strncpy((char *)(piVar4 + 0x182),(char *)puVar6[0x18],0x3f);
      if (piVar4[199] == 2) {
        local_18 = (char *)puVar6[0x19];
      }
      else {
        local_18 = (char *)puVar6[4];
      }
      iVar2 = atoi((char *)puVar6[0x1a]);
      piVar4[0x181] = iVar2;
      iVar2 = atoi((char *)puVar6[0x1b]);
      if ((iVar2 != 0) && (*(char *)puVar6[0x1c] != '\0')) {
        dlog("auto_recharge_init","auto_ussd.c",0x312,"%s %s",puVar6[0x1c],puVar6[0x1d]);
        strncpy((char *)(piVar4 + 0xf9),(char *)puVar6[0x1c],0x40);
        strncpy((char *)(piVar4 + 0xe9),(char *)puVar6[0x1d],0x40);
      }
      iVar2 = atoi((char *)puVar6[0x1e]);
      piVar4[0x1bc] = iVar2;
      iVar2 = atoi((char *)puVar6[0x22]);
      piVar4[0x1d2] = iVar2;
      if (*local_18 != '\0') {
        for (local_10 = local_18; ((*local_10 != '?' && (*local_10 != '!')) && (*local_10 != '\0'));
            local_10 = local_10 + 1) {
        }
        if ((*local_10 == '?') || (*local_10 == '!')) {
          *local_10 = '\0';
          strncpy((char *)(piVar4 + 0x54),local_18,0xa0);
          strncpy((char *)((long)piVar4 + 0x1f1),local_10 + 1,0xa0);
        }
        else {
          strncpy((char *)(piVar4 + 0x54),local_18,0xa0);
        }
      }
      if (*(char *)puVar6[5] != '\0') {
        strncpy((char *)(piVar4 + 0xa7),(char *)puVar6[5],0x7f);
      }
      *(int **)(piVar4 + 0x10c) = auto_recharge_head;
      auto_recharge_head = piVar4;
      dlog("auto_recharge_init","auto_ussd.c",0x32c,"%s %s %s %s, %d",piVar4 + 0xa7,piVar4 + 0x171,
           piVar4 + 0x161,piVar4 + 0x14f,piVar4[0x1bc]);
    }
  }
  goto LAB_0041050b;
}



/* FUNCTION auto_ussd_init @ 00410534 */

void auto_ussd_init(void)

{
  char *param3;
  int iVar1;
  time_t tVar2;
  char local_b8 [136];
  undefined8 *local_30;
  long local_28;
  uint local_1c;
  
  tVar2 = time((time_t *)0x0);
  local_1c = (uint)tVar2;
  local_28 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_28 == 0) {
    printf("auto ussd init error !");
  }
  else {
    srand(local_1c);
    while( true ) {
      local_30 = (undefined8 *)db_fetch_row(local_28);
      if (local_30 == (undefined8 *)0x0) break;
      param3 = (char *)*local_30;
      iVar1 = rand();
      sprintf(local_b8,
              "update auto_ussd set next_time=\'%u\' where id=%s and (recharge_con_type=1 or recharge_con_type=0)"
              ,local_1c + iVar1 % 300 + 0x1e,param3);
      db_query(local_b8);
    }
    db_query("update recharge_card set used=0 where used=2");
    db_free_result(local_28);
    auto_check_time = local_1c;
    auto_recharge_init();
  }
  return;
}



/* FUNCTION auto_ussd_update @ 0041063d */

void auto_ussd_update(void)

{
  time_t tVar1;
  char local_a8 [128];
  int local_28;
  uint local_24;
  undefined8 *local_20;
  long local_18;
  uint local_c;
  
  tVar1 = time((time_t *)0x0);
  local_c = (uint)tVar1;
  local_18 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_18 == 0) {
    printf("auto ussd update error !");
  }
  else {
    while (local_20 = (undefined8 *)db_fetch_row(local_18), local_20 != (undefined8 *)0x0) {
      local_24 = atoi((char *)local_20[2]);
      local_28 = atoi((char *)local_20[1]);
      local_28 = local_28 * 0x3c;
      if (local_24 < local_c) {
        sprintf(local_a8,"update auto_ussd set next_time=\'%u\' where id=%s",local_c,
                (char *)*local_20);
        db_query(local_a8);
      }
    }
    db_free_result(local_18);
    auto_recharge_init();
  }
  return;
}



/* FUNCTION ussd_delay_send @ 0041072f */

undefined8 ussd_delay_send(long param_1,int param_2)

{
  time_t tVar1;
  undefined8 uVar2;
  int local_24;
  int local_14;
  long local_10;
  
  local_10 = auto_ussd_head;
  local_14 = -1;
  for (; local_10 != 0; local_10 = *(long *)(local_10 + 0x458)) {
    if (*(int *)(local_10 + 0x2d0) == *(int *)(param_1 + 0x2d0)) {
      local_14 = local_14 + 1;
    }
  }
  if (param_2 == -1) {
    dlog("ussd_delay_send","auto_ussd.c",0x36a,"send now");
    *(undefined4 *)(param_1 + 0x34c) = 0;
    tVar1 = time((time_t *)0x0);
    *(int *)(param_1 + 0x344) = (int)tVar1;
    uVar2 = ussd_send(param_1);
  }
  else {
    local_24 = param_2;
    if (param_2 < local_14 * 10) {
      local_24 = local_14 * 10;
    }
    dlog("ussd_delay_send","auto_ussd.c",0x372,"wait %d seconds",local_24);
    tVar1 = time((time_t *)0x0);
    *(int *)(param_1 + 0x34c) = local_24 + (int)tVar1;
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION auto_ussd_calloc @ 00410846 */

undefined4 *
auto_ussd_calloc(char *param_1,undefined8 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,uint16_t param_7,int param_8,char *param_9,
                undefined4 param_10,char *param_11,char *param_12,undefined4 param_13,
                undefined4 param_14,char *param_15,char *param_16,undefined4 param_17,
                undefined4 param_18,undefined4 param_19)

{
  uint16_t uVar1;
  int iVar2;
  in_addr_t iVar3;
  undefined4 *__ptr;
  size_t sVar4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    __ptr = (undefined4 *)0x0;
  }
  else {
    dlog("auto_ussd_calloc","auto_ussd.c",0x37c,"password:%s",param_3);
    __ptr = calloc(0x6b8,1);
    __ptr[0xb4] = param_4;
    __ptr[0xb6] = param_5;
    __ptr[0xb8] = param_13;
    __ptr[0xb9] = param_10;
    __ptr[0xba] = param_8;
    *__ptr = param_19;
    if (param_8 == 6) {
      __ptr[0x1ac] = 1;
    }
    iVar2 = rand();
    __ptr[0xd0] = iVar2;
    dlog("auto_ussd_calloc","auto_ussd.c",0x386,"auto_id:%d,send_id:%d,reset:%d",param_19,
         __ptr[0xd0],param_18);
    __ptr[0x114] = param_14;
    __ptr[0x1ab] = param_18;
    snprintf((char *)(__ptr + 0xa4),0x40,"%s",param_2);
    strncpy((char *)((long)__ptr + 9),param_1,0x13f);
    strncpy((char *)(__ptr + 0xbb),param_9,0x3f);
    strncpy((char *)(__ptr + 0xd4),param_11,0x3f);
    strncpy((char *)(__ptr + 0xe4),param_12,0x3f);
    if (param_15 != (char *)0x0) {
      strncpy((char *)(__ptr + 0x19b),param_15,0x3f);
    }
    if (param_16 != (char *)0x0) {
      strncpy((char *)(__ptr + 0x18b),param_16,0x3f);
    }
    iVar2 = strcmp(param_1,"USSDEXIT");
    if (iVar2 == 0) {
      iVar2 = rand();
      __ptr[0xd0] = iVar2;
      snprintf((char *)((long)__ptr + 0x149),0x140,"USSDEXIT %d %s",__ptr[0xd0],param_3);
    }
    else {
      snprintf((char *)((long)__ptr + 0x149),0x140,"USSD %d %s %s",__ptr[0xd0],param_3,
               (char *)((long)__ptr + 9));
    }
    sVar4 = strlen((char *)((long)__ptr + 0x149));
    __ptr[0xa3] = (int)sVar4;
    __ptr[0xd2] = 3;
    *(undefined2 *)(__ptr + 0xcb) = 2;
    iVar3 = inet_addr(param_6);
    __ptr[0xcc] = iVar3;
    if (__ptr[0xcc] == 0) {
      printf("inet_addr error:%m\n");
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      uVar1 = htons(param_7);
      *(uint16_t *)((long)__ptr + 0x32e) = uVar1;
      __ptr[0xcf] = phpsock;
      *(undefined4 **)(__ptr + 0x116) = auto_ussd_head;
      if (__ptr[0xba] == 10) {
        param_17 = 0xffffffff;
      }
      auto_ussd_head = __ptr;
      ussd_delay_send(__ptr,param_17);
    }
  }
  return __ptr;
}



/* FUNCTION ussd_delay_check @ 00410bf3 */

void ussd_delay_check(int param_1)

{
  long local_10;
  
  for (local_10 = auto_ussd_head; local_10 != 0; local_10 = *(long *)(local_10 + 0x458)) {
    if ((*(int *)(local_10 + 0x34c) != 0) && (*(int *)(local_10 + 0x34c) < param_1)) {
      *(undefined4 *)(local_10 + 0x34c) = 0;
      *(int *)(local_10 + 0x344) = param_1;
      ussd_send(local_10);
    }
  }
  return;
}



/* FUNCTION ussd_timeout_check @ 00410c67 */

void ussd_timeout_check(int param_1)

{
  char local_218 [512];
  long local_18;
  long local_10;
  
  local_10 = auto_ussd_head;
  while (local_10 != 0) {
    if ((*(int *)(local_10 + 0x344) == 0) || (param_1 <= *(int *)(local_10 + 0x344) + 0x1e)) {
      local_10 = *(long *)(local_10 + 0x458);
    }
    else {
      if (*(int *)(local_10 + 0x2e8) == 2) {
        sprintf(local_218,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(local_10 + 0x2e4));
        db_query(local_218);
      }
      local_18 = *(long *)(local_10 + 0x458);
      auto_ussd_free(local_10);
      local_10 = local_18;
    }
  }
  return;
}



/* FUNCTION auto_recharge_sms_timeout_check @ 00410d3d */

void auto_recharge_sms_timeout_check(int param_1)

{
  char local_218 [520];
  int *local_10;
  
  for (local_10 = auto_recharge_sms_head; local_10 != (int *)0x0;
      local_10 = *(int **)(local_10 + 0x1e)) {
    if ((*local_10 != 0) && (*local_10 + 0x3c < param_1)) {
      sprintf(local_218,"update recharge_card set used=\'%d\' where id=%d",0,local_10[1]);
      db_query(local_218);
      del_recharge_sms(local_10[1]);
    }
  }
  return;
}



/* FUNCTION add_bal_cmd @ 00410dd4 */

void add_bal_cmd(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char local_268 [516];
  int local_64;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  sprintf(local_268,
          "SELECT id,name,host,port,password FROM goip where provider=\'%d\' and id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
          ,param_1,param_2);
  local_48 = db_query_store_result(local_268);
  local_50 = (undefined8 *)db_fetch_row(local_48);
  if (local_50 != (undefined8 *)0x0) {
    sprintf(local_268,
            "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,bal_delay from auto_ussd where prov_id=\'%d\'"
            ,param_1);
    local_58 = db_query_store_result(local_268);
    local_60 = (undefined8 *)db_fetch_row(local_58);
    if (local_60 != (undefined8 *)0x0) {
      local_64 = atoi((char *)local_60[4]);
      dlog("add_bal_cmd","auto_ussd.c",0x3e4,&DAT_004163ab,local_64);
      if (((local_64 < 2) || (*(char *)local_60[9] == '\0')) || (*(char *)local_60[10] == '\0')) {
        if ((local_64 == 0) || (1 < local_64)) {
          iVar4 = atoi((char *)local_60[0xb]);
          dlog("add_bal_cmd","auto_ussd.c",0x3eb,"add_ussd, bal delay:%d\n",iVar4);
          iVar4 = atoi((char *)*local_60);
          iVar5 = atoi((char *)local_60[0xb]);
          iVar6 = atoi((char *)local_60[8]);
          iVar7 = atoi((char *)local_60[7]);
          iVar8 = atoi((char *)local_50[3]);
          uVar1 = local_50[2];
          iVar9 = atoi((char *)local_60[2]);
          iVar10 = atoi((char *)*local_50);
          auto_ussd_calloc(local_60[3],local_50[1],local_50[4],iVar10,iVar9,uVar1,iVar8,6,
                           &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,iVar7,iVar6,0,0,iVar5,0,iVar4
                          );
        }
        else {
          dlog("add_bal_cmd","auto_ussd.c",0x3ef,"add_sms\n");
          iVar4 = atoi((char *)local_60[0xb]);
          iVar5 = atoi((char *)*local_50);
          add_sms(local_60[6],local_60[5],iVar5,param_1,iVar4);
          for (local_40 = kahead; (local_40 != 0 && (*(int *)(local_40 + 8) != param_2));
              local_40 = *(long *)(local_40 + 0x138)) {
          }
          if (local_40 != 0) {
            *(undefined4 *)(local_40 + 0x140) = 1;
          }
        }
      }
      else {
        iVar4 = atoi((char *)local_60[0xb]);
        dlog("add_bal_cmd","auto_ussd.c",0x3e6,"add_ussd, bal delay:%d\n",iVar4);
        iVar4 = atoi((char *)*local_60);
        iVar5 = atoi((char *)local_60[0xb]);
        uVar1 = local_60[10];
        uVar2 = local_60[9];
        iVar6 = atoi((char *)local_60[8]);
        iVar7 = atoi((char *)local_60[7]);
        iVar8 = atoi((char *)local_50[3]);
        uVar3 = local_50[2];
        iVar9 = atoi((char *)local_60[2]);
        iVar10 = atoi((char *)*local_50);
        auto_ussd_calloc(local_60[3],local_50[1],local_50[4],iVar10,iVar9,uVar3,iVar8,6,
                         &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,iVar7,iVar6,uVar2,uVar1,iVar5,0
                         ,iVar4);
      }
    }
  }
  db_free_result(local_48);
  return;
}



/* FUNCTION add_auto_ussd_cmd @ 004112fc */

void add_auto_ussd_cmd(void)

{
  return;
}



/* FUNCTION remain_count_day_check @ 00411302 */

void remain_count_day_check(int param_1)

{
  char local_438 [32];
  undefined8 local_418;
  undefined8 local_410;
  undefined4 local_408;
  undefined1 local_404;
  int local_2c;
  undefined8 *local_28;
  undefined8 local_20;
  
  if (last_day_5745 == 0) {
    builtin_strncpy(local_438,"select this_day from system limi",0x20);
    local_418 = CONCAT44(local_418._4_4_,0x312074);
    local_20 = db_query_store_result(local_438);
    local_28 = (undefined8 *)db_fetch_row(local_20);
    if (local_28 != (undefined8 *)0x0) {
      last_day_5745 = atoi((char *)*local_28);
      dlog("remain_count_day_check","auto_ussd.c",0x40e,"this day is %d",last_day_5745);
      db_free_result(local_20);
    }
  }
  local_2c = param_1 / 0x15180;
  if (last_day_5745 != local_2c) {
    last_day_5745 = local_2c;
    dlog("remain_count_day_check","auto_ussd.c",0x415,"change day:%d",local_2c);
    builtin_strncpy(local_438,"update goip set remain_count_d=c",0x20);
    local_418 = 0x6d696c5f746e756f;
    local_410 = 0x45485720645f7469;
    local_408 = 0x31204552;
    local_404 = 0;
    db_query(local_438);
    sprintf(local_438,"update system set this_day=%d where 1",last_day_5745);
    db_query(local_438);
  }
  return;
}



/* FUNCTION auto_ussd_check @ 004114f6 */

undefined8 auto_ussd_check(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  byte bVar19;
  ulong in_stack_fffffffffffffd08;
  char local_298 [520];
  undefined8 *local_90;
  undefined8 local_88;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  undefined8 *local_60;
  undefined8 local_58;
  uint local_4c;
  long local_48;
  long local_40;
  
  bVar19 = 0;
  uVar14 = time((time_t *)0x0);
  local_4c = (uint)uVar14;
  background_cmd_check(uVar14 & 0xffffffff);
  ussd_delay_check(local_4c);
  ussd_timeout_check(local_4c);
  auto_recharge_sms_timeout_check(local_4c);
  remain_count_day_check(local_4c);
  printf("now_time:%u\n",local_4c);
  if (auto_check_time + 0x3e <= local_4c) {
    pcVar17 = 
    "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,recharge_con_type,next_time,fixed_next_time,remain_limit,fixed_time from auto_ussd "
    ;
    pcVar18 = local_298;
    for (lVar16 = 0x1c; lVar16 != 0; lVar16 = lVar16 + -1) {
      *(undefined8 *)pcVar18 = *(undefined8 *)pcVar17;
      pcVar17 = pcVar17 + ((ulong)bVar19 * -2 + 1) * 8;
      pcVar18 = pcVar18 + ((ulong)bVar19 * -2 + 1) * 8;
    }
    *(undefined2 *)pcVar18 = *(undefined2 *)pcVar17;
    pcVar18[2] = pcVar17[2];
    local_58 = db_query_store_result(local_298,pcVar17,pcVar18 + 3);
    iVar9 = db_num_rows(local_58);
    if (iVar9 < 1) {
      auto_check_time = local_4c;
      db_free_result(local_58);
    }
    else {
      while (local_60 = (undefined8 *)db_fetch_row(local_58), local_60 != (undefined8 *)0x0) {
        local_64 = atoi((char *)local_60[0xc]);
        local_68 = atoi((char *)local_60[0xd]);
        local_6c = atoi((char *)local_60[0xb]);
        local_70 = atoi((char *)local_60[0xe]);
        if (((local_64 <= local_4c) || ((local_6c != 0 && (local_6c != 1)))) &&
           ((local_68 <= local_4c || (local_6c != 2)))) {
          local_74 = atoi((char *)local_60[2]);
          local_78 = atoi((char *)local_60[7]);
          local_7c = atoi((char *)local_60[4]);
          dlog("auto_ussd_check","auto_ussd.c",0x43e,"G:%d,P:%d, %d, %s, %s",local_78,local_74,
               local_7c,local_60[5],local_60[6]);
          pcVar17 = (char *)*local_60;
          iVar9 = atoi((char *)local_60[1]);
          sprintf(local_298,"update auto_ussd set last_time=now(), next_time=\'%u\' where id=%s",
                  iVar9 * 0x3c + local_4c,pcVar17);
          db_query(local_298);
          if (local_78 == 0) {
            sprintf(local_298,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_74);
          }
          else {
            sprintf(local_298,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and group_id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_74,local_78);
          }
          local_88 = db_query_store_result(local_298);
LAB_00411dfb:
          local_90 = (undefined8 *)db_fetch_row(local_88);
          if (local_90 != (undefined8 *)0x0) {
            dlog("auto_ussd_check","auto_ussd.c",0x447,&DAT_004163ab,local_7c);
            iVar9 = atoi((char *)local_60[0xb]);
            if (iVar9 == 3) {
              local_40 = auto_recharge_head;
              dlog("auto_ussd_check","auto_ussd.c",0x44a,&DAT_0041578f);
              for (; local_40 != 0; local_40 = *(long *)(local_40 + 0x430)) {
                iVar9 = *(int *)(local_40 + 0x734);
                iVar10 = atoi((char *)*local_60);
                if (((iVar9 == iVar10) && (iVar9 = atoi((char *)local_90[5]), -1 < iVar9)) &&
                   (iVar9 = atoi((char *)local_90[5]), iVar9 < local_70)) {
                  uVar4 = *(undefined4 *)(local_40 + 0x6f0);
                  lVar16 = local_40 + 0x608;
                  lVar1 = local_40 + 0x364;
                  lVar2 = local_40 + 0x324;
                  lVar15 = local_40 + 0x1f1;
                  lVar3 = local_40 + 0x150;
                  uVar5 = *(undefined4 *)(local_40 + 800);
                  iVar9 = atoi((char *)*local_90);
                  in_stack_fffffffffffffd08 = in_stack_fffffffffffffd08 & 0xffffffff00000000;
                  do_recharge(*(undefined4 *)(local_40 + 0x31c),iVar9,local_74,uVar5,lVar3,lVar15,
                              lVar2,lVar1,lVar16,uVar4,in_stack_fffffffffffffd08);
                  break;
                }
              }
            }
            else {
              iVar9 = atoi((char *)local_60[0xb]);
              if (iVar9 == 2) {
                local_48 = auto_recharge_head;
                dlog("auto_ussd_check","auto_ussd.c",0x455,&DAT_0041578f);
                for (; local_48 != 0; local_48 = *(long *)(local_48 + 0x430)) {
                  iVar9 = *(int *)(local_48 + 0x734);
                  iVar10 = atoi((char *)*local_60);
                  if (iVar9 == iVar10) {
                    uVar4 = *(undefined4 *)(local_48 + 0x6f0);
                    lVar16 = local_48 + 0x608;
                    lVar1 = local_48 + 0x364;
                    lVar2 = local_48 + 0x324;
                    lVar15 = local_48 + 0x1f1;
                    lVar3 = local_48 + 0x150;
                    uVar5 = *(undefined4 *)(local_48 + 800);
                    iVar9 = atoi((char *)*local_90);
                    in_stack_fffffffffffffd08 = in_stack_fffffffffffffd08 & 0xffffffff00000000;
                    do_recharge(*(undefined4 *)(local_48 + 0x31c),iVar9,local_74,uVar5,lVar3,lVar15,
                                lVar2,lVar1,lVar16,uVar4,in_stack_fffffffffffffd08);
                    uVar6 = local_60[0xf];
                    iVar9 = atoi((char *)*local_60);
                    update_next_fixed_time(iVar9,uVar6);
                    break;
                  }
                }
              }
              else if (((local_7c < 2) || (*(char *)local_60[9] == '\0')) ||
                      (*(char *)local_60[10] == '\0')) {
                if ((local_7c == 0) || (1 < local_7c)) {
                  dlog("auto_ussd_check","auto_ussd.c",0x465,"add_ussd\n");
                  iVar9 = atoi((char *)*local_60);
                  iVar10 = atoi((char *)local_60[8]);
                  iVar11 = atoi((char *)local_90[3]);
                  uVar6 = local_90[2];
                  iVar12 = atoi((char *)local_60[2]);
                  iVar13 = atoi((char *)*local_90);
                  in_stack_fffffffffffffd08 = 0;
                  auto_ussd_calloc(local_60[3],local_90[1],local_90[4],iVar13,iVar12,uVar6,iVar11,1,
                                   &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,local_78,iVar10,0,0,0
                                   ,0,iVar9);
                }
                else {
                  dlog("auto_ussd_check","auto_ussd.c",0x46a,"add_sms\n");
                  iVar9 = atoi((char *)*local_90);
                  add_sms(local_60[6],local_60[5],iVar9,local_74,0);
                }
              }
              else {
                dlog("auto_ussd_check","auto_ussd.c",0x461,"add_ussd2\n");
                iVar9 = atoi((char *)*local_60);
                uVar6 = local_60[10];
                uVar7 = local_60[9];
                iVar10 = atoi((char *)local_60[8]);
                iVar11 = atoi((char *)local_90[3]);
                uVar8 = local_90[2];
                iVar12 = atoi((char *)local_60[2]);
                iVar13 = atoi((char *)*local_90);
                in_stack_fffffffffffffd08 = 0;
                auto_ussd_calloc(local_60[3],local_90[1],local_90[4],iVar13,iVar12,uVar8,iVar11,1,
                                 &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,local_78,iVar10,uVar7,
                                 uVar6,0,0,iVar9);
              }
            }
            goto LAB_00411dfb;
          }
          db_free_result(local_88);
        }
      }
      db_free_result(local_58);
      auto_check_time = local_4c;
    }
  }
  return 0x3e;
}



/* FUNCTION get_num @ 00411e6f */

void get_num(undefined4 param_1,int param_2,char *param_3)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char local_268 [64];
  char local_228 [512];
  undefined8 *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  
  pcVar3 = local_268;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar3 + 8;
  }
  local_18 = param_3;
  sprintf(local_228,"select num_prefix,num_postfix from prov where id=\'%d\'",param_2);
  local_20 = db_query_store_result(local_228);
  local_28 = (undefined8 *)db_fetch_row(local_20);
  if (local_28 != (undefined8 *)0x0) {
    if (*(char *)*local_28 != '\0') {
      local_10 = strstr(param_3,(char *)*local_28);
      if (local_10 == (char *)0x0) {
        return;
      }
      sVar1 = strlen((char *)*local_28);
      local_18 = local_10 + sVar1;
    }
    if ((*(char *)local_28[1] == '\0') ||
       (local_10 = strstr(local_18 + 1,(char *)local_28[1]), local_10 == (char *)0x0)) {
      sVar1 = strlen(local_18);
      local_10 = local_18 + sVar1;
    }
    strncpy(local_268,local_18,(long)local_10 - (long)local_18);
    background_cmd_calloc(param_1,"set_num",local_268,0);
  }
  db_free_result(local_20);
  return;
}



/* FUNCTION auto_get_num_start_check @ 00411ffb */

undefined8 auto_get_num_start_check(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char local_238 [512];
  undefined8 *local_38;
  undefined8 local_30;
  
  sprintf(local_238,
          "SELECT goip.id,name,host,port,password,provider,auto_num_ussd,auto_num_c FROM goip left join prov on goip.provider=prov.id where name=\'%s\' and alive=1 and gsm_status!=\'LOGOUT\' and num=\'\' and auto_num_ussd!=\'\'"
          ,param_1);
  local_30 = db_query_store_result(local_238);
  local_38 = (undefined8 *)db_fetch_row(local_30);
  if (local_38 == (undefined8 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = atoi((char *)local_38[7]);
    if (iVar1 < 5) {
      iVar1 = atoi((char *)local_38[3]);
      uVar4 = local_38[2];
      iVar2 = atoi((char *)local_38[5]);
      iVar3 = atoi((char *)*local_38);
      auto_ussd_calloc(local_38[6],param_1,local_38[4],iVar3,iVar2,uVar4,iVar1,8,&DAT_0041578f,0,
                       &DAT_0041578f,&DAT_0041578f,0,0,0,0,0,0,0);
      db_query("update goip set auto_num_c=auto_num_c+1 where name=\'%s\'",param_1);
    }
    db_free_result(local_30);
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION db_escape_string @ 0041219c */

void db_escape_string(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_1);
  mysql_real_escape_string(conn,param_1 + sVar2,param_2,sVar1);
  return;
}



/* FUNCTION db_num_rows @ 004121eb */

undefined8 db_num_rows(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = mysql_num_rows(param_1);
  }
  return uVar1;
}



/* FUNCTION db_fetch_row @ 00412213 */

undefined8 db_fetch_row(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = mysql_fetch_row(param_1);
  }
  return uVar1;
}



/* FUNCTION db_free_result @ 0041223b */

void db_free_result(undefined8 param_1)

{
  mysql_free_result(param_1);
  return;
}



/* FUNCTION db_close @ 00412255 */

void db_close(undefined8 param_1)

{
  mysql_close(param_1);
  return;
}



/* FUNCTION db_query @ 0041226f */

undefined8
db_query(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,
        undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  size_t sVar1;
  undefined8 uVar2;
  undefined4 uStack_1f4100;
  undefined4 uStack_1f40fc;
  undefined1 *puStack_1f40f8;
  undefined1 *puStack_1f40f0;
  char acStack_1f40e8 [2048000];
  timeval local_e8;
  timeval local_d8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  memset(acStack_1f40e8,0,0x1f4000);
  uStack_1f4100 = 8;
  uStack_1f40fc = 0x30;
  puStack_1f40f8 = &param_15;
  puStack_1f40f0 = local_b8;
  vsnprintf(acStack_1f40e8,0x1f4000,param_9,&uStack_1f4100);
  gettimeofday(&local_d8,(__timezone_ptr_t)0x0);
  sVar1 = strlen(acStack_1f40e8);
  local_c0 = mysql_real_query(conn,acStack_1f40e8,sVar1 & 0xffffffff);
  if (local_c0 == 0) {
    gettimeofday(&local_e8,(__timezone_ptr_t)0x0);
    local_bc = (int)local_e8.tv_usec - (int)local_d8.tv_usec;
    if (local_bc < 0) {
      local_bc = local_bc + 1000000;
    }
    if (10000 < local_bc) {
      dlog("db_query","mysql.c",0x47,"large query:%d",local_bc);
    }
    dlog("db_query","mysql.c",0x48,"cost: %ldus, ok:[%s]",local_bc,acStack_1f40e8);
    uVar2 = 0;
  }
  else {
    uVar2 = mysql_error(conn);
    dlog("db_query","mysql.c",0x3e,"mysql error [%s] %s",acStack_1f40e8,uVar2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION db_query_store_result @ 00412463 */

undefined8
db_query_store_result
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  undefined8 uVar1;
  undefined4 uStack_1f4100;
  undefined4 uStack_1f40fc;
  undefined1 *puStack_1f40f8;
  undefined1 *puStack_1f40f0;
  char acStack_1f40e8 [2048000];
  timeval local_e8;
  timeval local_d8;
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  uStack_1f4100 = 8;
  uStack_1f40fc = 0x30;
  puStack_1f40f8 = &param_15;
  puStack_1f40f0 = local_b8;
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  vsnprintf(acStack_1f40e8,0x1f4000,param_9,&uStack_1f4100);
  gettimeofday(&local_d8,(__timezone_ptr_t)0x0);
  local_c0 = mysql_query(conn,acStack_1f40e8);
  if (local_c0 == 0) {
    local_c8 = mysql_store_result(conn);
    gettimeofday(&local_e8,(__timezone_ptr_t)0x0);
    local_bc = (int)local_e8.tv_usec - (int)local_d8.tv_usec;
    if (local_bc < 0) {
      local_bc = local_bc + 1000000;
    }
    if (10000 < local_bc) {
      dlog("db_query_store_result","mysql.c",0x67,"large query:%d",local_bc);
    }
    dlog("db_query_store_result","mysql.c",0x68,"cost: %ldus, ok:[%s]",local_bc,acStack_1f40e8);
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x5e,"mysql error [%s] %s",acStack_1f40e8,uVar1);
    local_c8 = 0;
  }
  return local_c8;
}



/* FUNCTION db_init @ 00412640 */

undefined8 db_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  undefined1 local_1029;
  char local_1028 [4108];
  int local_1c;
  
  pcVar6 = local_1028;
  for (lVar5 = 0x200; lVar5 != 0; lVar5 = lVar5 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_1029 = 1;
  while( true ) {
    dlog("db_init","mysql.c",0x74,&DAT_00416940);
    lVar5 = mysql_init(conn);
    if (lVar5 == 0) {
      dlog("db_init","mysql.c",0x75,&DAT_00416940);
    }
    dlog("db_init","mysql.c",0x77,&DAT_00416940);
    iVar1 = mysql_options(conn,0x14,&local_1029);
    if (iVar1 == 0) {
      dlog("db_init","mysql.c",0x7a,&DAT_00416940);
      uVar3 = mysql_error(conn);
      uVar2 = mysql_errno(conn);
      dlog("db_init","mysql.c",0x7b,"Error %u: %s",uVar2,uVar3);
    }
    dlog("db_init","mysql.c",0x7f,&DAT_00416940);
    lVar5 = mysql_real_connect(conn,mysqlhost,user,password,dbname,0,0,0);
    if (lVar5 != 0) break;
    dlog("db_init","mysql.c",0x82,&DAT_00416940);
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x83,"Error connecting to database:%s",uVar3);
    mysql_close(conn);
    sleep(5);
  }
  dlog("db_init","mysql.c",0x89,&DAT_00416940);
  dlog("db_init","mysql.c",0x8c,&DAT_00416940);
  memset(local_1028,0,0x1000);
  builtin_strncpy(local_1028,"SET NAMES \'utf8\'",0x11);
  sVar4 = strlen(local_1028);
  local_1c = mysql_real_query(conn,local_1028,sVar4 & 0xffffffff);
  dlog("db_init","mysql.c",0x90,&DAT_00416940);
  if (local_1c != 0) {
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x93,"set code error:%s[%s]",local_1028,uVar3);
  }
  return 0;
}



/* FUNCTION __libc_csu_init @ 00412920 */

void __libc_csu_init(EVP_PKEY_CTX *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = 0;
  _init(param_1);
  do {
    (*(code *)(&__frame_dummy_init_array_entry)[lVar1])((ulong)param_1 & 0xffffffff,param_2,param_3)
    ;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 1);
  return;
}



/* FUNCTION __libc_csu_fini @ 00412990 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION _fini @ 00412994 */

void _fini(void)

{
  return;
}



/* FUNCTION printf @ 0061a000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION htons @ 0061a008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION sendto @ 0061a010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION pause @ 0061a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pause@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION bind @ 0061a020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_real_connect @ 0061a028 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_connect@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0061a030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strstr @ 0061a038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strstr@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION socket @ 0061a040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION fork @ 0061a048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION rand @ 0061a050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rand@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strchr @ 0061a058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION ctime @ 0061a060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strlen @ 0061a068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strlen@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 0061a070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strncmp @ 0061a078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_errno @ 0061a080 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_errno@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION strncpy @ 0061a088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION memset @ 0061a090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0061a098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION sysconf @ 0061a0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sysconf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION calloc @ 0061a0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mktime @ 0061a0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mktime@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION open @ 0061a0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION localtime @ 0061a0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION sleep @ 0061a0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION htonl @ 0061a0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 0061a0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION waitpid @ 0061a0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION memcpy @ 0061a0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.14 */
  halt_baddata();
}



/* FUNCTION perror @ 0061a0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION system @ 0061a0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* system@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_store_result @ 0061a100 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_store_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_store_result@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION time @ 0061a108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strcpy @ 0061a110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION select @ 0061a118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* select@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_num_rows @ 0061a120 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_num_rows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_num_rows@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION srand @ 0061a128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_options @ 0061a130 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_options(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_options@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0061a138 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __isoc99_sscanf@@GLIBC_2.7 */
  halt_baddata();
}



/* FUNCTION fclose @ 0061a140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION inet_addr @ 0061a148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_addr@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION setsid @ 0061a150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION fopen @ 0061a160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION free @ 0061a168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION exit @ 0061a170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION atof @ 0061a178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atof@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0061a180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigemptyset@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION sigaction @ 0061a188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigaction@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION malloc @ 0061a190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_real_query @ 0061a198 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_query@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0061a1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION fprintf @ 0061a1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION chdir @ 0061a1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_error @ 0061a1b8 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_error@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION dup @ 0061a1c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION puts @ 0061a1c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION feof @ 0061a1d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* feof@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION atoi @ 0061a1d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION fgets @ 0061a1e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0061a1e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0061a1f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION _exit @ 0061a1f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* _exit@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_query @ 0061a200 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_query@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION mysql_real_escape_string @ 0061a208 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_escape_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_escape_string@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION mysql_close @ 0061a218 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_close@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION ntohs @ 0061a220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION strdup @ 0061a228 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_init @ 0061a230 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_init@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0061a238 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0061a240 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mysql_fetch_row @ 0061a250 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_fetch_row(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_fetch_row@@libmysqlclient_18 */
  halt_baddata();
}



/* FUNCTION fwrite @ 0061a258 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION close @ 0061a260 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.2.5 */
  halt_baddata();
}



/* FUNCTION mysql_free_result @ 0061a268 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_free_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_free_result@@libmysqlclient_18 */
  halt_baddata();
}


