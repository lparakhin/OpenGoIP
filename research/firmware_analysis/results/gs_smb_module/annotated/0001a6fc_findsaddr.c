/* 0001a6fc findsaddr */

char * findsaddr(int param_1)

{
  undefined4 *puVar1;
  char *__dest;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_238;
  uint local_234;
  uint local_230;
  char acStack_22c [256];
  char acStack_12c [256];
  
  puVar1 = DAT_0001a864;
  __stream = fopen((char *)*DAT_0001a864,DAT_0001a860);
  __dest = DAT_0001a878;
  if (__stream == (FILE *)0x0) {
    dlog(0,DAT_0001a86c /* findsaddr */,DAT_0001a870 /* net.c */,DAT_0001a874,DAT_0001a868 /* open %s: %m\n */,*puVar1);
  }
  else {
    iVar9 = 0;
    *DAT_0001a878 = '\0';
    uVar8 = 0;
    uVar10 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_12c,0x100,__stream);
      if (pcVar4 == (char *)0x0) break;
      iVar9 = iVar9 + 1;
      if ((iVar9 != 1) || (iVar3 = strncmp(acStack_12c,DAT_0001a87c /* Iface */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_12c,DAT_0001a880 /* %s %x %x %*s %*s %*s %*s %x */,acStack_22c,&local_230,&local_234,&local_238);
        uVar2 = local_238;
        uVar5 = DAT_0001a86c /* findsaddr */;
        uVar6 = DAT_0001a870 /* net.c */;
        uVar7 = DAT_0001a888;
        uVar11 = DAT_0001a884 /* junk in buffer */;
        if (iVar3 != 4) goto LAB_0001a8a0;
        if ((((*(uint *)(param_1 + 4) & local_238) == local_230) &&
            (uVar8 < local_238 || uVar8 == 0)) && (local_234 < uVar10)) {
          strcpy(__dest,acStack_22c);
          uVar8 = uVar2;
          uVar10 = local_234;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0001a8b4 /* findsaddr */;
    uVar6 = DAT_0001a8b8 /* net.c */;
    uVar7 = DAT_0001a8bc;
    uVar11 = DAT_0001a8b0 /* no matching route! */;
    if (*DAT_0001a878 != '\0') {
      return DAT_0001a878;
    }
LAB_0001a8a0:
    dlog(0,uVar5,uVar6,uVar7,uVar11);
  }
  return (char *)0x0;
}


