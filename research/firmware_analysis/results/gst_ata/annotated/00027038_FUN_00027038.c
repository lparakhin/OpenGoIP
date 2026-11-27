/* 00027038 FUN_00027038 */

void * FUN_00027038(undefined4 param_1)

{
  undefined4 uVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  void *pvVar4;
  undefined4 uVar5;
  byte *__nptr;
  byte *pbVar6;
  char acStack_60 [32];
  char acStack_40 [36];
  
  FUN_000520dc(0,DAT_00027400 /* "fxo_create" */,DAT_00027404 /* "fxo.c" */,DAT_00027408,DAT_000273fc /* "!!! FXO create: %d!!!!" */,param_1);
  __s = malloc(DAT_0002740c);
  if (__s == (void *)0x0) {
    FUN_000521e4(0,DAT_00027400 /* "fxo_create" */,DAT_00027404 /* "fxo.c" */,DAT_00027410);
    pvVar4 = __s;
  }
  else {
    memset(__s,0,DAT_0002740c);
    *(undefined4 *)((int)__s + DAT_00027414) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x1000) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x1010) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x100c) = 0xffffffff;
    *(undefined4 *)((int)__s + 0xffc) = 0xffffffff;
    uVar1 = DAT_0002741c /* "call_state_checking" */;
    uVar2 = DAT_00027418;
    *(undefined4 *)((int)__s + 0x2ac) = param_1;
    uVar2 = FUN_000551cc(DAT_00027420,__s,uVar2,uVar1);
    *(undefined4 *)((int)__s + 0x6b4) = uVar2;
    iVar3 = FUN_00026298(__s,0);
    if (iVar3 < 0) {
      FUN_000520dc(0,DAT_00027400 /* "fxo_create" */,DAT_00027404 /* "fxo.c" */,DAT_00027428,DAT_00027424 /* "Open event device (%d) failed" */,
                   *(undefined4 *)((int)__s + 0x2ac));
      free(__s);
      pvVar4 = (void *)0x0;
    }
    else {
      snprintf(acStack_40,0x20,DAT_0002742c /* "/tmp/.ippui%d" */,*(undefined4 *)((int)__s + 0x2ac));
      snprintf(acStack_60,0x20,DAT_00027430 /* "/tmp/.ippui_cli%d" */,*(undefined4 *)((int)__s + 0x2ac));
      iVar3 = FUN_000167a8(__s,acStack_40,acStack_60);
      *(int *)((int)__s + 0x10c) = iVar3;
      if (iVar3 == 0) {
        FUN_000520dc(0,DAT_00027400 /* "fxo_create" */,DAT_00027404 /* "fxo.c" */,DAT_00027438,DAT_00027434 /* "FXO callback create unsuccessfully!" */);
        free(__s);
        pvVar4 = (void *)0x0;
      }
      else {
        __s1 = (char *)FUN_00054aa0(DAT_0002743c /* "RMSIM_ENABLE" */);
        if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_00027440), iVar3 == 0)) {
          snprintf(acStack_40,0x20,DAT_00027444 /* "/tmp/.smb%d" */,*(int *)((int)__s + 0x2ac) + 1);
          snprintf(acStack_60,0x20,DAT_00027448 /* "/tmp/.smb_cli%d" */,*(int *)((int)__s + 0x2ac) + 1);
          iVar3 = FUN_000167a8(__s,acStack_40,acStack_60);
          *(int *)((int)__s + 0x110) = iVar3;
          if (iVar3 == 0) {
            FUN_000520dc(0,DAT_00027400 /* "fxo_create" */,DAT_00027404 /* "fxo.c" */,DAT_0002744c,DAT_00027434 /* "FXO callback create unsuccessfully!" */);
            free(__s);
            return (void *)0x0;
          }
          FUN_0003129c(__s,DAT_00027450 /* "MIDLE" */,5);
        }
        FUN_0000c0c0((int)__s + 0x114,param_1);
        FUN_00022c0c(param_1,1,__s);
        FUN_0000bacc((int)__s + 0x114,1);
        FUN_00025fa0(__s);
        pvVar4 = (void *)FUN_00019228(__s);
        if ((pvVar4 != (void *)0x0) && (pvVar4 = (void *)FUN_00038e38(__s), pvVar4 != (void *)0x0))
        {
          FUN_00046878(__s);
          FUN_00046b2c(__s);
          FUN_00047d1c(__s);
          FUN_00016acc(__s);
          uVar2 = FUN_00056278(__s);
          *(undefined4 *)((int)__s + 0x614) = uVar2;
          uVar2 = FUN_000570ac(*(undefined4 *)((int)__s + 0x60c),*(undefined4 *)((int)__s + 0x2ac));
          *(undefined4 *)((int)__s + 0x610) = uVar2;
          FUN_00031a0c(__s);
          FUN_00031d4c(__s);
          FUN_0004dea8(__s);
          FUN_000267ec(__s,1);
          FUN_00031608(__s);
          FUN_0004dd9c(__s,DAT_00027454 /* "FXO IDLE STATE" */,DAT_00027458,0x1e,1,0);
          uVar5 = FUN_000551cc(1,__s,DAT_0002745c,DAT_00027460 /* "reset_out_call_enable" */);
          uVar1 = DAT_00027468;
          uVar2 = DAT_00027464 /* "no_call_time_timing" */;
          *(undefined4 *)((int)__s + 0xff0) = uVar5;
          uVar2 = FUN_000551cc(DAT_0002746c,__s,uVar1,uVar2);
          *(undefined4 *)((int)__s + 0x6b0) = uVar2;
          FUN_00055218(uVar2,0xffffffff);
          __nptr = (byte *)FUN_00054aa0(DAT_00027470 /* "FAKE_CNT_DELAY" */);
          pbVar6 = __nptr;
          if ((__nptr != (byte *)0x0) && (pbVar6 = (byte *)(uint)*__nptr, pbVar6 != (byte *)0x0)) {
            pbVar6 = (byte *)atoi((char *)__nptr);
          }
          uVar2 = FUN_000551cc((int)pbVar6 * 1000,__s,DAT_00027474,DAT_00027478 /* "fake_connected" */);
          *(undefined4 *)((int)__s + 0x6b8) = uVar2;
          FUN_00032560(__s);
          FUN_00014288(__s);
          FUN_00026b68(__s);
          FUN_0000d4f0(__s);
          FUN_00026c5c(__s);
          FUN_00026edc(__s);
          iVar3 = DAT_0002747c;
          *(undefined4 *)((int)__s + 0x114) = *(undefined4 *)((int)__s + 0x60c);
          *(undefined4 *)((int)__s + iVar3) = 5;
          *(undefined4 *)((int)__s + iVar3 + -4) = 5;
          pvVar4 = __s;
        }
      }
    }
  }
  return pvVar4;
}


