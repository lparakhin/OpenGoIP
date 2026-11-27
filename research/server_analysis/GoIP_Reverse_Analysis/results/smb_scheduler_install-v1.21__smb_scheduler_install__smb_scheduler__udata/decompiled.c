
/* FUNCTION _init @ 08048494 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  call_gmon_start();
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



/* FUNCTION FUN_080484ac @ 080484ac */

void FUN_080484ac(void)

{
  (*(code *)PTR_0804a1ac)();
  return;
}



/* FUNCTION fputs @ 080484bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fputs_0804a1b0)();
  return iVar1;
}



/* FUNCTION sprintf @ 080484cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sprintf_0804a1b4)();
  return iVar1;
}



/* FUNCTION __gmon_start__ @ 080484dc */

void __gmon_start__(void)

{
  (*(code *)PTR___gmon_start___0804a1b8)();
  return;
}



/* FUNCTION isspace @ 080484ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isspace(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_isspace_0804a1bc)();
  return iVar1;
}



/* FUNCTION fgets @ 080484fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_0804a1c0)();
  return pcVar1;
}



/* FUNCTION rename @ 0804850c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rename_0804a1c4)();
  return iVar1;
}



/* FUNCTION memset @ 0804851c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_0804a1c8)();
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 0804852c */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_0804a1cc)();
  return;
}



/* FUNCTION readdir @ 0804853c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = (dirent *)(*(code *)PTR_readdir_0804a1d0)();
  return pdVar1;
}



/* FUNCTION opendir @ 0804854c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = (DIR *)(*(code *)PTR_opendir_0804a1d4)();
  return pDVar1;
}



/* FUNCTION fclose @ 0804855c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_0804a1d8)();
  return iVar1;
}



/* FUNCTION fopen @ 0804856c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0804a1dc)();
  return pFVar1;
}



/* FUNCTION printf @ 0804857c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_printf_0804a1e0)();
  return iVar1;
}



/* FUNCTION closedir @ 0804858c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_closedir_0804a1e4)();
  return iVar1;
}



/* FUNCTION fprintf @ 0804859c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_0804a1e8)();
  return iVar1;
}



/* FUNCTION strstr @ 080485ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_0804a1ec)();
  return pcVar1;
}



/* FUNCTION puts @ 080485bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_0804a1f0)();
  return iVar1;
}



/* FUNCTION sscanf @ 080485cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0804a1f4)();
  return iVar1;
}



/* FUNCTION strncmp @ 080485dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_0804a1f8)();
  return iVar1;
}



/* FUNCTION _start @ 080485f0 */

