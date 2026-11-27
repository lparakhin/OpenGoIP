/* FUNCTION app_run @ 0804f7a9 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int app_run(void)

{
  int *piVar1;
  int iVar2;
  
  if (app_loop_type != 1) {
    while (quit_flag == 0) {
                    /* Unresolved local var: int retval@[???]
                       Unresolved local var: int timeout@[???] */
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      iVar2 = poll((pollfd *)pfd_list,pfd_count,0);
      if (0 < iVar2) {
        dispatch_sock_events(iVar2);
        goto LAB_0804f8db;
      }
      if (-1 < iVar2) goto LAB_0804f8db;
      piVar1 = __errno_location();
      if ((*piVar1 != 4) && (*piVar1 != 0xb)) {
        logsyserr(0,"app_run","app.c",0x2b3);
LAB_0804f8db:
        if ((quit_flag != 0) || (iVar2 = timer_check_timeout(), quit_flag != 0)) break;
        if (pfd_defrag != 0) {
          pfd_defragment();
        }
        iVar2 = poll((pollfd *)pfd_list,pfd_count,iVar2);
        if (iVar2 < 1) {
          if (iVar2 < 0) {
            piVar1 = __errno_location();
            if ((*piVar1 != 4) && (*piVar1 != 0xb)) {
              logsyserr(0,"app_run","app.c",0x2c1);
            }
          }
        }
        else {
          dispatch_sock_events(iVar2);
        }
      }
    }
LAB_0804f95d:
    iVar2 = 0;
    do {
                    /* Unresolved local var: int i@[???] */
      iVar2 = iVar2 + 1;
      timer_check_timeout();
    } while (iVar2 != 1000);
    return quit_flag & 0xff;
  }
LAB_0804f864:
  if (quit_flag == 0) {
    do {
                    /* Unresolved local var: int retval@[???] */
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      iVar2 = poll((pollfd *)pfd_list,pfd_count,0);
      if (iVar2 < 1) {
        if (iVar2 < 0) {
          piVar1 = __errno_location();
          if ((*piVar1 == 4) || (*piVar1 == 0xb)) goto LAB_0804f82e;
          logsyserr(0,"app_run","app.c",0x299);
        }
      }
      else {
        dispatch_sock_events(iVar2);
      }
      if ((quit_flag != 0) || (iVar2 < 1)) goto LAB_0804f82e;
    } while( true );
  }
  goto LAB_0804f95d;
LAB_0804f82e:
  timer_check_timeout();
  if (quit_flag != 0) goto LAB_0804f95d;
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  usleep(app_loop_inval * 1000);
  goto LAB_0804f864;
}



