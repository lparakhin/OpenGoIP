
/* FUNCTION _init @ 08048d28 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_08048d40 @ 08048d40 */

void FUN_08048d40(void)

{
  (*(code *)PTR_080600f8)();
  return;
}



/* FUNCTION sigemptyset @ 08048d50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigemptyset_080600fc)();
  return iVar1;
}



/* FUNCTION sprintf @ 08048d60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_08060100)();
  return iVar1;
}



/* FUNCTION mysql_options @ 08048d70 */

void mysql_options(void)

{
  (*(code *)PTR_mysql_options_08060104)();
  return;
}



/* FUNCTION srand @ 08048d80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_08060108)();
  return;
}



/* FUNCTION open @ 08048d90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_0806010c)();
  return iVar1;
}



/* FUNCTION sysconf @ 08048da0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_08060110)();
  return lVar1;
}



/* FUNCTION inet_ntoa @ 08048db0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_08060114)();
  return pcVar1;
}



/* FUNCTION mysql_query @ 08048dc0 */

void mysql_query(void)

{
  (*(code *)PTR_mysql_query_08060118)();
  return;
}



/* FUNCTION __gmon_start__ @ 08048dd0 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0806011c)();
  return;
}



/* FUNCTION localtime @ 08048de0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_08060120)();
  return ptVar1;
}



/* FUNCTION strchr @ 08048df0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_08060124)();
  return pcVar1;
}



/* FUNCTION vsnprintf @ 08048e00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_08060128)();
  return iVar1;
}



/* FUNCTION calloc @ 08048e10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_0806012c)();
  return pvVar1;
}



/* FUNCTION inet_addr @ 08048e20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = (*(code *)PTR_inet_addr_08060130)();
  return iVar1;
}



/* FUNCTION system @ 08048e30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_system_08060134)();
  return iVar1;
}



/* FUNCTION strncpy @ 08048e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_08060138)();
  return pcVar1;
}



/* FUNCTION sendto @ 08048e50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_0806013c)();
  return sVar1;
}



/* FUNCTION mysql_store_result @ 08048e60 */

void mysql_store_result(void)

{
  (*(code *)PTR_mysql_store_result_08060140)();
  return;
}



/* FUNCTION fgets @ 08048e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_08060144)();
  return pcVar1;
}



/* FUNCTION memset @ 08048e80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_08060148)();
  return pvVar1;
}



/* FUNCTION mysql_num_rows @ 08048e90 */

void mysql_num_rows(void)

{
  (*(code *)PTR_mysql_num_rows_0806014c)();
  return;
}



/* FUNCTION setsid @ 08048ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_setsid_08060150)();
  return _Var1;
}



/* FUNCTION __libc_start_main @ 08048eb0 */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_08060154)();
  return;
}



/* FUNCTION _exit @ 08048ec0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
  (*(code *)PTR__exit_08060158)();
  return;
}



/* FUNCTION htons @ 08048ed0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_htons_0806015c)();
  return uVar1;
}



/* FUNCTION perror @ 08048ee0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_08060160)();
  return;
}



/* FUNCTION gettimeofday @ 08048ef0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_08060164)();
  return iVar1;
}



/* FUNCTION free @ 08048f00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_08060168)();
  return;
}



/* FUNCTION sigaction @ 08048f10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sigaction_0806016c)();
  return iVar1;
}



/* FUNCTION socket @ 08048f20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_08060170)();
  return iVar1;
}



/* FUNCTION fclose @ 08048f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_08060174)();
  return iVar1;
}



/* FUNCTION dup @ 08048f40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_dup_08060178)();
  return iVar1;
}



/* FUNCTION mktime @ 08048f50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_mktime_0806017c)();
  return tVar1;
}



/* FUNCTION ntohs @ 08048f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;
  
  uVar1 = (*(code *)PTR_ntohs_08060180)();
  return uVar1;
}



/* FUNCTION memcpy @ 08048f70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_08060184)();
  return pvVar1;
}



/* FUNCTION mysql_free_result @ 08048f80 */

void mysql_free_result(void)

{
  (*(code *)PTR_mysql_free_result_08060188)();
  return;
}



/* FUNCTION fopen @ 08048f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0806018c)();
  return pFVar1;
}



/* FUNCTION waitpid @ 08048fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_waitpid_08060190)();
  return _Var1;
}



/* FUNCTION feof @ 08048fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_feof_08060194)();
  return iVar1;
}



/* FUNCTION strcpy @ 08048fc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_08060198)();
  return pcVar1;
}



/* FUNCTION printf @ 08048fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_0806019c)();
  return iVar1;
}



/* FUNCTION chdir @ 08048fe0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chdir_080601a0)();
  return iVar1;
}



/* FUNCTION ctime @ 08048ff0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_080601a4)();
  return pcVar1;
}



/* FUNCTION bind @ 08049000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_bind_080601a8)();
  return iVar1;
}



/* FUNCTION atoi @ 08049010 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_080601ac)();
  return iVar1;
}



/* FUNCTION atof @ 08049020 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(*(code *)PTR_atof_080601b0)();
  return (double)lVar1;
}



/* FUNCTION select @ 08049030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_select_080601b4)();
  return iVar1;
}



/* FUNCTION close @ 08049040 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_080601b8)();
  return iVar1;
}



/* FUNCTION fwrite @ 08049050 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_080601bc)();
  return sVar1;
}



/* FUNCTION fprintf @ 08049060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_080601c0)();
  return iVar1;
}



/* FUNCTION strstr @ 08049070 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_080601c4)();
  return pcVar1;
}



/* FUNCTION time @ 08049080 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_080601c8)();
  return tVar1;
}



/* FUNCTION malloc @ 08049090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_080601cc)();
  return pvVar1;
}



/* FUNCTION mysql_init @ 080490a0 */

void mysql_init(void)

{
  (*(code *)PTR_mysql_init_080601d0)();
  return;
}



/* FUNCTION sleep @ 080490b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_080601d4)();
  return uVar1;
}



/* FUNCTION mysql_real_query @ 080490c0 */

void mysql_real_query(void)

{
  (*(code *)PTR_mysql_real_query_080601d8)();
  return;
}



/* FUNCTION strcat @ 080490d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_080601dc)();
  return pcVar1;
}



/* FUNCTION pause @ 080490e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_080601e0)();
  return iVar1;
}



/* FUNCTION puts @ 080490f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_080601e4)();
  return iVar1;
}



/* FUNCTION fork @ 08049100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_fork_080601e8)();
  return _Var1;
}



/* FUNCTION rand @ 08049110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_080601ec)();
  return iVar1;
}



/* FUNCTION sscanf @ 08049120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_080601f0)();
  return iVar1;
}



/* FUNCTION mysql_real_connect @ 08049130 */

void mysql_real_connect(void)

{
  (*(code *)PTR_mysql_real_connect_080601f4)();
  return;
}



/* FUNCTION htonl @ 08049140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;
  
  uVar1 = (*(code *)PTR_htonl_080601f8)();
  return uVar1;
}



/* FUNCTION strncmp @ 08049150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_080601fc)();
  return iVar1;
}



/* FUNCTION mysql_errno @ 08049160 */

void mysql_errno(void)

{
  (*(code *)PTR_mysql_errno_08060200)();
  return;
}



/* FUNCTION snprintf @ 08049170 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_08060204)();
  return iVar1;
}



/* FUNCTION strdup @ 08049180 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_08060208)();
  return pcVar1;
}



/* FUNCTION recvfrom @ 08049190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recvfrom_0806020c)();
  return sVar1;
}



/* FUNCTION strcmp @ 080491a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_08060210)();
  return iVar1;
}



/* FUNCTION mysql_error @ 080491b0 */

void mysql_error(void)

{
  (*(code *)PTR_mysql_error_08060214)();
  return;
}



/* FUNCTION exit @ 080491c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_08060218)();
  return;
}



/* FUNCTION mysql_fetch_row @ 080491d0 */

void mysql_fetch_row(void)

{
  (*(code *)PTR_mysql_fetch_row_0806021c)();
  return;
}



/* FUNCTION mysql_close @ 080491e0 */

void mysql_close(void)

{
  (*(code *)PTR_mysql_close_08060220)();
  return;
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
  
  if (PTR___gmon_start___080600ec != (undefined *)0x0) {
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



/* FUNCTION WriteToLog @ 080492c4 */

undefined4 WriteToLog(char *param_1)

{
  char *pcVar1;
  undefined4 local_18;
  time_t local_c;
  FILE *local_8;
  
  local_c = time((time_t *)0x0);
  local_8 = fopen(logfile,"a+");
  if (local_8 == (FILE *)0x0) {
    pcVar1 = ctime(&local_c);
    fprintf(stderr,"%s %s",param_1,pcVar1);
    local_18 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_c);
    fprintf(local_8,"%s %s",param_1,pcVar1);
    fclose(local_8);
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION free_telstr @ 0804936c */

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



/* FUNCTION check_disable_status @ 080493b7 */

undefined4 check_disable_status(void)

{
  return 0;
}



/* FUNCTION set_disable_status @ 080493c1 */

void set_disable_status(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = db_query_store_result("select disable_status from system limit 1");
  puVar2 = (undefined4 *)mysql_fetch_row(uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    disable_status = atoi((char *)*puVar2);
  }
  return;
}



/* FUNCTION my_mysql_query @ 080493fe */

void my_mysql_query(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char local_7cc [1024];
  undefined1 local_3cc [952];
  int local_14;
  
  memset(local_7cc,0,0x400);
  mysql_init(local_3cc);
  iVar2 = mysql_real_connect(local_3cc,mysqlhost,user,password,dbname,dbport,0,0);
  if (iVar2 == 0) {
    pcVar3 = (char *)mysql_error(local_3cc);
    printf("Error connecting to database:%s\n",pcVar3);
    mysql_close(local_3cc);
  }
  else {
    memset(local_7cc,0,0x400);
    builtin_strncpy(local_7cc,"SET NAMES \'utf8\'",0x11);
    uVar5 = 0xffffffff;
    pcVar3 = local_7cc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3cc,local_7cc,~uVar5 - 1);
    if (local_14 != 0) {
      uVar4 = mysql_error(local_3cc);
      printf(&DAT_0805b4c9,local_7cc,uVar4);
    }
    uVar5 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3cc,param_1,~uVar5 - 1);
    if (local_14 == 0) {
      printf("ok:[%s]\n",param_1);
    }
    else {
      uVar4 = mysql_error(local_3cc);
      printf(&DAT_0805b4e4,uVar4,param_1);
    }
    mysql_close(local_3cc);
  }
  return;
}



/* FUNCTION do_state @ 0804960e */

void do_state(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2d8 [512];
  char local_d8 [64];
  char local_98 [64];
  char local_58 [64];
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar5 = local_58;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_98;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_d8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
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
      snprintf(local_2d8,0x200,"update goip set voip_state=\'%s\' where name=\'%s\'",local_d8,
               local_58);
      my_mysql_query(local_2d8);
    }
    else {
      sprintf(local_2d8,"STATE %d DISABLE",local_18);
      uVar4 = 0xffffffff;
      pcVar5 = local_2d8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_2d8,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



/* FUNCTION do_deliver @ 080497dd */

void do_deliver(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2a0 [512];
  char local_a0 [64];
  char local_60 [64];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  local_20 = 1;
  pcVar5 = local_60;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_18,local_60,
         local_a0,&local_1c,&local_20);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_60);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a0);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_20 == 0) {
    snprintf(local_2a0,0x200,
             "update sends set received=\'1\' where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'01:00:00\') order by id desc limit 1"
             ,local_14[1],local_1c);
    my_mysql_query(local_2a0);
  }
  sprintf(local_2a0,"DELIVER %d OK",local_18);
  puts("deliver ok");
  uVar4 = 0xffffffff;
  pcVar5 = local_2a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar2 = sendto(phpsock,local_2a0,~uVar4 - 1,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



/* FUNCTION do_recv @ 08049998 */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  char local_2508 [64];
  undefined1 local_24c8 [952];
  size_t asStack_2110 [10];
  undefined4 auStack_20e8 [10];
  char local_20c0 [64];
  char local_2080 [1024];
  uchar local_1c80 [3000];
  uchar local_10c8 [3000];
  char local_510 [64];
  char local_4d0 [5];
  char acStack_4cb [59];
  char local_490 [64];
  int local_450;
  char local_44c [1024];
  undefined4 *local_4c;
  int local_48;
  int local_44;
  int local_40;
  char local_39;
  int local_38;
  int local_34;
  byte *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  
  local_4c = kahead;
  memset(local_44c,0,0x400);
  local_44 = 0;
  pcVar3 = local_490;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_4d0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_510;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_10c8,0,3000);
  memset(local_1c80,0,3000);
  memset(local_2080,0,0x400);
  pcVar3 = local_20c0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_40 = 0;
  local_39 = '\0';
  local_38 = 0;
  local_34 = 0;
  local_24 = (byte *)param_1;
  pcVar3 = local_2508;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_30 = (byte *)strchr(param_1,0x3b);
  if (local_30 != (byte *)0x0) {
    sscanf((char *)local_24,"RECEIVE:%d;",&local_450);
    local_30 = local_30 + 1;
    local_24 = local_30;
    local_30 = (byte *)strchr((char *)local_30,0x3b);
    if (local_30 != (byte *)0x0) {
      sscanf((char *)local_24,"id:%64[^;];",local_490);
      local_30 = local_30 + 1;
      local_24 = local_30;
      local_30 = (byte *)strchr((char *)local_30,0x3b);
      if (local_30 != (byte *)0x0) {
        sscanf((char *)local_24,"password:%64[^;];",local_510);
        local_30 = local_30 + 1;
        local_24 = local_30;
        local_30 = (byte *)strchr((char *)local_30,0x3b);
        if (local_30 != (byte *)0x0) {
          sscanf((char *)local_24,"srcnum:%64[^;];",local_4d0);
          bVar9 = (char *)0xfffffffe < local_30;
          local_30 = local_30 + 1;
          bVar10 = local_30 == (byte *)0x0;
          iVar5 = 7;
          pbVar7 = local_30;
          pbVar8 = &DAT_0805b6b9;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar9 = *pbVar7 < *pbVar8;
            bVar10 = *pbVar7 == *pbVar8;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
          local_24 = local_30;
          if ((!bVar9 && !bVar10) == bVar9) {
            local_30 = (byte *)strchr((char *)local_30,0x3b);
            if (local_30 == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_24,"smscnum:%64[^;];",local_2508);
            local_24 = local_30 + 1;
          }
          local_30 = local_24;
          sscanf((char *)local_24,"msg:%3000c",local_1c80);
          for (local_24 = local_1c80; *local_24 != '\0'; local_24 = local_24 + 1) {
            if (*local_24 == '\'') {
              local_10c8[local_44] = '\\';
              local_44 = local_44 + 1;
            }
            local_10c8[local_44] = *local_24;
            local_44 = local_44 + 1;
          }
          while ((local_4c != (undefined4 *)0x0 &&
                 ((iVar5 = strcmp((char *)*local_4c,local_490), iVar5 != 0 ||
                  (iVar5 = strcmp((char *)local_4c[4],local_510), iVar5 != 0))))) {
            local_4c = (undefined4 *)local_4c[0x48];
          }
          if (local_4c == (undefined4 *)0x0) {
            puts("recvive error");
            sprintf(local_44c,"RECEIVE %d ERROR not find this id:%s, or password error",local_450,
                    local_490);
            uVar6 = 0xffffffff;
            pcVar3 = local_44c;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_44c,~uVar6 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_4d0,(char *)local_10c8);
            for (local_48 = 0; local_48 < 5; local_48 = local_48 + 1) {
              if (local_4c[local_48 + 7] == local_450) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_48 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if ((int)local_4c[0xc] < 4) {
                local_4c[0xc] = local_4c[0xc] + 1;
              }
              else {
                local_4c[0xc] = 0;
              }
              local_4c[local_4c[0xc] + 7] = local_450;
              mysql_init(local_24c8);
              iVar5 = mysql_real_connect(local_24c8,mysqlhost,user,password,dbname,dbport,0,0);
              if (iVar5 == 0) {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("Error connecting to database:%s\n",pcVar3);
                mysql_close(local_24c8);
                return;
              }
              memset(local_2080,0,0x400);
              sprintf(local_2080,"SET NAMES \'%s\'",charset);
              uVar6 = 0xffffffff;
              pcVar3 = local_2080;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (cVar1 != '\0');
              local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
              if (local_20 == 0) {
                printf("set code ok:%s\n",local_2080);
              }
              else {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("set code error:%s[%s]\n",local_2080,pcVar3);
              }
              if (local_4d0[0] == '+') {
                memset(local_2080,0,0x400);
                builtin_strncpy(local_2080,"select id, inter from prov order by id",0x27);
                local_1c = 0;
                uVar6 = 0xffffffff;
                pcVar3 = local_2080;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar3;
                  pcVar3 = pcVar3 + 1;
                } while (cVar1 != '\0');
                local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
                if (local_20 == 0) {
                  local_28 = mysql_store_result(local_24c8);
                  puts("get provider ok");
                  while ((local_2c = (undefined4 *)mysql_fetch_row(local_28),
                         local_2c != (undefined4 *)0x0 && (local_1c < 10))) {
                    fprintf(stderr,"inter:%s\n",(char *)local_2c[1]);
                    iVar5 = local_1c;
                    if (local_2c[1] == 0) {
                      asStack_2110[local_1c] = 0;
                      auStack_20e8[local_1c] = 0;
                    }
                    else {
                      pcVar3 = strdup((char *)local_2c[1]);
                      auStack_20e8[iVar5] = pcVar3;
                      uVar6 = 0xffffffff;
                      pcVar3 = (char *)local_2c[1];
                      do {
                        if (uVar6 == 0) break;
                        uVar6 = uVar6 - 1;
                        cVar1 = *pcVar3;
                        pcVar3 = pcVar3 + 1;
                      } while (cVar1 != '\0');
                      asStack_2110[local_1c] = ~uVar6 - 1;
                    }
                    local_1c = local_1c + 1;
                  }
                }
                else {
                  pcVar3 = (char *)mysql_error(local_24c8);
                  printf("sql error :%s[%s]\n",local_2080,pcVar3);
                }
                mysql_free_result(local_28);
                memset(local_2080,0,0x400);
                local_18 = acStack_4cb;
                sprintf(local_2080,
                        "(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                        ,local_18,local_18,local_18);
                uVar6 = 0xffffffff;
                pcVar3 = local_2080;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar3;
                  pcVar3 = pcVar3 + 1;
                } while (cVar1 != '\0');
                local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
                if (local_20 == 0) {
                  printf(&DAT_0805b8d0,local_2080);
                  local_28 = mysql_store_result(local_24c8);
                  local_1c = 0;
                  while( true ) {
                    local_2c = (undefined4 *)mysql_fetch_row(local_28);
                    if ((local_2c == (undefined4 *)0x0) || (9 < local_1c)) goto LAB_0804a3d2;
                    local_38 = atoi((char *)*local_2c);
                    printf("get dianhua ben :%d",local_38);
                    iVar5 = strncmp(local_4d0,(char *)auStack_20e8[local_38 + -1],
                                    asStack_2110[local_38 + -1]);
                    if ((iVar5 == 0) &&
                       (iVar5 = strcmp(local_4d0 + asStack_2110[local_38 + -1],(char *)local_2c[1]),
                       iVar5 == 0)) break;
                    local_1c = local_1c + 1;
                  }
                  strncpy(local_20c0,(char *)local_2c[3],0x40);
                  local_40 = atoi((char *)local_2c[2]);
                  iVar5 = atoi((char *)local_2c[4]);
                  local_39 = (char)iVar5;
                  local_34 = local_38;
LAB_0804a3d2:
                  mysql_free_result(local_28);
                }
                else {
                  uVar4 = mysql_error(local_24c8);
                  printf(&DAT_0805b8b0,uVar4);
                }
              }
              else {
                local_14 = local_4d0;
                local_28 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_14,local_14,local_14);
                local_2c = (undefined4 *)mysql_fetch_row(local_28);
                if (local_2c != (undefined4 *)0x0) {
                  local_34 = atoi((char *)*local_2c);
                  printf("get dianhua ben :%d",local_38);
                  strncpy(local_20c0,(char *)local_2c[3],0x40);
                  local_40 = atoi((char *)local_2c[2]);
                  iVar5 = atoi((char *)local_2c[4]);
                  local_39 = (char)iVar5;
                }
                mysql_free_result(local_28);
              }
              memset(local_2080,0,0x400);
              sprintf(local_2080,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\')"
                      ,local_4d0,local_34,(char *)local_10c8,local_4c[1],(char *)*local_4c,local_40,
                      local_20c0,(int)local_39,local_2508);
              uVar6 = 0xffffffff;
              pcVar3 = local_2080;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (cVar1 != '\0');
              local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
              if (local_20 == 0) {
                printf("[%s] ok \n",local_2080);
              }
              else {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("error: %s",pcVar3);
              }
              mysql_close(local_24c8);
              check_return_msg(local_10c8,1,local_4c[1],local_4c[2],*local_4c,local_4c[3],
                               local_4c[0x49]);
              local_4c[0x49] = 0;
              check_email_forward_sms(local_4c[1],*local_4c,local_4d0,local_10c8);
            }
            sprintf(local_44c,"RECEIVE %d OK",local_450);
            puts("recvive ok");
            uVar6 = 0xffffffff;
            pcVar3 = local_44c;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_44c,~uVar6 - 1,0,param_2,param_3);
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



/* FUNCTION do_ussn @ 0804a6d1 */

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



/* FUNCTION do_record @ 0804ab2d */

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
          mysql_free_result(local_1c);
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



/* FUNCTION keepalive_sendto @ 0804b55c */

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
      local_20[5] = local_1c;
      break;
    }
  }
  if (local_20 == (undefined4 *)0x0) {
    sprintf(acStack_1145 + 1,"reg:%d;status:%d;",local_2c,0x194);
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
    if (local_d8[0] != '\0') {
      local_14 = db_query_store_result
                           ("select imsi,goip.id,auto_num_ussd from goip left join prov on goip.provider=prov.id where name=\'%s\' limit 1"
                            ,local_78);
      local_18 = (int *)mysql_fetch_row(local_14);
      if (local_18 == (int *)0x0) {
        memset(acStack_1145 + 1,0,0xdac);
        sprintf(acStack_1145 + 1,"reg:%d;status:%d;",local_2c,0x130);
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
          return;
        }
        return;
      }
      if ((*local_18 != 0) && (iVar5 = strcmp(local_298,(char *)*local_18), iVar5 != 0)) {
        puts("imsi different");
        pcVar3 = local_d8;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        iVar5 = atoi((char *)local_18[1]);
        background_cmd_calloc(iVar5,"reset_num",0,0);
      }
      db_free_result(local_14);
    }
    if ((local_38 != -1) && (local_38 != disable_status)) {
      if (disable_status == 0) {
        local_115c = &DAT_0805c0cd;
      }
      else {
        local_115c = &DAT_0805c0cb;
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
            "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\',`signal`=\'%d\',gsm_status=\'%s\',voip_status=\'%s\',voip_state=\'%s\',keepalive_time=now(),keepalive_time_t=\'%d\',imei=\'%s\',imsi=\'%s\',iccid=\'%s\',carrier=\'%s\'"
            ,pcVar3,(uint)uVar1,local_1154,iVar5,local_118,local_158,local_198,local_1c,local_218,
            local_298,local_318,local_398);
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
    sprintf(acStack_1145 + 1,"reg:%d;status:%d;",local_2c,200);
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
  return;
}



