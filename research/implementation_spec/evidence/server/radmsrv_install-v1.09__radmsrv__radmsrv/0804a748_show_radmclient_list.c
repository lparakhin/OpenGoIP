/* FUNCTION show_radmclient_list @ 0804a748 */

void show_radmclient_list(httpd *server)

{
  ushort uVar1;
  ushort uVar2;
  radmsrv *srv;
  char *pcVar3;
  in_addr_t iVar4;
  in_addr iVar5;
  FILE *pFVar6;
  httpVar *phVar7;
  radmcli *prVar8;
  int iVar9;
  size_t sVar10;
  ssize_t sVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  httpVar *phVar15;
  FILE *pFVar16;
  FILE *pFVar17;
  char *pcVar18;
  int extraout_EAX;
  FILE *extraout_EAX_00;
  FILE *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  FILE *extraout_ECX_02;
  FILE *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  FILE *extraout_ECX_05;
  uint uVar19;
  bool bVar20;
  undefined4 uVar21;
  char **ppcVar22;
  radmsrv *radmsrv;
  char local_10aa [1024];
  FILE local_caa [6];
  char local_8aa [1024];
  char local_4aa [50];
  undefined1 local_478 [50];
  undefined1 local_446 [50];
  undefined1 local_414 [50];
  undefined1 local_3e2 [50];
  undefined1 local_3b0 [100];
  FILE local_34c;
  char local_24c [256];
  FILE local_14c;
  in_addr local_4c;
  in_addr local_48;
  in_addr iStack_44;
  in_addr iStack_40;
  undefined1 local_3c [4];
  in_addr local_38;
  char *pcStack_34;
  char *pcStack_30;
  undefined1 local_2c [16];
  char *local_1c;
  char *local_18;
  socklen_t salen;
  
                    /* Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: char[256] host@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: httpVar * var@[???]
                       Unresolved local var: sockaddr_in cli_addr@[???] */
  srv = g_radmsrv;
  fputs("show list\n",stderr);
  salen = 0x10;
  getpeername(server->clientSock,(sockaddr *)local_2c,&salen);
  uVar19 = (uint)(ushort)local_2c._2_2_;
  pcVar3 = inet_ntoa((in_addr)local_2c._4_4_);
  fprintf(stderr,"show list:%s:%d\n",pcVar3,uVar19);
  pcVar3 = server->clientAddr;
  iVar4 = inet_addr(pcVar3);
  iVar5.s_addr = (in_addr_t)get_black_ip_data(iVar4,1);
  if ((ip_data *)iVar5.s_addr != (ip_data *)0x0) {
    pFVar6 = (FILE *)(uint)(ushort)local_2c._2_2_;
    pFVar16 = extraout_ECX;
    write_login_log("Block IP",pcVar3,(int)pFVar6);
    httpdPrintf(server,"<html><title>Remote Administration Server</title><body><CENTER> \n",pFVar6,
                pFVar16);
    httpdPrintf(server,
                "<head><meta http-equiv=\"Content-Type\" content=\"text/html; charset=utf-8\" /></head>\n"
               );
    httpdPrintf(server,&DAT_080557b1);
    pcVar3 = "</html>";
    goto LAB_0804b65b;
  }
  phVar7 = httpdGetVariableByName(server,"findcli");
  if (phVar7 == (httpVar *)0x0) {
    iVar9 = httpdAuthenticate(server,ht_realm);
    if (((iVar9 == 0) || (iVar9 = strcmp((server->request).authUser,ht_user), iVar9 != 0)) ||
       (iVar9 = strcmp((server->request).authPassword,ht_pass), iVar9 != 0)) {
      iVar9 = httpdAuthenticate(server,ht_realm);
      if ((iVar9 != 0) &&
         (((server->request).authUser[0] != '\0' || ((server->request).authPassword[0] != '\0')))) {
        write_login_log("Error Password IP",pcVar3,(uint)(ushort)local_2c._2_2_);
        iVar4 = inet_addr(pcVar3);
        sVar10 = sprintf(local_24c,"BLACKIP%u\n",iVar4);
        sVar11 = write(radmsrv_ctl[1],local_24c,sVar10);
        if (sVar11 < 0) goto LAB_0804b328;
      }
      httpdForceAuthenticate(server,ht_realm);
      return;
    }
    write_login_log("Login success IP",pcVar3,(uint)(ushort)local_2c._2_2_);
    iVar4 = inet_addr(pcVar3);
    sVar10 = sprintf(local_24c,"IP%u\n",iVar4);
    sVar11 = write(radmsrv_ctl[1],local_24c,sVar10);
    if (sVar11 < 0) {
LAB_0804b328:
      fprintf(stderr,"write to control pipe error: %m\n",sVar11,sVar11);
      return;
    }
    phVar7 = httpdGetVariableByName(server,"cfg");
    if (phVar7 != (httpVar *)0x0) {
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char[7][50] value@[???]
                       Unresolved local var: char[1024] tmpname@[???]
                       Unresolved local var: char[1024] tmpvalue@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rebootflag@[???]
                       Unresolved local var: int tmpport@[???] */
      pFVar6 = (FILE *)strcmp(phVar7->value,"write");
      if (pFVar6 == (FILE *)0x0) {
        phVar7 = httpdGetVariableByName(server,"Submit");
        pcVar3 = phVar7->value;
        iVar9 = strcmp(pcVar3,"Save");
        if (iVar9 == 0) {
          iVar9 = strcmp(pcVar3,"Save Reboot");
          bVar20 = iVar9 == 0;
        }
        else {
          iVar9 = strcmp(pcVar3,"Save Reboot");
          bVar20 = true;
          if (iVar9 != 0) {
            return;
          }
        }
        phVar7 = httpdGetVariableByName(server,cfgname[0]);
        iVar9 = atoi(phVar7->value);
        if (httpport != iVar9) {
                    /* Unresolved local var: sockaddr_in tmpaddr@[???]
                       Unresolved local var: int tmpsock@[???] */
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          local_38.s_addr = 0;
          local_3c._2_2_ = (ushort)iVar9 >> 8 | (ushort)iVar9 << 8;
          local_3c._0_2_ = 2;
          iVar12 = socket(2,1,6);
          if (iVar12 < 0) {
            fprintf(stderr,"cannot create socket: %m\n",extraout_ECX_00,extraout_ECX_00);
            piVar13 = __errno_location();
            if (*piVar13 == 0x18) goto LAB_0804ac9c;
            if (errlog == 0) {
              return;
            }
            mytime = time((time_t *)0x0);
            pcVar3 = ctime(&mytime);
            dprint(0,"%s",pcVar3);
            pcVar3 = "%m";
            iVar9 = 0x94;
            goto LAB_0804acea;
          }
          iVar14 = bind(iVar12,(sockaddr *)local_3c,0x10);
          if ((iVar14 < 0) || (iVar9 == 0)) goto LAB_0804ad2d;
          close(iVar12);
        }
        phVar7 = httpdGetVariableByName(server,cfgname[3]);
        iVar12 = atoi(phVar7->value);
        if (srvport != iVar12) {
                    /* Unresolved local var: sockaddr_in tmpaddr@[???]
                       Unresolved local var: int tmpsock@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          local_3c._0_2_ = 2;
          local_38.s_addr = 0;
          iVar12 = atoi(phVar7->value);
          local_3c._2_2_ = (ushort)iVar12 >> 8 | (ushort)iVar12 << 8;
          iVar12 = socket(2,1,6);
          if (iVar12 < 0) {
            fprintf(stderr,"cannot create socket: %m\n",extraout_ECX_01,extraout_ECX_01);
            piVar13 = __errno_location();
            if (*piVar13 == 0x18) {
LAB_0804ac9c:
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
            if (errlog == 0) {
              return;
            }
            mytime = time((time_t *)0x0);
            pcVar3 = ctime(&mytime);
            dprint(0,"%s",pcVar3);
            pcVar3 = "cannot create socket: %m";
            iVar9 = 0xa9;
LAB_0804acea:
            dlog(0,"show_radmclient_list","main.c",iVar9,pcVar3);
            return;
          }
          iVar14 = bind(iVar12,(sockaddr *)local_3c,0x10);
          if (((iVar14 < 0) || (iVar14 = atoi(phVar7->value), iVar9 == iVar14)) || (iVar14 == 0)) {
LAB_0804ad2d:
            httpdPrintf(server,"<CENTER> Cannot use port %s\n",phVar7->value,iVar14);
            httpdPrintf(server,"<a href=\"http://%s\">BACK</a>",(server->request).host);
            close(iVar12);
            return;
          }
          close(iVar12);
        }
        phVar15 = httpdGetVariableByName(server,cfgname[8]);
        if (phVar15 != (httpVar *)0x0) {
          sVar10 = sprintf(local_8aa,"W%s\n",phVar15->value,phVar7);
          sVar11 = write(radmsrv_ctl[1],local_8aa,sVar10);
          if (sVar11 < 0) goto LAB_0804b328;
        }
        pFVar16 = fopen(cfgfile,"w");
        if (pFVar16 == (FILE *)0x0) {
          pcVar3 = "<CENTER> Cannot open file for write\n";
          pFVar16 = extraout_ECX_02;
          goto LAB_0804aeaa;
        }
        iVar9 = 0;
        memset(local_8aa,0,0x400);
        do {
          phVar7 = httpdGetVariableByName(server,cfgname[iVar9]);
          if (phVar7 != (httpVar *)0x0) {
            fprintf(pFVar16,"%s=\'%s\'\n",cfgname[iVar9],phVar7->value);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 9);
        iVar9 = fclose(pFVar16);
        if (bVar20) {
          httpdPrintf(server,"<CENTER> Has been saved%s!\n"," and sent to restart command",iVar9);
          httpdPrintf(server,"<a href=\"http://%s\">BACK</a>",(server->request).host);
          system(startsh);
          return;
        }
        httpdPrintf(server,"<CENTER> Has been saved%s!\n","",pFVar16);
      }
      else {
        pFVar16 = pFVar6;
        pFVar17 = fopen(cfgfile,"r");
        if (pFVar17 != (FILE *)0x0) {
LAB_0804af70:
          iVar9 = feof(pFVar17);
          if (iVar9 == 0) {
            memset(local_8aa,0,0x400);
            memset(local_caa,0,0x400);
            memset(local_10aa,0,0x400);
            fgets(local_8aa,0x400,pFVar17);
            iVar9 = 0;
            sscanf(local_8aa,"%[^=]=\'%[^\']\'",local_caa,local_10aa);
            pcVar3 = local_4aa;
            do {
              pFVar6 = (FILE *)0x6;
              pFVar16 = local_caa;
              iVar12 = bcmp(local_caa,cfgname[iVar9],6);
              if (iVar12 == 0) {
                pFVar6 = (FILE *)0x32;
                pFVar16 = extraout_ECX_03;
                strncpy(pcVar3,local_10aa,0x32);
                break;
              }
              iVar9 = iVar9 + 1;
              pcVar3 = pcVar3 + 0x32;
            } while (iVar9 != 9);
            goto LAB_0804af70;
          }
          fclose(pFVar17);
          httpdPrintf(server,"<html><title>Remote Administration Server</title><body>\n",pFVar6,
                      pFVar16);
          httpdPrintf(server,
                      "<form method=\"post\" action=\"?cfg=write\" name=\"form1\" onSubmit=\"javascript:return check();\">\n"
                     );
          httpdPrintf(server,"  <br>\n");
          httpdPrintf(server,"  <br>\n");
          httpdPrintf(server,
                      "  <table wIdth=\"400\" border=\"0\" align=\"center\" cellpadding=\"2\" cellspacing=\"1\" class=\"border\" >\n"
                     );
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td height=\"22\" colspan=\"2\"> <div align=\"center\"><strong>Remote server\'s parameters</strong></div></td>\n"
                     );
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web Port:</strong></td>\n");
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"></td>\n",
                      cfgname[0],local_4aa);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web UserName:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[1],local_478);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Web Password:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[2],local_446);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Listen Port:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[3],local_414);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Server Key:</strong></td>\n")
          ;
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[4],local_3e2);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>Port Range:</strong></td>\n")
          ;
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[5],local_3b0);
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td wIdth=\"200\" align=\"right\"><strong>White List IP:</strong></td>\n"
                     );
          httpdPrintf(server,"      <td><input type=\"input\" name=\"%s\" value=\"%s\"> </td>\n",
                      cfgname[8],(undefined1 *)((int)&local_34c._markers + 2));
          httpdPrintf(server,"    </tr>  \n");
          httpdPrintf(server,"           \n");
          httpdPrintf(server,"    <tr> \n");
          httpdPrintf(server,
                      "      <td height=\"40\" colspan=\"2\" align=\"center\"><input name=\"Action\" type=\"hIdden\" Id=\"Action\" value=\"Modify\"> \n"
                     );
          httpdPrintf(server,
                      "        <input  type=\"submit\" name=\"Submit\" value=\"Save\" style=\"cursor:hand;\"> \n"
                     );
          httpdPrintf(server,
                      "        &nbsp; <input type=\"submit\" name=\"Submit\" value=\"Save Reboot\" style=\"cursor:hand;\"> \n"
                     );
          pFVar6 = (FILE *)(server->request).host;
          httpdPrintf(server,
                      "        &nbsp;<input name=\"Cancel\" type=\"button\" Id=\"Cancel\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s\'\" style=\"cursor:hand;\"></td>\n"
                      ,pFVar6);
          httpdPrintf(server,"    </tr>\n");
          httpdPrintf(server,"  </table>\n");
          httpdPrintf(server,"  </form>\n");
          pcVar3 = "</body> </html>";
          goto LAB_0804b65b;
        }
        pcVar3 = "<CENTER> Cannot open file!%m\n";
        pFVar16 = (FILE *)0x0;
LAB_0804aeaa:
        httpdPrintf(server,pcVar3,pFVar16,pFVar16);
      }
      pFVar6 = (FILE *)(server->request).host;
      pcVar3 = "<a href=\"http://%s\">BACK</a>";
      goto LAB_0804b65b;
    }
    phVar7 = httpdGetVariableByName(server,"del");
    if (phVar7 == (httpVar *)0x0) {
      httpdPrintf(server,"<html><title>Remote Administration Server</title><body><CENTER> \n",
                  extraout_ECX_04,extraout_ECX_04);
      pcVar3 = (server->request).host;
      httpdPrintf(server,"<tr><a href=\"http://%s/?cfg=read\">v1.09 Modify Options</a></tr>",pcVar3)
      ;
      httpdPrintf(server,"<table border=\"0\">\n");
      prVar8 = srv->clients;
      pFVar16 = (FILE *)httpdGetVariableByName(server,"telnet");
      pFVar6 = pFVar16;
      while (prVar8 != (radmcli *)0x0) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int port@[???] */
        local_18 = (char *)0x10;
        if (pFVar16 == (FILE *)0x0) {
          if (prVar8->is_radmin == 3) goto LAB_0804b471;
LAB_0804b478:
          local_3c = (undefined1  [4])0x0;
          local_38.s_addr = 0;
          ppcVar22 = &pcStack_30;
          pcStack_34 = (char *)0x0;
          pcStack_30 = (char *)0x0;
          getsockname(prVar8->l_sock,(sockaddr *)local_3c,(socklen_t *)&local_18);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          uVar19 = (uint)(ushort)((ushort)local_3c._2_2_ >> 8 | local_3c._2_2_ << 8);
          if (local_38.s_addr == 0) {
            if ((server->request).host[0] == '\0') {
                    /* Unresolved local var: sockaddr_in sa@[???]
                       Unresolved local var: socklen_t salen@[???] */
              local_1c = (char *)0x10;
              getsockname(server->clientSock,(sockaddr *)&local_4c,(socklen_t *)&local_1c);
              pcVar18 = inet_ntoa(local_48);
              goto LAB_0804b52a;
            }
                    /* Unresolved local var: char * p@[???] */
            strcpy((char *)&local_14c,pcVar3);
            pcVar18 = strchr((char *)&local_14c,0x3a);
            if (pcVar18 != (char *)0x0) {
              *pcVar18 = '\0';
            }
          }
          else {
            pcVar18 = inet_ntoa(local_38);
LAB_0804b52a:
            pcVar18 = strcpy((char *)&local_14c,pcVar18);
          }
          httpdPrintf(server,"<tr>\n",pcVar18,pcVar18,ppcVar22);
          httpdPrintf(server,"\t<td>%s </td>\n",prVar8->id);
          pcVar18 = inet_ntoa((in_addr)(prVar8->addr).sin_addr.s_addr);
          httpdPrintf(server,"\t<td>%s </td>\n",pcVar18);
          iVar9 = prVar8->is_radmin;
          if (iVar9 == 3) {
            httpdPrintf(server,"\t<td><a href=\"telnet://%s:%d\">TELNET</a></td>\n",&local_14c,
                        uVar19);
            pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=3&refer=%%3Ftelnet\">Del</a></td>\n";
LAB_0804b600:
            httpdPrintf(server,pcVar18,pcVar3,prVar8->id);
            iVar9 = extraout_EAX;
          }
          else {
            if (iVar9 == 1) {
              httpdPrintf(server,"\t<td><a href=\"http://%s:%d\">RADMIN</a></td>\n",&local_14c,
                          uVar19);
              pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=1\">Del</a></td>\n";
              goto LAB_0804b600;
            }
            if (iVar9 == 2) {
              httpdPrintf(server,"\t<td><a href=\"telnet://%s:%d\">TELNET</a></td>\n",&local_14c,
                          uVar19);
              pcVar18 = "\t<td><a href=\"http://%s/?del=%s&type=2\">Del</a></td>\n";
              goto LAB_0804b600;
            }
          }
          httpdPrintf(server,"</tr>\n",iVar9,iVar9);
          prVar8 = prVar8->next;
          pFVar6 = extraout_EAX_00;
        }
        else {
          if (prVar8->is_radmin == 3) goto LAB_0804b478;
LAB_0804b471:
          prVar8 = prVar8->next;
        }
      }
      pFVar16 = pFVar6;
      httpdPrintf(server,"</table>\n",pFVar6,pFVar6);
      pcVar3 = "</body></html>\n";
      goto LAB_0804b65b;
    }
                    /* Unresolved local var: httpVar * var_del@[???]
                       Unresolved local var: char * id@[???]
                       Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int type@[???] */
    pcVar3 = phVar7->value;
    iVar9 = 1;
    phVar7 = httpdGetVariableByName(server,"type");
    if (phVar7 != (httpVar *)0x0) {
      iVar9 = atoi(phVar7->value);
    }
    fprintf(stderr,"del type:%d client: %s\n",iVar9,pcVar3);
    sVar10 = sprintf(local_10aa,"D%d%s\n",iVar9,pcVar3);
    sVar11 = write(radmsrv_ctl[1],local_10aa,sVar10);
    if (sVar11 < 0) goto LAB_0804b328;
    httpdSetResponse(server,"303 See Other\n");
    pFVar6 = (FILE *)&DAT_080566b0;
    phVar7 = httpdGetVariableByName(server,"refer");
    if (phVar7 != (httpVar *)0x0) {
      pFVar6 = (FILE *)phVar7->value;
    }
    pFVar17 = pFVar6;
    pFVar16 = extraout_ECX_05;
    fprintf(stderr,"refer: %s\n",(char *)pFVar6);
    snprintf(local_10aa,0x400,"Location: %s",(char *)pFVar6);
    httpdAddHeader(server,local_10aa);
    httpdPrintf(server,"<HTML>\n<HEAD>\n",pFVar17,pFVar16);
    httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",pFVar6);
    httpdPrintf(server,"</HEAD>\n");
    pcVar3 = "<BODY><a href=\"%s\">Click here</a></BODY>\n";
  }
  else {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int port@[???]
                       Unresolved local var: char[256] refer@[???] */
    prVar8 = radmsrv_find_client(srv,phVar7->value,1);
    if (prVar8 == (radmcli *)0x0) {
      pFVar6 = (FILE *)phVar7->value;
      pcVar3 = "Remote Administration Server cannot find id:%s\n";
      pFVar16 = (FILE *)0x0;
      goto LAB_0804b65b;
    }
    local_1c = (char *)0x10;
    pFVar16 = (FILE *)local_3c;
    local_4c.s_addr = iVar5.s_addr;
    local_48.s_addr = iVar5.s_addr;
    iStack_44.s_addr = iVar5.s_addr;
    iStack_40.s_addr = iVar5.s_addr;
    getsockname(prVar8->l_sock,(sockaddr *)&local_4c,(socklen_t *)&local_1c);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar1 = local_4c.s_addr._2_2_ >> 8;
    uVar2 = local_4c.s_addr._2_2_ << 8;
    if (local_48.s_addr == 0) {
      pFVar16 = &local_14c;
      if ((server->request).host[0] == '\0') {
                    /* Unresolved local var: sockaddr_in sa@[???]
                       Unresolved local var: socklen_t salen@[???] */
        local_18 = (char *)0x10;
        getsockname(server->clientSock,(sockaddr *)local_3c,(socklen_t *)&local_18);
        pcVar3 = inet_ntoa(local_38);
        goto LAB_0804a908;
      }
                    /* Unresolved local var: char * p@[???] */
      strcpy((char *)pFVar16,(server->request).host);
      pcVar3 = strchr((char *)pFVar16,0x3a);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    else {
      pcVar3 = inet_ntoa(local_48);
LAB_0804a908:
      strcpy((char *)&local_14c,pcVar3);
    }
    uVar21 = 0x100;
    pFVar6 = &local_34c;
    memset(pFVar6,0,0x100);
    sprintf((char *)pFVar6,"http://%s:%d",(char *)&local_14c,(uint)(uVar1 | uVar2));
    httpdPrintf(server,"<HTML>\n<HEAD>\n",uVar21,pFVar16);
    httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",pFVar6);
    pcVar3 = "</HEAD>\n";
  }
  httpdPrintf(server,pcVar3,pFVar6);
  pcVar3 = "</HTML>\n";
LAB_0804b65b:
  httpdPrintf(server,pcVar3,pFVar6,pFVar16);
  return;
}



