/* FUNCTION main @ 0804d4d5 */

int main(int argc,char **argv)

{
  int iVar1;
  int32_t iVar2;
  int local_c0;
  _union_1051 local_bc;
  sigset_t sStack_b8;
  undefined4 local_38;
  int local_2c;
  int32_t local_28;
  int32_t local_24;
  char *local_20;
  char **local_1c;
  int local_18;
  int local_14;
  int local_10;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int noclose@[???]
                       Unresolved local var: int nochdir@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: int nRow@[???]
                       Unresolved local var: int ncolumn@[???]
                       Unresolved local var: int shmid@[???]
                       Unresolved local var: sigaction act@[???] */
  local_10 = 1;
  local_14 = 0;
  local_18 = 1;
  fprintf(stderr,"v1.01\n");
  for (; local_10 < argc; local_10 = local_10 + 1) {
    iVar1 = strcmp(argv[local_10],"-w");
    if (iVar1 == 0) {
      local_10 = local_10 + 1;
      httpport = atoi(argv[local_10]);
    }
    else {
      iVar1 = strcmp(argv[local_10],"-u");
      if (iVar1 == 0) {
        local_10 = local_10 + 1;
        ht_user = argv[local_10];
      }
      else {
        iVar1 = strcmp(argv[local_10],"-p");
        if (iVar1 == 0) {
          local_10 = local_10 + 1;
          ht_pass = argv[local_10];
        }
        else {
          iVar1 = strcmp(argv[local_10],"-r");
          if (iVar1 == 0) {
            local_10 = local_10 + 1;
            ht_realm = argv[local_10];
          }
          else {
            iVar1 = strcmp(argv[local_10],"-d");
            if (iVar1 == 0) {
              local_14 = 1;
            }
            else {
              iVar1 = strcmp(argv[local_10],"-c");
              if (iVar1 == 0) {
                zh = 1;
              }
              else {
                iVar1 = strcmp(argv[local_10],"-s");
                if (iVar1 == 0) {
                  iVar1 = strcmp(argv[local_10],"-f");
                  if (iVar1 == 0) {
                    fprintf(stderr,"unknow option: %s\n",argv[local_10]);
                    return -1;
                  }
                  local_10 = local_10 + 1;
                  cfgfile = argv[local_10];
                }
                else {
                  local_10 = local_10 + 1;
                  sqlfile = argv[local_10];
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = sqlite3_open(sqlfile,&srvdb);
  if (iVar2 != 0) {
    fprintf(stderr,"cannot open db\n");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = sqlite3_get_table(srvdb,"select * from srvdb",&local_1c,&local_24,&local_28,&local_20);
  if (iVar2 != 0) {
    fprintf(stderr,"read db failed:%s\n",local_20);
    iVar1 = strncmp(local_20,"no such table",0xd);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      exit(2);
    }
    fprintf(stderr,
            "now create table:uid integer primary key autoincrement, Agent nvarchar(256), Username nvarchar(256), Password nvarchar(256)\n"
           );
    sqlite3_exec(srvdb,
                 "create table srvdb (uid integer primary key autoincrement, Agent nvarchar(256), Username nvarchar(256), Password nvarchar(256))"
                 ,(sqlite3_callback)0x0,(void *)0x0,&local_20);
  }
  sqlite3_free_table(local_1c);
  sqlite3_close(srvdb);
  iVar1 = daemon(local_18,local_14);
  if (iVar1 < 0) {
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  already_running();
  fprintf(stderr,"sdsdsd\n");
  local_2c = shmget(0,4,0x180);
  if (local_2c < 0) {
    fprintf(stderr,"shmget error:%m\n");
    local_c0 = -1;
  }
  else {
    datacount = shmat(local_2c,(void *)0x0,0);
    if (datacount == (int *)0xffffffff) {
      fprintf(stderr,"shmat error:%m\n");
      local_c0 = -1;
    }
    else {
      iVar1 = shmctl(local_2c,0,(shmid_ds *)0x0);
      if (iVar1 < 0) {
        fprintf(stderr,"shmctl error:%m\n");
        local_c0 = -1;
      }
      else {
        local_bc.sa_handler = child_exit;
        sigemptyset(&sStack_b8);
        local_38 = 1;
        iVar1 = sigaction(0x11,(sigaction *)&local_bc,(sigaction *)0x0);
        if (-1 < iVar1) {
          mysystem();
          do {
            pause();
          } while( true );
        }
        fprintf(stderr,"sigaction failed\n");
        local_c0 = 1;
      }
    }
  }
  return local_c0;
}