/* FUNCTION telpush @ 0804c18c */

void telpush(int param_1)

{
  **(undefined4 **)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



/* FUNCTION check_sms_remain_count @ 0804c1ee */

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
  local_14 = (undefined4 *)mysql_fetch_row(local_10);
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



/* FUNCTION telpop @ 0804c382 */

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



/* FUNCTION dolastsend @ 0804c4c2 */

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



/* FUNCTION dosend @ 0804c6a1 */

undefined4 dosend(int param_1)

{
  int iVar1;
  
  puts("dosend");
  iVar1 = telpop(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 3;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c2ee;
    *(undefined ***)(param_1 + 200) = &issend;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c30a;
    *(undefined **)(param_1 + 200) = &isok;
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return 0;
}



/* FUNCTION dooksend @ 0804c739 */

undefined4 dooksend(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_dc4 [3500];
  int local_18;
  int local_14;
  char *local_10;
  int local_c;
  
  local_18 = -1;
  puts("dooksend");
  memset(local_dc4,0,0xdac);
  local_10 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  local_14 = atoi(local_10);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  if (*local_10 != '\n') {
    local_18 = atoi(local_10);
  }
  sprintf(local_dc4,"update sends set over=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
          *(int *)(param_1 + 4),local_18,local_14,sendid);
  uVar4 = 0xffffffff;
  pcVar5 = local_dc4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_c = mysql_real_query(mysql,local_dc4,~uVar4 - 1);
  if (local_c == 0) {
    printf(&DAT_0805b8d0,local_dc4);
  }
  else {
    uVar2 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar2);
  }
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xa8) == local_14) {
    free_telstr(*(undefined4 *)(param_1 + 0xa4));
    iVar3 = telpop(param_1,sms_count);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xb0) = &DAT_0805c30a;
      *(undefined **)(param_1 + 200) = &isok;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  return 0;
}



/* FUNCTION dosendwait @ 0804c934 */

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



/* FUNCTION dosenderror @ 0804c998 */

undefined4 dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char local_dc8 [3500];
  int local_1c;
  char *local_18;
  undefined4 *local_14;
  int local_10;
  
  memset(local_dc8,0,0xdac);
  local_18 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_18;
    local_18 = local_18 + 1;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),local_18);
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = atoi(local_18);
  if (iVar2 == iVar3) {
    local_14 = calloc(1,8);
    local_14[1] = param_1;
    *local_14 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = local_14;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(char **)(param_1 + 0xb0) = "ERRORSEND";
    for (; (*local_18 != ':' && (*local_18 != '\0')); local_18 = local_18 + 1) {
    }
    if (*local_18 == ':') {
      local_18 = local_18 + 1;
      local_1c = atoi(local_18);
      sprintf(local_dc8,"update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
              *(int *)(param_1 + 4),local_1c,*(int *)(param_1 + 0xa8),sendid);
      uVar5 = 0xffffffff;
      pcVar6 = local_dc8;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_10 = mysql_real_query(mysql,local_dc8,~uVar5 - 1);
      if (local_10 == 0) {
        printf(&DAT_0805b8d0,local_dc8);
      }
      else {
        uVar4 = mysql_error(mysql);
        printf(&DAT_0805b8b0,uVar4);
      }
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



/* FUNCTION dosendtimeout @ 0804cbb1 */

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
            *(undefined **)(iVar3 + 0xb0) = &DAT_0805c2ee;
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
        *(undefined **)(param_1 + 0xb0) = &DAT_0805c2ee;
        *(undefined4 *)(param_1 + 0xb4) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xb0) = &DAT_0805c30a;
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



/* FUNCTION dotimeout @ 0804cddc */

undefined4 dotimeout(int param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 0xb4));
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    puts("do rmsg");
    *(undefined4 *)(param_1 + 0xb4) = 0x14;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c420;
    *(undefined ***)(param_1 + 200) = &isrmsg;
    *(undefined4 *)(param_1 + 0xc4) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



/* FUNCTION dormsg @ 0804ce6d */

undefined4 dormsg(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0xb4) = 6;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c324;
    *(undefined ***)(param_1 + 200) = &ismsg;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dotimeout(param_1);
  }
  return 0;
}



/* FUNCTION dopass @ 0804cedc */

undefined4 dopass(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 3;
  *(char **)(param_1 + 0xb0) = "PASSWORD";
  dolastsend(param_1);
  return 0;
}



/* FUNCTION goip_handleEvent @ 0804cf0e */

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



/* FUNCTION release_all @ 0804cfa1 */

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



/* FUNCTION send_done @ 0804d020 */

