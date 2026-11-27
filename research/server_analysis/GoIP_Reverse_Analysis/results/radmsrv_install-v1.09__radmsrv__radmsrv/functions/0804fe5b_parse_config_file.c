/* FUNCTION parse_config_file @ 0804fe5b */

void __regparm3 parse_config_file(app_option *options,FILE *fp)

{
  char cVar1;
  app_option *option;
  app_optent *paVar2;
  char *pcVar3;
  ushort **ppuVar4;
  uint uVar5;
  char *pcVar6;
  char *__s;
  char local_410 [1024];
  
                    /* Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int lineno@[???] */
  memset(local_410,0,0x400);
  do {
    do {
      __s = local_410;
      pcVar3 = fgets(__s,0x3ff,(FILE *)fp);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      ppuVar4 = __ctype_b_loc();
      while (cVar1 = *__s, (*(byte *)((int)*ppuVar4 + cVar1 * 2 + 1) & 0x20) != 0) {
                    /* Unresolved local var: app_option * option@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * pp@[???] */
        __s = __s + 1;
      }
    } while ((cVar1 == '#') || (cVar1 == '\0'));
    uVar5 = 0xffffffff;
    pcVar3 = __s;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = __s + (~uVar5 - 2);
    while ((*(byte *)((int)*ppuVar4 + *pcVar3 * 2 + 1) & 0x20) != 0) {
      pcVar3 = pcVar3 + -1;
    }
    *pcVar3 = '\0';
    pcVar3 = strchr(__s,0x3d);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar6 = pcVar3;
                    /* Unresolved local var: char * tp@[???] */
      while (pcVar6 = pcVar6 + -1, (*(byte *)((int)*ppuVar4 + *pcVar6 * 2 + 1) & 0x20) != 0) {
        *pcVar6 = '\0';
      }
      pcVar3 = pcVar3 + 1;
    }
    option = find_option(options,__s,0);
    if (option == (app_option *)0x0) {
      fprintf(stderr,"invalid line %d\n",0);
    }
    else {
      paVar2 = find_optent(option->long_name);
      if (paVar2 == (app_optent *)0x0) {
        setopt_arg(option,pcVar3);
      }
    }
  } while( true );
}



