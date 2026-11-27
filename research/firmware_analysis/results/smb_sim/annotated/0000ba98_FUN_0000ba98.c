/* 0000ba98 FUN_0000ba98 */

int * FUN_0000ba98(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *__s;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  __s = (int *)malloc(0x4c0);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000bdcc /* "cli_create" */,DAT_0000bdd0 /* "cli.c" */,0x3c0);
  }
  else {
    memset(__s,0,0x4c0);
    uVar4 = DAT_0000bddc;
    uVar3 = DAT_0000bdd8 /* "Creating cli%d local_port=%d" */;
    uVar2 = DAT_0000bdd0 /* "cli.c" */;
    uVar1 = DAT_0000bdcc /* "cli_create" */;
    iVar8 = *DAT_0000bdd4 + *(int *)(param_1 + 4);
    __s[2] = iVar8;
    iVar6 = param_2;
    FUN_000117f0(0,uVar1,uVar2,uVar4,uVar3,param_2,iVar8);
    if (param_6 != 1) {
      iVar5 = FUN_000148bc(__s[2] & 0xffff);
      __s[1] = iVar5;
      if (iVar5 < 0) {
        free(__s);
        FUN_000117f0(0,DAT_0000bdcc /* "cli_create" */,DAT_0000bdd0 /* "cli.c" */,DAT_0000bde4,DAT_0000bde0 /* "listen sock failed!: %m" */,iVar6,iVar8);
        return (int *)0x0;
      }
      FUN_000117f0(0,DAT_0000bdcc /* "cli_create" */,DAT_0000bdd0 /* "cli.c" */,DAT_0000bdec,DAT_0000bde8 /* "Creating cli%d local_port=%d sock=%d" */,param_2,__s[2],iVar5);
      FUN_0000eb6c(__s[1],1,__s,DAT_0000bdf0);
    }
    FUN_0000ba64(__s);
    __s[3] = param_6;
    iVar6 = FUN_00010a50();
    __s[0x92] = iVar6;
    FUN_00010ab0();
    iVar6 = FUN_00010a50();
    __s[0x93] = iVar6;
    FUN_00010ab0();
    uVar2 = DAT_0000bdf8;
    uVar1 = DAT_0000bdf4 /* "keepAlive" */;
    *(int **)(param_1 + 8) = __s;
    *__s = param_2;
    __s[0x89] = param_1;
    iVar6 = FUN_00015cb4(param_2 + 20000,__s,uVar2,uVar1);
    __s[0x8f] = iVar6;
    FUN_00014ab4(__s + 0x96,__s + 6,0x200);
    iVar6 = FUN_00015cb4(0x6e,__s,DAT_0000bdfc,DAT_0000be00 /* "net_write" */);
    uVar2 = DAT_0000be08 /* "simrst_high" */;
    uVar1 = DAT_0000be04;
    __s[0x9c] = iVar6;
    iVar6 = FUN_00015cb4(0x32,__s,uVar1,uVar2);
    uVar2 = DAT_0000be10 /* "unmute_simrst" */;
    uVar1 = DAT_0000be0c;
    __s[0x11e] = iVar6;
    iVar6 = FUN_00015cb4(500,__s,uVar1,uVar2);
    uVar2 = DAT_0000be18 /* "sim_power_on" */;
    uVar1 = DAT_0000be14;
    __s[0x11f] = iVar6;
    iVar6 = FUN_00015cb4(200,__s,uVar1,uVar2);
    uVar2 = DAT_0000be20 /* "no_sim_detected" */;
    uVar1 = DAT_0000be1c;
    __s[0x120] = iVar6;
    iVar6 = FUN_00015cb4(4000,__s,uVar1,uVar2);
    __s[0x121] = iVar6;
    iVar6 = FUN_00015cb4(DAT_0000be2c,__s,DAT_0000be24,DAT_0000be28 /* "cli_change_local_port" */);
    uVar3 = DAT_0000be38;
    uVar2 = DAT_0000be34 /* "cli_reconnect" */;
    uVar1 = DAT_0000be30;
    __s[0x90] = iVar6;
    iVar6 = FUN_00015cb4(uVar3,__s,uVar1,uVar2);
    __s[0x91] = iVar6;
    __s[5] = param_2 + param_4 * 100;
    pcVar7 = strdup(param_5);
    __s[0x87] = (int)pcVar7;
    pcVar7 = strdup(param_3);
    __s[0x88] = (int)pcVar7;
    FUN_000117f0(0,DAT_0000bdcc /* "cli_create" */,DAT_0000bdd0 /* "cli.c" */,0x400,DAT_0000be3c /* "id=%d key=%s" */,__s[5],__s[0x87]);
    FUN_0000b904(__s);
    FUN_0000c518(__s,1);
    FUN_0000c520(__s,0);
    FUN_0000c5b0(__s,0);
    FUN_0000cb18(__s,param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000be40) = 1;
    if (param_6 == 0) {
      FUN_0000b658(__s,param_3,__s[3]);
    }
    pcVar7 = (char *)FUN_00015620(DAT_0000be44 /* "S%d_IMSI" */,param_2);
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      pcVar7 = strdup(pcVar7);
      __s[299] = (int)pcVar7;
    }
    FUN_0000c220(param_2,__s);
  }
  return __s;
}