void send_done(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_8c [120];
  int local_14;
  
  WriteToLog(&DAT_0805c436);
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



/* FUNCTION del_phplist @ 0804d13c */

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



/* FUNCTION do_phplist @ 0804d1cc */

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



/* FUNCTION start_phplist @ 0804d326 */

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
        puts(&DAT_0805c48e);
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



/* FUNCTION do_select @ 0804d444 */

undefined4 do_select(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  sockaddr *psVar5;
  char *pcVar6;
  undefined4 local_1064;
  char local_1054 [200];
  char local_f8c [64];
  char local_f4c [64];
  undefined1 local_f0c [4];
  socklen_t local_f08;
  sockaddr local_f04;
  int local_ef4;
  char local_ef0 [3500];
  timeval local_144;
  byte local_13c [128];
  fd_set local_bc;
  uint local_3c;
  int local_38;
  int local_34;
  ssize_t local_30;
  time_t local_2c;
  char *local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  char *local_18;
  int local_14;
  
  local_144.tv_sec = 5;
  local_144.tv_usec = 0;
  local_24 = 1;
  goiphead = param_1;
  goipnum = param_2;
  pbVar4 = local_13c;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  local_20 = iVar2;
  local_1c = pbVar4;
  local_3c = 0xffffffff;
  local_13c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
       local_13c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
  if ((int)local_3c < (int)phpsock) {
    local_3c = phpsock;
  }
  local_3c = local_3c + 1;
LAB_0804d4cd:
  local_24 = 1;
  for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
    if (((-1 < *(int *)(local_38 * 0xcc + param_1 + 0x9c)) &&
        (iVar2 = strcmp(*(char **)(local_38 * 0xcc + param_1 + 0xb0),"OK"), iVar2 != 0)) &&
       (iVar2 = strcmp(*(char **)(local_38 * 0xcc + param_1 + 0xb0),"RMSG"), iVar2 != 0)) {
      local_24 = 0;
      break;
    }
  }
  if (local_24 == 0) {
    memcpy(&local_bc,local_13c,0x80);
    local_144.tv_usec = 0;
    local_144.tv_sec = 5;
    local_34 = select(local_3c,&local_bc,(fd_set *)0x0,(fd_set *)0x0,&local_144);
    printf("nready:%d,sec:%u,usec:%u\n",local_34,local_144.tv_sec,local_144.tv_usec);
    local_2c = time((time_t *)0x0);
    if (local_34 != -1) {
      if (local_34 != 0) {
        if ((*(byte *)((int)local_bc.fds_bits + ((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4)
             >> (phpsock & 7) & 1) != 0) goto code_r0x0804d707;
        goto LAB_0804e369;
      }
      for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
        if (*(int *)(local_38 * 0xcc + param_1 + 0x9c) != -1) {
          goip_handleEvent(local_38 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c;
        }
      }
      goto LAB_0804e3fc;
    }
    send_done(param_1,param_2);
    perror("select error");
    release_all(param_1,param_2);
    local_1064 = 0xffffffff;
  }
  else {
    send_done(param_1,param_2);
    release_all(param_1,param_2);
    local_1064 = 0;
  }
  return local_1064;
code_r0x0804d707:
  memset(local_ef0,0,0xdac);
  local_f08 = 0x10;
  psVar5 = &local_f04;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&psVar5->sa_family = 0;
    psVar5 = (sockaddr *)((int)&psVar5->sa_family + 1);
  }
  local_30 = recvfrom(phpsock,local_ef0,0xdac,0,&local_f04,&local_f08);
  if (0 < local_30) {
    local_28 = local_ef0;
    printf("**** %s ****\n",local_ef0);
    iVar2 = strncmp(local_ef0,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv(local_ef0,&local_f04,local_f08);
    }
    else {
      iVar2 = strncmp(local_ef0,"DELIVER",7);
      if (iVar2 == 0) {
        do_deliver(local_ef0,&local_f04,local_f08);
      }
      else {
        iVar2 = strncmp(local_ef0,"STATE",5);
        if (iVar2 == 0) {
          memset(local_1054,0,200);
          pcVar6 = local_f4c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_f8c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_ef0,"%[^:]:%[^;]",local_f4c,local_f8c);
          snprintf(local_1054,200,"%s %s OK",local_f4c,local_f8c);
          uVar3 = 0xffffffff;
          pcVar6 = local_1054;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
          do_state(local_ef0,&local_f04,local_f08);
        }
        else {
          iVar2 = strncmp(local_ef0,"REMAIN",6);
          if (iVar2 == 0) {
            memset(local_1054,0,200);
            pcVar6 = local_f8c;
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            pcVar6 = local_f4c;
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            sscanf(local_ef0,"%[^:]:%[^;]",local_f8c,local_f4c);
            snprintf(local_1054,200,"%s %s OK",local_f8c,local_f4c);
            uVar3 = 0xffffffff;
            pcVar6 = local_1054;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
          }
          else {
            iVar2 = strncmp(local_ef0,"RECORD",6);
            if (iVar2 == 0) {
              do_record(local_ef0,&local_f04,local_f08);
            }
            else {
              iVar2 = strncmp(local_ef0,"USSN",4);
              if (iVar2 == 0) {
                do_ussn(local_ef0,&local_f04,local_f08);
              }
              else {
                iVar2 = strncmp(local_ef0,"NUMRECORD",9);
                if (iVar2 == 0) {
                  memset(local_1054,0,200);
                  pcVar6 = local_f4c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  pcVar6 = local_f8c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  sscanf(local_ef0,"%[^:]:%[^;]",local_f4c,local_f8c);
                  fprintf(stderr,"%s:%s",local_f4c,local_f8c);
                  snprintf(local_1054,200,"%s %s OK",local_f4c,local_f8c);
                  uVar3 = 0xffffffff;
                  pcVar6 = local_1054;
                  do {
                    if (uVar3 == 0) break;
                    uVar3 = uVar3 - 1;
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
                }
                else {
                  iVar2 = strncmp(local_ef0,"CRON",4);
                  if (iVar2 == 0) {
                    sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                  }
                  else {
                    iVar2 = strncmp(local_ef0,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                    }
                    else {
                      iVar2 = strncmp(local_ef0,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_ef0,&local_f04,local_f08);
                      }
                      else {
                        iVar2 = strncmp(local_ef0,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                        }
                        else {
                          iVar2 = strncmp(local_ef0,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                          }
                          else {
                            iVar2 = strncmp(local_ef0,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_ef0,&local_f04,local_f08);
                            }
                            else {
                              iVar2 = strncmp(local_ef0,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_ef0,&local_f04,local_f08);
                              }
                              else {
                                iVar2 = strncmp(local_ef0,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_ef0,&local_f04,local_f08);
                                }
                                else {
                                  iVar2 = strncmp(local_ef0,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_ef0,&local_f04,local_f08);
                                  }
                                  else {
                                    iVar2 = strncmp(local_ef0,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                    }
                                    else {
                                      iVar2 = strncmp(local_ef0,"START",5);
                                      if (iVar2 == 0) {
                                        sscanf(local_ef0,"START %d %*[^ ] %d",&local_ef4,local_f0c);
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_18 = local_28 + 1;
                                        local_28 = local_18;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        start_phplist(&local_f04,local_ef4,local_18,
                                                      (int)local_f0c._0_2_);
                                        sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                      }
                                      else {
                                        iVar2 = strncmp(local_ef0,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                        }
                                        else {
                                          printf("goip:%d,prov:%d\n",local_38,
                                                 *(int *)(local_38 * 0xcc + param_1 + 0xbc));
                                          iVar2 = strncmp(local_ef0,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_ef0);
                                          }
                                          else {
                                            background_msg_check(local_ef0);
                                          }
                                          for (; (*local_28 != ' ' && (*local_28 != ':'));
                                              local_28 = local_28 + 1) {
                                          }
                                          local_28 = local_28 + 1;
                                          sscanf(local_28,"%d",&local_ef4);
                                          local_38 = 0;
                                          while ((local_38 < param_2 &&
                                                 ((*(int *)(local_38 * 0xcc + param_1 + 0x9c) == -1
                                                  || (*(int *)(local_38 * 0xcc + param_1 + 0x48) !=
                                                      local_ef4))))) {
                                            local_38 = local_38 + 1;
                                          }
                                          if (local_38 < param_2) {
                                            local_28 = local_28 + -1;
                                            *local_28 = '\0';
                                            local_28 = local_28 + 1;
                                            *(char **)(local_38 * 0xcc + param_1 + 0xc0) = local_28;
                                            printf("recv:%s\n",
                                                   *(char **)(local_38 * 0xcc + param_1 + 0xc0));
                                            goip_handleEvent(local_38 * 0xcc + param_1,local_ef0,
                                                             local_28);
                                            *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c
                                            ;
                                          }
                                          else {
                                            for (local_14 = phphead; local_14 != 0;
                                                local_14 = *(int *)(local_14 + 0x28)) {
                                              if (*(int *)(local_14 + 0x20) == local_ef4) {
                                                do_phplist(&local_f04,local_ef4,local_ef0,local_30);
                                                break;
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
      }
    }
LAB_0804e369:
    for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
      if ((*(int *)(local_38 * 0xcc + param_1 + 0x9c) != -1) &&
         (*(int *)(local_38 * 0xcc + param_1 + 0xb8) + 5 < local_2c)) {
        goip_handleEvent(local_38 * 0xcc + param_1,"TIMEOUT",param_4);
        *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c;
      }
    }
    auto_ussd_check();
    report_check(0);
LAB_0804e3fc:
    goipka_timeout();
  }
  goto LAB_0804d4cd;
}



/* FUNCTION calloc_tel @ 0804e417 */

int calloc_tel(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
              int param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char local_dec [3500];
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_28 = 0;
  local_34 = mysql_store_result(param_1);
  iVar3 = mysql_num_rows(local_34);
  printf("recv1:num:%d\n",iVar3);
  memset(local_dec,0,0xdac);
  do {
    do {
      local_30 = (undefined4 *)mysql_fetch_row(local_34);
      if (local_30 == (undefined4 *)0x0) {
        mysql_free_result(local_34);
        return local_28;
      }
    } while ((local_30[1] == 0) || (*(char *)local_30[1] == '\0'));
    if ((local_30[4] != 0) && (param_6 != (int *)0x0)) {
      iVar3 = atoi((char *)local_30[4]);
      *param_6 = iVar3;
    }
    local_2c = atoi((char *)*local_30);
    local_2c = local_2c + -1;
    local_3c = (char *)local_30[1];
    local_20 = 0;
    uVar5 = 0xffffffff;
    pcVar6 = local_3c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_1c = ~uVar5 - 1;
LAB_0804e8df:
  } while (local_1c <= local_20);
  local_38 = strchr(local_3c,0x2c);
  if (local_38 != (char *)0x0) {
    *local_38 = '\0';
    local_20 = local_20 + 1;
  }
  if (*(int *)(local_2c * 4 + param_3) == 0) {
LAB_0804e57d:
    if (*local_3c == '+') goto LAB_0804e612;
    uVar5 = 0xffffffff;
    pcVar6 = local_3c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_40 = calloc(1,*(int *)(local_2c * 4 + param_2) + ~uVar5);
    sprintf(local_40,"%s%s",*(undefined4 *)(local_2c * 4 + param_4),local_3c);
    printf("intertel:%s\n",local_40);
  }
  else {
    iVar3 = strncmp(local_3c,*(char **)(local_2c * 4 + param_5),*(size_t *)(local_2c * 4 + param_3))
    ;
    if (iVar3 != 0) goto LAB_0804e57d;
LAB_0804e612:
    printf("localtel:%d,%s\n",*(int *)(local_2c * 4 + param_3),*(char **)(local_2c * 4 + param_5));
    local_40 = strdup(local_3c);
  }
  uVar5 = 0xffffffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *local_3c;
    local_3c = local_3c + 1;
  } while (cVar1 != '\0');
  local_20 = (~uVar5 - 1) + local_20;
  local_3c = (char *)(local_30[1] + local_20);
  if (*(int *)(local_2c * 4 + telhead) != 0) {
    iVar3 = strcmp(*(char **)(*(int *)(local_2c * 4 + telhead) + 8),local_40);
    if (iVar3 == 0) {
      free(local_40);
      goto LAB_0804e8df;
    }
  }
  local_28 = local_28 + 1;
  teltmp = calloc(1,0x18);
  teltmp[2] = local_40;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_30[2]);
  puVar2[5] = iVar3;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_30[3]);
  puVar2[4] = iVar3;
  sprintf(local_dec,
          "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
          ,sendid,userid,local_40,(char *)local_30[2],(char *)local_30[3],(char *)*local_30,param_7)
  ;
  uVar5 = 0xffffffff;
  pcVar6 = local_dec;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_24 = mysql_real_query(param_1,local_dec,~uVar5 - 1);
  if (local_24 == 0) {
    printf(&DAT_0805c642,local_dec);
  }
  else {
    uVar4 = mysql_error(param_1);
    printf(&DAT_0805b8b0,uVar4);
  }
  memset(local_dec,0,0xdac);
  mysql_real_query(param_1,"SELECT LAST_INSERT_ID()",0x17);
  local_18 = mysql_store_result(param_1);
  local_14 = (undefined4 *)mysql_fetch_row(local_18);
  puVar2 = teltmp;
  iVar3 = atoi((char *)*local_14);
  puVar2[3] = iVar3;
  mysql_free_result(local_18);
  local_28 = local_28 + 1;
  if (*(int *)(local_2c * 4 + telhead) == 0) {
    *(undefined4 **)(local_2c * 4 + telhead) = teltmp;
  }
  else {
    *teltmp = *(undefined4 *)(local_2c * 4 + telhead);
    *(undefined4 **)(local_2c * 4 + telhead) = teltmp;
  }
  goto LAB_0804e8df;
}



/* FUNCTION calloc_tel2 @ 0804e91c */

undefined4
calloc_tel2(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
           int param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_dd0;
  char local_dcc [3500];
  char *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 *local_10;
  
  local_1c = 0;
  memset(local_dcc,0,0xdac);
  if (param_2 == (char *)0x0) {
    local_dd0 = 0xffffffff;
  }
  else {
    local_20 = strdup(param_2);
    if ((*(int *)(param_3 * 4 + telhead) != 0) &&
       (iVar3 = strcmp(*(char **)(*(int *)(param_3 * 4 + telhead) + 8),local_20), iVar3 == 0)) {
      free(local_20);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x18);
    teltmp[2] = local_20;
    teltmp[5] = param_4;
    teltmp[4] = 0;
    sprintf(local_dcc,
            "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
            ,sendid,userid,local_20,param_4,0,param_6,param_5,param_7);
    uVar5 = 0xffffffff;
    pcVar6 = local_dcc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_18 = mysql_real_query(param_1,local_dcc,~uVar5 - 1);
    if (local_18 == 0) {
      printf(&DAT_0805c642,local_dcc);
    }
    else {
      uVar4 = mysql_error(param_1);
      printf(&DAT_0805b8b0,uVar4);
    }
    memset(local_dcc,0,0xdac);
    mysql_real_query(param_1,"SELECT LAST_INSERT_ID()",0x17);
    local_14 = mysql_store_result(param_1);
    local_10 = (undefined4 *)mysql_fetch_row(local_14);
    puVar2 = teltmp;
    iVar3 = atoi((char *)*local_10);
    puVar2[3] = iVar3;
    mysql_free_result(local_14);
    if (*(int *)(param_3 * 4 + telhead) == 0) {
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined4 *)(param_3 * 4 + telhead);
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    local_dd0 = local_1c;
  }
  return local_dd0;
}



/* FUNCTION checkcron @ 0804ebc7 */

/* WARNING: Removing unreachable block (ram,0x0804fce4) */

int checkcron(void)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  uint16_t uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  in_addr_t iVar9;
  ssize_t sVar10;
  time_t tVar11;
  uint uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  int local_e48;
  char *local_e44;
  char *local_e40;
  char *local_e3c;
  char *local_e38;
  char *local_e34;
  char *local_e30;
  ulong local_e24;
  int local_e20;
  char local_e1c [3500];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  int local_5c;
  size_t local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  ulonglong local_44;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  uint local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_70 = 0;
  local_5c = 0;
  local_e20 = 0;
  local_48 = 5;
  local_28 = (void *)0x0;
  mysql_init(mysql);
  while (iVar5 = mysql_real_connect(mysql,mysqlhost,user,password,dbname,dbport,0,0), iVar5 == 0) {
    pcVar7 = (char *)mysql_error(mysql);
    printf("Error connecting to database:%s\n",pcVar7);
    sleep(local_48);
    if (0x3b < (int)local_48) {
      return 0x3c;
    }
    local_48 = local_48 << 1;
    mysql_init(mysql);
  }
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,"SET NAMES \'%s\'",charset);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf("set code ok:%s\n",local_e1c);
  }
  else {
    printf(&DAT_0805c6cc,local_e1c);
  }
  time((time_t *)&local_e24);
  printf("%u\n",local_e24);
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,"update message set over=2 where stoptime>0 and over=0 and stoptime<%lu",
          local_e24);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,
          "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and over=0 and crontime<%lu order by stoptime limit 1"
          ,local_e24);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_6c = mysql_store_result(mysql);
  lVar14 = mysql_num_rows(local_6c);
  if (lVar14 == 0) {
    mysql_free_result(local_6c);
    memset(local_e1c,0,0xdac);
    memcpy(local_e1c,
           "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where over=0 and crontime>0 order BY crontime LIMIT 1"
           ,0xc3);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    if (local_5c == 0) {
      printf(&DAT_0805b8d0,local_e1c);
    }
    else {
      uVar6 = mysql_error(mysql);
      printf(&DAT_0805b8b0,uVar6);
    }
    local_6c = mysql_store_result(mysql);
    local_58 = mysql_num_rows(local_6c);
    if ((int)local_58 < 1) {
      mysql_free_result(local_6c);
      mysql_close(mysql);
      return 0xe10;
    }
    printf("num:%d\n",local_58);
  }
  local_64 = (undefined4 *)mysql_fetch_row(local_6c);
  local_24 = atoi((char *)local_64[6]);
  if ((int)local_e24 < (int)local_24) {
    printf("%u, %u",local_24,local_e24);
    mysql_free_result(local_6c);
    mysql_close(mysql);
    return local_24 - local_e24;
  }
  memset(sendsmsg,0,0xdac);
  sprintf(sendsmsg,"<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s"
          ,(char *)*local_64,(char *)local_64[1],(char *)local_64[2],(char *)local_64[3],
          (char *)local_64[4],(char *)local_64[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_64);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_64,(char *)local_64[1],(char *)local_64[2],(char *)local_64[3],
         (char *)local_64[4],(char *)local_64[5]);
  userid = atoi((char *)local_64[1]);
  memset(sendsmsg,0,0xdac);
  uVar12 = 0xffffffff;
  pcVar7 = (char *)local_64[5];
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  msglen = ~uVar12 - 1;
  strncpy(sendsmsg,(char *)local_64[5],0xdac);
  sms_count = atoi((char *)local_64[0x10]);
  memset(local_e1c,0,0xdac);
  builtin_strncpy(local_e1c,"select id,inter,local from prov order by id",0x2c);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805c642,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_68 = mysql_store_result(mysql);
  local_44 = mysql_num_rows(local_68);
  local_38 = calloc(4,(size_t)local_44);
  local_34 = calloc(4,(size_t)local_44);
  local_30 = calloc(4,(size_t)local_44);
  local_2c = calloc(4,(size_t)local_44);
  local_54 = 0;
  while( true ) {
    local_60 = (undefined4 *)mysql_fetch_row(local_68);
    if (local_60 == (undefined4 *)0x0) break;
    puVar13 = (undefined4 *)(local_54 * 4 + (int)local_30);
    pcVar7 = strdup((char *)local_60[1]);
    *puVar13 = pcVar7;
    uVar12 = 0xffffffff;
    pcVar7 = (char *)local_60[1];
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_54 * 4 + (int)local_38) = ~uVar12 - 1;
    puVar13 = (undefined4 *)(local_54 * 4 + (int)local_2c);
    pcVar7 = strdup((char *)local_60[2]);
    *puVar13 = pcVar7;
    uVar12 = 0xffffffff;
    pcVar7 = (char *)local_60[2];
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_54 * 4 + (int)local_34) = ~uVar12 - 1;
    telstrcount = atoi((char *)*local_60);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)(local_54 * 4 + (int)local_30),
           *(char **)(local_54 * 4 + (int)local_2c));
    local_54 = local_54 + 1;
  }
  telhead = calloc(4,telstrcount);
  mysql_free_result(local_68);
  local_4c = atoi((char *)local_64[10]);
  iVar5 = strcmp("6",(char *)local_64[10]);
  if (iVar5 != 0) {
    iVar5 = strcmp("7",(char *)local_64[10]);
    if (iVar5 != 0) {
      iVar5 = strcmp("4",(char *)local_64[10]);
      if (iVar5 == 0) {
        puts("do 4");
        memset(local_e1c,0,0xdac);
        sprintf(local_e1c,
                "select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                ,(char *)*local_64);
        uVar12 = 0xffffffff;
        pcVar7 = local_e1c;
        do {
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
        if (local_5c == 0) {
          printf(&DAT_0805c642,local_e1c);
        }
        else {
          uVar6 = mysql_error(mysql);
          printf(&DAT_0805b8b0,uVar6);
        }
        local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,&local_e20,sms_count);
        if ((local_64[5] != 0) && (*(char *)local_64[5] != '\0')) {
          iVar5 = atoi((char *)local_64[5]);
          recharge_sms_start(iVar5);
        }
      }
      else {
        iVar5 = strcmp("3",(char *)local_64[10]);
        if (iVar5 == 0) {
          puts("do 3");
          memset(local_e1c,0,0xdac);
          sprintf(local_e1c,
                  "select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                  ,(char *)*local_64);
          puts(local_e1c);
          uVar12 = 0xffffffff;
          pcVar7 = local_e1c;
          do {
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
          if (local_5c == 0) {
            printf(&DAT_0805c642,local_e1c);
          }
          else {
            uVar6 = mysql_error(mysql);
            printf(&DAT_0805b8b0,uVar6);
          }
          local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
        }
        else {
          iVar5 = strcmp("0",(char *)local_64[10]);
          if (iVar5 == 0) {
            puts("do 0");
            memset(local_e1c,0,0xdac);
            if (*(char *)local_64[4] == '\0') {
              local_e44 = "0";
            }
            else {
              local_e44 = (char *)local_64[4];
            }
            if (*(char *)local_64[3] == '\0') {
              local_e40 = "0";
            }
            else {
              local_e40 = (char *)local_64[3];
            }
            if (*(char *)local_64[2] == '\0') {
              local_e3c = "0";
            }
            else {
              local_e3c = (char *)local_64[2];
            }
            sprintf(local_e1c,
                    "(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                    ,local_e3c,local_e40,local_e44);
            printf("query:%s\n",local_e1c);
            uVar12 = 0xffffffff;
            pcVar7 = local_e1c;
            do {
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
            if (local_5c == 0) {
              printf(&DAT_0805c642,local_e1c);
            }
            else {
              uVar6 = mysql_error(mysql);
              printf(&DAT_0805b8b0,uVar6);
            }
            local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
          }
          else {
            iVar5 = strcmp("1",(char *)local_64[10]);
            if (iVar5 == 0) {
              memset(local_e1c,0,0xdac);
              if (*(char *)local_64[9] == '\0') {
                local_e38 = "0";
              }
              else {
                local_e38 = (char *)local_64[9];
              }
              if (*(char *)local_64[8] == '\0') {
                local_e34 = "0";
              }
              else {
                local_e34 = (char *)local_64[8];
              }
              if (*(char *)local_64[7] == '\0') {
                local_e30 = "0";
              }
              else {
                local_e30 = (char *)local_64[7];
              }
              sprintf(local_e1c,
                      "(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                      ,local_e30,local_e34,local_e38);
              puts(local_e1c);
              uVar12 = 0xffffffff;
              pcVar7 = local_e1c;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
              if (local_5c == 0) {
                printf(&DAT_0805c642,local_e1c);
              }
              else {
                uVar6 = mysql_error(mysql);
                printf(&DAT_0805b8b0,uVar6);
              }
              local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
            }
            else {
              memset(local_e1c,0,0xdac);
              sprintf(local_e1c,
                      "(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                      ,(char *)local_64[0xb],(char *)local_64[0xc],(char *)local_64[0xd]);
              puts(local_e1c);
              uVar12 = 0xffffffff;
              pcVar7 = local_e1c;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
              if (local_5c == 0) {
                printf(&DAT_0805c642,local_e1c);
              }
              else {
                uVar6 = mysql_error(mysql);
                printf(&DAT_0805cdcc,uVar6);
              }
              local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
            }
          }
        }
      }
      goto LAB_0804fc7c;
    }
  }
  printf("do 6,7");
LAB_0804fc7c:
  mysql_free_result(local_6c);
  for (local_54 = 0; (ulonglong)(longlong)local_54 < local_44; local_54 = local_54 + 1) {
    free(*(void **)(local_54 * 4 + (int)local_30));
    free(*(void **)(local_54 * 4 + (int)local_2c));
  }
  free(local_38);
  free(local_34);
  local_20 = 
  "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
  ;
  uVar12 = 0xffffffff;
  pcVar7 = 
  "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
  ;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,
                              "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
                              ,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_20);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_1c = mysql_store_result(mysql);
  local_58 = mysql_num_rows(local_1c);
  printf("start to goip info:%d\n",local_58);
  if (local_58 == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    memset(local_e1c,0,0xdac);
    sprintf(local_e1c,"delete from sends where messageid=%d",sendid);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    mysql_free_result(local_1c);
    mysql_close(mysql);
    local_e48 = 0x3c;
  }
  else {
    if ((local_4c == 7) || (local_4c == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(4,local_58);
      telstrcount = local_58;
    }
    local_28 = calloc(local_58,0xcc);
    local_54 = 0;
    while( true ) {
      local_64 = (undefined4 *)mysql_fetch_row(local_1c);
      pvVar3 = local_28;
      if (local_64 == (undefined4 *)0x0) break;
      iVar5 = local_54 * 0xcc;
      iVar8 = atoi((char *)local_64[4]);
      pvVar2 = local_28;
      *(int *)((int)pvVar3 + iVar5 + 4) = iVar8;
      if ((local_4c == 7) || (local_4c == 6)) {
        *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_54;
        iVar5 = local_54 * 0xcc;
        iVar8 = atoi((char *)local_64[1]);
        *(int *)((int)pvVar2 + iVar5 + 0xbc) = iVar8;
        if (local_4c == 7) {
          calloc_tel2(mysql,auto_send + 0x408,local_54,0,
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 4),
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xbc),sms_count);
        }
        if (local_4c == 6) {
          calloc_tel2(mysql,auto_send + 0x630,local_54,0,
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 4),
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xbc),sms_count);
        }
        *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_54;
LAB_08050020:
        pvVar3 = local_28;
        iVar5 = local_54 * 0xcc;
        iVar8 = atoi((char *)local_64[4]);
        *(int *)((int)pvVar3 + iVar5 + 4) = iVar8;
        strncpy((char *)((int)local_28 + local_54 * 0xcc + 8),(char *)*local_64,0x40);
        strncpy((char *)((int)local_28 + local_54 * 0xcc + 0x4c),(char *)local_64[5],0x40);
        pvVar3 = local_28;
        iVar5 = local_54;
        *(undefined2 *)((int)local_28 + local_54 * 0xcc + 0x8c) = 2;
        iVar9 = inet_addr((char *)local_64[2]);
        pvVar2 = local_28;
        *(in_addr_t *)((int)pvVar3 + iVar5 * 0xcc + 0x90) = iVar9;
        if (*(int *)((int)pvVar3 + iVar5 * 0xcc + 0x90) == 0) {
          puts(&DAT_0805c48e);
          *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
        }
        else {
          iVar5 = local_54 * 0xcc;
          iVar8 = atoi((char *)local_64[3]);
          uVar4 = htons((uint16_t)iVar8);
          *(uint16_t *)((int)pvVar2 + iVar5 + 0x8e) = uVar4;
          *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = phpsock;
          *(int *)((int)local_28 + local_54 * 0xcc + 0x48) = local_54 * 0x10000 + sendid;
          memset(local_e1c,0,0xdac);
          sprintf(local_e1c,"MSG %d %d %s\n",*(int *)((int)local_28 + local_54 * 0xcc + 0x48),msglen
                  ,sendsmsg);
          uVar12 = 0xffffffff;
          pcVar7 = local_e1c;
          do {
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          sVar10 = sendto(*(int *)((int)local_28 + local_54 * 0xcc + 0x9c),local_e1c,~uVar12 - 1,0,
                          (sockaddr *)((int)local_28 + local_54 * 0xcc + 0x8c),addrlen);
          if (sVar10 < 0) {
            puts("sendto error");
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
          }
          else {
            puts(local_e1c);
            *(undefined **)((int)local_28 + local_54 * 0xcc + 0xb0) = &DAT_0805c324;
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xb4) = 3;
            *(undefined ***)((int)local_28 + local_54 * 0xcc + 200) = &ismsg;
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xc4) = 4;
          }
        }
      }
      else {
        local_50 = atoi((char *)local_64[1]);
        local_50 = local_50 + -1;
        printf("***************%d %d *************\n",local_e20,
               *(int *)((int)local_28 + local_54 * 0xcc + 4));
        if ((telhead[local_50] != 0) &&
           ((local_e20 == 0 || (*(int *)((int)local_28 + local_54 * 0xcc + 4) == local_e20)))) {
          *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_50;
          goto LAB_08050020;
        }
        *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
      }
      local_54 = local_54 + 1;
    }
    mysql_free_result(local_1c);
    memset(local_e1c,0,0xdac);
    sprintf(local_e1c,"update message set over=1,time=NOW() where id=%d",sendid);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    do_select(local_28,local_58,*telhead,sendsmsg,msglen);
    memset(local_e1c,0,0xdac);
    tVar11 = time((time_t *)0x0);
    db_query("update message set over=2 where id=%d and crontime<%ld",sendid,tVar11);
    printf("over 1 type:%d\n",local_4c);
    if (local_4c == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      builtin_strncpy(local_e1c,"select id form message where over=0 and type=7",0x2f);
      uVar12 = 0xffffffff;
      pcVar7 = local_e1c;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      mysql_real_query(mysql,local_e1c,~uVar12 - 1);
      local_18 = mysql_store_result(mysql);
      lVar14 = mysql_num_rows(local_18);
      if (lVar14 != 1) {
        change_auto(auto_send);
      }
      mysql_free_result(local_18);
    }
    mysql_close(mysql);
    puts("over");
    local_e48 = 0;
  }
  return local_e48;
}



/* FUNCTION goipka_timeout @ 08050608 */

void goipka_timeout(void)

{
  time_t tVar1;
  int local_8;
  
  tVar1 = time((time_t *)0x0);
  local_8 = phphead;
  puts("check timeout");
  db_query("update goip set alive=0,`signal`=\'\',gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where keepalive_time_t<%d-92"
           ,tVar1);
  while (local_8 != 0) {
    if (tVar1 - *(int *)(local_8 + 0x24) < 0x4b1) {
      local_8 = *(int *)(local_8 + 0x28);
    }
    else {
      local_8 = del_phplist(local_8);
    }
  }
  return;
}



/* FUNCTION goipka_init @ 08050679 */

undefined4 goipka_init(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char local_1190 [3500];
  undefined1 local_3e4 [952];
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 *local_20;
  time_t local_1c;
  uint local_18;
  int local_14;
  
  memset(local_1190,0,0xdac);
  local_18 = 5;
  mysql_init(local_3e4);
  while( true ) {
    iVar2 = mysql_real_connect(local_3e4,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar2 != 0) break;
    pcVar3 = (char *)mysql_error(local_3e4);
    printf("Error connecting to database:%s\n",pcVar3);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3e4);
  }
  memcpy(local_1190,
         "update goip set alive=0,`signal`=\'\',gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
         ,0x5e);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  builtin_strncpy(local_1190,"update message set over=2 where over=1",0x27);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  local_2c = mysql_store_result(local_3e4);
  mysql_free_result(local_2c);
  memset(local_1190,0,0xdac);
  memcpy(local_1190,
         "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id",
         0x58);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_24 = mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  if (local_24 != 0) {
    puts("select goip error");
  }
  local_2c = mysql_store_result(local_3e4);
  while (kahead != (undefined4 *)0x0) {
    local_20 = (undefined4 *)kahead[0x48];
    free((void *)*kahead);
    free((void *)kahead[4]);
    free(kahead);
    kahead = local_20;
  }
  local_1c = time((time_t *)0x0);
  while( true ) {
    local_28 = (undefined4 *)mysql_fetch_row(local_2c);
    if (local_28 == (undefined4 *)0x0) break;
    local_20 = calloc(0x128,1);
    iVar2 = atoi((char *)*local_28);
    local_20[1] = iVar2;
    pcVar3 = strdup((char *)local_28[1]);
    *local_20 = pcVar3;
    pcVar3 = strdup((char *)local_28[2]);
    local_20[4] = pcVar3;
    iVar2 = atoi((char *)local_28[3]);
    local_20[2] = iVar2;
    iVar2 = atoi((char *)local_28[5]);
    local_20[3] = iVar2;
    strcpy((char *)(local_20 + 0x28),(char *)local_28[6]);
    local_20[5] = 0;
    local_20[0xd] = 0;
    local_20[0x11] = 0xffffffff;
    for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
      local_20[local_14 + 7] = 1000;
    }
    local_20[0x48] = kahead;
    kahead = local_20;
  }
  mysql_free_result(local_2c);
  mysql_close(local_3e4);
  return 0;
}



/* FUNCTION add_auto_reply @ 08050ab8 */

void add_auto_reply(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  time_t param4;
  uint uVar4;
  char local_117c [3500];
  undefined1 local_3d0 [952];
  uint local_18;
  int local_14;
  
  local_18 = 5;
  mysql_init(local_3d0);
  memset(local_117c,0,0xdac);
  while( true ) {
    iVar3 = mysql_real_connect(local_3d0,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar3 != 0) break;
    pcVar2 = (char *)mysql_error(local_3d0);
    printf("Error connecting to database:%s\n",pcVar2);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3d0);
  }
  param4 = time((time_t *)0x0);
  sprintf(local_117c,
          "insert into message (type,msg,crontime,tel,goipid) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\')"
          ,5,(char *)(param_1 + 0x428),param4,param_2,param_3);
  uVar4 = 0xffffffff;
  pcVar2 = local_117c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_14 = mysql_real_query(local_3d0,local_117c,~uVar4 - 1);
  if (local_14 != 0) {
    puts("auto send sql error");
  }
  mysql_close(local_3d0);
  return;
}



/* FUNCTION change_auto @ 08050c58 */

void change_auto(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  time_t tVar4;
  uint uVar5;
  char local_117c [3500];
  undefined1 local_3d0 [952];
  uint local_18;
  int local_14;
  
  local_18 = 5;
  mysql_init(local_3d0);
  memset(local_117c,0,0xdac);
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
  while( true ) {
    iVar3 = mysql_real_connect(local_3d0,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar3 != 0) break;
    pcVar2 = (char *)mysql_error(local_3d0);
    printf("Error connecting to database:%s\n",pcVar2);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3d0);
  }
  builtin_strncpy(local_117c,"delete from message where type=7 and over=0",0x2c);
  uVar5 = 0xffffffff;
  pcVar2 = local_117c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3d0,local_117c,~uVar5 - 1);
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar4 = time((time_t *)0x0);
    sprintf(local_117c,"insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",
            7,(char *)(param_1 + 0x428),tVar4 + *(int *)(param_1 + 0x628),(char *)(param_1 + 0x408))
    ;
    uVar5 = 0xffffffff;
    pcVar2 = local_117c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3d0,local_117c,~uVar5 - 1);
    if (local_14 != 0) {
      puts("auto send sql error");
    }
  }
  mysql_close(local_3d0);
  return;
}



