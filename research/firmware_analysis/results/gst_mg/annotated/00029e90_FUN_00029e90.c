/* 00029e90 FUN_00029e90 */

void FUN_00029e90(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  __pid_t __pid;
  char extraout_r1;
  char extraout_r1_00;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r3;
  int iVar13;
  int iVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  uint in_stack_00000048;
  uint local_98;
  uint local_94 [19];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_3a;
  char local_39;
  char local_38;
  undefined1 local_37;
  undefined1 local_36;
  
  signal(param_1,(__sighandler_t)0x0);
  write(2,DAT_0002a100 /* "sighandler: " */,0xc);
  switch(param_1) {
  case 4:
    pcVar7 = DAT_0002a110 /* "Illegal instruction\n" */;
    break;
  default:
    local_48 = *DAT_0002a10c /* "Kill by signal " */;
    local_44 = DAT_0002a10c /* "Kill by signal " */[1];
    local_40 = DAT_0002a10c /* "Kill by signal " */[2];
    local_3c = (undefined2)DAT_0002a10c /* "Kill by signal " */[3];
    local_3a = (undefined1)((uint)DAT_0002a10c /* "Kill by signal " */[3] >> 0x10);
    pcVar7 = (char *)&local_48;
    if (param_1 < 0xb) {
      FUN_0002e5e4(param_1,10);
      local_39 = extraout_r1_00 + '0';
      local_38 = '\n';
      local_37 = 0;
    }
    else {
      local_39 = FUN_0002e3c4(param_1,10);
      local_39 = local_39 + '0';
      FUN_0002e5e4(param_1,10);
      local_38 = extraout_r1 + '0';
      local_37 = 10;
      local_36 = 0;
    }
    break;
  case 6:
    pcVar7 = DAT_0002a11c /* "Aborted\n" */;
    break;
  case 7:
    pcVar7 = DAT_0002a114 /* "Bus error\n" */;
    break;
  case 0xb:
    pcVar7 = DAT_0002a118 /* "Sigment fault\n" */;
    break;
  case 0xf:
    pcVar7 = DAT_0002a104 /* "Terminated\n" */;
  }
  sVar4 = strlen(pcVar7);
  write(2,pcVar7,sVar4);
  puVar15 = &local_98;
  local_98 = in_stack_00000048;
  iVar5 = FUN_0002e060(in_stack_00000038,in_stack_00000040,local_94,0x13);
  iVar2 = DAT_0002a108;
  if (-1 < iVar5 + 1) {
    local_48 = CONCAT31(local_48._1_3_,0x23);
    pcVar7 = (char *)((int)&local_48 + 1);
    uVar6 = local_98;
    iVar11 = 0;
    iVar13 = 0;
    while( true ) {
      *pcVar7 = (char)iVar13 +
                ((char)(int)((longlong)iVar2 * (longlong)iVar13 >> 0x22) - (char)iVar11) * -10 + '0'
      ;
      pcVar7[1] = ':';
      pcVar7[2] = ' ';
      uVar9 = 0x1c;
      pcVar7[3] = '0';
      pcVar7[4] = 'x';
      pcVar7 = pcVar7 + 6;
      do {
        pcVar8 = pcVar7;
        uVar12 = uVar6 >> (uVar9 & 0xff) & 0xf;
        if (uVar12 < 10) {
          cVar10 = (char)uVar12 + '0';
        }
        else {
          cVar10 = (char)uVar12 + 'W';
        }
        uVar9 = uVar9 - 4;
        if (uVar12 < 10) {
          pcVar8[-1] = cVar10;
        }
        else {
          pcVar8[-1] = cVar10;
        }
        pcVar7 = pcVar8 + 1;
      } while (uVar9 != 0xfffffffc);
      pcVar8[1] = '\0';
      *pcVar8 = '\n';
      sVar4 = strlen((char *)&local_48);
      iVar14 = iVar13 + 1;
      write(2,&local_48,sVar4);
      uVar3 = local_48;
      if (iVar5 + 1 < iVar14) break;
      bVar18 = SBORROW4(iVar14,10);
      bVar16 = iVar13 + -9 < 0;
      bVar17 = iVar14 != 10;
      lVar1 = CONCAT44(0x23,extraout_r3);
      local_48 = CONCAT31(local_48._1_3_,0x23);
      if (10 < iVar14) {
        lVar1 = (longlong)iVar2 * (longlong)iVar14;
      }
      iVar11 = iVar14 >> 0x1f;
      if (bVar17 && bVar16 == bVar18) {
        lVar1 = CONCAT44((int)(lVar1 >> 0x22) - iVar11,iVar11);
      }
      cVar10 = (char)((ulonglong)lVar1 >> 0x20);
      if (bVar17 && bVar16 == bVar18) {
        cVar10 = cVar10 + '0';
      }
      puVar15 = puVar15 + 1;
      uVar6 = *puVar15;
      iVar13 = iVar14;
      if (bVar17 && bVar16 == bVar18) {
        local_48._2_2_ = SUB42(uVar3,2);
        local_48._0_2_ = CONCAT11(cVar10,0x23);
        pcVar7 = (char *)((int)&local_48 + 2);
        iVar11 = (int)lVar1;
      }
      else {
        pcVar7 = (char *)((int)&local_48 + 1);
      }
    }
  }
  __pid = getpid();
  kill(__pid,param_1);
  return;
}


