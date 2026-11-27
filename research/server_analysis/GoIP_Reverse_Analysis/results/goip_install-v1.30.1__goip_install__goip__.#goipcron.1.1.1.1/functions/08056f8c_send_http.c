/* FUNCTION send_http @ 08056f8c */

undefined4 send_http(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char local_404 [1024];
  
  if (((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) && (param_4 != (char *)0x0)) {
    sprintf(local_404,"php dopost.php \"%s\" \"%s\" \"%s\" \"%s\" &",param_1,param_2,param_3,param_4
           );
    fprintf(stderr,"%s\n",local_404);
    system(local_404);
  }
  fwrite("send http system ok\n",1,0x14,stderr);
  return 0;
}



