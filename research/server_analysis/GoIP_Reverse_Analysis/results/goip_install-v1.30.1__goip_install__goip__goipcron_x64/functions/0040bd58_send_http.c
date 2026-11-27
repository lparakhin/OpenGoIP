/* FUNCTION send_http @ 0040bd58 */

undefined8 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  long lVar1;
  char *pcVar2;
  char *local_758;
  char local_738 [800];
  char local_418 [1032];
  char *local_10;
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    pcVar2 = local_738;
    for (lVar1 = 100; lVar1 != 0; lVar1 = lVar1 + -1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2 = pcVar2 + 8;
    }
    local_10 = local_738;
    local_758 = param_4;
    while (*local_758 != '\0') {
      if (*local_758 == '\"') {
        pcVar2 = local_10 + 1;
        *local_10 = '\\';
        local_10 = pcVar2;
      }
      pcVar2 = local_10 + 1;
      *local_10 = *local_758;
      local_10 = pcVar2;
      local_758 = local_758 + 1;
    }
    system("date >> dopost.log &");
    WriteToLog("do forward SMS");
    sprintf(local_418,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\"  >> dopost.log 2>&1 &",param_1,
            param_2,param_3,local_738);
    fprintf(stderr,"%s\n",local_418);
    system(local_418);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



