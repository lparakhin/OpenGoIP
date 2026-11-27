/* 0000e4ac FUN_0000e4ac */

int FUN_0000e4ac(int param_1)

{
  uint uVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char acStack_234 [256];
  char acStack_134 [256];
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  __stream = fopen(DAT_0000e628 /* "/proc/net/route" */,DAT_0000e62c);
  uVar5 = DAT_0000e63c;
  uVar9 = DAT_0000e630 /* "open %s: %m\n" */;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_0000e640 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_0000e644 /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_0000e648 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_0000cffc(0,DAT_0000e634 /* "findsaddr" */,DAT_0000e638 /* "net.c" */,DAT_0000e650,DAT_0000e64c /* "junk in buffer" */);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0000e654,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0000e65c;
    uVar9 = DAT_0000e658 /* "no matching route!" */;
    if (*(char *)(DAT_0000e640 + 0x100) != '\0') {
      return DAT_0000e640 + 0x100;
    }
  }
  FUN_0000cffc(0,DAT_0000e634 /* "findsaddr" */,DAT_0000e638 /* "net.c" */,uVar5,uVar9);
  return 0;
}