void processEntry _start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(main,param_2,&param_3,__libc_csu_init,__libc_csu_fini,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION call_gmon_start @ 08048614 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0804a1a0 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



/* FUNCTION __do_global_dtors_aux @ 08048640 */

/* WARNING: Removing unreachable block (ram,0x08048669) */
/* WARNING: Removing unreachable block (ram,0x08048670) */

void __do_global_dtors_aux(void)

{
  if (completed_5791 == '\0') {
    completed_5791 = '\x01';
  }
  return;
}



/* FUNCTION frame_dummy @ 080486a0 */

/* WARNING: Removing unreachable block (ram,0x080486b8) */

void frame_dummy(void)

{
  return;
}



/* FUNCTION check_file @ 080486c4 */

undefined4 check_file(char *param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_5330;
  char local_5324 [256];
  char local_5224 [255];
  char acStack_5125 [257];
  undefined1 local_5024 [10240];
  byte local_2824 [10240];
  byte *local_24;
  byte *local_20;
  FILE *local_1c;
  FILE *local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  memset(local_2824,0,0x2800);
  memset(local_5024,0,0x2800);
  local_10 = 0;
  if ((param_4 == 0) && (pcVar2 = strstr(param_2,param_3), pcVar2 == (char *)0x0)) {
    return 0xffffffff;
  }
  sprintf(local_5224,"%s/%s",param_1,param_2);
  local_1c = fopen(local_5224,"r");
  if (local_1c == (FILE *)0x0) {
    if (debug != 0) {
      printf("file %s cannot be opened\n",param_2);
    }
    local_5330 = 0xffffffff;
  }
  else {
    if (debug != 0) {
      printf("filename :%s\n",local_5224);
    }
    local_18 = fopen("/tmp/.localaaaaa","wb");
    if (local_18 == (FILE *)0x0) {
      fclose(local_1c);
      if (debug != 0) {
        printf("file %s cannot be opened\n",param_2);
      }
      local_5330 = 0xffffffff;
    }
    else {
      local_24 = local_2824;
      while (pcVar2 = fgets((char *)local_24,0x2800,local_1c), pcVar2 != (char *)0x0) {
        local_20 = local_24;
        while (iVar3 = isspace((int)(char)*local_20), iVar3 != 0) {
          local_20 = local_20 + 1;
        }
        if (param_4 == 1) {
          iVar3 = 0xc;
          bVar7 = false;
          bVar8 = true;
          pbVar5 = local_20;
          pbVar6 = (byte *)"DocumentRoot";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = *pbVar5 < *pbVar6;
            bVar8 = *pbVar5 == *pbVar6;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
          } while (bVar8);
          if ((!bVar7 && !bVar8) != bVar7) goto LAB_08048955;
          local_20 = local_20 + 0xc;
          local_14 = 0;
          memset(local_5324,0,0x100);
          for (; (*local_20 != 0x22 && (*local_20 != 0)); local_20 = local_20 + 1) {
          }
          if (*local_20 == 0x22) {
            local_20 = local_20 + 1;
            if (debug != 0) {
              puts((char *)local_20);
            }
            sscanf((char *)local_20,"%[^\"]",local_5324);
            if (debug != 0) {
              printf("DocumentRoot :\'%s\'\n",local_5324);
            }
            param_4 = 2;
          }
        }
        else {
LAB_08048955:
          if (param_4 != 1) {
            bVar7 = param_4 < 4;
            bVar8 = param_4 == 4;
            if (!bVar8) {
              iVar3 = 10;
              pbVar5 = local_20;
              pbVar6 = (byte *)"<Directory";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar7 = *pbVar5 < *pbVar6;
                bVar8 = *pbVar5 == *pbVar6;
                pbVar5 = pbVar5 + 1;
                pbVar6 = pbVar6 + 1;
              } while (bVar8);
              if ((!bVar7 && !bVar8) == bVar7) {
                memset(acStack_5125 + 1,0,0x100);
                for (; (*local_20 != 0x22 && (*local_20 != 0)); local_20 = local_20 + 1) {
                }
                if (*local_20 == 0x22) {
                  local_20 = local_20 + 1;
                  if (debug != 0) {
                    puts((char *)local_20);
                  }
                  sscanf((char *)local_20,"%[^\"]",acStack_5125 + 1);
                  pcVar2 = acStack_5125;
                  uVar4 = 0xffffffff;
                  do {
                    pcVar2 = pcVar2 + 1;
                    if (uVar4 == 0) break;
                    uVar4 = uVar4 - 1;
                  } while (*pcVar2 != '\0');
                  if (acStack_5125[~uVar4] != '/') {
                    pcVar2 = acStack_5125;
                    uVar4 = 0xffffffff;
                    do {
                      pcVar2 = pcVar2 + 1;
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                    } while (*pcVar2 != '\0');
                    acStack_5125[~uVar4] = '/';
                  }
                  if (debug != 0) {
                    uVar4 = 0xffffffff;
                    pcVar2 = local_5324;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar2;
                      pcVar2 = pcVar2 + 1;
                    } while (cVar1 != '\0');
                    iVar3 = strncmp(acStack_5125 + 1,local_5324,~uVar4 - 1);
                    printf("dir name=%s, root_dir=%s, %d\n",acStack_5125 + 1,local_5324,
                           (uint)(iVar3 == 0));
                  }
                  if (param_4 == 2) {
                    uVar4 = 0xffffffff;
                    pcVar2 = local_5324;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar2;
                      pcVar2 = pcVar2 + 1;
                    } while (cVar1 != '\0');
                    iVar3 = strncmp(acStack_5125 + 1,local_5324,~uVar4 - 1);
                    if (iVar3 == 0) {
                      param_4 = 3;
                    }
                  }
                }
              }
              else {
                iVar3 = strncmp((char *)local_20,"</Directory>",0xc);
                if (iVar3 == 0) {
                  if (((param_4 == 0) || (param_4 == 3)) && (acStack_5125[1] != '\0')) {
                    if (param_4 == 3) {
                      param_4 = 4;
                    }
                    if (debug != 0) {
                      printf("    php_admin_value open_basedir %s\n",acStack_5125 + 1);
                    }
                    fprintf(local_18,"    php_admin_value open_basedir %s\n",acStack_5125 + 1);
                  }
                  else if (param_4 == 0) {
                    fclose(local_1c);
                    fclose(local_18);
                    return 0xffffffff;
                  }
                }
                else {
                  iVar3 = strncmp((char *)local_20,"php_admin_value",0xf);
                  if ((iVar3 == 0) && ((param_4 == 0 || (param_4 == 3)))) {
                    fclose(local_1c);
                    fclose(local_18);
                    return 0xffffffff;
                  }
                }
              }
            }
          }
        }
        fputs((char *)local_2824,local_18);
      }
      fclose(local_1c);
      fclose(local_18);
      rename("/tmp/.localaaaaa",local_5224);
      local_5330 = 0;
    }
  }
  return local_5330;
}



