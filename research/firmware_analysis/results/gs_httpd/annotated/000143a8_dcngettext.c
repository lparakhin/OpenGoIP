/* 000143a8 dcngettext */

int dcngettext(char *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *__ptr;
  undefined4 *puVar8;
  undefined1 auStack_102c [4096];
  
  printf(DAT_00014604 /* %s %s %s \n */,param_1,param_2,param_3);
  if (param_4 != 1) {
    param_2 = param_3;
  }
  if (param_2 != 0) {
    if (param_1 == (char *)0x0) {
      param_1 = DAT_00014608 /* messages */;
    }
    pcVar3 = (char *)FUN_00013b44(param_5);
    if (param_1 != (char *)0x0 && pcVar3 != (char *)0x0) {
      pcVar4 = getenv(DAT_0001460c /* LANG */);
      pcVar5 = setlocale(5,(char *)0x0);
      if (pcVar4 == (char *)0x0) {
        if (pcVar5 == (char *)0x0) {
          return param_2;
        }
        sVar6 = strlen(pcVar5);
        if (DAT_00014610 < sVar6 + 1) {
          return param_2;
        }
        strlcpy(DAT_00014614,pcVar5);
      }
      else {
        sVar6 = strlen(pcVar4);
        if (DAT_00014610 < sVar6 + 1) {
          return param_2;
        }
        strlcpy(DAT_00014614,pcVar4);
      }
      puVar1 = DAT_00014618;
      puVar8 = (undefined4 *)*DAT_00014618;
      while ((puVar8 != (undefined4 *)0x0 &&
             (iVar7 = strcmp((char *)(puVar8 + 1),param_1), iVar7 != 0))) {
        puVar8 = (undefined4 *)*puVar8;
      }
      if (puVar8 == (undefined4 *)0x0) {
        iVar7 = bindtextdomain(param_1,DAT_0001461c /* /usr/share/locale */);
        if (iVar7 == 0) {
          return param_2;
        }
        puVar8 = (undefined4 *)*puVar1;
      }
      puVar1 = DAT_00014620;
      if ((((((char *)*DAT_00014620 == (char *)0x0) ||
            (iVar7 = strcmp(param_1,(char *)*DAT_00014620), iVar7 != 0)) ||
           ((char *)*DAT_00014624 == (char *)0x0)) ||
          ((iVar7 = strcmp(pcVar3,(char *)*DAT_00014624), iVar7 != 0 ||
           (iVar7 = strcmp(DAT_00014614,DAT_00014628), iVar7 != 0)))) ||
         (*(int *)((int)puVar8 + DAT_0001462c) == 0)) {
        pcVar4 = DAT_00014614;
        iVar7 = FUN_00013bc4(auStack_102c,DAT_00014610,(int)puVar8 + 0x1003,DAT_00014614,pcVar3,
                             param_1,puVar8);
        if (iVar7 == 0) {
          return param_2;
        }
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
        puVar2 = DAT_00014624;
        if ((void *)*DAT_00014624 != (void *)0x0) {
          free((void *)*DAT_00014624);
        }
        pcVar5 = strdup(param_1);
        *puVar1 = pcVar5;
        pcVar3 = strdup(pcVar3);
        __ptr = (void *)*puVar1;
        *puVar2 = pcVar3;
        if ((__ptr == (void *)0x0) || (pcVar3 == (char *)0x0)) {
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          if ((void *)*puVar2 != (void *)0x0) {
            free((void *)*puVar2);
          }
          *puVar2 = 0;
          *puVar1 = 0;
          return param_2;
        }
        strlcpy(DAT_0001465c,pcVar4,DAT_00014660);
      }
      iVar7 = FUN_00014378(param_2,puVar8);
      if (iVar7 != 0) {
        param_2 = iVar7;
      }
    }
  }
  return param_2;
}


