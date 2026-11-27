/* FUNCTION send_json @ 08057ec8 */

undefined4 send_json(char *param_1,int param_2)

{
  char local_404 [1024];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != 0)) {
    system("date >> dopost.log &");
    WriteToLog("do send_json");
    sprintf(local_404,"php send_json.php \"%s\" \"%d\" >> dopost.log 2>&1 &",param_1,param_2);
    fprintf(stderr,"%s\n",local_404);
    system(local_404);
  }
  fwrite("send json system ok\n",1,0x14,stderr);
  return 0;
}



