/* FUNCTION find_option @ 0804f9b5 */

app_option * __regparm3 find_option(app_option *options,char *name,int n)

{
  char cVar1;
  char *__s1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  do {
    __s1 = options->long_name;
    if (__s1 == (char *)0x0) {
      return (app_option *)((uint)options & -(uint)(name == (char *)0x0));
    }
    if (n < 1) {
      if (name != (char *)0x0) {
        iVar2 = strcmp(__s1,name);
        goto LAB_0804f9f9;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = __s1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (~uVar3 - 1 == n) {
        iVar2 = strncmp(__s1,name,~uVar3 - 1);
LAB_0804f9f9:
        if (iVar2 == 0) {
          return options;
        }
      }
    }
    options = options + 1;
  } while( true );
}