/* FUNCTION auto_send_init @ 08050ec1 */

undefined4 auto_send_init(void)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char local_118c [3500];
  undefined1 local_3e0 [952];
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  time_t local_1c;
  uint local_18;
  int local_14;
  
  memset(local_118c,0,0xdac);
  local_18 = 5;
  mysql_init(local_3e0);
  while( true ) {
    iVar4 = mysql_real_connect(local_3e0,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar4 != 0) break;
    pcVar3 = (char *)mysql_error(local_3e0);
    printf("Error connecting to database:%s\n",pcVar3);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3e0);
  }
  memset(local_118c,0,0xdac);
  memcpy(local_118c,
         "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
         ,0x93);
  uVar6 = 0xffffffff;
  pcVar3 = local_118c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_20 = mysql_real_query(local_3e0,local_118c,~uVar6 - 1);
  if (local_20 != 0) {
    puts("select auto error");
  }
  local_28 = mysql_store_result(local_3e0);
  my_mysql_query("delete from message where type=7 and over=0");
  local_1c = time((time_t *)0x0);
  do {
    local_24 = (undefined4 *)mysql_fetch_row(local_28);
    if (local_24 == (undefined4 *)0x0) {
      mysql_free_result(local_28);
      mysql_close(local_3e0);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar2 = auto_send;
    iVar4 = atoi((char *)*local_24);
    *piVar2 = iVar4;
    strncpy((char *)(auto_send + 1),(char *)local_24[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)local_24[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)local_24[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)local_24[5],0x200);
    piVar2 = auto_send;
    local_14 = auto_send[0x18a];
    iVar4 = atoi((char *)local_24[6]);
    piVar2[0x18a] = iVar4 * 0x3c;
    iVar4 = auto_send[0x101];
    iVar5 = atoi((char *)local_24[3]);
    if (iVar4 == iVar5) {
      iVar4 = atoi((char *)local_24[6]);
      if (iVar4 * 0x3c < local_14) goto LAB_080511b8;
    }
    else {
LAB_080511b8:
      piVar2 = auto_send;
      iVar4 = atoi((char *)local_24[3]);
      piVar2[0x101] = iVar4;
      change_auto(auto_send);
    }
    piVar2 = auto_send;
    iVar4 = atoi((char *)local_24[3]);
    piVar2[0x101] = iVar4;
    strncpy((char *)(auto_send + 0x18c),(char *)local_24[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)local_24[8],0x200);
  } while( true );
}



/* FUNCTION real_main @ 0805128a */

undefined4 real_main(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  sockaddr *psVar5;
  char *pcVar6;
  char local_1064 [200];
  char local_f9c [64];
  char local_f5c [64];
  int local_f1c;
  int local_f18;
  char local_f14 [3500];
  timeval local_168;
  socklen_t local_160;
  byte local_15c [128];
  fd_set local_dc;
  sockaddr local_5c;
  sockaddr local_4c;
  int local_3c;
  ssize_t local_38;
  int local_34;
  char *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  char *local_18;
  int local_14;
  
  local_168.tv_sec = 0;
  local_168.tv_usec = 0;
  local_24 = 1;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  db_init();
  goipka_init();
  auto_send_init();
  auto_ussd_init();
  report_init();
  set_disable_status();
  local_4c.sa_family = 2;
  local_4c.sa_data._2_4_ = htonl(0);
  local_4c.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if ((int)phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar2 = bind(phpsock,&local_4c,0x10);
    if (iVar2 < 0) {
      perror("bind error:");
    }
    else {
      pbVar4 = local_15c;
      for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4 = pbVar4 + 4;
      }
      local_20 = iVar2;
      local_1c = pbVar4;
      local_3c = 0xffffffff;
      local_15c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
           local_15c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
      local_3c = phpsock + 1;
      local_2c = time((time_t *)0x0);
      srand(local_2c);
      local_168.tv_sec = 2;
LAB_08051418:
      local_168.tv_usec = 0;
      printf("sleep:%lds, %ldus\n",local_168.tv_sec,0);
      memcpy(&local_dc,local_15c,0x80);
      local_34 = select(local_3c,&local_dc,(fd_set *)0x0,(fd_set *)0x0,&local_168);
      printf("only phpsock nready:%d\n",local_34);
      if (local_34 != -1) {
        if (0 < local_34) goto code_r0x080514d3;
        goto LAB_0805208c;
      }
      perror("select error");
    }
  }
  return 0xffffffff;
