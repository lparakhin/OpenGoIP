/* 0003ccd4 FUN_0003ccd4 */

undefined8 FUN_0003ccd4(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  bool bVar9;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0003ce70 /* "LIC_CLI_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ce74), iVar3 == 0)) {
    pcVar4 = (char *)FUN_00054aa0(DAT_0003ce78 /* "LIC_SERVER_KEY" */);
    pcVar2 = DAT_0003ce7c /* "root#admin" */;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) {
      pcVar2 = strdup(pcVar4);
    }
    pcVar5 = (char *)FUN_00054aa0(DAT_0003ce80);
    pcVar4 = DAT_0003ce84 /* "test" */;
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      pcVar4 = strdup(pcVar5);
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_0003ce88 /* "LIC_SERVER" */);
    pcVar5 = DAT_0003ce8c /* "192.168.2.1" */;
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      pcVar5 = strdup(pcVar6);
    }
    pcVar7 = (char *)FUN_00054aa0(DAT_0003ce90 /* "LIC_PORT" */);
    pcVar6 = DAT_0003ce94;
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      pcVar6 = (char *)atoi(pcVar7);
    }
    pcVar7 = (char *)FUN_00054aa0(DAT_0003ce98 /* "LIC_INTERVAL" */);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
      param_1 = (char *)0x1d;
    }
    else {
      pcVar7 = (char *)atoi(pcVar7);
      param_1 = pcVar7;
      if ((int)pcVar7 < 1) {
        param_1 = (char *)0x1;
      }
    }
    bVar9 = pcVar5 == (char *)0x0;
    pcVar1 = pcVar5;
    if (!bVar9) {
      pcVar1 = pcVar6;
    }
    if ((!bVar9 && pcVar6 != (char *)0x0) && (int)pcVar1 >= 0) {
      pcVar7 = (char *)0x0;
    }
    if (((bVar9 || pcVar6 == (char *)0x0) || (int)pcVar1 < 0) || (pcVar4 == (char *)0x0)) {
      uVar8 = 0xc5;
      param_1 = DAT_0003ce9c /* "ERROR\n" */;
    }
    else {
      param_2 = pcVar5;
      param_3 = pcVar6;
      FUN_000520dc(pcVar7,DAT_0003cea0 /* "create_lic" */,DAT_0003cea4 /* "lic.c" */,0xc9,DAT_0003cea8 /* "licensee server: %s:%d\n" */,pcVar5,pcVar6);
      iVar3 = FUN_0003cba4(pcVar5,pcVar6,pcVar2,pcVar4);
      if (iVar3 != 0) goto LAB_0003ce6c;
      uVar8 = 0xcc;
      param_1 = DAT_0003ceac /* "cannot create lic\n" */;
    }
    FUN_000520dc(0,DAT_0003cea0 /* "create_lic" */,DAT_0003cea4 /* "lic.c" */,uVar8,param_1,param_2,param_3);
  }
LAB_0003ce6c:
  return CONCAT44(param_2,param_1);
}


