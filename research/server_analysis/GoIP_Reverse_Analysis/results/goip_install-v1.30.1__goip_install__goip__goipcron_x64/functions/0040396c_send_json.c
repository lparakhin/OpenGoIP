/* FUNCTION send_json @ 0040396c */

undefined8 send_json(char *param_1,int param_2)

{
  char local_408 [1024];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != 0)) {
    sprintf(local_408,"php send_json.php \"%s\" \"%d\" &",param_1,param_2);
    fprintf(stderr,"%s\n",local_408);
    system(local_408);
  }
  fwrite("send json system ok\n",1,0x14,stderr);
  return 0;
}



