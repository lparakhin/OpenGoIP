
/* FUNCTION _init @ 0001086c */

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  call_gmon_start(in_EDX,0x10877);
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_00010884 @ 00010884 */

void FUN_00010884(void)

{
  (*(code *)PTR_000127e4)();
  return;
}



/* FUNCTION strchr @ 00010894 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_000127e8)();
  return pcVar1;
}



/* FUNCTION mysql_store_result @ 000108a4 */

void mysql_store_result(void)

{
  (*(code *)PTR_mysql_store_result_000127ec)();
  return;
}



/* FUNCTION strdup @ 000108b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_000127f0)();
  return pcVar1;
}



/* FUNCTION strcmp @ 000108c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_000127f4)();
  return iVar1;
}



/* FUNCTION fprintf @ 000108d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_000127f8)();
  return iVar1;
}



/* FUNCTION pthread_create @ 000108e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_000127fc)();
  return iVar1;
}



/* FUNCTION mysql_init @ 000108f4 */

void mysql_init(void)

{
  (*(code *)PTR_mysql_init_00012800)();
  return;
}



/* FUNCTION mysql_real_connect @ 00010904 */

void mysql_real_connect(void)

{
  (*(code *)PTR_mysql_real_connect_00012804)();
  return;
}



/* FUNCTION malloc @ 00010914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_00012808)();
  return pvVar1;
}



/* FUNCTION pthread_mutex_lock @ 00010924 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_0001280c)();
  return iVar1;
}



/* FUNCTION sleep @ 00010934 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_00012810)();
  return uVar1;
}



/* FUNCTION mysql_fetch_row @ 00010944 */

void mysql_fetch_row(void)

{
  (*(code *)PTR_mysql_fetch_row_00012814)();
  return;
}



/* FUNCTION relay_auth_module_init @ 00010954 */

int relay_auth_module_init(RAMBOM module,char *arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_relay_auth_module_init_00012818)();
  return iVar1;
}



/* FUNCTION mysql_query @ 00010964 */

void mysql_query(void)

{
  (*(code *)PTR_mysql_query_0001281c)();
  return;
}



/* FUNCTION __cxa_finalize @ 00010974 */

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_00012820)();
  return;
}



/* FUNCTION snprintf @ 00010984 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_00012824)();
  return iVar1;
}



/* FUNCTION free @ 00010994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_00012828)();
  return;
}



/* FUNCTION memset @ 000109a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0001282c)();
  return pvVar1;
}



/* FUNCTION strncpy @ 000109b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_00012830)();
  return pcVar1;
}



/* FUNCTION pthread_mutex_unlock @ 000109c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_00012834)();
  return iVar1;
}



/* FUNCTION fwrite @ 000109d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fwrite_00012838)();
  return sVar1;
}



/* FUNCTION __gmon_start__ @ 000109e4 */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0001283c)();
  return;
}



/* FUNCTION call_gmon_start @ 00010a00 */

undefined4 processEntry call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___000127d8 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 00010a30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined * __do_global_dtors_aux(void)

{
  code *pcVar1;
  undefined *local_c;
  
  local_c = (undefined *)0x10a39;
  if (completed_5691 == '\0') {
    if (PTR___cxa_finalize_000127d0 != (undefined *)0x0) {
      local_c = __dso_handle;
      __cxa_finalize();
    }
    while( true ) {
      pcVar1 = *(code **)p_5689;
      if (pcVar1 == (code *)0x0) break;
      p_5689 = p_5689 + 4;
      (*pcVar1)();
    }
    completed_5691 = '\x01';
  }
  return local_c;
}