code_r0x080514d3:
  memset(local_f14,0,0xdac);
  local_160 = 0x10;
  psVar5 = &local_5c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&psVar5->sa_family = 0;
    psVar5 = (sockaddr *)((int)&psVar5->sa_family + 1);
  }
  local_38 = recvfrom(phpsock,local_f14,0xdac,0,&local_5c,&local_160);
  if (local_38 < 1) goto LAB_08051418;
  printf("**** %s ****\n",local_f14);
  iVar2 = strncmp(local_f14,"RECEIVE",7);
  if (iVar2 == 0) {
    do_recv(local_f14,&local_5c,local_160);
  }
  else {
    iVar2 = strncmp(local_f14,"DELIVER",7);
    if (iVar2 == 0) {
      do_deliver(local_f14,&local_5c,local_160);
    }
    else {
      iVar2 = strncmp(local_f14,"STATE",5);
      if (iVar2 == 0) {
        memset(local_1064,0,200);
        pcVar6 = local_f5c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        pcVar6 = local_f9c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        sscanf(local_f14,"%[^:]:%[^;]",local_f5c,local_f9c);
        snprintf(local_1064,200,"%s %s OK",local_f5c,local_f9c);
        uVar3 = 0xffffffff;
        pcVar6 = local_1064;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
        do_state(local_f14,&local_5c,local_160);
      }
      else {
        iVar2 = strncmp(local_f14,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_1064,0,200);
          pcVar6 = local_f9c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_f5c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_f14,"%[^:]:%[^;]",local_f9c,local_f5c);
          snprintf(local_1064,200,"%s %s OK",local_f9c,local_f5c);
          uVar3 = 0xffffffff;
          pcVar6 = local_1064;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
        }
        else {
          iVar2 = strncmp(local_f14,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_f14,&local_5c,local_160);
          }
          else {
            iVar2 = strncmp(local_f14,"USSN",4);
            if (iVar2 == 0) {
              do_ussn(local_f14,&local_5c,local_160);
            }
            else {
              iVar2 = strncmp(local_f14,"EXPIRY",6);
              if (iVar2 == 0) {
                do_record(local_f14,&local_5c,local_160);
              }
              else {
                iVar2 = strncmp(local_f14,"NUMRECORD",9);
                if (iVar2 == 0) {
                  memset(local_1064,0,200);
                  pcVar6 = local_f5c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  pcVar6 = local_f9c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  sscanf(local_f14,"%[^:]:%[^;]",local_f5c,local_f9c);
                  fprintf(stderr,"%s:%s",local_f5c,local_f9c);
                  snprintf(local_1064,200,"%s %s OK",local_f5c,local_f9c);
                  uVar3 = 0xffffffff;
                  pcVar6 = local_1064;
                  do {
                    if (uVar3 == 0) break;
                    uVar3 = uVar3 - 1;
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
                }
                else {
                  iVar2 = strncmp(local_f14,"CRON",4);
                  if (iVar2 == 0) {
                    sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                  }
                  else {
                    iVar2 = strncmp(local_f14,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                    }
                    else {
                      iVar2 = strncmp(local_f14,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_f14,&local_5c,local_160);
                      }
                      else {
                        iVar2 = strncmp(local_f14,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                        }
                        else {
                          iVar2 = strncmp(local_f14,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                          }
                          else {
                            iVar2 = strncmp(local_f14,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_f14,&local_5c,local_160);
                            }
                            else {
                              iVar2 = strncmp(local_f14,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_f14,&local_5c,local_160);
                              }
                              else {
                                iVar2 = strncmp(local_f14,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_f14,&local_5c,local_160);
                                }
                                else {
                                  iVar2 = strncmp(local_f14,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_f14,&local_5c,local_160);
                                  }
                                  else {
                                    iVar2 = strncmp(local_f14,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                    }
                                    else {
                                      iVar2 = strncmp(local_f14,"START",5);
                                      if (iVar2 == 0) {
                                        printf("ssss:%s",local_f14);
                                        local_30 = local_f14;
                                        sscanf(local_f14,"START %d %*[^ ] %d",&local_f18,&local_f1c)
                                        ;
                                        if ((local_f18 == 0) || (local_f1c == 0)) goto LAB_08051418;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_30 = local_30 + 1;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_18 = local_30 + 1;
                                        local_30 = local_18;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_30 = local_30 + 1;
                                        printf("lala:%s\n",local_18);
                                        start_phplist(&local_5c,local_f18,local_18,
                                                      (int)(short)local_f1c);
                                        sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                      }
                                      else {
                                        iVar2 = strncmp(local_f14,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                        }
                                        else {
                                          local_30 = local_f14;
                                          iVar2 = strncmp(local_f14,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_f14);
                                          }
                                          else {
                                            background_msg_check(local_f14);
                                          }
                                          for (; (*local_30 != ' ' && (*local_30 != ':'));
                                              local_30 = local_30 + 1) {
                                          }
                                          local_30 = local_30 + 1;
                                          sscanf(local_30,"%d",&local_f18);
                                          if (local_f18 == 0) goto LAB_08051418;
                                          for (local_14 = phphead; local_14 != 0;
                                              local_14 = *(int *)(local_14 + 0x28)) {
                                            if (*(int *)(local_14 + 0x20) == local_f18) {
                                              do_phplist(&local_5c,local_f18,local_f14,local_38);
                                              break;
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
    }
  }
LAB_0805208c:
  local_28 = time((time_t *)0x0);
  auto_ussd_check();
  report_check(0);
  if ((int)(local_28 - local_24) < (int)local_2c) {
    iVar2 = strncmp(local_f14,"CRON",4);
    if (iVar2 != 0) {
      iVar2 = strncmp(local_f14,"RECEIVE",7);
      if (iVar2 != 0) {
        local_168.tv_sec = 5;
        goto LAB_08052139;
      }
    }
  }
  local_2c = local_28;
  do {
    local_168.tv_sec = checkcron();
  } while (local_168.tv_sec < 1);
  if (5 < local_168.tv_sec) {
    local_168.tv_sec = 5;
  }
LAB_08052139:
  local_24 = 0x1e;
  goipka_timeout();
  goto LAB_08051418;
}



/* FUNCTION getcfg @ 0805215b */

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



/* FUNCTION closeall @ 080523a4 */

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



/* FUNCTION daemon @ 080523d4 */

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



/* FUNCTION mysystem @ 080524b4 */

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



/* FUNCTION child_exit @ 08052521 */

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
    mysystem(real_argc,real_argv);
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



/* FUNCTION main @ 080525d0 */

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
    pbVar3 = &DAT_0805d342;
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
      goto LAB_080526a0;
    }
  }
  real_argc = param_1 + -1;
  real_argv = param_2 + 4;
LAB_080526a0:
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



/* FUNCTION db_num_rows @ 08052778 */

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



/* FUNCTION db_fetch_row @ 080527a0 */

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



/* FUNCTION db_free_result @ 080527c8 */

void db_free_result(undefined4 param_1)

{
  mysql_free_result(param_1);
  return;
}



/* FUNCTION db_close @ 080527db */

void db_close(undefined4 param_1)

{
  mysql_close(param_1);
  return;
}



/* FUNCTION db_query @ 080527ee */

undefined4 db_query(char *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 local_82c;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = local_820;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,local_820,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (1000 < local_c) {
      dlog("db_query","mysql.c",0x42,"large query:%d",local_c);
    }
    dlog("db_query","mysql.c",0x43,"cost: %ldus, ok:[%s]",local_c,local_820);
    local_82c = 0;
  }
  else {
    uVar2 = mysql_error(conn);
    dlog("db_query","mysql.c",0x39,"mysql error [%s] %s",local_820,uVar2);
    local_82c = 0xffffffff;
  }
  return local_82c;
}



/* FUNCTION db_query_store_result @ 080529a1 */

undefined4 db_query_store_result(char *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 local_828;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  vsnprintf(local_820,0x800,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(conn,local_820);
  if (local_10 == 0) {
    local_c = mysql_store_result(conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (1000 < local_8) {
      dlog("db_query_store_result","mysql.c",0x62,"large query:%d",local_8);
    }
    dlog("db_query_store_result","mysql.c",99,"cost: %ldus, ok:[%s]",local_8,local_820);
    local_828 = local_c;
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x59,"mysql error [%s] %s",local_820,uVar1);
    local_828 = 0;
  }
  return local_828;
}



/* FUNCTION db_init @ 08052b11 */

undefined4 db_init(void)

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
  
  memset(local_1014,0,0x1000);
  local_1015 = 1;
  while( true ) {
    mysql_init(conn);
    iVar2 = mysql_options(conn,0x14,&local_1015);
    if (iVar2 == 0) {
      uVar3 = mysql_error(conn);
      uVar4 = mysql_errno(conn);
      dlog("db_init","mysql.c",0x74,"Error %u: %s",uVar4,uVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar2 = mysql_real_connect(conn,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar2 != 0) break;
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x79,"Error connecting to database:%s",uVar3);
    mysql_close(conn);
    sleep(5);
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
  local_14 = mysql_real_query(conn,local_1014,~uVar5 - 1);
  if (local_14 != 0) {
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x86,"set code error:%s[%s]",local_1014,uVar3);
  }
  return 0;
}



/* FUNCTION ussd_save @ 08052d44 */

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



/* FUNCTION auto_ussd_free @ 08052e41 */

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



/* FUNCTION ussd_send @ 08052ec6 */

undefined4 ussd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 local_210;
  char local_20c [512];
  
  dlog("ussd_send","auto_ussd.c",0x5b,"$$$$$$$\n%s ussd send:%s\n$$$$$$",param_1 + 0x290,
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



/* FUNCTION do_recharge @ 08053105 */

undefined4
do_recharge(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,char *param_6,
           undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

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
    dlog("do_recharge","auto_ussd.c",0x74,"no cmd");
    local_2e0 = 0xffffffff;
  }
  else if ((param_1 == 1) && (param_4 == 0)) {
    dlog("do_recharge","auto_ussd.c",0x78,"no send goip id");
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
          dlog("do_recharge","auto_ussd.c",0x80,"not find goip:%d or busy!",param_2);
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
        dlog("do_recharge","auto_ussd.c",0x8a,"ERROR, can not find recharge card for goip_id:%d",
             param_2);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)mysql_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,
                "update recharge_card set used=2, goipid=\'%d\',use_time=now() where id=%s",param_2,
                (char *)local_28[6]);
        db_query(local_228);
        snprintf(local_2c8,0xa0,"%s%s%s",param_5,(char *)*local_28,param_6);
        if (param_1 == 2) {
          iVar3 = atoi((char *)local_28[8]);
          uVar1 = *local_28;
          iVar4 = atoi((char *)local_28[6]);
          add_recharge_sms(local_2c8,param_9,param_2,param_3,iVar4,uVar1,iVar3,0);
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
        dlog("do_recharge","auto_ussd.c",0x9e,"no send goip id");
        return 0xffffffff;
      }
      sprintf(local_228,
              "select provider,name,host,port,password,group_id from goip where id=\'%d\' limit 1",
              param_4);
      local_24 = db_query_store_result(local_228);
      iVar3 = db_num_rows(local_24);
      if (iVar3 < 1) {
        db_free_result(local_24);
        dlog("do_recharge","auto_ussd.c",0xa5,"ERROR, can not find the recharge goip:%d",param_4);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)mysql_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,"select num,group_id from goip where id=\'%d\' limit 1",param_2);
        local_1c = db_query_store_result(local_228);
        iVar3 = db_num_rows(local_24);
        if (iVar3 < 1) {
          db_free_result(local_24);
          db_free_result(local_1c);
          dlog("do_recharge","auto_ussd.c",0xb0,"ERROR, can not find goip_id:%d",param_2);
          return 0xffffffff;
        }
        local_20 = (undefined4 *)mysql_fetch_row(local_1c);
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
                                        *(undefined4 *)((int)local_28 + 8),iVar4,3,&DAT_0805d7df,0,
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



/* FUNCTION add_sms0 @ 080537b8 */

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



/* FUNCTION add_sms @ 08053857 */

void add_sms(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  add_sms0(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



/* FUNCTION add_recharge_sms @ 0805388e */

void add_recharge_sms(char *param_1,char *param_2,int param_3,int param_4,int param_5,char *param_6,
                     undefined4 param_7)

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
    pvVar1 = calloc(0x78,1);
    *(int *)((int)pvVar1 + 4) = param_5;
    *(int *)((int)pvVar1 + 8) = param_3;
    *(undefined4 *)((int)pvVar1 + 0xc) = param_7;
    *(undefined4 *)((int)pvVar1 + 0x74) = auto_recharge_sms_head;
  }
  return;
}



/* FUNCTION recharge_sms_start @ 0805397a */

void recharge_sms_start(int param_1)

{
  time_t tVar1;
  time_t *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (time_t *)0x0; local_8 = (time_t *)local_8[0x1d]
      ) {
    if (local_8[1] == param_1) {
      tVar1 = time((time_t *)0x0);
      *local_8 = tVar1;
    }
  }
  return;
}



/* FUNCTION get_bal @ 080539b9 */

longdouble get_bal(char *param_1)

{
  float local_8;
  
  local_8 = 0.0;
  sscanf(param_1,"%f",&local_8);
  return (longdouble)local_8;
}



/* FUNCTION check_bal_and_recharge @ 080539ec */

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
  int local_36c;
  int local_368;
  char local_348 [160];
  char local_2a8 [128];
  float local_228;
  char local_224 [512];
  byte *local_24;
  float local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  
  local_228 = 0.0;
  dlog("check_bal_and_recharge","auto_ussd.c",0x10e,"need:%d",param_7);
  if (param_7 == 0) {
    local_20 = *(float *)(param_1 + 0x14c);
  }
  else {
    local_20 = (float)*(int *)(param_1 + 0x578);
  }
  if ((char)*param_3 < '0') {
LAB_08053aaf:
    local_24 = (byte *)strstr((char *)param_3,(char *)param_2);
    if ((local_24 == (byte *)0x0) &&
       (((*param_2 != 0x25 || (param_2[1] == 0)) ||
        (local_24 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1)), local_24 == (byte *)0x0))
       )) {
      return 0xffffffff;
    }
  }
  else {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ('9' < (char)bVar1) goto LAB_08053aaf;
    iVar2 = 2;
    pbVar4 = param_2;
    pbVar5 = &DAT_0805d8e2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) != bVar6) goto LAB_08053aaf;
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x112,"bal_msg:%s",param_2);
  if ('/' < (char)*param_3) {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ((char)bVar1 < ':') {
      iVar2 = 2;
      pbVar4 = param_2;
      pbVar5 = &DAT_0805d8e2;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar7 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        sscanf((char *)param_3,"%f",&local_228);
        goto LAB_08053c82;
      }
    }
  }
  local_24 = (byte *)strstr((char *)param_3,(char *)param_2);
  if (local_24 == (byte *)0x0) {
    local_24 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1));
    do {
      local_24 = local_24 + -1;
    } while (*param_3 == 0x20);
    for (; (('/' < (char)*local_24 && ((char)*local_24 < ':')) || (*local_24 == '.'));
        local_24 = local_24 + -1) {
    }
    local_24 = local_24 + 1;
    if (param_3 < local_24) {
      lVar8 = (longdouble)get_bal(local_24);
      local_228 = (float)lVar8;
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
    for (local_24 = local_24 + (~uVar3 - 1); *local_24 == 0x20; local_24 = local_24 + 1) {
    }
    lVar8 = (longdouble)get_bal(local_24);
    local_228 = (float)lVar8;
  }
LAB_08053c82:
  sprintf(local_224,"update goip set bal=\'%f\', bal_time=now() where id=%d",(double)local_228,
          param_4);
  db_query(local_224);
  dlog("check_bal_and_recharge","auto_ussd.c",0x123,"Balance of SIM is %f, the limit %d",
       (double)local_228,(double)local_20);
  if (local_228 <= local_20) {
    memset(local_2a8,0,0x80);
    local_1c = local_2a8;
    sprintf(local_348,"ID:%s, balance of SIM is %f, less than the limit %f.(From SMS Server)",
            param_5,(double)local_228,(double)local_20);
    strncpy(local_2a8,(char *)(param_1 + 0x29c),0x80);
    while (local_18 = strchr(local_1c,0x2c), local_18 != (char *)0x0) {
      *local_18 = '\0';
      if (local_1c != local_18) {
        if (*(int *)(param_1 + 0x5fc) == 0) {
          local_36c = param_4;
        }
        else {
          local_36c = *(int *)(param_1 + 0x5fc);
        }
        add_sms(local_348,local_1c,local_36c,param_6,0);
      }
      local_1c = local_18 + 1;
    }
    if (*local_1c != '\0') {
      if (*(int *)(param_1 + 0x5fc) == 0) {
        local_368 = param_4;
      }
      else {
        local_368 = *(int *)(param_1 + 0x5fc);
      }
      add_sms(local_348,local_1c,local_368,param_6,0);
    }
    send_mail(param_1 + 0x57c,"Low Balance",local_348);
    if (*(int *)(param_1 + 0x424) == 0) {
      *(undefined4 *)(param_1 + 0x6e4) = 2;
      iVar2 = do_recharge(*(undefined4 *)(param_1 + 0x31c),param_4,param_6,
                          *(undefined4 *)(param_1 + 800),param_1 + 0x150,param_1 + 0x1f1,
                          param_1 + 0x324,param_1 + 0x364,param_1 + 0x600,
                          *(undefined4 *)(param_1 + 0x6e8),0);
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x430) != 0)) {
        background_cmd_calloc(param_4,"callout_ctl",&DAT_0805d9aa,10);
      }
    }
    else {
      background_cmd_calloc(param_4,"disable_sim",0,10);
    }
  }
  else {
    for (local_14 = kahead; (local_14 != 0 && (*(int *)(local_14 + 4) != param_4));
        local_14 = *(int *)(local_14 + 0x120)) {
    }
    if ((((param_7 == 0) || (*(char *)(param_1 + 0x434) == '\0')) || (local_14 == 0)) ||
       ((*(char *)(local_14 + 0x5c) == '\0' || (*(int *)(local_14 + 0x9c) == 0)))) {
      if (*(int *)(param_1 + 0x430) != 0) {
        background_cmd_calloc(param_4,"callout_ctl",&DAT_0805d9b8,0);
      }
    }
    else {
      auto_ussd_calloc(param_1 + 0x434,param_5,*(undefined4 *)(local_14 + 0x10),param_4,
                       *(undefined4 *)(param_1 + 0x294),local_14 + 0x5c,
                       *(undefined4 *)(local_14 + 0x9c),4,&DAT_0805d7df,0,&DAT_0805d7df,
                       &DAT_0805d7df,*(undefined4 *)(param_1 + 0x298),0,0,0,0,0,0);
    }
  }
  return 0;
}



/* FUNCTION check_return_msg @ 08054143 */

undefined4
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 local_36c;
  int local_368;
  int local_364;
  char local_34d [161];
  char local_2ac [128];
  char local_22c [512];
  char *local_2c;
  char *local_28;
  int *local_24;
  char *local_20;
  char *local_1c;
  int *local_18;
  char *local_14;
  
  local_2c = param_1;
  local_24 = auto_recharge_head;
  do {
    if (local_24 == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x191,"not find!\n");
      return 0xffffffff;
    }
    iVar2 = local_24[0xa6];
    iVar9 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x151,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_24 + 1,param_2,
         *local_24,iVar2,param_6);
    if (((*local_24 == param_2) && (local_24[0xa5] == param_4)) &&
       ((local_24[0xa6] == 0 || (local_24[0xa6] == param_6)))) {
      local_2c = param_1;
      iVar1 = (int)local_24 + 0xa5;
      if ((*param_1 < '0') || ('9' < *param_1)) {
LAB_08054276:
        local_36c = 0;
      }
      else {
        bVar6 = (int *)0xfffffffb < local_24;
        bVar7 = (byte *)(local_24 + 1) == (byte *)0x0;
        iVar3 = 2;
        pbVar4 = (byte *)(local_24 + 1);
        pbVar5 = &DAT_0805d8e2;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) != bVar6) goto LAB_08054276;
        local_36c = 1;
      }
      uVar8 = CONCAT44(local_24 + 1,param_1);
      dlog("check_return_msg","auto_ussd.c",0x155,"%s %s %d %s",param_1,local_24 + 1,local_36c,iVar1
           ,iVar2,iVar9);
      if ((*(char *)((int)local_24 + 0xa5) != '\0') &&
         (local_28 = strstr(local_2c,(char *)((int)local_24 + 0xa5)), local_28 != (char *)0x0)) {
        memset(local_2ac,0,0x80);
        local_20 = local_2ac;
        dlog("check_return_msg","auto_ussd.c",0x159,"Balance is 0",uVar8,local_36c,iVar1,iVar2,iVar9
            );
        sprintf(local_22c,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_22c);
        sprintf(local_34d,"ID:%s, balance of SIM is %d, less than the limit %f.(From SMS Server)",
                param_5,0,(double)(float)local_24[0x53]);
        strncpy(local_2ac,(char *)(local_24 + 0xa7),0x80);
        while (local_1c = strchr(local_20,0x2c), local_1c != (char *)0x0) {
          *local_1c = '\0';
          if (local_20 != local_1c) {
            if (local_24[0x17f] == 0) {
              local_368 = param_3;
            }
            else {
              local_368 = local_24[0x17f];
            }
            add_sms(local_34d,local_20,local_368,param_4,0);
          }
          local_20 = local_1c + 1;
        }
        if (*local_20 != '\0') {
          if (local_24[0x17f] == 0) {
            local_364 = param_3;
          }
          else {
            local_364 = local_24[0x17f];
          }
          add_sms(local_34d,local_20,local_364,param_4,0);
        }
        send_mail(local_24 + 0x15f,"Low Balance",local_34d);
        if (local_24[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_24[0x1b9] = 2;
        do_recharge(local_24[199],param_3,param_4,local_24[200],local_24 + 0x54,
                    (int)local_24 + 0x1f1,local_24 + 0xc9,local_24 + 0xd9,local_24 + 0x180,
                    local_24[0x1ba],0);
        if (local_24[0x10c] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_0805d9aa,10);
        }
        return 0;
      }
      local_18 = local_24 + 1;
      local_14 = local_34d;
      while ((char)*local_18 != '\0') {
        for (; ((char)*local_18 != '|' && ((char)*local_18 != '\0'));
            local_18 = (int *)((int)local_18 + 1)) {
          *local_14 = (char)*local_18;
          local_14 = local_14 + 1;
        }
        *local_14 = '\0';
        if (local_34d == local_14) {
          local_18 = (int *)((int)local_18 + 1);
        }
        else {
          iVar2 = check_bal_and_recharge
                            (local_24,local_34d,local_2c,param_3,param_5,param_4,param_7);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_18 == (int *)0x0) break;
          local_18 = (int *)((int)local_18 + 1);
          local_14 = local_34d;
        }
      }
    }
    local_24 = (int *)local_24[0x10b];
  } while( true );
}



