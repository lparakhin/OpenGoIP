/* FUNCTION parse_args @ 08051c3d */

int parse_args(int argc,char **argv,app_option *options)

{
  uchar *puVar1;
  char *pcVar2;
  app_option *paVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t local_14;
  uchar *local_c;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = local_8 + 1;
          if (argc <= iVar5) {
            return 0;
          }
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: app_option * opt@[???] */
          pcVar2 = argv[iVar5];
          if (*pcVar2 == '-') break;
          paVar3 = find_option(options,(char *)0x0,0);
          if (paVar3->arg_type == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(paVar3,argv[iVar5]);
          local_8 = iVar5;
        }
        local_c = (uchar *)(pcVar2 + 1);
        if (*local_c == '-') break;
        local_8 = iVar5;
        if (*local_c == '\0') {
          paVar3 = find_option(options,(char *)0x0,0);
          if (paVar3->arg_type == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(paVar3,argv[iVar5]);
        }
        else {
          while (*local_c != '\0') {
            puVar1 = local_c + 1;
            paVar3 = find_option_short(options,*local_c);
            if (paVar3 == (app_option *)0x0) {
              return local_8;
            }
            if ((paVar3->arg_type & 0xffffff7fU) == 0) {
              iVar5 = setopt_arg(paVar3,"");
              local_c = puVar1;
              if (iVar5 < 0) {
                return -1;
              }
            }
            else {
              if ((*puVar1 != '\0') || (argc <= local_8 + 1)) {
                fprintf(stderr,"option \"-%c\" require an argument\n",*local_c);
                return -1;
              }
              local_8 = local_8 + 1;
              setopt_arg(paVar3,argv[local_8]);
              local_c = puVar1;
            }
          }
        }
      }
                    /* Unresolved local var: int slen@[???]
                       Unresolved local var: char * ep@[???] */
      pcVar2 = pcVar2 + 2;
      if (*pcVar2 != '\0') break;
      local_8 = local_8 + 2;
      if (local_8 < argc) {
        paVar3 = find_option(options,(char *)0x0,0);
        if (paVar3->arg_type == 0) {
          fprintf(stderr,"Warning: no argument needed!\n");
        }
        setopt_arg(paVar3,argv[local_8]);
      }
    }
    pcVar4 = strchr(pcVar2,0x3d);
    if (pcVar4 == (char *)0x0) {
      local_14 = strlen(pcVar2);
    }
    else {
      local_14 = (int)pcVar4 - (int)pcVar2;
    }
    paVar3 = find_option(options,pcVar2,local_14);
    if (paVar3 == (app_option *)0x0) break;
    if ((paVar3->arg_type & 0xffffff7fU) == 0) {
      if (pcVar4 != (char *)0x0) {
        fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",paVar3->long_name);
      }
      iVar6 = setopt_arg(paVar3,(char *)0x0);
      local_8 = iVar5;
      if (iVar6 < 0) {
        return -1;
      }
    }
    else if (pcVar4 == (char *)0x0) {
      local_8 = local_8 + 2;
      if ((local_8 == argc) || ((*argv[local_8] == '-' && (argv[local_8][1] != '\0')))) {
        fprintf(stderr,"option \"%s\" require an argument\n",argv[local_8]);
        return -1;
      }
      iVar5 = setopt_arg(paVar3,argv[local_8]);
      if (iVar5 < 0) {
        return -1;
      }
    }
    else {
      iVar6 = setopt_arg(paVar3,pcVar4 + 1);
      local_8 = iVar5;
      if (iVar6 < 0) {
        return -1;
      }
    }
  }
  return iVar5;
}



