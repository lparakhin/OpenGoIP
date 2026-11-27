/* FUNCTION main @ 0804d785 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  int32_t iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined1 uVar8;
  int local_c8;
  _union_1051 local_c0;
  sigset_t sStack_bc;
  undefined4 local_3c;
  int32_t local_34;
  int32_t local_30;
  byte *local_2c;
  char **local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *piStack_14;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int noclose@[???]
                       Unresolved local var: int nochdir@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: int nRow@[???]
                       Unresolved local var: int ncolumn@[???]
                       Unresolved local var: int shmid@[???]
                       Unresolved local var: sigaction act@[???] */
  piStack_14 = &argc;
  local_24 = 1;
  local_20 = 0;
  local_1c = 1;
  fwrite("v1.01\n",1,6,stderr);
  for (; local_24 < argc; local_24 = local_24 + 1) {
    bVar5 = CARRY4(local_24 * 4,(uint)argv);
    bVar7 = argv + local_24 == (char **)0x0;
    iVar2 = 3;
    pbVar3 = (byte *)argv[local_24];
    pbVar4 = &DAT_08089958;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pbVar3 < *pbVar4;
      bVar7 = *pbVar3 == *pbVar4;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar7);
    if ((!bVar5 && !bVar7) == bVar5) {
      local_24 = local_24 + 1;
      httpport = atoi(argv[local_24]);
    }
    else {
      bVar5 = CARRY4(local_24 * 4,(uint)argv);
      bVar7 = argv + local_24 == (char **)0x0;
      iVar2 = 3;
      pbVar3 = (byte *)argv[local_24];
      pbVar4 = &DAT_0808995b;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pbVar3 < *pbVar4;
        bVar7 = *pbVar3 == *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar7);
      if ((!bVar5 && !bVar7) == bVar5) {
        local_24 = local_24 + 1;
        ht_user = argv[local_24];
      }
      else {
        bVar5 = CARRY4(local_24 * 4,(uint)argv);
        bVar7 = argv + local_24 == (char **)0x0;
        iVar2 = 3;
        pbVar3 = (byte *)argv[local_24];
        pbVar4 = &DAT_0808995e;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pbVar3 < *pbVar4;
          bVar7 = *pbVar3 == *pbVar4;
          pbVar3 = pbVar3 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar7);
        if ((!bVar5 && !bVar7) == bVar5) {
          local_24 = local_24 + 1;
          ht_pass = argv[local_24];
        }
        else {
          bVar5 = CARRY4(local_24 * 4,(uint)argv);
          bVar7 = argv + local_24 == (char **)0x0;
          iVar2 = 3;
          pbVar3 = (byte *)argv[local_24];
          pbVar4 = &DAT_08089961;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pbVar3 < *pbVar4;
            bVar7 = *pbVar3 == *pbVar4;
            pbVar3 = pbVar3 + 1;
            pbVar4 = pbVar4 + 1;
          } while (bVar7);
          if ((!bVar5 && !bVar7) == bVar5) {
            local_24 = local_24 + 1;
            ht_realm = argv[local_24];
          }
          else {
            bVar5 = CARRY4(local_24 * 4,(uint)argv);
            bVar7 = argv + local_24 == (char **)0x0;
            iVar2 = 3;
            pbVar3 = (byte *)argv[local_24];
            pbVar4 = &DAT_08089964;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *pbVar3 < *pbVar4;
              bVar7 = *pbVar3 == *pbVar4;
              pbVar3 = pbVar3 + 1;
              pbVar4 = pbVar4 + 1;
            } while (bVar7);
            if ((!bVar5 && !bVar7) == bVar5) {
              local_20 = 1;
            }
            else {
              bVar5 = CARRY4(local_24 * 4,(uint)argv);
              bVar7 = argv + local_24 == (char **)0x0;
              iVar2 = 3;
              pbVar3 = (byte *)argv[local_24];
              pbVar4 = &DAT_08089967;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar5 = *pbVar3 < *pbVar4;
                bVar7 = *pbVar3 == *pbVar4;
                pbVar3 = pbVar3 + 1;
                pbVar4 = pbVar4 + 1;
              } while (bVar7);
              if ((!bVar5 && !bVar7) == bVar5) {
                zh = 1;
              }
              else {
                bVar5 = CARRY4(local_24 * 4,(uint)argv);
                bVar7 = argv + local_24 == (char **)0x0;
                iVar2 = 3;
                pbVar3 = (byte *)argv[local_24];
                pbVar4 = &DAT_0808996a;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar5 = *pbVar3 < *pbVar4;
                  bVar7 = *pbVar3 == *pbVar4;
                  pbVar3 = pbVar3 + 1;
                  pbVar4 = pbVar4 + 1;
                } while (bVar7);
                if ((!bVar5 && !bVar7) == bVar5) {
                  bVar5 = CARRY4(local_24 * 4,(uint)argv);
                  bVar7 = argv + local_24 == (char **)0x0;
                  iVar2 = 3;
                  pbVar3 = (byte *)argv[local_24];
                  pbVar4 = &DAT_0808996d;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar5 = *pbVar3 < *pbVar4;
                    bVar7 = *pbVar3 == *pbVar4;
                    pbVar3 = pbVar3 + 1;
                    pbVar4 = pbVar4 + 1;
                  } while (bVar7);
                  if ((!bVar5 && !bVar7) == bVar5) {
                    fprintf(stderr,"unknow option: %s\n",argv[local_24]);
                    return -1;
                  }
                  local_24 = local_24 + 1;
                  cfgfile = argv[local_24];
                }
                else {
                  local_24 = local_24 + 1;
                  sqlfile = argv[local_24];
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = sqlite3_open(sqlfile,&srvdb);
  if (iVar1 != 0) {
    fwrite("cannot open db\n",1,0xf,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar1 = sqlite3_get_table(srvdb,"select * from srvdb",&local_28,&local_30,&local_34,
                            (char **)&local_2c);
  uVar6 = 0;
  uVar8 = iVar1 == 0;
  if (!(bool)uVar8) {
    fprintf(stderr,"read db failed:%s\n",(char *)local_2c);
    iVar2 = 0xd;
    pbVar3 = (byte *)"no such table";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar6 = *local_2c < *pbVar3;
      uVar8 = *local_2c == *pbVar3;
      local_2c = local_2c + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar8);
    if ((!(bool)uVar6 && !(bool)uVar8) != (bool)uVar6) {
                    /* WARNING: Subroutine does not return */
      exit(2);
    }
    fwrite("now create table:uid integer primary key autoincrement, Agent nvarchar(256), Username nvarchar(256), Password nvarchar(256)\n"
           ,1,0x7c,stderr);
    sqlite3_exec(srvdb,
                 "create table srvdb (uid integer primary key autoincrement, Agent nvarchar(256), Username nvarchar(256), Password nvarchar(256))"
                 ,(sqlite3_callback)0x0,(void *)0x0,(char **)&local_2c);
  }
  sqlite3_free_table(local_28);
  sqlite3_close(srvdb);
  iVar2 = daemon(local_1c,local_20);
  if (iVar2 < 0) {
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  already_running();
  fwrite("sdsdsd\n",1,7,stderr);
  local_18 = shmget(0,4,0x180);
  if (local_18 < 0) {
    fprintf(stderr,"shmget error:%m\n");
    local_c8 = -1;
  }
  else {
    datacount = shmat(local_18,(void *)0x0,0);
    if (datacount == (int *)0xffffffff) {
      fprintf(stderr,"shmat error:%m\n");
      local_c8 = -1;
    }
    else {
      iVar2 = shmctl(local_18,0,(shmid_ds *)0x0);
      if (iVar2 < 0) {
        fprintf(stderr,"shmctl error:%m\n");
        local_c8 = -1;
      }
      else {
        local_c0.sa_handler = child_exit;
        sigemptyset(&sStack_bc);
        local_3c = 1;
        iVar2 = sigaction(0x11,(sigaction *)&local_c0,(sigaction *)0x0);
        if (-1 < iVar2) {
          mysystem();
          do {
            pause();
          } while( true );
        }
        fwrite("sigaction failed\n",1,0x11,stderr);
        local_c8 = 1;
      }
    }
  }
  return local_c8;
}



