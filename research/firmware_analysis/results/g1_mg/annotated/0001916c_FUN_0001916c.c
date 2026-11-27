/* 0001916c FUN_0001916c */

char * FUN_0001916c(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *local_c;
  
  __s1 = (char *)FUN_000190b0(param_1,0);
  pcVar3 = __s1;
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_000191d8 /* "true" */);
    pcVar3 = (char *)0x1;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_c,0);
      pcVar3 = (char *)(uint)(lVar2 != 0 && local_c != __s1);
    }
  }
  return pcVar3;
}


