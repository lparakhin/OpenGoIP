/* 00010ee8 FUN_00010ee8 */

int FUN_00010ee8(void)

{
  int iVar1;
  char *__file;
  int iVar2;
  void *__s1;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  stat sStack_80;
  
  iVar1 = FUN_00010d68();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010e70();
    if (__file == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_000111ec,DAT_000111f0 /* " couldn't open \"%s\"\n" */,__file);
        iVar1 = -1;
      }
      else {
        iVar2 = fstat(iVar1,&sStack_80);
        pcVar5 = DAT_000111f4 /* "fstat" */;
        if ((iVar2 == -1) ||
           (__s1 = mmap((void *)0x0,sStack_80.st_size,1,1,iVar1,0), pcVar5 = DAT_000111f8 /* "mmap" */,
           __s1 == (void *)0xffffffff)) {
LAB_000111b0:
          perror(pcVar5);
        }
        else {
          iVar2 = memcmp(__s1,DAT_000111fc,4);
          pcVar5 = DAT_00011200 /* "not a valid ELF file\n" */;
          if (((iVar2 == 0) &&
              ((((pcVar5 = DAT_00011204 /* "file class not supported\n" */, *(char *)((int)__s1 + 4) == '\x01' &&
                 (pcVar5 = DAT_00011208 /* "invalid data encoding\n" */, *(char *)((int)__s1 + 5) != '\0')) &&
                (pcVar5 = DAT_0001120c /* "invalid ELF file version\n" */, *(char *)((int)__s1 + 6) != '\0')) &&
               ((pcVar5 = DAT_00011210 /* "not an executable ELF file\n" */, *(short *)((int)__s1 + 0x10) == 2 &&
                (pcVar5 = DAT_00011214 /* "wrong version number in ELF file\n" */, *(int *)((int)__s1 + 0x14) != 0)))))) &&
             ((pcVar5 = DAT_00011218 /* "program header not found\n" */, *(int *)((int)__s1 + 0x1c) != 0 &&
              (pcVar5 = DAT_0001121c /* "section header not found\n" */, *(int *)((int)__s1 + 0x20) != 0)))) {
            iVar6 = (int)__s1 + *(int *)((int)__s1 + 0x20);
            iVar10 = 0;
            iVar2 = iVar6;
LAB_0001102c:
            pcVar5 = DAT_00011220 /* "no symbols were associated to this file\n" */;
            if (iVar10 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
              if (*(int *)(iVar2 + 4) != 2) goto code_r0x00011028;
              if (((iVar10 != 0) && (pcVar5 = DAT_00011224 /* "the symbol table didn't have an associated string table, wtf??\n" */, *(int *)(iVar2 + 0x18) != 0)) &&
                 (iVar6 = *(int *)(iVar2 + 0x18) * 0x28 + iVar6, pcVar5 = DAT_00011228 /* "the associated string table for the symbol table is not valid!\n" */,
                 *(int *)(iVar6 + 4) == 3)) {
                iVar10 = *(int *)(iVar6 + 0x10);
                iVar6 = FUN_0001136c(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x24));
                pcVar5 = DAT_0001122c /* "there were no symbols in the symbol table!\n" */;
                if (iVar6 != 0) {
                  iVar3 = 0;
                  iVar11 = (int)__s1 + *(int *)(iVar2 + 0x10);
                  iVar9 = 1;
                  iVar2 = iVar11;
                  while (iVar9 < iVar6) {
                    iVar9 = iVar9 + 1;
                    if ((*(byte *)(iVar2 + 0x1c) & 0xf) == 2) {
                      iVar3 = iVar3 + 1;
                    }
                    iVar2 = iVar2 + 0x10;
                  }
                  pvVar4 = calloc(iVar3 + 1,0xc);
                  iVar2 = DAT_00011230;
                  *(void **)(DAT_00011230 + 4) = pvVar4;
                  pcVar5 = DAT_00011234 /* "calloc" */;
                  if (pvVar4 == (void *)0x0) {
LAB_00011158:
                    perror(pcVar5);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  iVar3 = 0;
                  for (iVar9 = 1; iVar9 < iVar6; iVar9 = iVar9 + 1) {
                    if (((*(byte *)(iVar11 + 0x1c) & 0xf) == 2) && (*(short *)(iVar11 + 0x1e) != 0))
                    {
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar12 = iVar3 * 0xc;
                      pcVar5 = strdup((char *)((int)__s1 + *(int *)(iVar11 + 0x10) + iVar10));
                      *(char **)(iVar7 + iVar12) = pcVar5;
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar8 = iVar7 + iVar12;
                      pcVar5 = DAT_00011238 /* "strdup" */;
                      if (*(int *)(iVar7 + iVar12) == 0) goto LAB_00011158;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      iVar3 = iVar3 + 1;
                      *(int *)(iVar8 + 4) = iVar7;
                      *(int *)(iVar8 + 8) = iVar7 + *(int *)(iVar11 + 0x18);
                    }
                    iVar11 = iVar11 + 0x10;
                  }
                  iVar2 = munmap(__s1,sStack_80.st_size);
                  pcVar5 = DAT_0001123c /* "munmap" */;
                  if (iVar2 == -1) goto LAB_000111b0;
                  goto LAB_000111b4;
                }
              }
            }
          }
          fputs(pcVar5,(FILE *)*DAT_000111ec);
        }
LAB_000111b4:
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
code_r0x00011028:
  iVar10 = iVar10 + 1;
  iVar2 = iVar2 + 0x28;
  goto LAB_0001102c;
}


