/* FUNCTION svr_create @ 0805aa3d */

int * svr_create(void)

{
  uint16_t uVar1;
  char *__nptr;
  int iVar2;
  int *piVar3;
  int *local_1c;
  uint local_14;
  
  local_14 = 0xdacb;
  __nptr = (char *)app_getopt("lcport",0);
  if (__nptr != (char *)0x0) {
    local_14 = strtoul(__nptr,(char **)0x0,0);
  }
  local_1c = malloc(0x40);
  if (local_1c == (int *)0x0) {
    logsyserr(0,"svr_create","svr.c",0x4d7);
    local_1c = (int *)0x0;
  }
  else {
    piVar3 = local_1c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    iVar2 = socket_init(local_14 & 0xffff);
    *local_1c = iVar2;
    if (*local_1c < 0) {
      free(local_1c);
      dlog(0,"svr_create","svr.c",0x4de,"listen sock failed!: %m");
      local_1c = (int *)0x0;
    }
    else {
      local_1c[1] = local_14;
      register_sock(*local_1c,1,local_1c,svr_callback);
      local_1c[3] = 0;
      local_1c[4] = 0;
      local_1c[5] = 0;
      local_1c[6] = 0;
      *(undefined2 *)(local_1c + 3) = 2;
      uVar1 = htons(0xdacc);
      *(uint16_t *)((int)local_1c + 0xe) = uVar1;
      iVar2 = tcp_bind(0xffffffff,local_1c + 3,0x10);
      local_1c[2] = iVar2;
      if (local_1c[2] < 0) {
        close(*local_1c);
        free(local_1c);
        dlog(0,"svr_create","svr.c",0x4eb,"listen tcp sock failed!: %m");
        local_1c = (int *)0x0;
      }
      else {
        iVar2 = listen(local_1c[2],5);
        if (iVar2 < 0) {
          dlog(0,"svr_create","svr.c",0x4f0,"cannot listen: %m\n");
          close(*local_1c);
          close(local_1c[2]);
          free(local_1c);
          local_1c = (int *)0x0;
        }
        else {
          register_sock(local_1c[2],1,local_1c,svr_tcp_accept_callback);
          iVar2 = create_datalist();
          local_1c[8] = iVar2;
          if (local_1c[8] == 0) {
            free(local_1c);
            logsyserr(0,"svr_create","svr.c",0x4fb);
            local_1c = (int *)0x0;
          }
          else {
            datalist_init(local_1c[8]);
            iVar2 = create_datalist();
            local_1c[7] = iVar2;
            if (local_1c[7] == 0) {
              free(local_1c);
              logsyserr(0,"svr_create","svr.c",0x502);
              local_1c = (int *)0x0;
            }
            else {
              datalist_init(local_1c[7]);
              iVar2 = create_datalist();
              local_1c[10] = iVar2;
              if (local_1c[10] == 0) {
                free(local_1c);
                logsyserr(0,"svr_create","svr.c",0x509);
                local_1c = (int *)0x0;
              }
              else {
                datalist_init(local_1c[10]);
                iVar2 = create_datalist();
                local_1c[9] = iVar2;
                if (local_1c[9] == 0) {
                  free(local_1c);
                  logsyserr(0,"svr_create","svr.c",0x510);
                  local_1c = (int *)0x0;
                }
                else {
                  datalist_init(local_1c[9]);
                  local_1c[0xe] = 0x32;
                  iVar2 = _create_timer(600000,local_1c,scheduler_polling,"scheduler_polling");
                  local_1c[0xc] = iVar2;
                  iVar2 = _create_timer(600000,local_1c,scheduler_force,"scheduler_force");
                  local_1c[0xd] = iVar2;
                  iVar2 = manager_create(local_1c);
                  local_1c[0xb] = iVar2;
                  iVar2 = app_getopt("syslog",0);
                  if (iVar2 != 0) {
                    local_1c[0xf] = 1;
                  }
                  dlog(0,"svr_create","svr.c",0x51e,"server created! local port=%d",local_14);
                }
              }
            }
          }
        }
      }
    }
  }
  return local_1c;
}