/* FUNCTION frame_dummy @ 00010a90 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void frame_dummy(void)

{
  if ((__JCR_END__ != 0) && (PTR__Jv_RegisterClasses_000127d4 != (undefined *)0x0)) {
    (*(code *)PTR__Jv_RegisterClasses_000127d4)(&__JCR_END__);
  }
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 00010ac5 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION rambom_getPasswdByUsername @ 00010acc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int rambom_getPasswdByUsername(void *priv_data,char *username,char *buf,int bufsiz)

{
  int iVar1;
  size_t local_1c;
  int local_18;
  int local_14;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???] */
  local_14 = -1;
  fprintf(*(FILE **)PTR_stderr_000127cc,"Geting Password by User: %s\n",username);
  pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
  local_18 = 0;
  do {
    if (*(int *)PTR_g_membuf_000127c8 <= local_18) {
LAB_00010bad:
      pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
      return local_14;
    }
                    /* Unresolved local var: char * up@[???] */
    iVar1 = strcmp(PTR_g_membuf_000127c8 + local_18 * 0x20 + 4,username);
    if (iVar1 == 0) {
                    /* Unresolved local var: char * pp@[???] */
      local_1c = bufsiz;
      if (0x20 < bufsiz) {
        local_1c = 0x20;
      }
      strncpy(buf,PTR_g_membuf_000127c8 + local_18 * 0x20 + 0x2004,local_1c);
      local_14 = 1;
      goto LAB_00010bad;
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* FUNCTION parse_argument @ 00010bc4 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

parameters * parse_argument(RAMBOM module,char *arg)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  parameters *local_30;
  char *local_14;
  int local_10;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: char * strparams@[???]
                       Unresolved local var: char * sep@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int pcount@[???] */
  local_10 = 0;
  pcVar2 = strdup(arg);
  local_14 = pcVar2;
  while( true ) {
    local_14 = strchr(local_14,0x2c);
    if (local_14 == (char *)0x0) break;
    *local_14 = '\0';
    local_14 = local_14 + 1;
    local_10 = local_10 + 1;
  }
  if (local_10 < 6) {
    free(pcVar2);
    local_30 = (parameters *)0x0;
  }
  else {
    local_30 = malloc(0x1c);
    if (local_30 == (parameters *)0x0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"malloc error: %m");
      local_30 = (parameters *)0x0;
    }
    else {
      local_30->host = pcVar2;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->host;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->user = local_30->host + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->user;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->passwd = local_30->user + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->passwd;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->dbname = local_30->passwd + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->dbname;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->tbname = local_30->dbname + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->tbname;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->uc = local_30->tbname + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->uc;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->pc = local_30->uc + ~uVar3;
    }
  }
  return local_30;
}



/* FUNCTION start_update_data @ 00010d9e */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * start_update_data(void *arg)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char local_7f4 [1024];
  undefined1 local_3f4 [952];
  undefined4 local_3c [4];
  char *local_2c;
  undefined4 *local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  
                    /* Unresolved local var: parameters params@[???] */
  puVar2 = local_3c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)arg;
    arg = (undefined4 *)((int)arg + 4);
    puVar2 = puVar2 + 1;
  }
  do {
                    /* Unresolved local var: MYSQL mysql@[???]
                       Unresolved local var: MYSQL_ROW m_row@[???]
                       Unresolved local var: MYSQL_RES * m_res@[???]
                       Unresolved local var: char[1024] cmdline@[???] */
    local_1c = 0;
    pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
    *(undefined4 *)PTR_g_membuf_000127c8 = 0;
    iVar1 = mysql_init(local_3f4);
    if (iVar1 == 0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql init error\n","start_update_data",0xab);
    }
    else {
      iVar1 = mysql_real_connect(local_3f4,local_3c[0],local_3c[1],local_3c[2],local_3c[3],0,
                                 "/tmp/mysql.sock",0);
      if (iVar1 == 0) {
        fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql connect error:%m\n",
                "start_update_data",0xb1);
      }
      else {
        memset(local_7f4,0,0x400);
        snprintf(local_7f4,0x400,"select * from %s",local_2c);
        iVar1 = mysql_query(local_3f4,local_7f4);
        if (iVar1 == 0) {
          local_1c = mysql_store_result(local_3f4);
          if (local_1c == 0) {
            fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql store result error",
                    "start_update_data",0xbf);
          }
          else {
            while( true ) {
              local_20 = (undefined4 *)mysql_fetch_row(local_1c);
              if (local_20 == (undefined4 *)0x0) break;
                    /* Unresolved local var: char * up@[???]
                       Unresolved local var: char * pp@[???] */
              local_18 = PTR_g_membuf_000127c8 + *(int *)PTR_g_membuf_000127c8 * 0x20 + 4;
              local_14 = PTR_g_membuf_000127c8 + *(int *)PTR_g_membuf_000127c8 * 0x20 + 0x2004;
              if (0xff < *(int *)PTR_g_membuf_000127c8) break;
              pcVar3 = local_18;
              for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              strncpy(local_18,(char *)*local_20,0x20);
              pcVar3 = local_14;
              for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              strncpy(local_14,(char *)local_20[1],0x20);
              *(int *)PTR_g_membuf_000127c8 = *(int *)PTR_g_membuf_000127c8 + 1;
            }
          }
        }
        else {
          fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql query error\n","start_update_data",
                  0xba);
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
    sleep(0x3c);
  } while( true );
}



