/* 0002b628 FUN_0002b628 */

undefined4 FUN_0002b628(int param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t sVar3;
  long extraout_r1;
  long lVar4;
  long extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_2eac [11264];
  char acStack_2ac [652];
  
  iVar5 = 0;
  memset(auStack_2eac,0,0x2c00);
  iVar6 = 0;
  if (param_1 == -1) {
    pFVar1 = fopen(DAT_0002b7ac /* "/dev/mtdblock/7" */,DAT_0002b7a8);
    lVar4 = extraout_r1;
    iVar5 = extraout_r2;
    if (param_3 != 0) {
      iVar5 = 0;
      lVar4 = 0x8000;
    }
  }
  else {
    if (param_2 != -1) {
      pFVar1 = fopen(DAT_0002b7ac /* "/dev/mtdblock/7" */,DAT_0002b7b0);
      if (pFVar1 == (FILE *)0x0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = 0x8000;
      }
      fseek(pFVar1,lVar4,0);
      do {
        memset(acStack_2ac,0,DAT_0002b7b4);
        pcVar2 = fgets(acStack_2ac,DAT_0002b7b4,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        bVar7 = iVar5 != param_2;
        iVar5 = iVar5 + 1;
        if (bVar7) {
          sVar3 = strlen(acStack_2ac);
          if (iVar6 + sVar3 < 0x2c01) {
            memcpy(auStack_2eac + iVar6,acStack_2ac,sVar3);
            sVar3 = strlen(acStack_2ac);
            iVar6 = iVar6 + sVar3;
          }
        }
      } while (iVar5 < 0x15);
      fclose(pFVar1);
    }
    pFVar1 = fopen(DAT_0002b7ac /* "/dev/mtdblock/7" */,DAT_0002b7a8);
    lVar4 = extraout_r1_00;
    iVar5 = extraout_r2_00;
    if (param_3 != 0) {
      lVar4 = 0x8000;
      iVar5 = 0;
    }
  }
  if (param_3 == 0) {
    iVar5 = 0;
    lVar4 = 0;
  }
  fseek(pFVar1,lVar4,iVar5);
  fwrite(auStack_2eac,0x2c00,1,pFVar1);
  fclose(pFVar1);
  sync();
  return 0;
}


