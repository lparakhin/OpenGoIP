/* FUNCTION send_mail @ 00403748 */

undefined8 send_mail(char *param_1,char *param_2,long param_3)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char local_418 [1036];
  int local_c;
  
  if (((param_2 != (char *)0x0) && (param_3 != 0)) && (param_1 != (char *)0x0)) {
    pcVar3 = local_418;
    for (lVar2 = 0x80; lVar2 != 0; lVar2 = lVar2 + -1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3 = pcVar3 + 8;
    }
    local_c = 0;
    sprintf(local_418,"php send_mail.php \"%s\" \"%s\" \"",param_1,param_2);
    for (; *(char *)(param_3 + local_c) != '\0'; local_c = local_c + 1) {
      if ((*(char *)(param_3 + local_c) == '\"') || (*(char *)(param_3 + local_c) == '\\')) {
        sVar1 = strlen(local_418);
        local_418[sVar1] = '\\';
      }
      sVar1 = strlen(local_418);
      local_418[sVar1] = *(char *)(param_3 + local_c);
    }
    sVar1 = strlen(local_418);
    builtin_strncpy(local_418 + sVar1,"\" &",4);
    fprintf(stderr,"%s\n",local_418);
    system(local_418);
  }
  fwrite("send mail ok\n",1,0xd,stderr);
  return 0;
}



