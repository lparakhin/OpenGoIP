/* 000251e4 FUN_000251e4 */

char * FUN_000251e4(int param_1)

{
  undefined4 uVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char local_468 [4];
  char cStack_464;
  char acStack_463 [1019];
  char acStack_68 [68];
  
  iVar7 = *(int *)(param_1 + 0x9a8);
  sprintf(acStack_68,DAT_00025410 /* "/tmp/sim%d" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  __stream = fopen(acStack_68,DAT_00025414);
  uVar1 = DAT_00025418 /* "file%d: [%s]" */;
  if (__stream == (FILE *)0x0) {
    FUN_000521e4(0,DAT_0002541c /* "dummy_sim_load_data" */,DAT_00025420 /* "dummy_sim.c" */,0x24);
    pcVar2 = (char *)0xffffffff;
  }
  else {
    iVar6 = 0;
    iVar5 = 0;
    while( true ) {
      memset(local_468,0,0x400);
      pcVar2 = fgets(local_468,0x400,__stream);
      if (pcVar2 == (char *)0x0) break;
      if (local_468[0] == '\n') {
        iVar5 = iVar5 + 1;
        fputc(10,(FILE *)*DAT_00025424);
        if (0x7f < iVar5) {
          return (char *)0x0;
        }
        iVar6 = 0;
      }
      else {
        pcVar2 = strchr(local_468,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        iVar3 = strncasecmp(local_468,DAT_00025428 /* "FCP" */,3);
        if (iVar3 == 0) {
          pcVar2 = strdup(&cStack_464);
          *(char **)(iVar5 * 0x20c + iVar7 + 4) = pcVar2;
          uVar4 = 0x35;
          uVar8 = DAT_0002542c /* "FCP: [%s]" */;
LAB_00025364:
          FUN_000520dc(0,DAT_0002541c /* "dummy_sim_load_data" */,DAT_00025420 /* "dummy_sim.c" */,uVar4,uVar8,pcVar2);
        }
        else {
          iVar3 = strncasecmp(local_468,DAT_00025430 /* "RSP" */,3);
          if (iVar3 == 0) {
            pcVar2 = strdup(&cStack_464);
            *(char **)(iVar5 * 0x20c + iVar7 + 8) = pcVar2;
            uVar4 = 0x39;
            uVar8 = DAT_00025434 /* "RSP: [%s]" */;
            goto LAB_00025364;
          }
          iVar3 = strncasecmp(local_468,DAT_00025438 /* "DATA" */,4);
          if (iVar3 == 0) {
            pcVar2 = strdup(acStack_463);
            *(char **)(iVar7 + (iVar5 * 0x83 + iVar6) * 4 + 0xc) = pcVar2;
            FUN_000520dc(0,DAT_0002541c /* "dummy_sim_load_data" */,DAT_00025420 /* "dummy_sim.c" */,0x3d,DAT_0002543c /* "DATA: [%s]" */,pcVar2);
            iVar6 = iVar6 + 1;
          }
          else {
            pcVar2 = strdup(local_468);
            uVar8 = DAT_0002541c /* "dummy_sim_load_data" */;
            *(char **)(iVar7 + iVar5 * 0x20c) = pcVar2;
            FUN_000520dc(0,uVar8,DAT_00025420 /* "dummy_sim.c" */,0x42,uVar1,iVar5,pcVar2);
          }
        }
      }
    }
  }
  return pcVar2;
}


