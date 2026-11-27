/* FUNCTION send_mail @ 08057034 */

undefined4 send_mail(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uStack_40d;
  int local_c;
  
  if (((param_2 != (char *)0x0) && (param_3 != 0)) && (param_1 != (char *)0x0)) {
    memset((void *)((int)&uStack_40d + 1),0,0x400);
    local_c = 0;
    sprintf((char *)((int)&uStack_40d + 1),"php send_mail.php \"%s\" \"%s\" \"",param_1,param_2);
    for (; *(char *)(local_c + param_3) != '\0'; local_c = local_c + 1) {
      if ((*(char *)(local_c + param_3) == '\"') || (*(char *)(local_c + param_3) == '\\')) {
        uVar2 = 0xffffffff;
        pcVar3 = (char *)((int)&uStack_40d + 1);
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((int)&uStack_40d + ~uVar2) = 0x5c;
      }
      uVar2 = 0xffffffff;
      pcVar3 = (char *)((int)&uStack_40d + 1);
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)((int)&uStack_40d + ~uVar2) = *(undefined1 *)(local_c + param_3);
    }
    uVar2 = 0xffffffff;
    pcVar3 = (char *)((int)&uStack_40d + 1);
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)((int)&uStack_40d + ~uVar2) = 0x262022;
    fprintf(stderr,"%s\n",(int)&uStack_40d + 1);
    system((char *)((int)&uStack_40d + 1));
  }
  fwrite("send mail ok\n",1,0xd,stderr);
  return 0;
}



