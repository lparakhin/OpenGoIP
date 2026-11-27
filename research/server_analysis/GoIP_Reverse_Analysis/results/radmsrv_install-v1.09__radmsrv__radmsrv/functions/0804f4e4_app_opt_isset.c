/* FUNCTION app_opt_isset @ 0804f4e4 */

int app_opt_isset(char *optname)

{
  char *__s1;
  long lVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  char *ep;
  
                    /* Unresolved local var: char * value@[???]
                       Unresolved local var: long i@[???] */
  __s1 = app_getopt(optname,0);
  if (__s1 == (char *)0x0) {
    iVar2 = 0x540;
LAB_0804f558:
    dlog(0,"app_opt_isset","app.c",iVar2,"%s not set",optname,__s1,__s1);
    iVar2 = 0;
  }
  else {
    iVar2 = strcasecmp(__s1,"true");
    if (iVar2 == 0) {
      iVar2 = 0x545;
      uVar3 = 0;
    }
    else {
      lVar1 = strtol(__s1,&ep,0);
      if ((ep == __s1) || (lVar1 == 0)) {
        iVar2 = 0x54b;
        goto LAB_0804f558;
      }
      iVar2 = 0x54f;
      uVar3 = extraout_ECX;
    }
    dlog(0,"app_opt_isset","app.c",iVar2,"%s is set",optname,uVar3,uVar3);
    iVar2 = 1;
  }
  return iVar2;
}



