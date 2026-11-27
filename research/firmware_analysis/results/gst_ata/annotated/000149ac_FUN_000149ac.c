/* 000149ac FUN_000149ac */

void FUN_000149ac(void)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  char *__s1;
  int iVar4;
  int iVar5;
  
  __s1 = (char *)FUN_00054aa0(DAT_00014a7c /* "VOIP_LIC" */);
  piVar2 = DAT_00014a8c;
  if (__s1 != (char *)0x0) {
    iVar4 = strcmp(__s1,DAT_00014a80);
    if (iVar4 == 0) {
      return;
    }
    __s1 = (char *)0x0;
    piVar2 = DAT_00014a8c;
  }
  for (; (int)__s1 < *piVar2; __s1 = __s1 + 1) {
    iVar4 = FUN_00022d38(__s1);
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0x60c);
      cVar1 = *(char *)(iVar5 + 0x270);
      uVar3 = FUN_00031ff0(__s1);
      *(undefined1 *)(iVar5 + 0x270) = uVar3;
      if (cVar1 == '\0') {
        if (*(char *)(*(int *)(iVar4 + 0x60c) + 0x270) != '\0') {
          FUN_0004de34(*(int *)(iVar4 + 0x60c),DAT_00014a84 /* "GSMDown" */,0);
        }
      }
      else if ((cVar1 == '\x01') && (*(char *)(*(int *)(iVar4 + 0x60c) + 0x270) == '\0')) {
        *(undefined1 *)(*(int *)(iVar4 + 0x60c) + 0x270) = 0;
        FUN_0004de34(*(undefined4 *)(iVar4 + 0x60c),DAT_00014a88 /* "GSMUp" */,0);
        *(undefined1 *)(*(int *)(iVar4 + 0x60c) + 0x92c) = 1;
        *(undefined4 *)(*(int *)(iVar4 + 0x60c) + 0x990) = 0;
      }
    }
  }
  return;
}


