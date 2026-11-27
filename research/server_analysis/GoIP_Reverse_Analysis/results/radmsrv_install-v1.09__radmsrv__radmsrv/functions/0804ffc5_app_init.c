/* FUNCTION app_init @ 0804ffc5 */

int app_init(int argc,char **argv,app_option *options,char *appname)

{
  int *piVar1;
  app_option *paVar2;
  app_option *option;
  FILE *pFVar3;
  app_optent *value;
  int iVar4;
  char *pcVar5;
  char **in_ECX;
  int n;
  uint uVar6;
  char **extraout_ECX;
  char **extraout_ECX_00;
  char **extraout_ECX_01;
  char **extraout_ECX_02;
  char **extraout_ECX_03;
  char cVar7;
  FILE *unaff_EDI;
  FILE *pFVar8;
  char *pcVar9;
  int i;
  char local_124 [128];
  sockaddr local_a4 [8];
  timeval local_24;
  long seed;
  int on;
  socklen_t addrlen;
  
  i = 0;
  __app_name = appname;
  if (options != (app_option *)0x0) {
LAB_080501d7:
    do {
      iVar4 = i + 1;
      if (argc <= iVar4) {
LAB_080501ec:
        paVar2 = options;
        goto LAB_0805020d;
      }
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: app_option * opt@[???] */
      pcVar5 = argv[iVar4];
      if (*pcVar5 != '-') {
LAB_080501a5:
        paVar2 = find_option(options,(char *)0x0,0);
        if (paVar2->arg_type == 0) {
          fputs("Warning: no argument needed!\n",stderr);
        }
        pcVar5 = argv[iVar4];
        i = iVar4;
LAB_080501d0:
        setopt_arg(paVar2,pcVar5);
        in_ECX = extraout_ECX_03;
        goto LAB_080501d7;
      }
      cVar7 = pcVar5[1];
      in_ECX = argv;
      if (cVar7 == '-') {
                    /* Unresolved local var: int slen@[???]
                       Unresolved local var: char * ep@[???] */
        pFVar3 = (FILE *)(pcVar5 + 2);
        if (pcVar5[2] == '\0') {
          i = i + 2;
          if (i < argc) {
            paVar2 = find_option(options,(char *)0x0,0);
            if (paVar2->arg_type == 0) {
              fputs("Warning: no argument needed!\n",stderr);
            }
            pcVar5 = argv[i];
            goto LAB_080501d0;
          }
        }
        else {
          pcVar5 = strchr((char *)pFVar3,0x3d);
          if (pcVar5 == (char *)0x0) {
            uVar6 = 0xffffffff;
            pFVar8 = pFVar3;
            do {
              unaff_EDI = pFVar8;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              unaff_EDI = (FILE *)((int)&pFVar8->_flags + 1);
              piVar1 = &pFVar8->_flags;
              pFVar8 = unaff_EDI;
            } while ((char)*piVar1 != '\0');
            n = ~uVar6 - 1;
          }
          else {
            n = (int)pcVar5 - (int)pFVar3;
          }
          option = find_option(options,(char *)pFVar3,n);
          in_ECX = extraout_ECX;
          if (option == (app_option *)0x0) {
LAB_080501f1:
            i = iVar4;
            if (-1 < i) goto LAB_080501ec;
            goto LAB_080501fa;
          }
          if ((option->arg_type & 0xffffff7fU) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",
                      option->long_name);
            }
            pcVar9 = (char *)0x0;
          }
          else {
            pcVar9 = pcVar5 + 1;
            if ((pcVar5 == (char *)0x0) &&
               ((iVar4 = i + 2, paVar2 = (app_option *)argc, iVar4 == argc ||
                ((pcVar9 = argv[iVar4], *pcVar9 == '-' &&
                 (paVar2 = (app_option *)argv, pcVar9[1] != '\0')))))) {
              pcVar5 = argv[iVar4];
              pcVar9 = "option \"%s\" require an argument\n";
LAB_0805016c:
              fprintf(stderr,pcVar9,pcVar5,paVar2);
              goto LAB_080501fa;
            }
          }
          i = iVar4;
          iVar4 = setopt_arg(option,pcVar9);
          in_ECX = extraout_ECX_00;
          if (iVar4 < 0) {
LAB_080501fa:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
      }
      else {
        pcVar5 = pcVar5 + 1;
        i = iVar4;
        if (cVar7 == '\0') goto LAB_080501a5;
        do {
          paVar2 = options;
          while( true ) {
            iVar4 = i;
            if (paVar2->long_name == (char *)0x0) goto LAB_080501f1;
            if (paVar2->short_name == cVar7) break;
            paVar2 = paVar2 + 1;
          }
          pcVar9 = pcVar5 + 1;
          if ((paVar2->arg_type & 0xffffff7fU) == 0) {
            iVar4 = setopt_arg(paVar2,"");
            in_ECX = extraout_ECX_02;
            if (iVar4 < 0) goto LAB_080501fa;
          }
          else {
            if ((*pcVar9 != '\0') || (i = i + 1, argc <= i)) {
              pcVar5 = (char *)(int)*pcVar5;
              pcVar9 = "option \"-%c\" require an argument\n";
              goto LAB_0805016c;
            }
            setopt_arg(paVar2,argv[i]);
            in_ECX = extraout_ECX_01;
          }
          cVar7 = *pcVar9;
          pcVar5 = pcVar9;
        } while (cVar7 != '\0');
      }
    } while( true );
  }
  goto LAB_0805034a;
LAB_0805020d:
  if (paVar2->long_name == (char *)0x0) goto LAB_08050273;
                    /* Unresolved local var: app_option * cfgfile@[???]
                       Unresolved local var: app_option * p@[???]
                       Unresolved local var: FILE * fp@[???] */
  if (paVar2->arg_type == 0x7f) {
    pcVar5 = app_getopt(paVar2->long_name,1,0,in_ECX);
    iVar4 = 0;
    if (pcVar5 != (char *)0x0) goto LAB_08050259;
    goto LAB_08050273;
  }
  paVar2 = paVar2 + 1;
  goto LAB_0805020d;
LAB_08050273:
  pcVar5 = getenv("HOME");
                    /* Unresolved local var: char[128] fn@[???] */
  sprintf(local_124,"%s/.%src",pcVar5,appname);
  pFVar3 = fopen(local_124,"r");
  if (pFVar3 != (FILE *)0x0) {
    parse_config_file(options,(FILE *)pFVar3);
    fclose(pFVar3);
  }
  sprintf(local_124,"/etc/%s.conf",appname);
  pFVar3 = fopen(local_124,"r");
  appname = (char *)0x0;
  if (pFVar3 != (FILE *)0x0) {
    parse_config_file(options,(FILE *)pFVar3);
    appname = (char *)fclose(pFVar3);
  }
  goto LAB_08050342;
LAB_08050259:
  while( true ) {
    pcVar5 = app_getopt(paVar2->long_name,1,iVar4,unaff_EDI);
    if (pcVar5 == (char *)0x0) break;
    unaff_EDI = fopen(pcVar5,"r");
                    /* Unresolved local var: char * fn@[???]
                       Unresolved local var: int i@[???] */
    if (unaff_EDI != (FILE *)0x0) {
      parse_config_file(options,(FILE *)unaff_EDI);
      fclose(unaff_EDI);
    }
    iVar4 = iVar4 + 1;
  }
  appname = (char *)0x0;
LAB_08050342:
  for (; options->long_name != (char *)0x0; options = options + 1) {
                    /* Unresolved local var: app_option * option@[???] */
    appname = (char *)(app_optent *)0x0;
                    /* Unresolved local var: char * value@[???] */
                    /* Unresolved local var: app_optent * ent@[???] */
    if ((((options->equiv_env != (char *)0x0) &&
         (value = (app_optent *)getsyscfg(options->equiv_env), appname = (char *)value,
         value != (app_optent *)0x0)) && (*(char *)&value->name != '\0')) &&
       ((appname = (char *)find_optent(options->long_name),
        (app_optent *)appname == (app_optent *)0x0 ||
        (((app_optent *)appname)->value == (void *)0x0)))) {
      appname = (char *)setopt_arg(options,(char *)value);
    }
  }
LAB_0805034a:
  iVar4 = open("/dev/urandom",0x800,appname,appname);
                    /* Unresolved local var: int fd@[???] */
  if (iVar4 < 0) {
                    /* Unresolved local var: timeval tv@[???] */
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    seed = local_24.tv_usec;
  }
  else {
    read(iVar4,&seed,4);
    close(iVar4);
  }
  srand(seed);
  srandom(seed);
  btrace_init();
  pcVar5 = getenv("DEBUG_SERVER");
  if (pcVar5 != (char *)0x0) {
                    /* Unresolved local var: sockaddr_storage addr@[???] */
    addrlen = 0x80;
    pcVar5 = getenv("DEBUG_SERVER");
    iVar4 = sock_aton(pcVar5,local_a4,&addrlen);
    if (iVar4 == 0) {
      on = 1;
      debug_server_addr = malloc(addrlen);
      memcpy(debug_server_addr,local_a4,addrlen);
      debug_server_addrlen = addrlen;
      debug_sock = socket((uint)debug_server_addr->sa_family,2,0);
      setsockopt(debug_sock,1,6,&on,4);
    }
  }
  scheduler_init(&__app_thread_scheduler);
  setup_sighandler();
  atexit(app_atexit);
  return 0;
}



