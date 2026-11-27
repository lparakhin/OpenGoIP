/* 00025f18 FUN_00025f18 */

bool FUN_00025f18(undefined4 param_1)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  long lVar3;
  char *local_c;
  
  __s1 = (char *)FUN_000258d4(param_1,0);
  if (__s1 == (char *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = strcasecmp(__s1,DAT_00025f78 /* "true" */);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      lVar3 = strtol(__s1,&local_c,0);
      bVar1 = local_c != __s1 && lVar3 != 0;
    }
  }
  return bVar1;
}


