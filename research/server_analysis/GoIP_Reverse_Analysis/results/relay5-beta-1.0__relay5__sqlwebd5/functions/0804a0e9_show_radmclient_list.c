/* FUNCTION show_radmclient_list @ 0804a0e9 */

/* WARNING: Type propagation algorithm not settling */

void show_radmclient_list(httpd *server)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *local_b18;
  char *local_b14;
  char *local_b10;
  char *local_b0c;
  char *local_b08;
  char *local_b04;
  char *local_b00;
  char *local_afc;
  char *local_af8;
  undefined4 local_af4;
  char cStack_ae5;
  undefined4 local_ae4;
  undefined4 local_ae0;
  undefined4 local_adc;
  undefined4 local_ad8;
  undefined2 local_ad4;
  undefined1 local_ad2;
  undefined1 auStack_a64 [128];
  undefined1 auStack_9e4 [128];
  char acStack_964 [128];
  undefined1 auStack_8e4 [511];
  char acStack_6e5 [4];
  undefined1 auStack_6e1 [4];
  undefined1 auStack_6dd [5];
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined1 local_6d0;
  char acStack_664 [128];
  char acStack_5e4 [128];
  char acStack_564 [128];
  char local_4e4 [512];
  char local_2e4 [127];
  char acStack_265 [4];
  undefined4 auStack_261 [3];
  undefined2 uStack_255;
  undefined1 auStack_253 [495];
  char *local_64;
  char **local_60;
  int local_5c;
  int32_t local_58;
  int local_54;
  int local_50;
  int local_4c;
  httpVar *local_48;
  FILE *local_44;
  int local_40;
  FILE *local_3c;
  FILE *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: int nColumn@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: char[512] upbuf@[???]
                       Unresolved local var: httpVar * var@[???] */
  local_54 = 1;
  local_50 = 0;
  local_4c = 0;
  printf("datacount:%d\n",*datacount);
  iVar2 = httpdAuthenticate(server,ht_realm);
  if (((iVar2 == 0) || (iVar2 = strcmp((server->request).authUser,ht_user), iVar2 != 0)) ||
     (iVar2 = strcmp((server->request).authPassword,ht_pass), iVar2 != 0)) {
    httpdForceAuthenticate(server,ht_realm);
    return;
  }
  local_48 = httpdGetVariableByName(server,"action");
  if (local_48 == (httpVar *)0x0) {
    local_48 = httpdGetVariableByName(server,"del");
    if (local_48 != (httpVar *)0x0) {
                    /* Unresolved local var: char * id@[???]
                       Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???] */
      local_34 = local_48->value;
      fprintf(stderr,"del client: %s\n",local_34);
      sprintf((char *)&local_ae4,"Ddelete from srvdb where uid=\'%s\'",local_34);
      iVar2 = do_sql((char *)((int)&local_ae4 + 1));
      if (iVar2 == 0) {
        *datacount = *datacount + -1;
      }
      httpdSetResponse(server,"303 See Other\n");
      local_48 = httpdGetVariableByName(server,"refer");
      if (local_48 == (httpVar *)0x0) {
        local_30 = "/";
      }
      else {
        local_30 = local_48->value;
      }
      fprintf(stderr,"refer: %s\n",local_30);
      snprintf((char *)&local_ae4,0x400,"Location: %s",local_30);
      httpdAddHeader(server,(char *)&local_ae4);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",local_30);
      httpdPrintf(server,"</HEAD>\n");
      httpdPrintf(server,"<BODY><center><a href=\"%s\">Click here</a></center></BODY>\n",local_30);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
    local_48 = httpdGetVariableByName(server,"update");
    if (local_48 != (httpVar *)0x0) {
                    /* Unresolved local var: char * id@[???] */
      local_2c = local_48->value;
      fprintf(stderr,"update client: %s\n",local_2c);
      strncpy(*sqlinfo.value,local_2c,0x100);
      fprintf(stderr,"set value[0]: %s\n",*sqlinfo.value);
      set_html(server,1);
      return;
    }
    local_48 = httpdGetVariableByName(server,"add");
    if (local_48 != (httpVar *)0x0) {
                    /* Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char * refer@[???] */
      if (*datacount < 0x100) {
        set_html(server,0);
        return;
      }
      fprintf(stderr,"datacount(%d) is over!\n",*datacount);
      local_48 = httpdGetVariableByName(server,"refer");
      if (local_48 == (httpVar *)0x0) {
        local_28 = "/";
      }
      else {
        local_28 = local_48->value;
      }
      memset(&local_ae4,0,0x400);
      snprintf((char *)&local_ae4,0x400,"Location: %s",local_28);
      httpdAddHeader(server,(char *)&local_ae4);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      pcVar3 = local_28;
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"3; URL=%s\">\n",local_28);
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        httpdPrintf(server,"<div>The count of data could not be over 256!</div>\n",pcVar3);
      }
      else {
        httpdPrintf(server,&DAT_08088ff8,pcVar3);
      }
      httpdPrintf(server,"<a href=\"%s\">Click here</a></center></BODY>\n",local_28);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
    local_48 = httpdGetVariableByName(server,"set");
    if (local_48 != (httpVar *)0x0) {
                    /* Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: char[1024] sqlbuf@[???] */
      memset(&local_ae4,0,0x400);
      memset(acStack_6e5 + 1,0,0x400);
      local_ae4 = 0x64707555;
      local_ae0 = 0x20657461;
      local_adc = 0x64767273;
      local_ad8 = 0x45532062;
      local_ad4 = 0x2054;
      local_ad2 = 0;
      for (local_20 = 1; local_20 < sqlinfo.num; local_20 = local_20 + 1) {
        local_48 = httpdGetVariableByName(server,sqlinfo.name[local_20]);
        if (local_48 != (httpVar *)0x0) {
          fprintf(stderr,"value:%s\n",sqlinfo.value[local_20]);
          memset(sqlinfo.value[local_20],0,0x100);
          strncpy(sqlinfo.value[local_20],local_48->value,0x100);
          uVar4 = 0xffffffff;
          pcVar3 = (char *)&local_ae4;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sprintf(&cStack_ae5 + ~uVar4,"%s=\'%s\' ",sqlinfo.name[local_20],sqlinfo.value[local_20]);
          if (local_20 < sqlinfo.num + -1) {
            uVar4 = 0xffffffff;
            pcVar3 = (char *)&local_ae4;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_ae5 + ~uVar4)[0] = ',';
            (&cStack_ae5 + ~uVar4)[1] = '\0';
          }
        }
      }
      local_48 = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_48 != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_48->value,0x100);
        uVar4 = 0xffffffff;
        pcVar3 = (char *)&local_ae4;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        sprintf(&cStack_ae5 + ~uVar4,"where uid=%s",local_48->value);
      }
      fprintf(stderr,"write:%s\n",(char *)&local_ae4);
      local_48 = httpdGetVariableByName(server,"refer");
      if (local_48 == (httpVar *)0x0) {
        local_24 = "/";
      }
      else {
        local_24 = local_48->value;
      }
      fprintf(stderr,"refer: %s\n",local_24);
      sprintf(acStack_6e5 + 1,"select * from srvdb where (%s != %s and %s = \'%s\')",*sqlinfo.name,
              *sqlinfo.value,sqlinfo.name[2],sqlinfo.value[2]);
      puts(acStack_6e5 + 1);
      local_58 = sqlite3_get_table(srvdb,acStack_6e5 + 1,&local_60,datacount,&local_5c,&local_64);
      if ((local_58 == 0) && (*datacount < 1)) {
        sqlite3_free_table(local_60);
        do_sql((char *)((int)&local_ae4 + 1));
        httpdSetResponse(server,"303 See Other\n");
        snprintf((char *)&local_ae4,0x400,"Location: %s",local_24);
        printf("sdddddddddddddd");
        httpdAddHeader(server,(char *)&local_ae4);
        httpdPrintf(server,"<HTML>\n<HEAD>\n");
        httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"10; URL=%s\">\n",local_24);
        httpdPrintf(server,"</HEAD>\n");
        httpdPrintf(server,"<BODY><center><a href=\"%s\">Click here</a><center></BODY>\n",local_24);
        httpdPrintf(server,"</HTML>\n");
        return;
      }
      if (local_58 == 0) {
        printf(&DAT_080890fc,*datacount);
      }
      else {
        printf(&DAT_080890e3,local_64);
      }
      snprintf(acStack_6e5 + 1,0x400,"Location: %s",local_24);
      httpdAddHeader(server,acStack_6e5 + 1);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        pcVar3 = sqlinfo.value[2];
        httpdPrintf(server,"<div>Update error ,Dup ID: %s</div>\n",pcVar3);
      }
      else {
        pcVar3 = sqlinfo.value[2];
        httpdPrintf(server,&DAT_08089128,pcVar3);
      }
      httpdPrintf(server,"<BODY><a href=\"\\\">Click here</a></BODY>\n",pcVar3);
      httpdPrintf(server,"</HTML>\n");
      sqlite3_free_table(local_60);
      return;
    }
    local_48 = httpdGetVariableByName(server,"insert");
    if (local_48 != (httpVar *)0x0) {
                    /* Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char[1024] sqlbuf@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int overflag@[???] */
      local_14 = 0;
      if (*datacount < 0x100) {
        memset(acStack_6e5 + 1,0,0x400);
        memset(&local_ae4,0,0x400);
        stack0xfffff91c = 0x534e4941;
        stack0xfffff920 = 0x20545245;
        auStack_6dd._1_4_ = 0x4f544e49;
        local_6d8 = 0x76727320;
        local_6d4 = 0x28206264;
        local_6d0 = 0;
        for (local_18 = 1; local_18 < sqlinfo.num; local_18 = local_18 + 1) {
          pcVar3 = acStack_6e5;
          uVar4 = 0xffffffff;
          do {
            pcVar3 = pcVar3 + 1;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
          } while (*pcVar3 != '\0');
          sprintf(auStack_8e4 + ~uVar4 + 0x1ff,"%s ",sqlinfo.name[local_18]);
          if (local_18 < sqlinfo.num + -1) {
            pcVar3 = acStack_6e5;
            uVar4 = 0xffffffff;
            do {
              pcVar3 = pcVar3 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pcVar3 != '\0');
            *(undefined2 *)(auStack_8e4 + ~uVar4 + 0x1ff) = 0x2c;
          }
          else {
            pcVar3 = acStack_6e5;
            uVar4 = 0xffffffff;
            do {
              pcVar3 = pcVar3 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pcVar3 != '\0');
            uVar4 = ~uVar4;
            *(undefined4 *)(auStack_8e4 + uVar4 + 0x1ff) = 0x61762029;
            *(undefined4 *)(auStack_6e1 + uVar4) = 0x7365756c;
            *(undefined2 *)(auStack_6dd + uVar4) = 0x28;
          }
        }
        for (local_18 = 1; local_18 < sqlinfo.num; local_18 = local_18 + 1) {
          local_48 = httpdGetVariableByName(server,sqlinfo.name[local_18]);
          if (local_48 != (httpVar *)0x0) {
            fprintf(stderr,"value:%s\n",local_48->value);
            memset(sqlinfo.value[local_18],0,0x100);
            strncpy(sqlinfo.value[local_18],local_48->value,0x100);
            pcVar3 = acStack_6e5;
            uVar4 = 0xffffffff;
            do {
              pcVar3 = pcVar3 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pcVar3 != '\0');
            sprintf(auStack_8e4 + ~uVar4 + 0x1ff,"\'%s\' ",sqlinfo.value[local_18]);
            if (local_18 < sqlinfo.num + -1) {
              pcVar3 = acStack_6e5;
              uVar4 = 0xffffffff;
              do {
                pcVar3 = pcVar3 + 1;
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
              } while (*pcVar3 != '\0');
              *(undefined2 *)(auStack_8e4 + ~uVar4 + 0x1ff) = 0x2c;
            }
            else {
              pcVar3 = acStack_6e5;
              uVar4 = 0xffffffff;
              do {
                pcVar3 = pcVar3 + 1;
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
              } while (*pcVar3 != '\0');
              *(undefined2 *)(auStack_8e4 + ~uVar4 + 0x1ff) = 0x29;
            }
          }
        }
        sprintf((char *)&local_ae4,"select * from srvdb where %s = \'%s\' ",sqlinfo.name[2],
                sqlinfo.value[2]);
        local_58 = sqlite3_get_table(srvdb,(char *)&local_ae4,&local_60,datacount,&local_5c,
                                     &local_64);
        if ((local_58 != 0) || (0 < *datacount)) {
          if (local_58 == 0) {
            printf(&DAT_080890fc,*datacount);
          }
          else {
            printf(&DAT_080890e3,local_64);
          }
          httpdPrintf(server,"<HTML>\n<HEAD>\n");
          httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
          if (zh == 0) {
            pcVar3 = sqlinfo.value[2];
            httpdPrintf(server,"<div>Insert error ,Dup ID: %s</div>\n",pcVar3);
          }
          else {
            pcVar3 = sqlinfo.value[2];
            httpdPrintf(server,&DAT_08089128,pcVar3);
          }
          httpdPrintf(server,"<BODY><a href=\"\\\">Click here</a></BODY>\n",pcVar3);
          httpdPrintf(server,"</HTML>\n");
          sqlite3_free_table(local_60);
          return;
        }
        sqlite3_free_table(local_60);
        iVar2 = do_sql(acStack_6e5 + 2);
        if (iVar2 == 0) {
          *datacount = *datacount + 1;
        }
      }
      else {
        local_14 = 1;
      }
      if (local_14 == 0) {
        httpdSetResponse(server,"303 See Other\n");
      }
      local_48 = httpdGetVariableByName(server,"refer");
      if (local_48 == (httpVar *)0x0) {
        local_1c = "/";
      }
      else {
        local_1c = local_48->value;
      }
      fprintf(stderr,"refer: %s, %d\n",local_1c,local_14);
      snprintf(acStack_6e5 + 1,0x400,"Location: %s",local_1c);
      httpdAddHeader(server,acStack_6e5 + 1);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      if (local_14 == 0) {
        local_af4 = 0;
      }
      else {
        local_af4 = 5;
      }
      pcVar3 = local_1c;
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"%d; URL=%s\">\n",local_af4,local_1c
                 );
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        httpdPrintf(server,"<div>The count of data could not be over 256!</div>\n",local_af4,pcVar3)
        ;
      }
      else {
        httpdPrintf(server,&DAT_080892bc,local_af4,pcVar3);
      }
      httpdPrintf(server,"<a href=\"%s\">Click here</a></center></BODY>\n",local_1c,pcVar3);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
  }
  else {
    puts("action");
    iVar2 = strcmp(local_48->value,"cfg");
    if (iVar2 == 0) {
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[5][128] scfg@[???]
                       Unresolved local var: char[128] buf@[???]
                       Unresolved local var: char[3][128] wcfg@[???]
                       Unresolved local var: int cfgcount@[???] */
      local_40 = 0;
      memset(&local_ae4,0,0x280);
      memset(acStack_6e5 + 1,0,0x180);
      local_44 = fopen("/root/relay5/relay.cfg","r+");
      if (local_44 == (FILE *)0x0) {
        fwrite("open relay.cfg error!\n",1,0x16,stderr);
      }
      else {
        for (; local_40 < 5; local_40 = local_40 + 1) {
          memset(local_2e4,0,0x80);
          pcVar3 = fgets(local_2e4,0x80,local_44);
          if (pcVar3 == (char *)0x0) break;
          sscanf(local_2e4,"%*[^=]=%s",auStack_a64 + local_40 * 0x80 + -0x80);
          printf("cfg%d=%s",local_40,auStack_a64 + local_40 * 0x80 + -0x80);
        }
        fclose(local_44);
      }
      local_44 = fopen(cfgfile,"r+");
      if (local_44 == (FILE *)0x0) {
        fwrite("open cfgfile error!\n",1,0x14,stderr);
      }
      else {
        for (local_40 = 0; local_40 < 3; local_40 = local_40 + 1) {
          memset(local_2e4,0,0x80);
          pcVar3 = fgets(local_2e4,0x80,local_44);
          if (pcVar3 == (char *)0x0) break;
          sscanf(local_2e4,"%*[^=]=%s",acStack_6e5 + local_40 * 0x80 + 1);
          printf("cfg%d=%s",local_40,acStack_6e5 + local_40 * 0x80 + 1);
        }
        fclose(local_44);
      }
      if (zh != 0) {
        httpdPrintf(server,&DAT_08087810);
        httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
        httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n",
                    (server->request).host);
        httpdPrintf(server,&DAT_08087850);
        httpdPrintf(server,
                    "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
        httpdPrintf(server,&DAT_0808787c);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"RELAY_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,&local_ae4);
        httpdPrintf(server,&DAT_080878f1);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"UDP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_a64);
        httpdPrintf(server,&DAT_0808795f);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"TCP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_9e4);
        httpdPrintf(server,&DAT_080879cf);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"INTERFACE\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_8e4);
        httpdPrintf(server,&DAT_08087a3c);
        httpdPrintf(server,"<select name=\'PATA\' class=\"t_input\">\n");
        iVar2 = strcmp(acStack_964,"none");
        if (iVar2 == 0) {
          local_b18 = "selected";
        }
        else {
          local_b18 = "";
        }
        httpdPrintf(server,"\t<option value=\'none\' %s>Default</option>\n",local_b18);
        iVar2 = strcmp(acStack_964,"--mysql");
        if (iVar2 == 0) {
          local_b14 = "selected";
        }
        else {
          local_b14 = "";
        }
        httpdPrintf(server,"\t<option value=\'--mysql\' %s>With Mysql Authentication</option>\n",
                    local_b14);
        iVar2 = strcmp(acStack_964,"--sqlite");
        if (iVar2 == 0) {
          local_b10 = "selected";
        }
        else {
          local_b10 = "";
        }
        httpdPrintf(server,"\t<option value=\'--sqlite\' %s>With Sqlite authentication</option>\n",
                    local_b10);
        iVar2 = strcmp(acStack_964,"--listen");
        if (iVar2 == 0) {
          local_b0c = "selected";
        }
        else {
          local_b0c = "";
        }
        httpdPrintf(server,"\t<option value=\'--listen\' %s>Listen Localhost</option>\n",local_b0c);
        httpdPrintf(server,"</select>");
        httpdPrintf(server,"</td>\n</tr>\n</table>\n");
        httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"cfgsave\" />"
                   );
        httpdPrintf(server,&DAT_08087be8,(server->request).host);
        httpdPrintf(server,"<br><br><form name=\'web_form\' method=\"get\" action=\"\">\n");
        httpdPrintf(server,"<div>Web Server Configuration</div><br>\n");
        httpdPrintf(server,
                    "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
        httpdPrintf(server,&DAT_08087dcd);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"host\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,acStack_6e5 + 1);
        httpdPrintf(server,&DAT_08087e38);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"wusername\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,acStack_664);
        httpdPrintf(server,&DAT_08087eac);
        httpdPrintf(server,
                    "<input type=\"input\" name=\"wpassword\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,acStack_5e4);
        httpdPrintf(server,"</td>\n</tr>\n</table><br>\n");
        httpdPrintf(server,
                    "<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"wcfgsave\" />");
        httpdPrintf(server,&DAT_08087f7c,(server->request).host);
        httpdPrintf(server,&DAT_08088104);
        return;
      }
      httpdPrintf(server,"<html><title>Relay Proxy Configuration</title><body><center>\n");
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n");
      httpdPrintf(server,"<div>Relay Proxy Configuration</div><br>\n");
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      httpdPrintf(server,"<tr>\n<th>RELAY PORT</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"RELAY_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,&local_ae4);
      httpdPrintf(server,"<tr>\n<th>UDP PORT</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"UDP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_a64);
      httpdPrintf(server,"<tr>\n<th>TCP PORT</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"TCP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_9e4);
      httpdPrintf(server,"<tr>\n<th>BIND IP</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"INTERFACE\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_8e4);
      httpdPrintf(server,"<tr>\n<th>Parameter</th>\n<td>\n");
      httpdPrintf(server,"<select name=\'PATA\' class=\"t_input\">\n");
      iVar2 = strcmp(acStack_964,"none");
      if (iVar2 == 0) {
        local_b08 = "selected";
      }
      else {
        local_b08 = "";
      }
      httpdPrintf(server,"\t<option value=\'none\' %s>Default</option>\n",local_b08);
      iVar2 = strcmp(acStack_964,"--mysql");
      if (iVar2 == 0) {
        local_b04 = "selected";
      }
      else {
        local_b04 = "";
      }
      httpdPrintf(server,"\t<option value=\'--mysql\' %s>With Mysql Authentication</option>\n",
                  local_b04);
      iVar2 = strcmp(acStack_964,"--sqlite");
      if (iVar2 == 0) {
        local_b00 = "selected";
      }
      else {
        local_b00 = "";
      }
      httpdPrintf(server,"\t<option value=\'--sqlite\' %s>With Sqlite authentication</option>\n",
                  local_b00);
      iVar2 = strcmp(acStack_964,"--listen");
      if (iVar2 == 0) {
        local_afc = "selected";
      }
      else {
        local_afc = "";
      }
      httpdPrintf(server,"\t<option value=\'--listen\' %s>Listen Localhost</option>\n",local_afc);
      httpdPrintf(server,"</select>");
      httpdPrintf(server,"</td>\n</tr>\n</table></br>\n");
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"cfgsave\" />");
      httpdPrintf(server,
                  "<input type=\"submit\" style=\"width:60;height:30\" name=\"submit\" value=\"Save\" class=\"submit\" onClick=\"return check();\"/>\n<input type=\"submit\" style=\"width:80;height:30\" name=\"submit\" value=\"SaveReboot\" class=\"submit\" onClick=\"return check();\"/>\n</td><input style=\"width:60;height:30\" name=\"submit\" type=\"button\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s/\'\"></td>\n</form>\n"
                  ,(server->request).host);
      httpdPrintf(server,"<br><br><form name=\'web_form\' method=\"get\" action=\"\">\n");
      httpdPrintf(server,"<div>Web Server Configuration</div><br>\n");
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      httpdPrintf(server,"<tr>\n<th>Web Port</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"host\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,acStack_6e5 + 1);
      httpdPrintf(server,"<tr>\n<th>Username</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"wusername\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,acStack_664);
      httpdPrintf(server,"<tr>\n<th>Password</th>\n<td>\n");
      httpdPrintf(server,
                  "<input type=\"input\" name=\"wpassword\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,acStack_5e4);
      httpdPrintf(server,"</td>\n</tr>\n</table><br>\n");
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"wcfgsave\" />")
      ;
      httpdPrintf(server,
                  "<input type=\"submit\" style=\"width:60;height:30\" name=\"submit\" value=\"Save\" class=\"submit\" onClick=\"return check2();\"/>\n<input type=\"submit\" style=\"width:80;height:30\" name=\"submit\" value=\"SaveReboot\" class=\"submit\" onClick=\"return check2();\"/>\n</td><input style=\"width:60;height:30\" name=\"submit\" type=\"button\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s/\'\"></td>\n</form>\n"
                  ,(server->request).host);
      httpdPrintf(server,
                  "</center>\n<script language=\"JavaScript\" type=\"text/JavaScript\">\nvar dec_num=/^[0-9]+$/\nfunction check()\n{\n  if(!dec_num.test(myform.RELAY_PORT.value)){\n    alert(\'RELAY PORT Invalid value\')\n\tmyform.RELAY_PORT.focus();\n\treturn false;\n  }\n  if(!dec_num.test(myform.UDP_PORT.value)){\n    alert(\'UDP PORT Invalid value\')\n\tmyform.UDP_PORT.focus();\n\treturn false;\n  }\n  if(!dec_num.test(myform.TCP_PORT.value)){\n    alert(\'TCP PORT Invalid value\')\n\tmyform.TCP_PORT.focus();\n\treturn false;\n  }\n}\nfunction check2()\n{\n  if(!dec_num.test(web_form.host.value)){\n    alert(\'Web Port Invalid value\')\n\tweb_form.host.focus();\n\treturn false;\n  }\n  if (web_form.wusername.value==\'\')\n  {\n    alert(\"please input username!\");\n\tweb_form.wusername.focus();\n\treturn false;\n  }\n  if (web_form.wpassword.value==\'\')\n  {\n    alert(\"please input password!\");\n\tweb_form.wpassword.focus();\n\treturn false;\n  }\n}\n</script>\n</body></html>\n"
                 );
      return;
    }
    iVar2 = strcmp(local_48->value,"cfgsave");
    if (iVar2 == 0) {
                    /* Unresolved local var: char[4][128] cfg@[???]
                       Unresolved local var: FILE * fp@[???] */
      puts("Savecfg");
      local_48 = httpdGetVariableByName(server,"RELAY_PORT");
      strncpy(acStack_6e5 + 1,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"UDP_PORT");
      strncpy(acStack_664,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"TCP_PORT");
      strncpy(acStack_5e4,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"PATA");
      strncpy(acStack_564,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"INTERFACE");
      strncpy(local_4e4,local_48->value,0x80);
      local_3c = fopen("/root/relay5/relay.cfg","w");
      if (local_3c != (FILE *)0x0) {
        if (local_4e4[0] == '\0') {
          local_af8 = "";
        }
        else {
          local_af8 = local_4e4;
        }
        fprintf(local_3c,"RELAY_PORT=%s\nUDP_PORT=%s\nTCP_PORT=%s\nPATA=%s\nINTERFACE=%s\n",
                acStack_6e5 + 1,acStack_664,acStack_5e4,acStack_564,local_af8);
        fclose(local_3c);
      }
      local_48 = httpdGetVariableByName(server,"submit");
      iVar2 = strcmp(local_48->value,&DAT_08088d13);
      if ((iVar2 == 0) || (iVar2 = strcmp(local_48->value,"SaveReboot"), iVar2 == 0)) {
        system("/root/relay5/run_relaysrv");
        puts("Save and Reboot");
      }
      httpdAddHeader(server,"Location: /");
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"2; URL=/\">\n");
      httpdPrintf(server,"</HEAD>\n");
      httpdPrintf(server,
                  "<BODY><center><tr>SUCCESS!</tr><tr align=\'>enter\'><a href=\"/\">Click here</a></tr></center></BODY>\n"
                 );
      httpdPrintf(server,"</HTML>\n");
      return;
    }
    iVar2 = strcmp(local_48->value,"wcfgsave");
    if (iVar2 == 0) {
                    /* Unresolved local var: char[3][128] cfg@[???]
                       Unresolved local var: FILE * fp@[???] */
      puts("Web Savecfg");
      local_48 = httpdGetVariableByName(server,"host");
      strncpy(acStack_6e5 + 1,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"wusername");
      strncpy(acStack_664,local_48->value,0x80);
      local_48 = httpdGetVariableByName(server,"wpassword");
      strncpy(acStack_5e4,local_48->value,0x80);
      local_38 = fopen(cfgfile,"w");
      if (local_38 != (FILE *)0x0) {
        fprintf(local_38,"PORT=%s\nUSER=%s\nPASSWD=%s\n",acStack_6e5 + 1,acStack_664,acStack_5e4);
        fclose(local_38);
      }
      local_48 = httpdGetVariableByName(server,"submit");
      iVar2 = strcmp(local_48->value,&DAT_08088d13);
      if ((iVar2 == 0) || (iVar2 = strcmp(local_48->value,"SaveReboot"), iVar2 == 0)) {
        system("/root/relay5/run_sqlwebd");
        puts("Webd Save and Reboot");
      }
      httpdAddHeader(server,"Location: /");
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"2; URL=/\">\n");
      httpdPrintf(server,"</HEAD>\n");
      httpdPrintf(server,
                  "<BODY><center><tr>SUCCESS!</tr><tr align=\'>enter\'><a href=\"/\">Click here</a></tr></center></BODY>\n"
                 );
      httpdPrintf(server,"</HTML>\n");
      return;
    }
  }
  local_58 = sqlite3_get_table(srvdb,"select * from srvdb",&local_60,datacount,&local_5c,&local_64);
  if (zh == 0) {
    httpdPrintf(server,"<html><title>Relay Proxy Manage</title><body><center>\n");
    httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
    pcVar3 = (server->request).host;
    httpdPrintf(server,"\t<a href=\"http://%s/?action=cfg\">Relay Proxy configuration</a><br><br>\n"
                ,pcVar3);
    httpdPrintf(server,"<div>Relay Proxy Manage v1.0</div>\n");
    httpdPrintf(server,"<table border=\"1\">\n");
    if (local_58 == 0) {
      printf(&DAT_080893b3,*datacount);
      httpdPrintf(server,"<tr align=\"center\">\n",pcVar3);
      for (local_4c = 1; local_4c < local_5c + -1; local_4c = local_4c + 1) {
        pcVar3 = local_60[local_54];
        httpdPrintf(server,"\t<td width=\"40%\"><font color=\"#0000FF\"><b>%s</b></font></td>\n",
                    pcVar3);
        local_54 = local_54 + 1;
      }
      local_54 = local_54 + 1;
      httpdPrintf(server,"</tr>\n",pcVar3);
      for (local_50 = 0; local_50 < *datacount; local_50 = local_50 + 1) {
        httpdPrintf(server,"<tr align=center>\n",pcVar3);
        memset(acStack_265 + 1,0,0x200);
        sprintf(acStack_265 + 1,"\t<td><a href=\"http://%s/?update=%s&uid=%s",(server->request).host
                ,local_60[local_54],local_60[local_54]);
        iVar2 = local_54;
        for (local_4c = 1; local_54 = iVar2 + 1, local_4c < local_5c + -1; local_4c = local_4c + 1)
        {
          httpdPrintf(server,"\t<td>%s </td>\n",local_60[local_54]);
          iVar2 = local_54;
        }
        local_54 = iVar2 + 2;
        pcVar3 = (server->request).host;
        httpdPrintf(server,
                    "\t<td><a href=\"http://%s/?del=%s\" onClick=\"return confirm(\'Sure to delete?\')\">Delete</a></td>\n"
                    ,pcVar3,local_60[local_54 - local_5c]);
        pcVar5 = acStack_265;
        uVar4 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pcVar5 != '\0');
        uVar4 = ~uVar4;
        builtin_strncpy(local_2e4 + uVar4 + 0x7f,"\">Mo",4);
        *(undefined4 *)((int)auStack_261 + uVar4) = 0x79666964;
        *(undefined4 *)((int)auStack_261 + uVar4 + 4) = 0x3e612f3c;
        *(undefined4 *)((int)auStack_261 + uVar4 + 8) = 0x64742f3c;
        *(undefined2 *)((int)auStack_261 + uVar4 + 0xc) = 0xa3e;
        auStack_253[uVar4] = 0;
        httpdPrintf(server,acStack_265 + 1);
        httpdPrintf(server,"</tr>\n");
      }
    }
    else {
      fprintf(stderr,"read db error:%s\n",local_64);
    }
    httpdPrintf(server,"</table>\n");
    httpdPrintf(server,"\t<a href=\"http://%s/?add=\">Add</a>\n",(server->request).host);
    httpdPrintf(server,"</center></body></html>\n");
  }
  else {
    httpdPrintf(server,&DAT_080892f8);
    httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
    pcVar3 = (server->request).host;
    httpdPrintf(server,&DAT_08089338,pcVar3);
    httpdPrintf(server,&DAT_08089380);
    httpdPrintf(server,"<table border=\"1\">\n");
    if (local_58 == 0) {
      printf(&DAT_080893b3,*datacount);
      httpdPrintf(server,"<tr align=\"center\">\n",pcVar3);
      for (local_4c = 1; local_4c < local_5c + -1; local_4c = local_4c + 1) {
        pcVar3 = zhname[local_4c];
        httpdPrintf(server,"\t<td width=\"40%\" ><font color=\"#0000FF\"><b>%s</b></font></td>\n",
                    pcVar3);
        local_54 = local_54 + 1;
      }
      local_54 = local_54 + 1;
      httpdPrintf(server,"</tr>\n",pcVar3);
      for (local_50 = 0; local_50 < *datacount; local_50 = local_50 + 1) {
        httpdPrintf(server,"<tr align=center>\n",pcVar3);
        memset(acStack_265 + 1,0,0x200);
        sprintf(acStack_265 + 1,"\t<td><a href=\"http://%s/?update=%s&uid=%s",(server->request).host
                ,local_60[local_54],local_60[local_54]);
        iVar2 = local_54;
        for (local_4c = 1; local_54 = iVar2 + 1, local_4c < local_5c + -1; local_4c = local_4c + 1)
        {
          httpdPrintf(server,"\t<td>%s </td>\n",local_60[local_54]);
          iVar2 = local_54;
        }
        local_54 = iVar2 + 2;
        pcVar3 = (server->request).host;
        httpdPrintf(server,&DAT_08089474,pcVar3,local_60[local_54 - local_5c]);
        pcVar5 = acStack_265;
        uVar4 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pcVar5 != '\0');
        uVar4 = ~uVar4;
        pcVar5 = local_2e4 + uVar4 + 0x7f;
        pcVar5[0] = '\"';
        pcVar5[1] = '>';
        pcVar5[2] = -0x1c;
        pcVar5[3] = -0x41;
        *(undefined4 *)((int)auStack_261 + uVar4) = 0xb994e6ae;
        *(undefined4 *)((int)auStack_261 + uVar4 + 4) = 0x3e612f3c;
        *(undefined4 *)((int)auStack_261 + uVar4 + 8) = 0x64742f3c;
        *(undefined2 *)((int)auStack_261 + uVar4 + 0xc) = 0xa3e;
        auStack_253[uVar4] = 0;
        httpdPrintf(server,acStack_265 + 1);
        httpdPrintf(server,"</tr>\n");
      }
    }
    else {
      fprintf(stderr,"read db error:%s\n",local_64);
    }
    httpdPrintf(server,"</table>\n");
    httpdPrintf(server,&DAT_080894ec,(server->request).host);
    httpdPrintf(server,"</center></body></html>\n");
  }
  sqlite3_free_table(local_60);
  return;
}