/* FUNCTION del_recharge_sms @ 0805471d */

void del_recharge_sms(int param_1)

{
  void *pvVar1;
  void *local_c;
  
  pvVar1 = auto_recharge_sms_head;
  local_c = auto_recharge_sms_head;
  if (auto_recharge_sms_head != (void *)0x0) {
    if (*(int *)((int)auto_recharge_sms_head + 4) == param_1) {
      auto_recharge_sms_head = *(void **)((int)auto_recharge_sms_head + 0x74);
      free(pvVar1);
    }
    else {
      for (; *(int *)((int)local_c + 0x74) != 0; local_c = *(void **)((int)local_c + 0x74)) {
        if (*(int *)(*(int *)((int)local_c + 0x74) + 4) == param_1) {
          pvVar1 = *(void **)((int)local_c + 0x74);
          *(undefined4 *)((int)local_c + 0x74) =
               *(undefined4 *)(*(int *)((int)local_c + 0x74) + 0x74);
          free(pvVar1);
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION sms_recharge_return_check @ 0805479c */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_418 [512];
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  sprintf(local_218,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_14 = db_query_store_result(local_218);
  local_18 = (undefined4 *)mysql_fetch_row(local_14);
  if (local_18 != (undefined4 *)0x0) {
    local_10 = atoi((char *)*local_18);
    local_c = auto_recharge_sms_head;
    if (param_2 == 0) {
      sprintf(local_418,"update recharge_card set used=\'%d\' where id=%d",0,local_10);
      db_query(local_418);
    }
    else {
      sprintf(local_418,"update recharge_card set used=\'%d\' where id=%d",1,local_10);
      db_query(local_418);
      iVar1 = atoi((char *)local_18[1]);
      iVar2 = atoi((char *)local_18[2]);
      add_bal_cmd(iVar2,iVar1);
    }
    for (; local_c != 0; local_c = *(int *)(local_c + 0x74)) {
    }
  }
  return;
}



/* FUNCTION update_next_fixed_time @ 080548ba */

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
  
  dlog("update_next_fixed_time","auto_ussd.c",0x1c6,&DAT_0805d7df);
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
    dlog("update_next_fixed_time","auto_ussd.c",0x1cc,"%d,%d,%d,%d",local_1c,local_20,local_24,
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



/* FUNCTION ussd_return_check @ 08054a40 */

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
    if ((!bVar8 && !bVar7) != bVar8) goto LAB_08054b87;
  }
  local_48 = 0;
LAB_08054b87:
  dlog("ussd_return_check","auto_ussd.c",0x1e7,"11111111");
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
  dlog("ussd_return_check","auto_ussd.c",0x1f1,"22222222222");
  for (; (local_30 != (int *)0x0 &&
         ((local_30[0xa5] != local_3c[0xb6] || (local_30[0xa6] != local_3c[0xb8]))));
      local_30 = (int *)local_30[0x10b]) {
  }
  dlog("ussd_return_check","auto_ussd.c",0x1f6,"3333333333");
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
    dlog("ussd_return_check","auto_ussd.c",0x200,"%p %d %s %s %p",local_30,local_30[0x1b9],
         local_30 + 0xf9,local_30 + 0xe9,pcVar2);
    if (((local_30 != (int *)0x0) && (local_30[0x1b9] = local_30[0x1b9] + -1, 0 < local_30[0x1b9]))
       && (local_3c[0xba] == 2)) {
      do_recharge(local_30[199],local_44,local_30[0xa5],local_30[200],local_30 + 0x54,
                  (int)local_30 + 0x1f1,local_30 + 0xc9,local_3c + 0xe4,local_30 + 0x180,
                  local_30[0x1ba],0);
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
                       local_3c + 0xbb,local_3c[0xb9],&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],0,0
                       ,0,0,local_3c[0x1a9],0);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,1)
    ;
    dlog("ussd_return_check","auto_ussd.c",0x209,"recharge step 1 ok, send step 2");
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
    dlog("ussd_return_check","auto_ussd.c",0x212,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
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
      background_cmd_calloc(local_2c,"set_exp_time",local_38c,0);
      background_cmd_calloc(local_2c,"reset_remain_time",0,0);
    }
  }
  else if ((local_3c[0xba] == 9) || (local_3c[0xba] == 10)) {
    if (local_3c[0xba] == 2) {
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
      dlog("ussd_return_check","auto_ussd.c",0x250,"recharge step 2 error");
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
      dlog("ussd_return_check","auto_ussd.c",0x245,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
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
        background_cmd_calloc(local_24,"set_exp_time",local_38c,0);
        background_cmd_calloc(local_24,"reset_remain_time",0,0);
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],0,0,0,0,0,0);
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
        background_cmd_calloc(local_44,"callout_ctl",&DAT_0805d9b8,0);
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
    get_num(local_44,local_3c[0xb6],local_18c);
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
    local_18 = (undefined4 *)mysql_fetch_row(local_14);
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],local_3c[0x114],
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],local_3c[0x114],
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],local_3c[0x114],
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_3c[0xb8],0,0,0,0,0,0);
      }
      check_return_msg(local_18c,0,local_44,local_3c[0xb6],local_3c + 0xa4,local_3c[0xb8],
                       local_3c[0xba] == 6);
    }
  }
  auto_ussd_free(local_3c);
  return;
}



/* FUNCTION auto_recharge_init @ 080561b1 */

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
  char *local_30;
  char *local_2c;
  void *local_28;
  
  local_28 = auto_recharge_head;
  uVar2 = db_query_store_result
                    (
                    "select prov_id,bal_sms_r,bal_ussd_r,bal_limit,recharge_ussd,send_sms,recharge_type,recharge_ussd1_goip,recharge_ok_r,recharge_ok_r2,bal_ussd_zero_match_char,bal_sms_zero_match_char,disable_if_low_bal,group_id,disable_callout_when_bal,ussd2,ussd2_ok_match,ussd22,ussd22_ok_match,send_mail2,disable_if_ussd2_undone,recharge_limit,send_email,send_sms2,recharge_sms_num,recharge_sms_msg,sms_report_goip,re_step2_enable,re_step2_cmd,re_step2_ok_r,auto_reset_remain_enable,recharge_con_type,fixed_time,remain_limit,remain_set,id from auto_ussd "
                    );
  while (local_28 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_28 + 0x42c);
    free(local_28);
    local_28 = pvVar1;
  }
  auto_recharge_head = (int *)0x0;
LAB_08056b44:
  puVar5 = (undefined4 *)mysql_fetch_row(uVar2);
  if (puVar5 == (undefined4 *)0x0) {
    db_free_result(uVar2);
    return;
  }
  dlog("auto_recharge_init","auto_ussd.c",0x2cd,"1111111");
  if (((((puVar5[2] == 0) || (puVar5[3] == 0)) || (*(char *)puVar5[2] == '\0')) ||
      (*(char *)puVar5[3] == '\0')) &&
     (((puVar5[10] == 0 || (*(char *)puVar5[10] == '\0')) &&
      ((((puVar5[1] == 0 || ((*(char *)puVar5[1] == '\0' || (puVar5[3] == 0)))) ||
        (*(char *)puVar5[3] == '\0')) && ((puVar5[0xb] == 0 || (*(char *)puVar5[0xb] == '\0'))))))))
  goto LAB_080562e4;
  goto LAB_0805630c;
LAB_080562e4:
  if (puVar5[0x1f] != 0) {
    iVar3 = atoi((char *)puVar5[0x1f]);
    if (iVar3 != 0) {
LAB_0805630c:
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
            dlog("auto_recharge_init","auto_ussd.c",0x2df,
                 "a recharge plan, balance type=SMS, chars:%s, limit:%s, zero chars:%s",puVar5[1],
                 puVar5[3],puVar5[0xb]);
            strncpy((char *)((int)piVar4 + 0xa5),(char *)puVar5[0xb],0xa0);
          }
        }
        else {
          *piVar4 = 0;
          strncpy((char *)(piVar4 + 1),(char *)puVar5[2],0xa0);
          dlog("auto_recharge_init","auto_ussd.c",0x2d9,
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
        local_2c = (char *)puVar5[0x19];
      }
      else {
        local_2c = (char *)puVar5[4];
      }
      iVar3 = atoi((char *)puVar5[0x1a]);
      piVar4[0x17f] = iVar3;
      iVar3 = atoi((char *)puVar5[0x1b]);
      if ((iVar3 != 0) && (*(char *)puVar5[0x1c] != '\0')) {
        dlog("auto_recharge_init","auto_ussd.c",0x305,"%s %s",puVar5[0x1c],puVar5[0x1d]);
        strncpy((char *)(piVar4 + 0xf9),(char *)puVar5[0x1c],0x40);
        strncpy((char *)(piVar4 + 0xe9),(char *)puVar5[0x1d],0x40);
      }
      iVar3 = atoi((char *)puVar5[0x1e]);
      piVar4[0x1ba] = iVar3;
      iVar3 = atoi((char *)puVar5[0x22]);
      piVar4[0x1d0] = iVar3;
      if (*local_2c != '\0') {
        for (local_30 = local_2c; ((*local_30 != '?' && (*local_30 != '!')) && (*local_30 != '\0'));
            local_30 = local_30 + 1) {
        }
        if ((*local_30 == '?') || (*local_30 == '!')) {
          *local_30 = '\0';
          strncpy((char *)(piVar4 + 0x54),local_2c,0xa0);
          strncpy((char *)((int)piVar4 + 0x1f1),local_30 + 1,0xa0);
        }
        else {
          strncpy((char *)(piVar4 + 0x54),local_2c,0xa0);
        }
      }
      if (*(char *)puVar5[5] != '\0') {
        strncpy((char *)(piVar4 + 0xa7),(char *)puVar5[5],0x7f);
      }
      piVar4[0x10b] = (int)auto_recharge_head;
      auto_recharge_head = piVar4;
      dlog("auto_recharge_init","auto_ussd.c",799,"%s %s %s %s, %d",piVar4 + 0xa7,piVar4 + 0x16f,
           piVar4 + 0x15f,piVar4 + 0x14d,piVar4[0x1ba]);
    }
  }
  goto LAB_08056b44;
}



/* FUNCTION auto_ussd_init @ 08056b6f */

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
      local_14 = (undefined4 *)mysql_fetch_row(local_10);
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



/* FUNCTION auto_ussd_update @ 08056c7e */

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
      local_c = (undefined4 *)mysql_fetch_row(local_8);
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



/* FUNCTION ussd_delay_send @ 08056d5a */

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
    dlog("ussd_delay_send","auto_ussd.c",0x398,"send now");
    *(undefined4 *)(param_1 + 0x34c) = 0;
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x344) = tVar1;
    local_18 = ussd_send(param_1);
  }
  else {
    if (param_2 < local_8 * 10) {
      param_2 = local_8 * 10;
    }
    dlog("ussd_delay_send","auto_ussd.c",0x3a0,"wait %d seconds",param_2);
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x34c) = tVar1 + param_2;
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION auto_ussd_calloc @ 08056e71 */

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
    dlog("auto_ussd_calloc","auto_ussd.c",0x3aa,"password:%s",param_3);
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
    dlog("auto_ussd_calloc","auto_ussd.c",0x3b4,"auto_id:%d,send_id:%d,reset:%d",param_19,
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



/* FUNCTION ussd_delay_check @ 08057249 */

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



/* FUNCTION ussd_timeout_check @ 080572ac */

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



/* FUNCTION auto_recharge_sms_timeout_check @ 0805735e */

void auto_recharge_sms_timeout_check(int param_1)

{
  char local_208 [512];
  int *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (int *)0x0; local_8 = (int *)local_8[0x1d]) {
    if ((*local_8 != 0) && (*local_8 + 0x3c < param_1)) {
      sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,local_8[1]);
      db_query(local_208);
      del_recharge_sms(local_8[1]);
    }
  }
  return;
}



/* FUNCTION add_bal_cmd @ 080573dc */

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
  local_24 = (undefined4 *)mysql_fetch_row(local_1c);
  if (local_24 != (undefined4 *)0x0) {
    sprintf(local_228,
            "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,bal_delay from auto_ussd where prov_id=\'%d\'"
            ,param_1);
    local_20 = db_query_store_result(local_228);
    local_28 = (undefined4 *)mysql_fetch_row(local_20);
    if (local_28 != (undefined4 *)0x0) {
      iVar4 = atoi((char *)local_28[4]);
      local_18 = iVar4;
      dlog("add_bal_cmd","auto_ussd.c",0x412,&DAT_0805e3fb,iVar4);
      if (((local_18 < 2) || (*(char *)local_28[9] == '\0')) || (*(char *)local_28[10] == '\0')) {
        if ((local_18 == 0) || (1 < local_18)) {
          iVar4 = atoi((char *)local_28[0xb]);
          dlog("add_bal_cmd","auto_ussd.c",0x419,"add_ussd, bal delay:%d\n",iVar4);
          iVar4 = atoi((char *)*local_28);
          iVar5 = atoi((char *)local_28[0xb]);
          iVar6 = atoi((char *)local_28[8]);
          iVar7 = atoi((char *)local_28[7]);
          iVar8 = atoi((char *)local_24[3]);
          uVar1 = local_24[2];
          iVar9 = atoi((char *)local_28[2]);
          iVar10 = atoi((char *)*local_24);
          auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar10,iVar9,uVar1,iVar8,6,
                           &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,iVar7,iVar6,0,0,iVar5,0,iVar4
                          );
        }
        else {
          dlog("add_bal_cmd","auto_ussd.c",0x41d,"add_sms\n",iVar4);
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
        dlog("add_bal_cmd","auto_ussd.c",0x414,"add_ussd, bal delay:%d\n",iVar4);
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
                         &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,iVar7,iVar6,uVar2,uVar1,iVar5,0
                         ,iVar4);
      }
    }
  }
  db_free_result(local_1c);
  return;
}



/* FUNCTION add_auto_ussd_cmd @ 080578cd */

void add_auto_ussd_cmd(void)

{
  return;
}



/* FUNCTION remain_count_day_check @ 080578d2 */

void remain_count_day_check(int param_1)

{
  char local_410 [1024];
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (last_day_6387 == 0) {
    builtin_strncpy(local_410,"select this_day from system limit 1",0x24);
    local_8 = db_query_store_result(local_410);
    local_c = (undefined4 *)mysql_fetch_row(local_8);
    if (local_c != (undefined4 *)0x0) {
      last_day_6387 = atoi((char *)*local_c);
      dlog("remain_count_day_check","auto_ussd.c",0x43c,"this day is %d",last_day_6387);
      db_free_result(local_8);
    }
  }
  local_10 = param_1 / 0x15180;
  if (last_day_6387 != local_10) {
    last_day_6387 = local_10;
    dlog("remain_count_day_check","auto_ussd.c",0x443,"change day:%d",local_10);
    builtin_strncpy(local_410,"update goip set remain_count_d=count_limit_d WHERE 1",0x35);
    db_query(local_410);
    sprintf(local_410,"update system set this_day=%d where 1",last_day_6387);
    db_query(local_410);
  }
  return;
}



