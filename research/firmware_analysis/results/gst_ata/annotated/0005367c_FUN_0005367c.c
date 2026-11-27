/* 0005367c FUN_0005367c */

int FUN_0005367c(int param_1)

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
  
  __stream = fopen(DAT_000537f8 /* "/proc/net/route" */,DAT_000537fc);
  uVar5 = DAT_0005380c;
  uVar9 = DAT_00053800 /* "open %s: %m\n" */;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_00053810 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_00053814 /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_00053818 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_000520dc(0,DAT_00053804 /* "findsaddr" */,DAT_00053808 /* "net.c" */,0x32c,DAT_0005381c /* "junk in buffer" */);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_00053820,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_00053828;
    uVar9 = DAT_00053824 /* "no matching route!" */;
    if (*(char *)(DAT_00053810 + 0x100) != '\0') {
      return DAT_00053810 + 0x100;
    }
  }
  FUN_000520dc(0,DAT_00053804 /* "findsaddr" */,DAT_00053808 /* "net.c" */,uVar5,uVar9);
  return 0;
}


