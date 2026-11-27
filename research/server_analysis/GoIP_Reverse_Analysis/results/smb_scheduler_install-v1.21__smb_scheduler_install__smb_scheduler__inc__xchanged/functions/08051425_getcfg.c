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