/* FUNCTION auto_ussd_check @ 08057aaa */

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
      while (local_28 = (undefined4 *)mysql_fetch_row(local_20), local_28 != (undefined4 *)0x0) {
        local_3c = atoi((char *)local_28[0xc]);
        local_38 = atoi((char *)local_28[0xd]);
        local_34 = atoi((char *)local_28[0xb]);
        local_30 = atoi((char *)local_28[0xe]);
        if (((local_3c <= local_2c) || ((local_34 != 0 && (local_34 != 1)))) &&
           ((local_38 <= local_2c || (local_34 != 2)))) {
          local_48 = atoi((char *)local_28[2]);
          local_40 = atoi((char *)local_28[7]);
          local_44 = atoi((char *)local_28[4]);
          dlog("auto_ussd_check","auto_ussd.c",0x46c,"G:%d,P:%d, %d, %s, %s",local_40,local_48,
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
LAB_0805838a:
          local_24 = (undefined4 *)mysql_fetch_row(local_1c);
          if (local_24 != (undefined4 *)0x0) {
            iVar4 = local_44;
            dlog("auto_ussd_check","auto_ussd.c",0x475,&DAT_0805e3fb,local_44);
            iVar5 = atoi((char *)local_28[0xb]);
            if (iVar5 == 3) {
              local_18 = auto_recharge_head;
              dlog("auto_ussd_check","auto_ussd.c",0x478,&DAT_0805d7df,iVar4);
              for (; local_18 != 0; local_18 = *(int *)(local_18 + 0x42c)) {
                iVar4 = *(int *)(local_18 + 0x72c);
                iVar5 = atoi((char *)*local_28);
                if (((iVar4 == iVar5) && (iVar4 = atoi((char *)local_24[5]), -1 < iVar4)) &&
                   (iVar4 = atoi((char *)local_24[5]), iVar4 < local_30)) {
                  uVar1 = *(undefined4 *)(local_18 + 0x6e8);
                  iVar8 = local_18 + 0x600;
                  iVar9 = local_18 + 0x364;
                  iVar4 = local_18 + 0x324;
                  iVar5 = local_18 + 0x1f1;
                  iVar6 = local_18 + 0x150;
                  uVar2 = *(undefined4 *)(local_18 + 800);
                  iVar7 = atoi((char *)*local_24);
                  do_recharge(*(undefined4 *)(local_18 + 0x31c),iVar7,local_48,uVar2,iVar6,iVar5,
                              iVar4,iVar9,iVar8,uVar1,0);
                  break;
                }
              }
            }
            else {
              iVar5 = atoi((char *)local_28[0xb]);
              if (iVar5 == 2) {
                local_14 = auto_recharge_head;
                dlog("auto_ussd_check","auto_ussd.c",0x483,&DAT_0805d7df,iVar4);
                for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x42c)) {
                  iVar4 = *(int *)(local_14 + 0x72c);
                  iVar5 = atoi((char *)*local_28);
                  if (iVar4 == iVar5) {
                    uVar1 = *(undefined4 *)(local_14 + 0x6e8);
                    iVar8 = local_14 + 0x600;
                    iVar9 = local_14 + 0x364;
                    iVar4 = local_14 + 0x324;
                    iVar5 = local_14 + 0x1f1;
                    iVar6 = local_14 + 0x150;
                    uVar2 = *(undefined4 *)(local_14 + 800);
                    iVar7 = atoi((char *)*local_24);
                    do_recharge(*(undefined4 *)(local_14 + 0x31c),iVar7,local_48,uVar2,iVar6,iVar5,
                                iVar4,iVar9,iVar8,uVar1,0);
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
                  dlog("auto_ussd_check","auto_ussd.c",0x493,"add_ussd\n",iVar4);
                  iVar4 = atoi((char *)*local_28);
                  iVar5 = atoi((char *)local_28[8]);
                  iVar6 = atoi((char *)local_24[3]);
                  uVar1 = local_24[2];
                  iVar7 = atoi((char *)local_28[2]);
                  iVar8 = atoi((char *)*local_24);
                  auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar1,iVar6,1,
                                   &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_40,iVar5,0,0,0,
                                   0,iVar4);
                }
                else {
                  dlog("auto_ussd_check","auto_ussd.c",0x498,"add_sms\n",iVar4);
                  iVar4 = atoi((char *)*local_24);
                  add_sms(local_28[6],local_28[5],iVar4,local_48,0);
                }
              }
              else {
                dlog("auto_ussd_check","auto_ussd.c",0x48f,"add_ussd2\n",iVar4);
                iVar4 = atoi((char *)*local_28);
                uVar1 = local_28[10];
                uVar2 = local_28[9];
                iVar5 = atoi((char *)local_28[8]);
                iVar6 = atoi((char *)local_24[3]);
                uVar3 = local_24[2];
                iVar7 = atoi((char *)local_28[2]);
                iVar8 = atoi((char *)*local_24);
                auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar3,iVar6,1,
                                 &DAT_0805d7df,0,&DAT_0805d7df,&DAT_0805d7df,local_40,iVar5,uVar2,
                                 uVar1,0,0,iVar4);
              }
            }
            goto LAB_0805838a;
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



/* FUNCTION get_num @ 080583f3 */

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
  local_10 = (undefined4 *)mysql_fetch_row(local_c);
  if (local_10 != (undefined4 *)0x0) {
    if (*(char *)*local_10 != '\0') {
      local_18 = strstr(param_3,(char *)*local_10);
      if (local_18 == (char *)0x0) {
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



/* FUNCTION auto_get_num_start_check @ 08058573 */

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
          "SELECT goip.id,name,host,port,password,provider,auto_num_ussd FROM goip left join prov on goip.provider=prov.id where name=\'%s\' and alive=1 and gsm_status!=\'LOGOUT\' and num=\'\' and auto_num_ussd!=\'\'"
          ,param_1);
  local_14 = db_query_store_result(local_218);
  local_18 = (undefined4 *)mysql_fetch_row(local_14);
  if (local_18 == (undefined4 *)0x0) {
    local_224 = 0xffffffff;
  }
  else {
    iVar2 = atoi((char *)local_18[3]);
    uVar1 = local_18[2];
    iVar3 = atoi((char *)local_18[5]);
    iVar4 = atoi((char *)*local_18);
    auto_ussd_calloc(local_18[6],param_1,local_18[4],iVar4,iVar3,uVar1,iVar2,8,&DAT_0805d7df,0,
                     &DAT_0805d7df,&DAT_0805d7df,0,0,0,0,0,0,0);
    db_free_result(local_14);
    local_224 = 0;
  }
  return local_224;
}



/* FUNCTION send_mail @ 080586d4 */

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
  fwrite("system ok\n",1,10,stderr);
  return 0;
}



/* FUNCTION send_http @ 08058878 */

undefined4 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char local_404 [1024];
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    sprintf(local_404,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\" &",param_1,param_2,param_3,param_4
           );
    fprintf(stderr,"%s\n",local_404);
    system(local_404);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



/* FUNCTION check_email_forward_sms @ 08058920 */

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
    local_c = (int *)mysql_fetch_row(local_8);
    if (local_c != (int *)0x0) {
      iVar1 = atoi((char *)local_c[1]);
      if (iVar1 == 1) {
        sprintf(local_48c,"GoIP(Id:%s,Number:%s) received a SMS.\nNumber:%s\nContent:%s",param_2,
                (char *)local_c[4],param_3,param_4);
        if ((*local_c == 0) || (*(char *)*local_c == '\0')) {
          send_mail(&DAT_080618fc,local_8c,local_48c);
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



/* FUNCTION report_check @ 08058ab1 */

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
    if (DAT_080618ec != 0) {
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
              DAT_080618f0 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xf] == 0) && (local_18[5] != 0)) && (local_18[5] + DAT_080618f0 < local_10))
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
            send_mail(&DAT_080618fc,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_080618f0 / 0x3c);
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
      send_mail(&DAT_080618fc,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_080618e4 != 0) {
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
              ,DAT_080618e8 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xe] == 0) && (local_18[0xe] == 0)) &&
           ((local_18[0xd] != 0 && (local_18[0xd] + DAT_080618e8 < local_10)))) {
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
            send_mail(&DAT_080618fc,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_080618e8 / 0x3c);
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
      send_mail(&DAT_080618fc,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_080618f4 != 0) {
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
            send_mail(&DAT_080618fc,&local_98,&local_1054);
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
      send_mail(&DAT_080618fc,&local_98,&local_1054);
    }
    local_1060 = 0;
  }
  return local_1060;
}



/* FUNCTION report_init @ 080592db */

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
    puVar3 = (undefined4 *)mysql_fetch_row(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      strncpy(&DAT_080618fc,(char *)*puVar3,0x3f);
      report = tVar1;
      DAT_080618e4 = atoi((char *)puVar3[1]);
      iVar4 = atoi((char *)puVar3[2]);
      DAT_080618e8 = iVar4 * 0x3c;
      DAT_080618ec = atoi((char *)puVar3[3]);
      iVar4 = atoi((char *)puVar3[4]);
      DAT_080618f0 = iVar4 * 0x3c;
      DAT_080618f4 = atoi((char *)puVar3[5]);
      DAT_080618f8 = atoi((char *)puVar3[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_080618e4,DAT_080618e8,DAT_080618ec,DAT_080618f0,
             DAT_080618f4,DAT_080618f8);
    }
    db_free_result(iVar2);
    local_24 = 0;
  }
  return local_24;
}



/* FUNCTION background_cmd_free @ 0805945c */

void background_cmd_free(void *param_1)

{
  void *local_8;
  
  local_8 = background_cmd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == background_cmd_head) {
      background_cmd_head = *(void **)((int)param_1 + 0x2f4);
      free(param_1);
    }
    else {
      for (; *(int *)((int)local_8 + 0x2f4) != 0; local_8 = *(void **)((int)local_8 + 0x2f4)) {
        if (*(void **)((int)local_8 + 0x2f4) == param_1) {
          *(undefined4 *)((int)local_8 + 0x2f4) =
               *(undefined4 *)(*(int *)((int)local_8 + 0x2f4) + 0x2f4);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



/* FUNCTION background_msg_check @ 080594e1 */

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
    if (*(int *)(local_8 + 0x2e4) == local_c) break;
    local_8 = *(int *)(local_8 + 0x2f4);
  }
  dlog("background_msg_check","background_cmd.c",0x3a,"free %d",local_c);
  background_cmd_free(local_8);
  return;
}



/* FUNCTION background_cmd_send @ 08059567 */

undefined4 background_cmd_send(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  time_t tVar3;
  undefined4 local_10;
  
  dlog("background_cmd_send","background_cmd.c",0x44,"$$$$$$$\n%s ussd send:%s\n$$$$$$",
       param_1 + 0x284,param_1 + 0x140);
  iVar1 = *(int *)(param_1 + 0x2ec);
  *(int *)(param_1 + 0x2ec) = iVar1 + -1;
  if (iVar1 < 1) {
    background_cmd_free(param_1);
    local_10 = 0xfffffffe;
  }
  else {
    sVar2 = sendto(*(int *)(param_1 + 0x2e0),(void *)(param_1 + 0x140),*(size_t *)(param_1 + 0x280),
                   0,(sockaddr *)(param_1 + 0x2cc),*(socklen_t *)(param_1 + 0x2dc));
    if (sVar2 < 0) {
      puts("sendto error");
      background_cmd_free(param_1);
      local_10 = 0xffffffff;
    }
    else {
      tVar3 = time((time_t *)0x0);
      *(time_t *)(param_1 + 0x2e8) = tVar3;
      *(undefined4 *)(param_1 + 0x2f0) = 5;
      local_10 = 0;
    }
  }
  return local_10;
}



/* FUNCTION background_cmd_check @ 0805968a */

void background_cmd_check(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = background_cmd_head;
  while (local_c != 0) {
    if (*(int *)(local_c + 0x2e8) + *(int *)(local_c + 0x2f0) < param_1) {
      *(int *)(local_c + 0x2e8) = param_1;
      iVar1 = *(int *)(local_c + 0x2f4);
      background_cmd_send(local_c);
      local_c = iVar1;
    }
    else {
      local_c = *(int *)(local_c + 0x2f4);
    }
  }
  return;
}



/* FUNCTION background_cmd_calloc @ 080596f3 */

/* WARNING: Removing unreachable block (ram,0x08059948) */

undefined4 background_cmd_calloc(int param_1,char *param_2,char *param_3,int param_4)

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
  pvVar2 = calloc(0x2f8,1);
  *(int *)((int)pvVar2 + 0x2c4) = param_1;
  *(undefined4 *)((int)pvVar2 + 0x2c8) = local_14[2];
  iVar3 = rand();
  *(int *)((int)pvVar2 + 0x2e4) = iVar3;
  snprintf((char *)((int)pvVar2 + 0x284),0x40,"%s",*local_14);
  *(undefined4 *)((int)pvVar2 + 0x2e0) = phpsock;
  puVar6 = local_14 + 0x12;
  puVar7 = (undefined1 *)((int)pvVar2 + 0x2cc);
  for (iVar3 = local_14[0x16]; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)pvVar2 + 0x2dc) = local_14[0x16];
  *(undefined4 *)((int)pvVar2 + 0x2ec) = 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)((int)pvVar2 + 0x140),0x140,"%s %d %s",param_2,*(int *)((int)pvVar2 + 0x2e4),
             (char *)local_14[4]);
  }
  else {
    snprintf((char *)((int)pvVar2 + 0x140),0x140,"%s %d %s %s",param_2,*(int *)((int)pvVar2 + 0x2e4)
             ,param_3,(char *)local_14[4]);
  }
  uVar5 = 0xffffffff;
  pcVar8 = (char *)((int)pvVar2 + 0x140);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  *(uint *)((int)pvVar2 + 0x280) = ~uVar5 - 1;
  *(void **)((int)pvVar2 + 0x2f4) = background_cmd_head;
  background_cmd_head = pvVar2;
  if (param_4 < 1) {
    background_cmd_send(pvVar2);
  }
  else {
    tVar4 = time((time_t *)0x0);
    *(time_t *)((int)pvVar2 + 0x2e8) = tVar4;
    *(int *)((int)pvVar2 + 0x2f0) = param_4;
  }
  dlog("background_cmd_calloc","background_cmd.c",0x7c,
       "add a background cmd, cmd:%s,sendid:%d,delay:%d",param_2,
       *(undefined4 *)((int)pvVar2 + 0x2e4),param_4);
  return 0;
}



/* FUNCTION dlog @ 0805995c */

undefined4 dlog(char *param_1,char *param_2,int param_3,char *param_4,undefined1 param_5)

{
  char local_408 [1024];
  undefined1 *local_8;
  
  local_8 = &param_5;
  vsnprintf(local_408,0x3ff,param_4,local_8);
  fprintf(stderr,"%s(): %s: %d: %s\n",param_1,param_2,param_3,local_408);
  return 0;
}



/* FUNCTION save_error @ 080599cc */

void save_error(undefined4 param_1,undefined4 param_2,char *param_3)

{
  db_query("update recharge_record set result=400 where id in (%s)",param_1);
  if (*param_3 != '\0') {
    db_query("update goip set re_ing=0,re_remain_count=0 where id in (%s)",param_3);
  }
  return;
}



/* FUNCTION check_re_timeout @ 08059a04 */

void check_re_timeout(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char cStack_c31;
  undefined4 local_c30;
  undefined4 local_c2c;
  undefined4 local_c28;
  undefined4 local_c24;
  undefined4 local_c20;
  char local_c1c [1024];
  char local_81c [1023];
  char acStack_41d [1025];
  undefined4 *local_1c;
  undefined4 local_18;
  time_t local_14;
  int local_10;
  
  memset(acStack_41d + 1,0,0x400);
  memset(local_81c,0,0x400);
  memset(local_c1c,0,0x400);
  local_18 = 0;
  local_14 = time((time_t *)0x0);
  local_10 = 0;
  if (last_time_4699 == 0) {
    last_time_4699 = time((time_t *)0x0);
  }
  else if (last_time_4699 + 5 <= local_14) {
    last_time_4699 = local_14;
    local_18 = db_query_store_result
                         (
                         "select recharge_record.id,goip_id,provider,fixed_num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.id=recharge_record.goip_id where fixed_num!=\'\' and result=100 and `date`<(now()-INTERVAL 15 SECOND) limit 80"
                         );
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) break;
      iVar3 = atoi((char *)local_1c[2]);
      iVar2 = atoi((char *)local_1c[1]);
      add_sms0(&DAT_0805ed38,local_1c[3],iVar2,iVar3,0,2);
      db_query("update recharge_record set result=101 where id=\'%s\'",*local_1c);
    }
    db_free_result(local_18);
    local_18 = db_query_store_result
                         (
                         "select recharge_record.id,goip_id,recharge_record.num,recharge_record.re_group_id,re_remain_count from recharge_record left join goip on goip.id=recharge_record.goip_id where (result=100 or result=101) and `date`<(now()-INTERVAL 360 SECOND) limit 80"
                         );
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) break;
      local_c30 = 0;
      local_c2c = 0;
      local_c28 = 0;
      local_c24 = 0;
      local_c20 = 0;
      if ((acStack_41d[1] != '\0') && (*(char *)*local_1c != '\0')) {
        pcVar5 = acStack_41d;
        uVar4 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pcVar5 != '\0');
        (local_81c + ~uVar4 + 0x3ff)[0] = ',';
        (local_81c + ~uVar4 + 0x3ff)[1] = '\0';
      }
      strcat(acStack_41d + 1,(char *)*local_1c);
      if ((local_81c[0] != '\0') && (*(char *)local_1c[2] != '\0')) {
        strcat(local_81c,",");
      }
      strcat(local_81c,(char *)local_1c[2]);
      if ((local_c1c[0] != '\0') && (*(char *)local_1c[1] != '\0')) {
        strcat(local_c1c,",");
      }
      strcat(local_c1c,(char *)local_1c[1]);
      if (local_1c[4] != 0) {
        iVar3 = atoi((char *)local_1c[4]);
        uVar4 = 0xffffffff;
        pcVar5 = (char *)&local_c30;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        snprintf(local_c1c + (~uVar4 - 0x15),9,"%d",iVar3 + 10);
      }
      iVar3 = atoi((char *)local_1c[1]);
      background_cmd_calloc(iVar3,"disable_sim2",&local_c30,0);
      local_10 = local_10 + 1;
    }
    if (0 < local_10) {
      save_error(acStack_41d + 1,local_81c,local_c1c,&DAT_0805ee7c);
    }
    db_free_result(local_18);
    check_re_all();
  }
  return;
}



/* FUNCTION gen_num @ 08059d9b */

char * gen_num(char *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *local_5c;
  char cStack_4d;
  undefined4 local_4c [16];
  char *local_c;
  
  puVar4 = local_4c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    local_5c = param_1;
  }
  else {
    local_c = strstr(param_1,param_2);
    if (local_c == (char *)0x0) {
      strcpy((char *)local_4c,param_1);
    }
    else {
      uVar3 = 0xffffffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *param_2;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      sprintf((char *)local_4c,"%s%s",param_3,local_c + (~uVar3 - 2));
    }
    local_5c = (char *)local_4c;
    if (param_4 != 0) {
      uVar3 = 0xffffffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *param_3;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      local_5c = local_5c + (~uVar3 - 1);
    }
  }
  return local_5c;
}



/* FUNCTION check_str @ 08059e82 */

bool check_str(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  char *param4;
  char local_10c [256];
  char *local_c;
  
  memset(local_10c,0,0x100);
  local_c = strchr(param_2,0x24);
  if (local_c == (char *)0x0) {
    strcpy(local_10c,param_2);
  }
  else {
    *local_c = '\0';
    param4 = local_c + 1;
    pcVar1 = (char *)gen_num(param_3,param_4,param_5,1);
    sprintf(local_10c,"%s%s%s",param_2,pcVar1,param4);
  }
  printf(local_10c);
  pcVar1 = strstr(param_1,local_10c);
  return pcVar1 != (char *)0x0;
}



