/* FUNCTION show_radmclient_list @ 0804a24f */

void show_radmclient_list(httpd *server)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  FILE *pFVar6;
  undefined4 local_21f8;
  char *local_21f4;
  char *local_21f0;
  char *local_21ec;
  char *local_21e8;
  char *local_21e4;
  char *local_21e0;
  char *local_21dc;
  char *local_21d8;
  int local_21d4;
  int local_21d0;
  char local_21cc [1024];
  char local_1dcc [1024];
  char local_19cc [1024];
  char local_15cc [1024];
  char local_11cc [1024];
  char local_dcc;
  char acStack_dcb [1023];
  char local_9cc [128];
  char acStack_94c [128];
  char acStack_8cc [128];
  char local_84c [128];
  char acStack_7cc [128];
  char acStack_74c [128];
  char acStack_6cc [140];
  FILE *local_640;
  char local_63c [128];
  undefined1 auStack_5bc [128];
  undefined1 auStack_53c [128];
  char local_4bc [128];
  char local_43c [128];
  undefined1 auStack_3bc [128];
  undefined1 auStack_33c [128];
  char acStack_2bc [136];
  FILE *local_234;
  httpVar *local_230;
  char local_22c [516];
  char *local_28;
  char **local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int32_t local_10;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: int nColumn@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: char[512] upbuf@[???]
                       Unresolved local var: httpVar * var@[???] */
  local_18 = 1;
  local_1c = 0;
  local_20 = 0;
  printf("datacount:%d\n",*datacount);
  iVar1 = httpdAuthenticate(server,ht_realm);
  if (((iVar1 == 0) || (iVar1 = strcmp((server->request).authUser,ht_user), iVar1 != 0)) ||
     (iVar1 = strcmp((server->request).authPassword,ht_pass), iVar1 != 0)) {
    httpdForceAuthenticate(server,ht_realm);
    return;
  }
  local_230 = httpdGetVariableByName(server,"action");
  if (local_230 == (httpVar *)0x0) {
    local_230 = httpdGetVariableByName(server,"del");
    if (local_230 != (httpVar *)0x0) {
                    /* Unresolved local var: char * id@[???]
                       Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???] */
      local_640 = (FILE *)local_230->value;
      fprintf(stderr,"del client: %s\n",(char *)local_640);
      sprintf(&local_dcc,"Ddelete from srvdb where uid=\'%s\'",(char *)local_640);
      iVar1 = do_sql(acStack_dcb);
      if (iVar1 == 0) {
        *datacount = *datacount + -1;
      }
      httpdSetResponse(server,"303 See Other\n");
      local_230 = httpdGetVariableByName(server,"refer");
      if (local_230 == (httpVar *)0x0) {
        local_234 = (FILE *)&DAT_080888bf;
      }
      else {
        local_234 = (FILE *)local_230->value;
      }
      fprintf(stderr,"refer: %s\n",(char *)local_234);
      snprintf(&local_dcc,0x400,"Location: %s",(char *)local_234);
      httpdAddHeader(server,&local_dcc);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n",local_234);
      httpdPrintf(server,"</HEAD>\n");
      httpdPrintf(server,"<BODY><center><a href=\"%s\">Click here</a></center></BODY>\n",local_234);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
    local_230 = httpdGetVariableByName(server,"update");
    if (local_230 != (httpVar *)0x0) {
                    /* Unresolved local var: char * id@[???] */
      local_640 = (FILE *)local_230->value;
      fprintf(stderr,"update client: %s\n",(char *)local_640);
      strncpy(*sqlinfo.value,(char *)local_640,0x100);
      fprintf(stderr,"set value[0]: %s\n",*sqlinfo.value);
      set_html(server,1);
      return;
    }
    local_230 = httpdGetVariableByName(server,"add");
    if (local_230 != (httpVar *)0x0) {
                    /* Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char * refer@[???] */
      if (*datacount < 0x100) {
        set_html(server,0);
        return;
      }
      fprintf(stderr,"datacount(%d) is over!\n",*datacount);
      local_230 = httpdGetVariableByName(server,"refer");
      if (local_230 == (httpVar *)0x0) {
        local_640 = (FILE *)&DAT_080888bf;
      }
      else {
        local_640 = (FILE *)local_230->value;
      }
      bzero(local_11cc,0x400);
      snprintf(local_11cc,0x400,"Location: %s",(char *)local_640);
      httpdAddHeader(server,local_11cc);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      pFVar6 = local_640;
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"3; URL=%s\">\n",local_640);
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        httpdPrintf(server,"<div>The count of data could not be over 256!</div>\n",pFVar6);
      }
      else {
        httpdPrintf(server,&DAT_080889dc,pFVar6);
      }
      httpdPrintf(server,"<a href=\"%s\">Click here</a></center></BODY>\n",local_640);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
    local_230 = httpdGetVariableByName(server,"set");
    if (local_230 != (httpVar *)0x0) {
                    /* Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: char[1024] sqlbuf@[???] */
      bzero(local_15cc,0x400);
      bzero(local_19cc,0x400);
      sprintf(local_15cc,"Uupdate srvdb SET ");
      for (local_234 = (FILE *)0x1; (int)local_234 < sqlinfo.num;
          local_234 = (FILE *)((int)local_234 + 1)) {
        local_230 = httpdGetVariableByName(server,sqlinfo.name[(int)local_234]);
        if (local_230 != (httpVar *)0x0) {
          fprintf(stderr,"value:%s\n",sqlinfo.value[(int)local_234]);
          bzero(sqlinfo.value[(int)local_234],0x100);
          strncpy(sqlinfo.value[(int)local_234],local_230->value,0x100);
          pcVar2 = sqlinfo.value[(int)local_234];
          pcVar5 = sqlinfo.name[(int)local_234];
          pcVar4 = "%s=\'%s\' ";
          sVar3 = strlen(local_15cc);
          sprintf(local_15cc + sVar3,pcVar4,pcVar5,pcVar2);
          if ((int)local_234 < sqlinfo.num + -1) {
            pcVar4 = ",";
            sVar3 = strlen(local_15cc);
            sprintf(local_15cc + sVar3,pcVar4,pcVar5,pcVar2);
          }
        }
      }
      local_230 = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_230 != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_230->value,0x100);
        pcVar2 = local_230->value;
        pcVar5 = "where uid=%s";
        sVar3 = strlen(local_15cc);
        sprintf(local_15cc + sVar3,pcVar5,pcVar2);
      }
      fprintf(stderr,"write:%s\n",local_15cc);
      local_230 = httpdGetVariableByName(server,"refer");
      if (local_230 == (httpVar *)0x0) {
        local_640 = (FILE *)&DAT_080888bf;
      }
      else {
        local_640 = (FILE *)local_230->value;
      }
      fprintf(stderr,"refer: %s\n",(char *)local_640);
      sprintf(local_19cc,"select * from srvdb where (%s != %s and %s = \'%s\')",*sqlinfo.name,
              *sqlinfo.value,sqlinfo.name[2],sqlinfo.value[2]);
      printf("%s\n",local_19cc);
      local_10 = sqlite3_get_table(srvdb,local_19cc,&local_24,datacount,&local_14,&local_28);
      if ((local_10 == 0) && (*datacount < 1)) {
        sqlite3_free_table(local_24);
        do_sql(local_15cc + 1);
        httpdSetResponse(server,"303 See Other\n");
        snprintf(local_15cc,0x400,"Location: %s",(char *)local_640);
        printf("sdddddddddddddd");
        httpdAddHeader(server,local_15cc);
        httpdPrintf(server,"<HTML>\n<HEAD>\n");
        httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"10; URL=%s\">\n",local_640);
        httpdPrintf(server,"</HEAD>\n");
        httpdPrintf(server,"<BODY><center><a href=\"%s\">Click here</a><center></BODY>\n",local_640)
        ;
        httpdPrintf(server,"</HTML>\n");
        return;
      }
      if (local_10 == 0) {
        printf(&DAT_08088af8,*datacount);
      }
      else {
        printf(&DAT_08088adf,local_28);
      }
      snprintf(local_19cc,0x400,"Location: %s",(char *)local_640);
      httpdAddHeader(server,local_19cc);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        pcVar2 = sqlinfo.value[2];
        httpdPrintf(server,"<div>Update error ,Dup ID: %s</div>\n",pcVar2);
      }
      else {
        pcVar2 = sqlinfo.value[2];
        httpdPrintf(server,&DAT_08088b24,pcVar2);
      }
      httpdPrintf(server,"<BODY><a href=\"\\\">Click here</a></BODY>\n",pcVar2);
      httpdPrintf(server,"</HTML>\n");
      sqlite3_free_table(local_24);
      return;
    }
    local_230 = httpdGetVariableByName(server,"insert");
    if (local_230 != (httpVar *)0x0) {
                    /* Unresolved local var: char * refer@[???]
                       Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: char[1024] sqlbuf@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int overflag@[???] */
      local_21d4 = 0;
      if (*datacount < 0x100) {
        bzero(local_1dcc,0x400);
        bzero(local_21cc,0x400);
        sprintf(local_1dcc,"AINSERT INTO srvdb (");
        for (local_21d0 = 1; local_21d0 < sqlinfo.num; local_21d0 = local_21d0 + 1) {
          pcVar2 = sqlinfo.name[local_21d0];
          pcVar5 = "%s ";
          sVar3 = strlen(local_1dcc);
          sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
          if (local_21d0 < sqlinfo.num + -1) {
            pcVar5 = ",";
            sVar3 = strlen(local_1dcc);
            sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
          }
          else {
            pcVar5 = ") values(";
            sVar3 = strlen(local_1dcc);
            sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
          }
        }
        for (local_21d0 = 1; local_21d0 < sqlinfo.num; local_21d0 = local_21d0 + 1) {
          local_230 = httpdGetVariableByName(server,sqlinfo.name[local_21d0]);
          if (local_230 != (httpVar *)0x0) {
            fprintf(stderr,"value:%s\n",local_230->value);
            bzero(sqlinfo.value[local_21d0],0x100);
            strncpy(sqlinfo.value[local_21d0],local_230->value,0x100);
            pcVar2 = sqlinfo.value[local_21d0];
            pcVar5 = "\'%s\' ";
            sVar3 = strlen(local_1dcc);
            sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
            if (local_21d0 < sqlinfo.num + -1) {
              pcVar5 = ",";
              sVar3 = strlen(local_1dcc);
              sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
            }
            else {
              pcVar5 = ")";
              sVar3 = strlen(local_1dcc);
              sprintf(local_1dcc + sVar3,pcVar5,pcVar2);
            }
          }
        }
        sprintf(local_21cc,"select * from srvdb where %s = \'%s\' ",sqlinfo.name[2],sqlinfo.value[2]
               );
        local_10 = sqlite3_get_table(srvdb,local_21cc,&local_24,datacount,&local_14,&local_28);
        if ((local_10 != 0) || (0 < *datacount)) {
          if (local_10 == 0) {
            printf(&DAT_08088af8,*datacount);
          }
          else {
            printf(&DAT_08088adf,local_28);
          }
          httpdPrintf(server,"<HTML>\n<HEAD>\n");
          httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
          if (zh == 0) {
            pcVar2 = sqlinfo.value[2];
            httpdPrintf(server,"<div>Insert error ,Dup ID: %s</div>\n",pcVar2);
          }
          else {
            pcVar2 = sqlinfo.value[2];
            httpdPrintf(server,&DAT_08088b24,pcVar2);
          }
          httpdPrintf(server,"<BODY><a href=\"\\\">Click here</a></BODY>\n",pcVar2);
          httpdPrintf(server,"</HTML>\n");
          sqlite3_free_table(local_24);
          return;
        }
        sqlite3_free_table(local_24);
        iVar1 = do_sql(local_1dcc + 1);
        if (iVar1 == 0) {
          *datacount = *datacount + 1;
        }
      }
      else {
        local_21d4 = 1;
      }
      if (local_21d4 == 0) {
        httpdSetResponse(server,"303 See Other\n");
      }
      local_230 = httpdGetVariableByName(server,"refer");
      if (local_230 == (httpVar *)0x0) {
        local_640 = (FILE *)&DAT_080888bf;
      }
      else {
        local_640 = (FILE *)local_230->value;
      }
      fprintf(stderr,"refer: %s, %d\n",(char *)local_640,local_21d4);
      snprintf(local_1dcc,0x400,"Location: %s",(char *)local_640);
      httpdAddHeader(server,local_1dcc);
      httpdPrintf(server,"<HTML>\n<HEAD>\n");
      if (local_21d4 == 0) {
        local_21f8 = 0;
      }
      else {
        local_21f8 = 5;
      }
      pFVar6 = local_640;
      httpdPrintf(server,"<META HTTP-EQUIV=\"refresh\" CONTENT=\"%d; URL=%s\">\n",local_21f8,
                  local_640);
      httpdPrintf(server,"</HEAD>\n<BODY><center>\n");
      if (zh == 0) {
        httpdPrintf(server,"<div>The count of data could not be over 256!</div>\n",local_21f8,pFVar6
                   );
      }
      else {
        httpdPrintf(server,&DAT_08088cdc,local_21f8,pFVar6);
      }
      httpdPrintf(server,"<a href=\"%s\">Click here</a></center></BODY>\n",local_640,pFVar6);
      httpdPrintf(server,"</HTML>\n");
      return;
    }
  }
  else {
    printf("action\n");
    iVar1 = strcmp(local_230->value,"cfg");
    if (iVar1 == 0) {
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[4][128] scfg@[???]
                       Unresolved local var: char[128] buf@[???]
                       Unresolved local var: char[3][128] wcfg@[???]
                       Unresolved local var: int cfgcount@[???] */
      local_640 = (FILE *)0x0;
      bzero(local_43c,0x200);
      bzero(local_63c,0x180);
      local_234 = fopen("/root/relay/relay.cfg","r+");
      if (local_234 == (FILE *)0x0) {
        fprintf(stderr,"open relay.cfg error!\n");
      }
      else {
        for (; (int)local_640 < 4; local_640 = (FILE *)((int)local_640 + 1)) {
          bzero(local_4bc,0x80);
          pcVar2 = fgets(local_4bc,0x80,local_234);
          if (pcVar2 == (char *)0x0) break;
          sscanf(local_4bc,"%*[^=]=%s",local_43c + (int)local_640 * 0x80);
          printf("cfg%d=%s",(int)local_640,local_43c + (int)local_640 * 0x80);
        }
        fclose(local_234);
      }
      local_234 = fopen(cfgfile,"r+");
      if (local_234 == (FILE *)0x0) {
        fprintf(stderr,"open cfgfile error!\n");
      }
      else {
        for (local_640 = (FILE *)0x0; (int)local_640 < 3; local_640 = (FILE *)((int)local_640 + 1))
        {
          bzero(local_4bc,0x80);
          pcVar2 = fgets(local_4bc,0x80,local_234);
          if (pcVar2 == (char *)0x0) break;
          sscanf(local_4bc,"%*[^=]=%s",local_63c + (int)local_640 * 0x80);
          printf("cfg%d=%s",(int)local_640,local_63c + (int)local_640 * 0x80);
        }
        fclose(local_234);
      }
      if (zh == 0) {
        httpdPrintf(server,"<html><title>Relay Proxy Configuration</title><body><center>\n");
        httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
        httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n");
        httpdPrintf(server,"<div>Relay Proxy Configuration</div><br>\n");
        httpdPrintf(server,
                    "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
        httpdPrintf(server,"<tr>\n<th>RELAY PORT</th>\n<td>\n");
        httpdPrintf(server,
                    "<input type=\"input\" name=\"RELAY_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,local_43c);
        httpdPrintf(server,"<tr>\n<th>UDP PORT</th>\n<td>\n");
        httpdPrintf(server,
                    "<input type=\"input\" name=\"UDP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_3bc);
        httpdPrintf(server,"<tr>\n<th>TCP PORT</th>\n<td>\n");
        httpdPrintf(server,
                    "<input type=\"input\" name=\"TCP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_33c);
        httpdPrintf(server,"<tr>\n<th>Parameter</th>\n<td>\n");
        httpdPrintf(server,"<select name=\'PATA\' class=\"t_input\">\n");
        iVar1 = strcmp(acStack_2bc,"none");
        if (iVar1 == 0) {
          local_21e8 = "selected";
        }
        else {
          local_21e8 = "";
        }
        httpdPrintf(server,"\t<option value=\'none\' %s>Default</option>\n",local_21e8);
        iVar1 = strcmp(acStack_2bc,"--mysql");
        if (iVar1 == 0) {
          local_21ec = "selected";
        }
        else {
          local_21ec = "";
        }
        httpdPrintf(server,"\t<option value=\'--mysql\' %s>With Mysql Authentication</option>\n",
                    local_21ec);
        iVar1 = strcmp(acStack_2bc,"--sqlite");
        if (iVar1 == 0) {
          local_21f0 = "selected";
        }
        else {
          local_21f0 = "";
        }
        httpdPrintf(server,"\t<option value=\'--sqlite\' %s>With Sqlite authentication</option>\n",
                    local_21f0);
        iVar1 = strcmp(acStack_2bc,"--listen");
        if (iVar1 == 0) {
          local_21f4 = "selected";
        }
        else {
          local_21f4 = "";
        }
        httpdPrintf(server,"\t<option value=\'--listen\' %s>Listen Localhost</option>\n",local_21f4)
        ;
        httpdPrintf(server,"</select>");
        httpdPrintf(server,"</td>\n</tr>\n</table></br>\n");
        httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"cfgsave\" />"
                   );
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
                    ,local_63c);
        httpdPrintf(server,"<tr>\n<th>Username</th>\n<td>\n");
        httpdPrintf(server,
                    "<input type=\"input\" name=\"wusername\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_5bc);
        httpdPrintf(server,"<tr>\n<th>Password</th>\n<td>\n");
        httpdPrintf(server,
                    "<input type=\"input\" name=\"wpassword\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                    ,auStack_53c);
        httpdPrintf(server,"</td>\n</tr>\n</table><br>\n");
        httpdPrintf(server,
                    "<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"wcfgsave\" />");
        httpdPrintf(server,
                    "<input type=\"submit\" style=\"width:60;height:30\" name=\"submit\" value=\"Save\" class=\"submit\" onClick=\"return check2();\"/>\n<input type=\"submit\" style=\"width:80;height:30\" name=\"submit\" value=\"SaveReboot\" class=\"submit\" onClick=\"return check2();\"/>\n</td><input style=\"width:60;height:30\" name=\"submit\" type=\"button\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s/\'\"></td>\n</form>\n"
                    ,(server->request).host);
        httpdPrintf(server,
                    "</center>\n<script language=\"JavaScript\" type=\"text/JavaScript\">\nvar dec_num=/^[0-9]+$/\nfunction check()\n{\n  if(!dec_num.test(myform.RELAY_PORT.value)){\n    alert(\'RELAY PORT Invalid value\')\n\tmyform.RELAY_PORT.focus();\n\treturn false;\n  }\n  if(!dec_num.test(myform.UDP_PORT.value)){\n    alert(\'UDP PORT Invalid value\')\n\tmyform.UDP_PORT.focus();\n\treturn false;\n  }\n  if(!dec_num.test(myform.TCP_PORT.value)){\n    alert(\'TCP PORT Invalid value\')\n\tmyform.TCP_PORT.focus();\n\treturn false;\n  }\n}\nfunction check2()\n{\n  if(!dec_num.test(web_form.host.value)){\n    alert(\'Web Port Invalid value\')\n\tweb_form.host.focus();\n\treturn false;\n  }\n  if (web_form.wusername.value==\'\')\n  {\n    alert(\"please input username!\");\n\tweb_form.wusername.focus();\n\treturn false;\n  }\n  if (web_form.wpassword.value==\'\')\n  {\n    alert(\"please input password!\");\n\tweb_form.wpassword.focus();\n\treturn false;\n  }\n}\n</script>\n</body></html>\n"
                   );
        return;
      }
      httpdPrintf(server,&DAT_08087290);
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n",
                  (server->request).host);
      httpdPrintf(server,&DAT_080872d0);
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      httpdPrintf(server,&DAT_080872fc);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"RELAY_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,local_43c);
      httpdPrintf(server,&DAT_08087371);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"UDP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_3bc);
      httpdPrintf(server,&DAT_080873df);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"TCP_PORT\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_33c);
      httpdPrintf(server,&DAT_08087450);
      httpdPrintf(server,"<select name=\'PATA\' class=\"t_input\">\n");
      iVar1 = strcmp(acStack_2bc,"none");
      if (iVar1 == 0) {
        local_21d8 = "selected";
      }
      else {
        local_21d8 = "";
      }
      httpdPrintf(server,"\t<option value=\'none\' %s>Default</option>\n",local_21d8);
      iVar1 = strcmp(acStack_2bc,"--mysql");
      if (iVar1 == 0) {
        local_21dc = "selected";
      }
      else {
        local_21dc = "";
      }
      httpdPrintf(server,"\t<option value=\'--mysql\' %s>With Mysql Authentication</option>\n",
                  local_21dc);
      iVar1 = strcmp(acStack_2bc,"--sqlite");
      if (iVar1 == 0) {
        local_21e0 = "selected";
      }
      else {
        local_21e0 = "";
      }
      httpdPrintf(server,"\t<option value=\'--sqlite\' %s>With Sqlite authentication</option>\n",
                  local_21e0);
      iVar1 = strcmp(acStack_2bc,"--listen");
      if (iVar1 == 0) {
        local_21e4 = "selected";
      }
      else {
        local_21e4 = "";
      }
      httpdPrintf(server,"\t<option value=\'--listen\' %s>Listen Localhost</option>\n",local_21e4);
      httpdPrintf(server,"</select>");
      httpdPrintf(server,"</td>\n</tr>\n</table>\n");
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"cfgsave\" />");
      httpdPrintf(server,&DAT_080875fc,(server->request).host);
      httpdPrintf(server,"<br><br><form name=\'web_form\' method=\"get\" action=\"\">\n");
      httpdPrintf(server,"<div>Web Server Configuration</div><br>\n");
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      httpdPrintf(server,&DAT_080877e1);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"host\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,local_63c);
      httpdPrintf(server,&DAT_0808784c);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"wusername\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_5bc);
      httpdPrintf(server,&DAT_080878c0);
      httpdPrintf(server,
                  "<input type=\"input\" name=\"wpassword\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                  ,auStack_53c);
      httpdPrintf(server,"</td>\n</tr>\n</table><br>\n");
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"action\" value=\"wcfgsave\" />")
      ;
      httpdPrintf(server,&DAT_08087990,(server->request).host);
      httpdPrintf(server,&DAT_08087b18);
      return;
    }
    iVar1 = strcmp(local_230->value,"cfgsave");
    if (iVar1 == 0) {
                    /* Unresolved local var: char[4][128] cfg@[???]
                       Unresolved local var: FILE * fp@[???] */
      printf("Savecfg\n");
      local_230 = httpdGetVariableByName(server,"RELAY_PORT");
      strncpy(local_84c,local_230->value,0x80);
      local_230 = httpdGetVariableByName(server,"UDP_PORT");
      strncpy(acStack_7cc,local_230->value,0x80);
      local_230 = httpdGetVariableByName(server,"TCP_PORT");
      strncpy(acStack_74c,local_230->value,0x80);
      local_230 = httpdGetVariableByName(server,"PATA");
      strncpy(acStack_6cc,local_230->value,0x80);
      local_640 = fopen("/root/relay/relay.cfg","w");
      if (local_640 != (FILE *)0x0) {
        fprintf(local_640,"RELAY_PORT=%s\nUDP_PORT=%s\nTCP_PORT=%s\nPATA=%s\n",local_84c,acStack_7cc
                ,acStack_74c,acStack_6cc);
        fclose(local_640);
      }
      local_230 = httpdGetVariableByName(server,"submit");
      iVar1 = strcmp(local_230->value,&DAT_080886f6);
      if ((iVar1 == 0) || (iVar1 = strcmp(local_230->value,"SaveReboot"), iVar1 == 0)) {
        system("/root/relay/run_relaysrv");
        printf("Save and Reboot\n");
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
    iVar1 = strcmp(local_230->value,"wcfgsave");
    if (iVar1 == 0) {
                    /* Unresolved local var: char[3][128] cfg@[???]
                       Unresolved local var: FILE * fp@[???] */
      printf("Web Savecfg\n");
      local_230 = httpdGetVariableByName(server,"host");
      strncpy(local_9cc,local_230->value,0x80);
      local_230 = httpdGetVariableByName(server,"wusername");
      strncpy(acStack_94c,local_230->value,0x80);
      local_230 = httpdGetVariableByName(server,"wpassword");
      strncpy(acStack_8cc,local_230->value,0x80);
      local_640 = fopen(cfgfile,"w");
      if (local_640 != (FILE *)0x0) {
        fprintf(local_640,"PORT=%s\nUSER=%s\nPASSWD=%s\n",local_9cc,acStack_94c,acStack_8cc);
        fclose(local_640);
      }
      local_230 = httpdGetVariableByName(server,"submit");
      iVar1 = strcmp(local_230->value,&DAT_080886f6);
      if ((iVar1 == 0) || (iVar1 = strcmp(local_230->value,"SaveReboot"), iVar1 == 0)) {
        system("/root/relay/run_sqlwebd");
        printf("Webd Save and Reboot\n");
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
  local_10 = sqlite3_get_table(srvdb,"select * from srvdb",&local_24,datacount,&local_14,&local_28);
  if (zh == 0) {
    httpdPrintf(server,"<html><title>Relay Proxy Manage</title><body><center>\n");
    httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
    pcVar2 = (server->request).host;
    httpdPrintf(server,"\t<a href=\"http://%s/?action=cfg\">Relay Proxy configuration</a><br><br>\n"
                ,pcVar2);
    httpdPrintf(server,"<div>Relay Proxy Manage v1.0</div>\n");
    httpdPrintf(server,"<table border=\"1\">\n");
    if (local_10 == 0) {
      printf(&DAT_08088dd3,*datacount);
      httpdPrintf(server,"<tr align=\"center\">\n",pcVar2);
      for (local_20 = 1; local_20 < local_14 + -1; local_20 = local_20 + 1) {
        pcVar2 = local_24[local_18];
        httpdPrintf(server,"\t<td width=\"40%\"><font color=\"#0000FF\"><b>%s</b></font></td>\n",
                    pcVar2);
        local_18 = local_18 + 1;
      }
      local_18 = local_18 + 1;
      httpdPrintf(server,"</tr>\n",pcVar2);
      for (local_1c = 0; local_1c < *datacount; local_1c = local_1c + 1) {
        httpdPrintf(server,"<tr align=center>\n",pcVar2);
        bzero(local_22c,0x200);
        sprintf(local_22c,"\t<td><a href=\"http://%s/?update=%s&uid=%s",(server->request).host,
                local_24[local_18],local_24[local_18]);
        iVar1 = local_18;
        for (local_20 = 1; local_18 = iVar1 + 1, local_20 < local_14 + -1; local_20 = local_20 + 1)
        {
          httpdPrintf(server,"\t<td>%s </td>\n",local_24[local_18]);
          iVar1 = local_18;
        }
        local_18 = iVar1 + 2;
        pcVar2 = (server->request).host;
        httpdPrintf(server,
                    "\t<td><a href=\"http://%s/?del=%s\" onClick=\"return confirm(\'Sure to delete?\')\">Delete</a></td>\n"
                    ,pcVar2,local_24[local_18 - local_14]);
        pcVar5 = "\">Modify</a></td>\n";
        sVar3 = strlen(local_22c);
        sprintf(local_22c + sVar3,pcVar5);
        httpdPrintf(server,local_22c);
        httpdPrintf(server,"</tr>\n");
      }
    }
    else {
      fprintf(stderr,"read db error:%s\n",local_28);
    }
    httpdPrintf(server,"</table>\n");
    httpdPrintf(server,"\t<a href=\"http://%s/?add=\">Add</a>\n",(server->request).host);
    httpdPrintf(server,"</center></body></html>\n");
  }
  else {
    httpdPrintf(server,&DAT_08088d18);
    httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
    pcVar2 = (server->request).host;
    httpdPrintf(server,&DAT_08088d58,pcVar2);
    httpdPrintf(server,&DAT_08088da0);
    httpdPrintf(server,"<table border=\"1\">\n");
    if (local_10 == 0) {
      printf(&DAT_08088dd3,*datacount);
      httpdPrintf(server,"<tr align=\"center\">\n",pcVar2);
      for (local_20 = 1; local_20 < local_14 + -1; local_20 = local_20 + 1) {
        pcVar2 = zhname[local_20];
        httpdPrintf(server,"\t<td width=\"40%\" ><font color=\"#0000FF\"><b>%s</b></font></td>\n",
                    pcVar2);
        local_18 = local_18 + 1;
      }
      local_18 = local_18 + 1;
      httpdPrintf(server,"</tr>\n",pcVar2);
      for (local_1c = 0; local_1c < *datacount; local_1c = local_1c + 1) {
        httpdPrintf(server,"<tr align=center>\n",pcVar2);
        bzero(local_22c,0x200);
        sprintf(local_22c,"\t<td><a href=\"http://%s/?update=%s&uid=%s",(server->request).host,
                local_24[local_18],local_24[local_18]);
        iVar1 = local_18;
        for (local_20 = 1; local_18 = iVar1 + 1, local_20 < local_14 + -1; local_20 = local_20 + 1)
        {
          httpdPrintf(server,"\t<td>%s </td>\n",local_24[local_18]);
          iVar1 = local_18;
        }
        local_18 = iVar1 + 2;
        pcVar2 = (server->request).host;
        httpdPrintf(server,&DAT_08088e94,pcVar2,local_24[local_18 - local_14]);
        pcVar5 = &DAT_08088ef0;
        sVar3 = strlen(local_22c);
        sprintf(local_22c + sVar3,pcVar5);
        httpdPrintf(server,local_22c);
        httpdPrintf(server,"</tr>\n");
      }
    }
    else {
      fprintf(stderr,"read db error:%s\n",local_28);
    }
    httpdPrintf(server,"</table>\n");
    httpdPrintf(server,&DAT_08088f20,(server->request).host);
    httpdPrintf(server,"</center></body></html>\n");
  }
  sqlite3_free_table(local_24);
  return;
}



