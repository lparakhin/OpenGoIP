/* 0002db80 FUN_0002db80 */

undefined4 FUN_0002db80(void)

{
  int *piVar1;
  char *__file;
  int __fd;
  int iVar2;
  void *__s1;
  size_t __nmemb;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  stat sStack_80;
  
  __file = (char *)FUN_0002db08();
  if (__file == (char *)0x0) {
    return 0xffffffff;
  }
  __fd = open(__file,0);
  if (__fd == -1) {
    fprintf((FILE *)*DAT_0002dfb0,DAT_0002dfd0 /* " couldn't open \"%s\"\n" */,__file);
    return 0xffffffff;
  }
  iVar2 = fstat(__fd,&sStack_80);
  if (iVar2 == -1) {
    perror(DAT_0002dfd4 /* "fstat" */);
  }
  else {
    __s1 = mmap((void *)0x0,sStack_80.st_size,1,1,__fd,0);
    if (__s1 == (void *)0xffffffff) {
      perror(DAT_0002dfbc /* "mmap" */);
    }
    else {
      iVar2 = memcmp(__s1,DAT_0002dfac,4);
      if (iVar2 == 0) {
        if (*(char *)((int)__s1 + 4) == '\x01') {
          if (*(char *)((int)__s1 + 5) == '\0') {
            fwrite(DAT_0002dfe0 /* "invalid data encoding\n" */,1,0x16,(FILE *)*DAT_0002dfb0);
          }
          else if (*(char *)((int)__s1 + 6) == '\0') {
            fwrite(DAT_0002dfdc /* "invalid ELF file version\n" */,1,0x19,(FILE *)*DAT_0002dfb0);
          }
          else if (*(short *)((int)__s1 + 0x10) == 2) {
            if (*(int *)((int)__s1 + 0x14) == 0) {
              fwrite(DAT_0002dfe4 /* "wrong version number in ELF file\n" */,1,0x21,(FILE *)*DAT_0002dfb0);
            }
            else if (*(int *)((int)__s1 + 0x1c) == 0) {
              fwrite(DAT_0002dfec /* "program header not found\n" */,1,0x19,(FILE *)*DAT_0002dfb0);
            }
            else if (*(int *)((int)__s1 + 0x20) == 0) {
              fwrite(DAT_0002dfe8 /* "section header not found\n" */,1,0x19,(FILE *)*DAT_0002dfb0);
            }
            else {
              if ((*(ushort *)((int)__s1 + 0x30) != 0) &&
                 (iVar2 = (int)__s1 + *(int *)((int)__s1 + 0x20), *(int *)(iVar2 + 4) != 2)) {
                iVar6 = 0;
                iVar10 = iVar2;
                do {
                  iVar7 = iVar10;
                  iVar6 = iVar6 + 1;
                  if ((int)(uint)*(ushort *)((int)__s1 + 0x30) <= iVar6) goto LAB_0002dc6c;
                  iVar10 = iVar7 + 0x28;
                } while (*(int *)(iVar7 + 0x2c) != 2);
                if (iVar6 != 0) {
                  if (*(int *)(iVar7 + 0x40) == 0) {
                    fwrite(DAT_0002dff0 /* "the symbol table didn't have an associated string table, wtf??\n" */,1,0x3f,(FILE *)*DAT_0002dfb0);
                  }
                  else {
                    iVar2 = iVar2 + *(int *)(iVar7 + 0x40) * 0x28;
                    if (*(int *)(iVar2 + 4) == 3) {
                      iVar10 = *(int *)(iVar2 + 0x10);
                      iVar2 = FUN_0002e1b8(*(undefined4 *)(iVar7 + 0x3c),
                                           *(undefined4 *)(iVar7 + 0x4c));
                      if (iVar2 == 0) {
                        fwrite(DAT_0002dfcc /* "there were no symbols in the symbol table!\n" */,1,0x2b,(FILE *)*DAT_0002dfb0);
                      }
                      else {
                        iVar6 = (int)__s1 + *(int *)(iVar7 + 0x38);
                        if (iVar2 < 2) {
                          __nmemb = 1;
                        }
                        else {
                          iVar3 = 0;
                          iVar9 = 1;
                          iVar7 = iVar6;
                          do {
                            iVar9 = iVar9 + 1;
                            if ((*(byte *)(iVar7 + 0x1c) & 0xf) == 2) {
                              iVar3 = iVar3 + 1;
                            }
                            iVar7 = iVar7 + 0x10;
                          } while (iVar2 != iVar9);
                          __nmemb = iVar3 + 1;
                        }
                        pvVar4 = calloc(__nmemb,0xc);
                        piVar1 = DAT_0002dfb8;
                        *DAT_0002dfb8 = (int)pvVar4;
                        if (pvVar4 == (void *)0x0) {
                          perror(DAT_0002dffc /* "calloc" */);
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        if (1 < iVar2) {
                          iVar3 = 0;
                          iVar7 = 1;
                          do {
                            while (((*(byte *)(iVar6 + 0x1c) & 0xf) != 2 ||
                                   (*(short *)(iVar6 + 0x1e) == 0))) {
                              iVar7 = iVar7 + 1;
                              iVar6 = iVar6 + 0x10;
                              if (iVar2 <= iVar7) goto LAB_0002ddf4;
                            }
                            iVar9 = *piVar1;
                            pcVar5 = strdup((char *)((int)__s1 + *(int *)(iVar6 + 0x10) + iVar10));
                            *(char **)(iVar9 + iVar3 * 0xc) = pcVar5;
                            iVar9 = *piVar1;
                            iVar8 = iVar9 + iVar3 * 0xc;
                            if (*(int *)(iVar9 + iVar3 * 0xc) == 0) {
                              perror(DAT_0002dff8 /* "strdup" */);
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            iVar9 = *(int *)(iVar6 + 0x14);
                            iVar7 = iVar7 + 1;
                            *(int *)(iVar8 + 4) = iVar9;
                            iVar3 = iVar3 + 1;
                            *(int *)(iVar8 + 8) = iVar9 + *(int *)(iVar6 + 0x18);
                            iVar6 = iVar6 + 0x10;
                          } while (iVar7 < iVar2);
                        }
LAB_0002ddf4:
                        iVar2 = munmap(__s1,sStack_80.st_size);
                        if (iVar2 == -1) {
                          perror(DAT_0002dff4 /* "munmap" */);
                        }
                      }
                    }
                    else {
                      fwrite(DAT_0002dfc8 /* "the associated string table for the symbol table is not valid!\n" */,1,0x3f,(FILE *)*DAT_0002dfb0);
                    }
                  }
                  goto LAB_0002de08;
                }
              }
LAB_0002dc6c:
              fwrite(DAT_0002dfb4 /* "no symbols were associated to this file\n" */,1,0x28,(FILE *)*DAT_0002dfb0);
            }
          }
          else {
            fwrite(DAT_0002dfc4 /* "not an executable ELF file\n" */,1,0x1b,(FILE *)*DAT_0002dfb0);
          }
        }
        else {
          fwrite(DAT_0002dfc0 /* "file class not supported\n" */,1,0x19,(FILE *)*DAT_0002dfb0);
        }
      }
      else {
        fwrite(DAT_0002dfd8 /* "not a valid ELF file\n" */,1,0x15,(FILE *)*DAT_0002dfb0);
      }
    }
  }
LAB_0002de08:
  free(__file);
  close(__fd);
  return 0;
}