/* FUNCTION find_str @ 08059f7c */

undefined4
find_str(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char local_110 [256];
  int local_10;
  char *local_c;
  char *local_8;
  
  local_10 = 0;
  memset(local_110,0,0x100);
  local_c = local_110;
  strcpy(local_110,param_2);
  while( true ) {
    local_8 = strchr(local_c,0x7c);
    if (local_8 == (char *)0x0) {
      if ((local_10 == 0) &&
         (iVar1 = check_str(param_1,local_c,param_3,param_4,param_5), iVar1 != 0)) {
        return 1;
      }
      return 0;
    }
    *local_8 = '\0';
    if ((local_c != local_8) &&
       (iVar1 = check_str(param_1,local_c,param_3,param_4,param_5), iVar1 != 0)) break;
    local_c = local_8 + 1;
  }
  return 1;
}



/* FUNCTION check_re_return @ 0805a084 */

void check_re_return(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                    undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_22c [20];
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  
  local_14 = db_query_store_result
                       ("select recharge_record.id,goip.id,provider,dynamic_num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.id=recharge_record.goip_id where goip_id=\'%d\' and result=100 and dynamic_num!=\'\' order by `date` desc limit 1"
                        ,param_1);
  local_18 = (undefined4 *)mysql_fetch_row(local_14);
  if (local_18 == (undefined4 *)0x0) {
    sprintf(local_218,
            "select return_num, ok_content, fail_content, recharge_record.id, recharge_group.id as group_id,goip.id as be_goip_id,num_bre,num_aft,recharge_record.num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.num=recharge_record.num where goip_id=\'%d\' and (result=101 or result=100) order by `date` desc limit 1"
            ,param_1);
    local_14 = db_query_store_result(local_218);
    local_18 = (undefined4 *)mysql_fetch_row(local_14);
    if (local_18 != (undefined4 *)0x0) {
      iVar2 = strcmp(param_4,(char *)*local_18);
      if (iVar2 == 0) {
        iVar2 = find_str(param_5,local_18[1],local_18[8],local_18[6],local_18[7]);
        if (iVar2 == 0) {
          iVar2 = find_str(param_5,local_18[2],local_18[8],local_18[6],local_18[7]);
          if (iVar2 == 0) {
            dlog("check_re_return",&DAT_0805f13e,0xe1,&DAT_0805f2cf);
            db_free_result(local_14);
          }
          else {
            dlog("check_re_return",&DAT_0805f13e,0xd0,&DAT_0805f21e);
            iVar2 = atoi((char *)local_18[5]);
            background_cmd_calloc(iVar2,"disable_sim2",&DAT_0805ee7c,0);
            sprintf(local_218,"update recharge_record set result=400 where id=\'%s\'",
                    (char *)local_18[3]);
            db_free_result(local_14);
            db_query(local_218);
            local_14 = db_query_store_result
                                 ("select re_remain_count from goip where id=\'%d\' and re_type=1",
                                  param_1);
            local_18 = (undefined4 *)mysql_fetch_row(local_14);
            if (local_18 != (undefined4 *)0x0) {
              iVar2 = atoi((char *)*local_18);
              snprintf(local_22c,0x13,"%d",iVar2 + 10);
              background_cmd_calloc(param_1,"disable_sim2",local_22c,0);
              db_free_result(local_14);
            }
            sprintf(local_218,"update goip set re_ing=0,re_remain_count=0 where id=%d",param_1);
            db_query(local_218);
          }
        }
        else {
          local_10 = atoi((char *)local_18[4]);
          dlog("check_re_return",&DAT_0805f13e,0xc0,&DAT_0805f143);
          sprintf(local_218,"update recharge_record set result=200 where id=\'%s\'",
                  (char *)local_18[3]);
          db_query(local_218);
          sprintf(local_218,
                  "update goip set re_remain_count=re_remain_count-1,re_ing=0 where id=\'%d\'",
                  param_1);
          db_query(local_218);
          db_free_result(local_14);
          local_14 = db_query_store_result
                               ("select re_remain_count from goip where id=\'%d\' and re_type=1 and re_remain_count<=0"
                                ,param_1);
          local_18 = (undefined4 *)mysql_fetch_row(local_14);
          if (local_18 == (undefined4 *)0x0) {
            check_re(local_10,param_1,param_2,param_3);
          }
          else {
            background_cmd_calloc(param_1,"disable_sim2",&DAT_0805f21c,0);
            db_free_result(local_14);
          }
        }
      }
      else {
        dlog("check_re_return",&DAT_0805f13e,0xbb,"num error %s %s",param_4,*local_18);
        db_free_result(local_14);
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = (char *)local_18[3];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = strncmp(param_4,(char *)local_18[3],~uVar4 - 1);
    if (iVar2 == 0) {
      iVar2 = atoi((char *)local_18[2]);
      iVar3 = atoi((char *)local_18[1]);
      add_sms0(&DAT_0805ed38,param_4,iVar3,iVar2,0,2);
      db_query("update recharge_record set result=101 where id=\'%s\'",*local_18);
    }
    db_free_result(local_14);
  }
  return;
}



/* FUNCTION do_re @ 0805a53e */

void do_re(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char acStack_2fd [160];
  char cStack_25d;
  undefined4 local_25c [16];
  char local_21c [512];
  int local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  int local_c;
  
  puVar4 = local_25c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  memset(acStack_2fd + 1,0,0xa0);
  sprintf(local_21c,"select type,num_bre,num_aft,num,content from recharge_group where id=%d",
          param_5);
  local_18 = db_query_store_result(local_21c);
  local_1c = mysql_fetch_row(local_18);
  if (((local_1c == 0) || (**(char **)(local_1c + 0xc) == '\0')) ||
     (**(char **)(local_1c + 0x10) == '\0')) {
    db_free_result(local_18);
  }
  else {
    local_14 = (char *)gen_num(param_1,*(undefined4 *)(local_1c + 4),*(undefined4 *)(local_1c + 8),0
                              );
    local_10 = *(char **)(local_1c + 0xc);
    local_c = 0;
    while ((*local_10 != '\0' && (local_c < 0x40))) {
      if (*local_10 == '$') {
        uVar3 = 0xffffffff;
        pcVar5 = (char *)local_25c;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        strcpy(acStack_2fd + ~uVar3 + 0xa0,local_14);
        uVar3 = 0xffffffff;
        pcVar5 = local_14;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_c = (~uVar3 - 1) + local_c;
        local_10 = local_10 + 1;
      }
      else {
        *(char *)((int)local_25c + local_c) = *local_10;
        local_c = local_c + 1;
        local_10 = local_10 + 1;
      }
    }
    local_10 = *(char **)(local_1c + 0x10);
    local_c = 0;
    while ((*local_10 != '\0' && (local_c < 0x40))) {
      if (*local_10 == '$') {
        pcVar5 = acStack_2fd;
        uVar3 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pcVar5 != '\0');
        strcpy(acStack_2fd + ~uVar3,local_14);
        uVar3 = 0xffffffff;
        pcVar5 = local_14;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_c = (~uVar3 - 1) + local_c;
        local_10 = local_10 + 1;
      }
      else {
        acStack_2fd[local_c + 1] = *local_10;
        local_c = local_c + 1;
        local_10 = local_10 + 1;
      }
    }
    printf("send num:%s, content:%s, goip_id:%d, prov_id:%d",(char *)local_25c,acStack_2fd + 1,
           param_2,param_4);
    add_sms0(acStack_2fd + 1,local_25c,param_2,param_4,0,2);
    db_free_result(local_18);
    sprintf(local_21c,"update goip set re_ing=1 where id=%d",param_2);
    db_query(local_21c);
    sprintf(local_21c,
            "update recharge_record set result=100,goip_id=%d,re_name=\'%s\' where num=\'%s\' order by id desc"
            ,param_2,param_3,param_1);
    db_query(local_21c);
  }
  return;
}



/* FUNCTION check_re @ 0805a87d */

void check_re(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char local_20c [512];
  undefined4 *local_c;
  undefined4 local_8;
  
  sprintf(local_20c,
          "select num,id from recharge_record where re_group_id=\'%d\' and result=0 order by `date` limit 1"
          ,param_1);
  local_8 = db_query_store_result(local_20c);
  local_c = (undefined4 *)mysql_fetch_row(local_8);
  if (local_c != (undefined4 *)0x0) {
    do_re(*local_c,param_2,param_3,param_4,param_1);
    db_free_result(local_8);
  }
  return;
}



/* FUNCTION check_re_be @ 0805a8fe */

void check_re_be(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_214 [512];
  undefined4 *local_14;
  undefined4 local_10;
  
  sprintf(local_214,
          "select id, provider,name from goip where re_group_id=\'%d\' and gsm_status=\'LOGIN\' and re_remain_count>0 and re_ing=0 and re_type=1 order by re_remain_count limit 1"
          ,param_1);
  local_10 = db_query_store_result(local_214);
  local_14 = (undefined4 *)mysql_fetch_row(local_10);
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = atoi((char *)local_14[1]);
    uVar1 = local_14[2];
    iVar3 = atoi((char *)*local_14);
    do_re(param_2,iVar3,uVar1,iVar2,param_1);
    db_free_result(local_10);
  }
  return;
}



/* FUNCTION check_re_all @ 0805a9a7 */

void check_re_all(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = db_query_store_result("select num,re_group_id from recharge_record where result=0");
  while( true ) {
    puVar4 = (undefined4 *)mysql_fetch_row(uVar2);
    if (puVar4 == (undefined4 *)0x0) break;
    uVar1 = *puVar4;
    iVar3 = atoi((char *)puVar4[1]);
    check_re_be(iVar3,uVar1);
  }
  db_free_result(uVar2);
  return;
}



/* FUNCTION do_num_iccid @ 0805aa05 */

void do_num_iccid(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_520 [16];
  undefined4 local_4e0 [16];
  char local_4a0 [1024];
  char local_a0 [64];
  char local_60 [64];
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_60;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a0,0,0x400);
  puVar5 = local_4e0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_520;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  sscanf(param_1,"NUM_ICCID:%d;id:%64[^;];password:%64[^;];num:%64[^;];iccid:%64[0-9]",&local_20,
         local_60,local_a0,local_4e0,local_520);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_60);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a0);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a0,"recharge_ok %d ERROR not find this id:%s, or password error",local_20,
            local_60);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a0,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    sprintf(local_4a0,"recharge_ok %d OK",local_20);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a0,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    db_query("update goip set num=\'%s\' where iccid=\'%s\' and alive=\'1\'",local_4e0,local_520);
    local_18 = db_query_store_result
                         ("select id from goip where iccid=\'%s\' and alive=\'1\'",local_520);
    local_1c = (undefined4 *)mysql_fetch_row(local_18);
    if (local_1c != (undefined4 *)0x0) {
      iVar3 = atoi((char *)*local_1c);
      background_cmd_calloc(iVar3,"set_num",local_4e0,0);
      db_free_result(local_18);
    }
    puts("num over");
  }
  return;
}



/* FUNCTION do_re_ok @ 0805acd1 */

void do_re_ok(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *local_4f4;
  undefined4 local_4e8 [16];
  char local_4a8 [1024];
  char local_a8 [64];
  char local_68 [64];
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  
  local_1c = kahead;
  pcVar6 = local_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a8,0,0x400);
  puVar5 = local_4e8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  sscanf(param_1,"recharge_ok:%d;id:%64[^;];password:%64[^;];num:%64[^;]",&local_28,local_68,
         local_a8,local_4e8);
  for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)local_1c[0x48]) {
    iVar3 = strcmp((char *)*local_1c,local_68);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_1c[4],local_a8);
      if (iVar3 == 0) break;
    }
  }
  if (local_1c == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a8,"recharge_ok %d ERROR not find this id:%s, or password error",local_28,
            local_68);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a8,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    sprintf(local_4a8,"recharge_ok %d OK",local_28);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a8,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_20 = db_query_store_result
                         ("select id,goip_id,result from recharge_record where num=\'%s\' and (result=100 or result=101 or result=400)"
                          ,local_4e8);
    local_24 = (undefined4 *)mysql_fetch_row(local_20);
    if (local_24 != (undefined4 *)0x0) {
      local_18 = atoi((char *)local_24[1]);
      local_14 = atoi((char *)local_24[2]);
      db_query("update recharge_record set result=600 where id=\'%s\'",*local_24);
      if (local_14 == 400) {
        local_4f4 = "re_ing";
      }
      else {
        local_4f4 = "0";
      }
      db_query("update goip set re_remain_count=re_remain_count-1,re_ing=%s where id=\'%d\'",
               local_4f4,local_18);
      db_free_result(local_20);
      local_20 = db_query_store_result
                           ("select re_remain_count from goip where id=\'%d\' and re_type=1 and re_remain_count<=0 and re_ing=0"
                            ,local_18);
      local_24 = (undefined4 *)mysql_fetch_row(local_20);
      if (local_24 != (undefined4 *)0x0) {
        background_cmd_calloc(local_18,"disable_sim2",&DAT_0805f21c,0);
        db_free_result(local_20);
      }
    }
  }
  return;
}



/* FUNCTION do_need_re @ 0805aff2 */

undefined4 do_need_re(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_534;
  char local_524 [64];
  undefined4 local_4e4 [16];
  char local_4a4 [1024];
  char local_a4 [64];
  char local_64 [64];
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_64;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a4,0,0x400);
  puVar5 = local_4e4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  pcVar6 = local_524;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  sscanf(param_1,"need_recharge:%d;id:%64[^;];password:%64[^;];num:%64[^;]",&local_24,local_64,
         local_a4,local_4e4);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_64);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a4);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a4,"need_recharge %d ERROR not find this id:%s, or password error",local_24,
            local_64);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a4,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_534 = 0xffffffff;
  }
  else {
    sprintf(local_4a4,"need_recharge %d OK",local_24);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a4,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_18 = db_query_store_result
                         ("select re_group_id,num,name from goip where id=\'%d\' and re_group_id!=0 and re_type=0"
                          ,local_14[1]);
    local_1c = (undefined4 *)mysql_fetch_row(local_18);
    if (local_1c == (undefined4 *)0x0) {
      db_free_result(local_18);
      local_534 = 0xffffffff;
    }
    else {
      local_20 = atoi((char *)*local_1c);
      strcpy(local_524,(char *)local_1c[2]);
      db_free_result(local_18);
      local_18 = db_query_store_result("select id from recharge_record where num=\'%s\'",local_4e4);
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) {
        db_free_result(local_18);
        db_query("insert into recharge_record set num=\'%s\', be_name=\'%s\', re_group_id=\'%d\'",
                 local_4e4,local_524,local_20);
        check_re_be(local_20,local_4e4);
        local_534 = 0;
      }
      else {
        db_free_result(local_18);
        local_534 = 0xffffffff;
      }
    }
  }
  return local_534;
}



/* FUNCTION re_resend @ 0805b33b */

void re_resend(undefined4 param_1)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  db_query("update message set resend=resend-1,crontime=%ld,over=0 where resend>0 and id=%d",
           tVar1 + 0xf,param_1);
  return;
}



/* FUNCTION __libc_csu_fini @ 0805b370 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 0805b380 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x0805b3b6) */
/* WARNING: Removing unreachable block (ram,0x0805b3c0) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 0805b3e9 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION __do_global_ctors_aux @ 0805b3f0 */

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



/* FUNCTION _fini @ 0805b418 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION sigemptyset @ 08062000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigemptyset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 08062004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_options @ 08062008 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_options(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_options@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION srand @ 0806200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* srand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION open @ 08062010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* open@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sysconf @ 08062014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sysconf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 08062018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_ntoa@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_query @ 0806201c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 08062020 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 08062028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* localtime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strchr @ 0806202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 08062030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION calloc @ 08062034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* calloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION inet_addr @ 08062038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* inet_addr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION system @ 0806203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* system@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 08062040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sendto @ 08062044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sendto@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_store_result @ 08062048 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_store_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_store_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION fgets @ 0806204c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 08062050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_num_rows @ 08062054 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_num_rows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_num_rows@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION setsid @ 08062058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* setsid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0806205c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION _exit @ 08062060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* _exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION htons @ 08062064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htons@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION perror @ 08062068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* perror@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0806206c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 08062070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sigaction @ 08062074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sigaction@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION socket @ 08062078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* socket@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 0806207c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION dup @ 08062080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* dup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mktime @ 08062084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mktime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ntohs @ 08062088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ntohs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memcpy @ 0806208c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_free_result @ 08062090 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_free_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_free_result@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION fopen @ 08062094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION waitpid @ 08062098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* waitpid@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION feof @ 0806209c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* feof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcpy @ 080620a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION printf @ 080620a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION chdir @ 080620a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* chdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION ctime @ 080620ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* ctime@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION bind @ 080620b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* bind@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atoi @ 080620b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atoi@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION atof @ 080620b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atof@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION select @ 080620bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* select@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION close @ 080620c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* close@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 080620c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 080620c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strstr @ 080620cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strstr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION time @ 080620d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* time@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION malloc @ 080620d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_init @ 080620d8 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_init@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION sleep @ 080620dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_query @ 080620e0 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_query@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION strcat @ 080620e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcat@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pause @ 080620e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pause@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 080620ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fork @ 080620f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fork@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION rand @ 080620f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rand@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 080620f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_real_connect @ 080620fc */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_connect@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION htonl @ 08062100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* htonl@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 08062104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_errno @ 08062108 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_errno@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0806210c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strdup @ 08062110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION recvfrom @ 08062114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* recvfrom@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 08062118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_error @ 0806211c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_error@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION exit @ 08062120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* exit@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_fetch_row @ 08062124 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_fetch_row(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_fetch_row@@libmysqlclient_14 */
  halt_baddata();
}



/* FUNCTION mysql_close @ 08062128 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_close@@libmysqlclient_14 */
  halt_baddata();
}


