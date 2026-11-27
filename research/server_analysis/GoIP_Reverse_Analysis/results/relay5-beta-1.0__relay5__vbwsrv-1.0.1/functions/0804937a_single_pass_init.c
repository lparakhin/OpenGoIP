/* FUNCTION single_pass_init @ 0804937a */

int single_pass_init(relay_auth_module *m,char *arg)

{
  char *pcVar1;
  int local_8;
  
  if (arg == (char *)0x0) {
    fwrite("1pass: no password given!\n",1,0x1a,stderr);
    local_8 = -1;
  }
  else {
    builtin_strncpy(m->name,"1pas",4);
    m->name[4] = 's';
    m->name[5] = '\0';
    pcVar1 = strdup(arg);
    m->priv_data = pcVar1;
    m->getpasswd = single_pass_getpasswd;
    local_8 = 0;
  }
  return local_8;
}



