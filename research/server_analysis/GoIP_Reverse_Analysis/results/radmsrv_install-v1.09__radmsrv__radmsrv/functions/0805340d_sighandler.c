/* FUNCTION sighandler @ 0805340d */

void sighandler(int sig,_sigctxt sc)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  __pid_t __pid;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *local_9c;
  int n;
  ulong ptr;
  void *local_80 [20];
  char local_30 [15];
  char local_21;
  char local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  
                    /* Unresolved local var: char * signame@[???]
                       Unresolved local var: char[32] buf@[???] */
  signal(sig,(__sighandler_t)0x0);
  write(2,"sighandler: ",0xc);
  switch(sig) {
  case 4:
    pcVar5 = "Illegal instruction\n";
    break;
  default:
    pcVar5 = local_30;
    memcpy(pcVar5,"Kill by signal ",0xf);
    if (sig < 0xb) {
      local_20 = '\n';
      local_1f = 0;
      local_21 = (char)(sig % 10) + '0';
    }
    else {
      local_1f = 10;
      local_1e = 0;
      local_9c._0_1_ = (char)(sig / 10);
      local_20 = (char)(sig % 10) + '0';
      local_21 = (char)local_9c + '0';
    }
    break;
  case 6:
    pcVar5 = "Aborted\n";
    break;
  case 7:
    pcVar5 = "Bus error\n";
    break;
  case 0xb:
    pcVar5 = "Sigment fault\n";
    break;
  case 0xf:
    pcVar5 = "Terminated\n";
  }
  uVar4 = 0xffffffff;
  pcVar7 = pcVar5;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  write(2,pcVar5,~uVar4 - 1);
                    /* Unresolved local var: void *[20] stack_buf@[???]
                       Unresolved local var: int i@[???] */
  local_80[0] = (void *)sc.eip;
  iVar6 = 0;
  iVar3 = btrace_from((void *)sc.ebp,(void *)sc.esp,local_80 + 1,0x13);
  do {
    if (iVar3 + 1 < iVar6) {
      __pid = getpid();
      kill(__pid,sig);
      return;
    }
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: int shift@[???] */
    pvVar1 = local_80[iVar6];
    local_30[0] = '#';
    pcVar5 = local_30 + 1;
    if (10 < iVar6) {
      pcVar5 = local_30 + 2;
      local_30[1] = (char)(iVar6 / 10) + '0';
    }
    iVar8 = 0x1c;
    pcVar5[1] = ':';
    pcVar5[2] = ' ';
    pcVar5[3] = '0';
    pcVar5[4] = 'x';
    *pcVar5 = (char)(iVar6 % 10) + '0';
    pcVar5 = pcVar5 + 5;
    do {
      local_9c = pcVar5;
      uVar4 = (uint)pvVar1 >> ((byte)iVar8 & 0x1f) & 0xf;
      cVar2 = (char)uVar4;
      if (uVar4 < 10) {
        cVar2 = cVar2 + '0';
      }
      else {
        cVar2 = cVar2 + 'W';
      }
      iVar8 = iVar8 + -4;
      *local_9c = cVar2;
      pcVar5 = local_9c + 1;
    } while (iVar8 != -4);
    local_9c[1] = '\n';
    uVar4 = 0xffffffff;
    local_9c[2] = '\0';
    iVar6 = iVar6 + 1;
    pcVar5 = local_30;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    write(2,local_30,~uVar4 - 1);
  } while( true );
}



