/* 00016868 app_opt_isset */

undefined4 app_opt_isset(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *local_1c;
  
  __s1 = (char *)app_getopt(param_1,0);
  uVar3 = DAT_00016930;
  uVar4 = DAT_00016934;
  uVar6 = DAT_00016938;
  uVar7 = DAT_0001692c;
  if ((__s1 == (char *)0x0) ||
     ((iVar1 = strcasecmp(__s1,DAT_0001693c), uVar5 = DAT_00016944, iVar1 != 0 &&
      (lVar2 = strtol(__s1,&local_1c,0), uVar3 = DAT_00016978, uVar4 = DAT_0001697c,
      uVar6 = DAT_00016980, uVar5 = DAT_00016948, uVar7 = DAT_00016974,
      local_1c == __s1 || lVar2 == 0)))) {
    dlog(0,uVar3,uVar4,uVar6,uVar7,param_1);
    uVar3 = 0;
  }
  else {
    dlog(0,DAT_00016930,DAT_00016934,uVar5,DAT_00016940,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


