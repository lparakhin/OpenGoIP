/* FUNCTION send_http @ 08057cdc */

undefined4 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char local_728 [1024];
  char local_328 [800];
  char *local_8;
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    memset(local_328,0,800);
    local_8 = local_328;
    for (; *param_4 != '\0'; param_4 = param_4 + 1) {
      if (*param_4 == '\"') {
        *local_8 = '\\';
        local_8 = local_8 + 1;
      }
      *local_8 = *param_4;
      local_8 = local_8 + 1;
    }
    system("date >> dopost.log &");
    WriteToLog("do forward SMS");
    sprintf(local_728,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\"  >> dopost.log 2>&1 &",param_1,
            param_2,param_3,local_328);
    fprintf(stderr,"%s\n",local_728);
    system(local_728);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



