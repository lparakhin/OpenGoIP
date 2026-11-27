/* 0001d0c8 FUN_0001d0c8 */

void FUN_0001d0c8(int param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  __pid_t __pid;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  uint local_94;
  undefined1 auStack_90 [76];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  char local_35;
  char local_34;
  undefined1 local_33;
  undefined1 local_32;
  
  signal(param_1,(__sighandler_t)0x0);
  write(2,DAT_0001d310 /* "sighandler: " */,0xc);
  switch(param_1) {
  case 4:
    pcVar6 = DAT_0001d314 /* "Illegal instruction\n" */;
    break;
  default:
    pcVar6 = (char *)&local_44;
    local_44 = *DAT_0001d324 /* "Kill by signal " */;
    uStack_40 = DAT_0001d324 /* "Kill by signal " */[1];
    uStack_3c = DAT_0001d324 /* "Kill by signal " */[2];
    uVar5 = DAT_0001d324 /* "Kill by signal " */[3];
    local_36 = (undefined1)((uint)uVar5 >> 0x10);
    local_37 = (undefined1)((uint)uVar5 >> 8);
    local_38 = (undefined1)uVar5;
    if (param_1 < 0xb) {
      local_35 = FUN_000216cc(param_1,10);
      local_35 = local_35 + '0';
      local_34 = '\n';
      local_33 = 0;
    }
    else {
      local_35 = FUN_0002155c(param_1,10);
      local_35 = local_35 + '0';
      local_34 = FUN_000216cc(param_1,10);
      local_34 = local_34 + '0';
      local_33 = 10;
      local_32 = 0;
    }
    break;
  case 6:
    pcVar6 = DAT_0001d318 /* "Aborted\n" */;
    break;
  case 7:
    pcVar6 = DAT_0001d31c /* "Bus error\n" */;
    break;
  case 0xb:
    pcVar6 = DAT_0001d320 /* "Sigment fault\n" */;
    break;
  case 0xf:
    pcVar6 = DAT_0001d328 /* "Terminated\n" */;
  }
  sVar2 = strlen(pcVar6);
  write(2,pcVar6,sVar2);
  local_94 = in_stack_00000048;
  iVar10 = 0;
  iVar3 = FUN_000213bc(in_stack_00000038,in_stack_00000040,auStack_90,0x13);
  if (iVar3 == -1 || 0 < iVar3 + 1) {
    do {
      uVar9 = *(uint *)(auStack_90 + iVar10 * 4 + -4);
      uVar8 = 0x1c;
      local_44 = CONCAT31(local_44._1_3_,0x23);
      pcVar6 = (char *)((int)&local_44 + 1);
      if (10 < iVar10) {
        cVar1 = FUN_0002155c(iVar10,10);
        local_44._0_2_ = CONCAT11(cVar1 + '0',(char)local_44);
        pcVar6 = (char *)((int)&local_44 + 2);
      }
      cVar1 = FUN_000216cc(iVar10,10);
      *pcVar6 = cVar1 + '0';
      pcVar6[1] = ':';
      pcVar6[2] = ' ';
      pcVar6[3] = '0';
      pcVar6[4] = 'x';
      pcVar6 = pcVar6 + 5;
      do {
        pcVar7 = pcVar6;
        uVar4 = uVar9 >> (uVar8 & 0xff) & 0xf;
        cVar1 = (char)uVar4;
        if (uVar4 < 10) {
          *pcVar7 = cVar1 + '0';
        }
        else {
          *pcVar7 = cVar1 + 'W';
        }
        uVar8 = uVar8 - 4;
        pcVar6 = pcVar7 + 1;
      } while (-1 < (int)uVar8);
      pcVar7[1] = '\n';
      iVar10 = iVar10 + 1;
      pcVar7[2] = '\0';
      sVar2 = strlen((char *)&local_44);
      write(2,&local_44,sVar2);
    } while (iVar10 <= iVar3 + 1);
  }
  __pid = getpid();
  kill(__pid,param_1);
  return;
}


