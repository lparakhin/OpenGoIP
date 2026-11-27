/* FUNCTION _tcp_gets @ 08055e4c */

int _tcp_gets(int param_1,char *param_2,int param_3,int param_4)

{
  ssize_t sVar1;
  int local_8;
  
  local_8 = 0;
  fprintf(stderr,"tcp_gets(): %d\n",param_4);
  while( true ) {
    if (param_3 <= local_8) {
      return local_8;
    }
    sVar1 = read(param_1,param_2 + local_8,1);
    if (sVar1 != 1) break;
    if (param_2[local_8] == '\n') {
      param_2[local_8] = '\0';
      fprintf(stderr,"tcp_gets(): %s\n",param_2);
      return local_8;
    }
    local_8 = local_8 + 1;
  }
  return -1;
}



