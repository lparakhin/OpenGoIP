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



