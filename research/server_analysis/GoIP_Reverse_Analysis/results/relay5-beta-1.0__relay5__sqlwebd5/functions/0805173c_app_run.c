/* FUNCTION app_run @ 0805173c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int app_run(void)

{
  int *piVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (app_loop_type != 1) {
LAB_08051837:
    if (quit_flag == 0) {
                    /* Unresolved local var: int retval@[???]
                       Unresolved local var: int timeout@[???] */
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      iVar2 = poll((pollfd *)pfd_list,pfd_count,0);
      if (0 < iVar2) {
        dispatch_sock_events(iVar2);
      }
      if (iVar2 < 0) goto code_r0x08051888;
      goto LAB_080518b5;
    }
    goto LAB_0805195c;
  }
  while (quit_flag == 0) {
                    /* Unresolved local var: int retval@[???] */
    local_8 = 1;
LAB_08051763:
    do {
      if (local_8 < 1) break;
      if (pfd_defrag != 0) {
        pfd_defragment();
      }
      local_8 = poll((pollfd *)pfd_list,pfd_count,0);
      if (0 < local_8) {
        dispatch_sock_events(local_8);
      }
      if (local_8 < 0) {
        piVar1 = __errno_location();
        if ((*piVar1 == 4) || (piVar1 = __errno_location(), *piVar1 == 0xb)) goto LAB_08051763;
        logsyserr(0,"app_run","app.c",0x299);
      }
    } while (quit_flag == 0);
    timer_check_timeout();
    if (quit_flag != 0) break;
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    usleep(app_loop_inval * 1000);
  }
LAB_0805195c:
                    /* Unresolved local var: int i@[???] */
  for (local_c = 0; local_c < 1000; local_c = local_c + 1) {
    timer_check_timeout();
  }
  return quit_flag & 0xff;
code_r0x08051888:
  piVar1 = __errno_location();
  if ((*piVar1 != 4) && (piVar1 = __errno_location(), *piVar1 != 0xb)) {
    logsyserr(0,"app_run","app.c",0x2b3);
LAB_080518b5:
    if ((quit_flag != 0) || (iVar2 = timer_check_timeout(), quit_flag != 0)) goto LAB_0805195c;
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    iVar2 = poll((pollfd *)pfd_list,pfd_count,iVar2);
    if (0 < iVar2) {
      dispatch_sock_events(iVar2);
    }
    if (((iVar2 < 0) && (piVar1 = __errno_location(), *piVar1 != 4)) &&
       (piVar1 = __errno_location(), *piVar1 != 0xb)) {
      logsyserr(0,"app_run","app.c",0x2c1);
    }
  }
  goto LAB_08051837;
}