/* FUNCTION check_dir @ 08048ceb */

undefined4 check_dir(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  undefined4 local_18;
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    if (debug != 0) {
      fprintf(stderr,"---->can\'t open %s\n",param_1);
    }
    local_18 = 0xffffffff;
  }
  else {
    while( true ) {
      pdVar1 = readdir(__dirp);
      if (pdVar1 == (dirent *)0x0) break;
      check_file(param_1,pdVar1->d_name,cfg1,0);
      check_file(param_1,pdVar1->d_name,cfg2,0);
      if (debug != 0) {
        puts(pdVar1->d_name);
      }
    }
    check_file(&DAT_080490b9,file1,cfg1,1);
    closedir(__dirp);
    local_18 = 0;
  }
  return local_18;
}



/* FUNCTION main @ 08048df0 */

undefined4 main(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
  if (1 < param_1) {
    bVar4 = 0xfffffffb < param_2;
    bVar5 = (undefined4 *)(param_2 + 4) == (undefined4 *)0x0;
    iVar1 = 4;
    pbVar2 = *(byte **)(param_2 + 4);
    pbVar3 = &DAT_080490bb;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pbVar2 < *pbVar3;
      bVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((!bVar4 && !bVar5) == bVar4) {
      debug = 1;
    }
  }
  iVar1 = check_dir(dir2);
  if (iVar1 != 0) {
    check_dir(dir1);
  }
  return 0;
}



/* FUNCTION __libc_csu_fini @ 08048e90 */

void __libc_csu_fini(void)

{
  return;
}



/* FUNCTION __libc_csu_init @ 08048ea0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x08048ed6) */
/* WARNING: Removing unreachable block (ram,0x08048ee0) */

void __libc_csu_init(void)

{
  EVP_PKEY_CTX *in_stack_ffffffd4;
  
  _init(in_stack_ffffffd4);
  return;
}



/* FUNCTION __i686.get_pc_thunk.bx @ 08048f09 */

/* WARNING: This is an inlined function */

void __i686_get_pc_thunk_bx(void)

{
  return;
}



/* FUNCTION __do_global_ctors_aux @ 08048f10 */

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



/* FUNCTION _fini @ 08048f38 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



/* FUNCTION fputs @ 0804b000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fputs@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sprintf @ 0804b004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0804b008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isspace @ 0804b00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isspace(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* isspace@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fgets @ 0804b010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fgets@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION rename @ 0804b014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* rename@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION memset @ 0804b018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* memset@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0804b01c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* __libc_start_main@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION readdir @ 0804b020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* readdir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION opendir @ 0804b024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* opendir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fclose @ 0804b028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fclose@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION fopen @ 0804b02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fopen@@GLIBC_2.1 */
  halt_baddata();
}



/* FUNCTION printf @ 0804b030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* printf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION closedir @ 0804b034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* closedir@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION fprintf @ 0804b038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* fprintf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strstr @ 0804b03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strstr@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION puts @ 0804b040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* puts@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION sscanf @ 0804b044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* sscanf@@GLIBC_2.0 */
  halt_baddata();
}



/* FUNCTION strncmp @ 0804b048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* strncmp@@GLIBC_2.0 */
  halt_baddata();
}


