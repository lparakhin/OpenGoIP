/* FUNCTION sighandler @ 08053534 */

void sighandler(int sig,_sigctxt sc)

{
  void *pvVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  __pid_t __pid;
  int local_a4;
  char *local_98;
  int local_94;
  void *apvStack_88 [19];
  char local_3c;
  char local_3b;
  char local_3a [13];
  char local_2d;
  char local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  char *local_10;
  
                    /* Unresolved local var: char * signame@[???]
                       Unresolved local var: char[32] buf@[???] */
  signal(sig,(__sighandler_t)0x0);
  write(2,"sighandler: ",0xc);
  switch(sig) {
  case 4:
    local_10 = "Illegal instruction\n";
    break;
  default:
    memcpy(&local_3c,"Kill by signal ",0xf);
    if (sig < 0xb) {
      local_2d = (char)(sig % 10);
      local_2c = '\n';
      local_2b = 0;
    }
    else {
      local_2d = (char)(sig / 10);
      local_2c = (char)sig + (char)(sig / 10) * -10 + '0';
      local_2b = 10;
      local_2a = 0;
    }
    local_2d = local_2d + '0';
    local_10 = &local_3c;
    break;
  case 6:
    local_10 = "Aborted\n";
    break;
  case 7:
    local_10 = "Bus error\n";
    break;
  case 0xb:
    local_10 = "Sigment fault\n";
    break;
  case 0xf:
    local_10 = "Terminated\n";
  }
  sVar3 = strlen(local_10);
  write(2,local_10,sVar3);
                    /* Unresolved local var: void *[20] stack_buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int i@[???] */
  iVar4 = btrace_from((void *)sc.ebp,(void *)sc.esp,apvStack_88,0x13);
  for (local_94 = 0; local_94 <= iVar4 + 1; local_94 = local_94 + 1) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: ulong ptr@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: int shift@[???] */
    pvVar1 = apvStack_88[local_94 + -1];
    local_a4 = 0x1c;
    local_3c = '#';
    local_98 = &local_3b;
    if (10 < local_94) {
      local_3b = (char)(local_94 / 10) + '0';
      local_98 = local_3a;
    }
    *local_98 = (char)local_94 + (char)(local_94 / 10) * -10 + '0';
    local_98[1] = ':';
    local_98[2] = ' ';
    local_98[3] = '0';
    local_98[4] = 'x';
    local_98 = local_98 + 5;
    for (; -1 < local_a4; local_a4 = local_a4 + -4) {
      uVar5 = (uint)pvVar1 >> ((byte)local_a4 & 0x1f) & 0xf;
      cVar2 = (char)uVar5;
      if (uVar5 < 10) {
        *local_98 = cVar2 + '0';
      }
      else {
        *local_98 = cVar2 + 'W';
      }
      local_98 = local_98 + 1;
    }
    *local_98 = '\n';
    local_98[1] = '\0';
    sVar3 = strlen(&local_3c);
    write(2,&local_3c,sVar3);
  }
  __pid = getpid();
  kill(__pid,sig);
  return;
}



