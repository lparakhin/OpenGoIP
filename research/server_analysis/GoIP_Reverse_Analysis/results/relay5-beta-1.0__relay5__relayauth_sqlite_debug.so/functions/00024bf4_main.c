/* FUNCTION main @ 00024bf4 */

int main(int argc,char **argv)

{
  int iVar1;
  int local_440;
  char local_43c [1024];
  relay_auth_module_base_on_sqlite local_3c;
  
                    /* Unresolved local var: relay_auth_module_base_on_sqlite m@[???]
                       Unresolved local var: char[1024] buf@[???] */
  if (argc < 2) {
    local_440 = -1;
  }
  else {
    memset(&local_3c,0,0x2c);
    iVar1 = relay_auth_module_init
                      (&local_3c,"/home/owen/dbl_source/relayauth/doc/test.sql,test,user,passwd");
    if (iVar1 < 0) {
      fprintf(*(FILE **)PTR_stderr_00065998,"%s():%d: relay auth module init error\n","main",0x107);
      local_440 = -1;
    }
    else {
      dump_module(&local_3c);
      memset(local_43c,0,0x400);
      (*local_3c.getpasswd)(local_3c.priv_data,argv[1],local_43c,0x400);
      fprintf(*(FILE **)PTR_stderr_00065998,"%s():%d: Get password from user %s: %s\n","main",0x10f,
              argv[1],local_43c);
      local_440 = 0;
    }
  }
  return local_440;
}



