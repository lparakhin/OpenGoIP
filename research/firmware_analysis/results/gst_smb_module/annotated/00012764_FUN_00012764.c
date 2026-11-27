/* 00012764 FUN_00012764 */

int FUN_00012764(int param_1)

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
  
  __stream = fopen(DAT_000128e0 /* "/proc/net/route" */,DAT_000128e4);
  uVar5 = DAT_000128f4;
  uVar9 = DAT_000128e8 /* "open %s: %m\n" */;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_000128f8 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_000128fc /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_00012900 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_000105b8(0,DAT_000128ec /* "findsaddr" */,DAT_000128f0 /* "net.c" */,DAT_00012908,DAT_00012904 /* "junk in buffer" */);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0001290c,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_00012914;
    uVar9 = DAT_00012910 /* "no matching route!" */;
    if (*(char *)(DAT_000128f8 + 0x100) != '\0') {
      return DAT_000128f8 + 0x100;
    }
  }
  FUN_000105b8(0,DAT_000128ec /* "findsaddr" */,DAT_000128f0 /* "net.c" */,uVar5,uVar9);
  return 0;
}


