/* FUNCTION set_html @ 08049c00 */

int set_html(httpd *server,int flag)

{
  int32_t iVar1;
  int iVar2;
  char *param3;
  char *local_250;
  undefined *local_24c;
  char *local_248;
  char *local_244;
  char *local_240;
  undefined *local_23c;
  undefined *local_238;
  undefined *local_234;
  int local_230;
  char local_22c [516];
  char *local_28;
  char **local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  httpVar *local_10;
  
                    /* Unresolved local var: httpVar * var@[???]
                       Unresolved local var: int result@[???]
                       Unresolved local var: int nColumn@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: char[512] buf@[???] */
  local_1c = 0;
  local_20 = 0;
  param3 = *sqlinfo.value;
  sprintf(local_22c,"select * from srvdb where %s=\'%s\' ",*sqlinfo.name,param3);
  iVar1 = sqlite3_get_table(srvdb,local_22c,&local_24,datacount,&local_18,&local_28);
  if (iVar1 == 0) {
    local_14 = 0;
    for (local_20 = 1; local_20 < local_18; local_20 = local_20 + 1) {
      bzero(sqlinfo.value[local_1c],0x100);
      strcpy(sqlinfo.value[local_20],local_24[local_20 + local_18]);
    }
    if (zh == 0) {
      if (flag == 0) {
        local_244 = "add";
      }
      else {
        local_244 = "modify";
      }
      httpdPrintf(server,"<html><title>Relay Proxy Manager %s</title><body><center>\n",local_244);
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\'myform\' method=\"get\" action=\"\">\n");
      if (flag == 0) {
        local_248 = "Add User";
      }
      else {
        local_248 = "Modify User";
      }
      httpdPrintf(server,"<div>%s</div><br>\n",local_248);
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      for (local_1c = 1; local_1c < sqlinfo.num; local_1c = local_1c + 1) {
        httpdPrintf(server,"<tr>\n<th>%s</th>\n<td>\n",sqlinfo.name[local_1c],param3);
        iVar2 = strcmp(sqlinfo.name[local_1c],"password");
        if (iVar2 == 0) {
          param3 = sqlinfo.value[local_1c];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_1c],param3);
        }
        else {
          param3 = sqlinfo.value[local_1c];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_1c],param3);
        }
      }
      bzero(*sqlinfo.value,0x100);
      local_10 = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_10 != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_10->value,0x100);
      }
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"uid\" value=\"%s\" />",
                  *sqlinfo.value);
      httpdPrintf(server,"</td>\n</tr>\n</table>\n");
      if (flag == 0) {
        local_24c = &DAT_08086fab;
        local_250 = "insert";
      }
      else {
        local_24c = &DAT_08086fa6;
        local_250 = "set";
      }
      httpdPrintf(server,
                  "<td><input style=\"width:60;height:30\" type=\"submit\" name=\"%s\" value=\"%s\" class=\"submit\" onClick=\"return check();\"/></td></td><input style=\"width:60;height:30\" name=\"Cancel\" type=\"button\" value=\"Cancel\" onClick=\"window.location.href=\'http://%s/\'\"></td>\n</form>\n"
                  ,local_250,local_24c,(server->request).host);
      httpdPrintf(server,
                  "</center>\n<script language=\"JavaScript\" type=\"text/JavaScript\">\nfunction check()\n{\n  if (myform.%s.value==\'\')\n  {\n    alert(\"please input username!\");\n\tmyform.%s.focus();\n\treturn false;\n  }\n  if (myform.Password.value==\'\')\n  {\n    alert(\"please input password!\");\n\tmyform.Password.focus();\n\treturn false;\n  }\n}\n</script>\n</body></html>\n"
                  ,sqlinfo.name[2],sqlinfo.name[2]);
    }
    else {
      if (flag == 0) {
        local_234 = &DAT_08086ada;
      }
      else {
        local_234 = &DAT_08086ad3;
      }
      httpdPrintf(server,&DAT_08086ae4,local_234);
      httpdPrintf(server,"<meta http-equiv=Content-Type content=\"text/html;charset=UTF-8\">\n");
      httpdPrintf(server,"<form name=\"myform\" method=\"get\" action=\"\">\n");
      if (flag == 0) {
        local_238 = &DAT_08086ba2;
      }
      else {
        local_238 = &DAT_08086b95;
      }
      httpdPrintf(server,"<div>%s</div><br>\n",local_238);
      httpdPrintf(server,
                  "<table cellspacing=\"0\" cellpadding=\"0\" class=\"formtable\" id=\"set\">\n");
      for (local_1c = 1; local_1c < sqlinfo.num; local_1c = local_1c + 1) {
        httpdPrintf(server,"<tr>\n<th>%s</th>\n<td>\n",zhname[local_1c],param3);
        iVar2 = strcmp(sqlinfo.name[local_1c],"password");
        if (iVar2 == 0) {
          param3 = sqlinfo.value[local_1c];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_1c],param3);
        }
        else {
          param3 = sqlinfo.value[local_1c];
          httpdPrintf(server,
                      "<input type=\"input\" name=\"%s\" value=\"%s\" class=\"t_input\" />\n</td>\n</tr>\n"
                      ,sqlinfo.name[local_1c],param3);
        }
      }
      bzero(*sqlinfo.value,0x100);
      local_10 = httpdGetVariableByName(server,*sqlinfo.name);
      if (local_10 != (httpVar *)0x0) {
        strncpy(*sqlinfo.value,local_10->value,0x100);
      }
      httpdPrintf(server,"<tr>\n<td>\n<input type=\"hidden\" name=\"uid\" value=\"%s\" />",
                  *sqlinfo.value);
      httpdPrintf(server,"</td>\n</tr>\n</table>\n");
      if (flag == 0) {
        local_23c = &DAT_08086ada;
        local_240 = "insert";
      }
      else {
        local_23c = &DAT_08086cc2;
        local_240 = "set";
      }
      httpdPrintf(server,&DAT_08086cd4,local_240,local_23c,(server->request).host);
      httpdPrintf(server,&DAT_08086dd4,sqlinfo.name[2],sqlinfo.name[2]);
    }
    local_230 = 0;
  }
  else {
    local_230 = -1;
  }
  return local_230;
}



