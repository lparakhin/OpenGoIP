/* FUNCTION set_html @ 08049954 */

int set_html(httpd *server,int flag)

{
  int32_t iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int local_258;
  undefined *local_254;
  undefined *local_250;
  undefined *local_248;
  char *local_244;
  char *local_240;
  char *local_23c;
  undefined *local_234;
  char *local_230;
  char local_228 [512];
  char *local_28;
  char **local_24;
  int local_20;
  httpVar *local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  
                    /* Unresolved local var: httpVar * var@[???]
                       Unresolved local var: int result@[???]
                       Unresolved local var: int nColumn@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: char[512] buf@[???] */
  local_14 = 0;
  local_10 = 0;
  sprintf(local_228,"select * from srvdb where %s=\'%s\' ",*sqlinfo.name,*sqlinfo.value);
  piVar7 = datacount;
  iVar1 = sqlite3_get_table(srvdb,local_228,&local_24,datacount,&local_20,&local_28);
  if (iVar1 == 0) {
    local_18 = 0;
    for (local_10 = 1; local_10 < local_20; local_10 = local_10 + 1) {
      memset(sqlinfo.value[local_14],0,0x100);
      strcpy(sqlinfo.value[local_10],local_24[local_20 + local_10]);
    }
    if (zh == 0) {
      if (flag == 0) {
        local_240 = "add";
      }
      else {
        local_240 = "modify";
      }
      httpdPrintf(server,"<html><title>Relay Proxy Manager %s</title><body><center>\n",local_240);
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n");
      if (flag == 0) {
        local_23c = "Add User";
      }
      else {
        local_23c = "Modify User";
      }
      httpdPrintf(server,"<div>%s</div><br>\n",local_23c);
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      for (local_14 = 1; (int)local_14 < sqlinfo.num; local_14 = local_14 + 1) {
        httpdPrintf(server,"<tr>\n<th>%s</th>\n<td>\n",sqlinfo.name[local_14],piVar7);
        bVar5 = (int)(local_14 << 1) < 0;
        bVar6 = (local_14 & 0x3fffffff) == 0;
        iVar2 = 9;
        pbVar3 = (byte *)sqlinfo.name[local_14];
        pbVar4 = (byte *)"password";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pbVar3 < *pbVar4;
          bVar6 = *pbVar3 == *pbVar4;
          pbVar3 = pbVar3 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar6);
        if ((!bVar5 && !bVar6) == bVar5) {
          piVar7 = (int *)sqlinfo.value[local_14];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_14],piVar7);
        }
        else {
          piVar7 = (int *)sqlinfo.value[local_14];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_14],piVar7);
        }
      }
      memset(*sqlinfo.value,0,0x100);
      local_1c = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_1c != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_1c->value,0x100);
      }
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"uid\" value=\"%s\" />",
                  *sqlinfo.value);
      httpdPrintf(server,"</td>\n</tr>\n</table>\n");
      if (flag == 0) {
        local_234 = &DAT_0808752f;
        local_230 = "insert";
      }
      else {
        local_234 = &DAT_0808752a;
        local_230 = "set";
      }
      httpdPrintf(server,
                  "<td><input style=\"width:60;height:30\" type=\"submit\" name=\"%s\" value=\"%s\" class=\"submit\" onClick=\"return check();\"/></td></td><input style=\"width:60;height:30\" name=\"Cancel\" type=\"button\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s/\'\"></td>\n</form>\n"
                  ,local_230,local_234,(server->request).host);
      httpdPrintf(server,
                  "</center>\n<script language=\"JavaScript\" type=\"text/JavaScript\">\nfunction check()\n{\n  if (myform.%s.value==\'\')\n  {\n    alert(\"please input username!\");\n\tmyform.%s.focus();\n\treturn false;\n  }\n  if (myform.Password.value==\'\')\n  {\n    alert(\"please input password!\");\n\tmyform.Password.focus();\n\treturn false;\n  }\n}\n</script>\n</body></html>\n"
                  ,sqlinfo.name[2],sqlinfo.name[2]);
    }
    else {
      if (flag == 0) {
        local_254 = &DAT_0808705e;
      }
      else {
        local_254 = &DAT_08087057;
      }
      httpdPrintf(server,&DAT_08087068,local_254);
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\"myform\" method=\"get\" action=\"\">\n");
      if (flag == 0) {
        local_250 = &DAT_08087126;
      }
      else {
        local_250 = &DAT_08087119;
      }
      httpdPrintf(server,"<div>%s</div><br>\n",local_250);
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      for (local_14 = 1; (int)local_14 < sqlinfo.num; local_14 = local_14 + 1) {
        httpdPrintf(server,"<tr>\n<th>%s</th>\n<td>\n",zhname[local_14],piVar7);
        bVar5 = (int)(local_14 << 1) < 0;
        bVar6 = (local_14 & 0x3fffffff) == 0;
        iVar2 = 9;
        pbVar3 = (byte *)sqlinfo.name[local_14];
        pbVar4 = (byte *)"password";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pbVar3 < *pbVar4;
          bVar6 = *pbVar3 == *pbVar4;
          pbVar3 = pbVar3 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar6);
        if ((!bVar5 && !bVar6) == bVar5) {
          piVar7 = (int *)sqlinfo.value[local_14];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_14],piVar7);
        }
        else {
          piVar7 = (int *)sqlinfo.value[local_14];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_14],piVar7);
        }
      }
      memset(*sqlinfo.value,0,0x100);
      local_1c = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_1c != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_1c->value,0x100);
      }
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"uid\" value=\"%s\" />",
                  *sqlinfo.value);
      httpdPrintf(server,"</td>\n</tr>\n</table>\n");
      if (flag == 0) {
        local_248 = &DAT_0808705e;
        local_244 = "insert";
      }
      else {
        local_248 = &DAT_08087246;
        local_244 = "set";
      }
      httpdPrintf(server,&DAT_08087258,local_244,local_248,(server->request).host);
      httpdPrintf(server,&DAT_08087358,sqlinfo.name[2],sqlinfo.name[2]);
    }
    local_258 = 0;
  }
  else {
    local_258 = -1;
  }
  return local_258;
}



