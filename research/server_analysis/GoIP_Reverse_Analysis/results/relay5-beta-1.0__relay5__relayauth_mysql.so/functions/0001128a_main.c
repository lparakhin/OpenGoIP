/* FUNCTION main @ 0001128a */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  int iVar1;
  relay_auth_module_base_on_mysql *prVar2;
  int local_44c;
  char local_444 [1024];
  relay_auth_module_base_on_mysql local_44;
  int *piStack_18;
  
                    /* Unresolved local var: relay_auth_module_base_on_mysql m@[???]
                       Unresolved local var: char[1024] buf@[???] */
  piStack_18 = &argc;
  if (argc < 2) {
    local_44c = -1;
  }
  else {
    prVar2 = &local_44;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      prVar2->next = (relay_auth_module_base_on_mysql *)0x0;
      prVar2 = (relay_auth_module_base_on_mysql *)prVar2->name;
    }
    iVar1 = relay_auth_module_init(&local_44,"localhost,root,111111,test2,test,user,passwd");
    if (iVar1 < 0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: relay auth module init error\n","main",0x113);
      local_44c = -1;
    }
    else {
      dump_module(&local_44);
      memset(local_444,0,0x400);
      (*local_44.getpasswd)(local_44.priv_data,argv[1],local_444,0x400);
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: Get password from user %s: %s\n","main",0x11b,
              argv[1],local_444);
      local_44c = 0;
    }
  }
  return local_44c;
}