/* FUNCTION relay_auth_module_init @ 00011084 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int relay_auth_module_init(RAMBOM module,char *arg)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int local_24;
  pthread_t local_18;
  parameters *local_14;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: pthread_t tid@[???] */
  fprintf(*(FILE **)PTR_stderr_000127cc,"relay_auth_module_init() called: %s\n",arg);
  if (arg == (char *)0x0) {
    fwrite("test: no password given!\n",1,0x19,*(FILE **)PTR_stderr_000127cc);
    local_24 = -1;
  }
  else {
    local_14 = parse_argument(module,arg);
    if (local_14 == (parameters *)0x0) {
      fwrite("Argument error!\n",1,0x10,*(FILE **)PTR_stderr_000127cc);
      local_24 = -1;
    }
    else {
      pcVar2 = "module_base_on_mysql";
      pcVar3 = module->name;
      for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      module->priv_data = local_14;
      module->getpasswd = rambom_getPasswdByUsername;
      iVar1 = pthread_create(&local_18,(pthread_attr_t *)0x0,start_update_data,local_14);
      if (iVar1 == 0) {
        local_24 = 0;
      }
      else {
        fwrite("Create thread error!\n",1,0x15,*(FILE **)PTR_stderr_000127cc);
        local_24 = -1;
      }
    }
  }
  return local_24;
}



/* FUNCTION dump_module @ 000111de */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void dump_module(RAMBOM module)

{
  undefined4 *puVar1;
  
                    /* Unresolved local var: parameters * params@[???] */
  puVar1 = module->priv_data;
  fprintf(*(FILE **)PTR_stderr_000127cc,
          "relay auth module base on sqlite:\n\tname: %s\n\tparams:\n\t\thost: %s\n\t\tuser: %s\n\t\tpasswd: %s\n\t\tdbname: %s\n\t\ttbname: %s\n\t\tuser column: %s\n\t\tpassword column: %s\n"
          ,module->name,(char *)*puVar1,(char *)puVar1[1],(char *)puVar1[2],(char *)puVar1[3],
          (char *)puVar1[4],(char *)puVar1[5],(char *)puVar1[6]);
  return;
}



/* FUNCTION main @ 0001128a */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  int iVar1;
  relay_auth_module_base_on_mysql *prVar2;
  int local_44c;
  char local_444 [1024];
  relay_auth_module_base_on_mysql local_44;
  int *piStack_18;
  
                    /* Unresolved local var: relay_auth_module_base_on_mysql m@[???]
                       Unresolved local var: char[1024] buf@[???] */
  piStack_18 = &argc;
  if (argc < 2) {
    local_44c = -1;
  }
  else {
    prVar2 = &local_44;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      prVar2->next = (relay_auth_module_base_on_mysql *)0x0;
      prVar2 = (relay_auth_module_base_on_mysql *)prVar2->name;
    }
    iVar1 = relay_auth_module_init(&local_44,"localhost,root,111111,test2,test,user,passwd");
    if (iVar1 < 0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: relay auth module init error\n","main",0x113);
      local_44c = -1;
    }
    else {
      dump_module(&local_44);
      memset(local_444,0,0x400);
      (*local_44.getpasswd)(local_44.priv_data,argv[1],local_444,0x400);
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: Get password from user %s: %s\n","main",0x11b,
              argv[1],local_444);
      local_44c = 0;
    }
  }
  return local_44c;
}



/* FUNCTION __do_global_ctors_aux @ 00011400 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __do_global_ctors_aux(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &__CTOR_LIST__;
  if (__CTOR_LIST__ != (code *)0xffffffff) {
    pcVar1 = __CTOR_LIST__;
    do {
      (*pcVar1)();
      pcVar1 = (code *)puVar2[-1];
      puVar2 = puVar2 + -1;
    } while (pcVar1 != (code *)0xffffffff);
  }
  return;
}



/* FUNCTION _fini @ 00011444 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION strchr @ 00017000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strchr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_store_result @ 00017004 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_store_result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_store_result@@libmysqlclient_15 */
  halt_baddata();
}



/* FUNCTION strdup @ 00017008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strdup@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001700c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strcmp@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 00017010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_create @ 00017014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_create@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION mysql_init @ 00017018 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_init@@libmysqlclient_15 */
  halt_baddata();
}



/* FUNCTION mysql_real_connect @ 0001701c */

/* WARNING: Control flow encountered bad instruction data */

void mysql_real_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_real_connect@@libmysqlclient_15 */
  halt_baddata();
}



/* FUNCTION malloc @ 00017020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* malloc@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00017028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_lock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sleep @ 0001702c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sleep@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION mysql_fetch_row @ 00017030 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_fetch_row(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_fetch_row@@libmysqlclient_15 */
  halt_baddata();
}



/* FUNCTION mysql_query @ 00017034 */

/* WARNING: Control flow encountered bad instruction data */

void mysql_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* mysql_query@@libmysqlclient_15 */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00017038 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __cxa_finalize@@GLIBC_2.1.3 */
  halt_baddata();
}



/* FUNCTION snprintf @ 0001703c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* snprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION free @ 00017040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* free@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 00017044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncpy @ 00017048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncpy@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 0001704c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* pthread_mutex_unlock@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fwrite @ 00017050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fwrite@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 00017054 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00017058 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


