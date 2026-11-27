/* 00013da8 FUN_00013da8 */

undefined4 FUN_00013da8(char *param_1,int param_2)

{
  size_t __size;
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  void *pvVar4;
  FILE *__stream;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_70;
  int local_6c [4];
  uint local_5c;
  size_t local_44;
  
  FUN_00014228(param_2);
  iVar1 = stat(param_1,(stat *)(local_6c + 1));
  iVar6 = DAT_000141a4;
  iVar11 = param_2 + DAT_000141a4;
  if ((((-1 < iVar1) && ((local_5c & 0xf000) == 0x8000)) && ((int)local_44 < 0x10001)) &&
     (iVar1 = open(param_1,0), -1 < iVar1)) {
    sVar2 = read(iVar1,local_6c,4);
    if (((sVar2 == 4) && (local_6c[0] == DAT_000141a8 || local_6c[0] == DAT_000141ac)) &&
       ((sVar2 = read(iVar1,&local_70,4), sVar2 == 4 &&
        (iVar3 = FUN_00013d18(local_70,local_6c[0]), iVar3 == 0)))) {
      pvVar4 = malloc(local_44);
      *(void **)(param_2 + iVar6) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        lseek(iVar1,0,0);
        sVar2 = read(iVar1,*(void **)(param_2 + iVar6),local_44);
        if (sVar2 < 0) {
          __stream = (FILE *)_reent_stderr();
          fprintf(__stream,DAT_000141b0 /* read mo file failed: %m\n */);
          return 0xffffffff;
        }
        close(iVar1);
        *(size_t *)(iVar11 + 4) = local_44;
        puVar10 = *(undefined4 **)(param_2 + iVar6);
        *(undefined4 *)(iVar11 + 8) = *puVar10;
        uVar5 = FUN_00013d18(puVar10[1],local_6c[0]);
        *(undefined4 *)(iVar11 + 0xc) = uVar5;
        uVar5 = FUN_00013d18(puVar10[2],local_6c[0]);
        *(undefined4 *)(iVar11 + 0x10) = uVar5;
        iVar6 = FUN_00013d18(puVar10[3],local_6c[0]);
        iVar6 = (int)puVar10 + iVar6;
        iVar1 = FUN_00013d18(puVar10[4],local_6c[0]);
        iVar1 = (int)puVar10 + iVar1;
        iVar3 = FUN_00013d70(iVar6,iVar11);
        if (((iVar3 != 0) &&
            (iVar3 = FUN_00013d70(iVar6 + *(int *)(iVar11 + 0x10) * 8,iVar11), iVar3 != 0)) &&
           ((iVar3 = FUN_00013d70(iVar1,iVar11), iVar3 != 0 &&
            (iVar3 = FUN_00013d70(iVar1 + *(int *)(iVar11 + 0x10) * 8,iVar11), iVar3 != 0)))) {
          __size = *(int *)(iVar11 + 0x10) << 3;
          pvVar4 = malloc(__size);
          *(void **)(iVar11 + 0x14) = pvVar4;
          if (pvVar4 != (void *)0x0) {
            pvVar4 = malloc(__size);
            *(void **)(iVar11 + 0x18) = pvVar4;
            if (pvVar4 != (void *)0x0) {
              iVar3 = *(int *)(iVar11 + 0x14);
              uVar12 = 0;
              if (*(int *)(iVar11 + 0x10) != 0) {
                do {
                  iVar7 = uVar12 * 8;
                  iVar9 = iVar7 + iVar6;
                  uVar5 = FUN_00013d18(CONCAT13(*(undefined1 *)(iVar9 + 3),
                                                CONCAT12(*(undefined1 *)(iVar9 + 2),
                                                         CONCAT11(*(undefined1 *)(iVar9 + 1),
                                                                  *(undefined1 *)
                                                                   (iVar6 + uVar12 * 8)))),
                                       local_6c[0]);
                  *(undefined4 *)(iVar7 + iVar3) = uVar5;
                  iVar9 = FUN_00013d18(*(undefined4 *)(iVar9 + 4),local_6c[0]);
                  *(int *)(iVar7 + iVar3 + 4) = (int)puVar10 + iVar9;
                  iVar9 = FUN_00013d70((int)puVar10 + iVar9,iVar11);
                  if ((iVar9 == 0) ||
                     (iVar7 = FUN_00013d70(*(int *)(iVar7 + iVar3 + 4) + *(int *)(iVar7 + iVar3) + 1
                                           ,iVar11), iVar7 == 0)) goto LAB_00014198;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < *(uint *)(iVar11 + 0x10));
              }
              uVar12 = 0;
              iVar6 = *(int *)(iVar11 + 0x18);
              if (*(int *)(iVar11 + 0x10) != 0) {
                do {
                  iVar3 = uVar12 * 8;
                  iVar7 = iVar3 + iVar1;
                  uVar5 = FUN_00013d18(CONCAT13(*(undefined1 *)(iVar7 + 3),
                                                CONCAT12(*(undefined1 *)(iVar7 + 2),
                                                         CONCAT11(*(undefined1 *)(iVar7 + 1),
                                                                  *(undefined1 *)
                                                                   (iVar1 + uVar12 * 8)))),
                                       local_6c[0]);
                  *(undefined4 *)(iVar3 + iVar6) = uVar5;
                  iVar7 = FUN_00013d18(*(undefined4 *)(iVar7 + 4),local_6c[0]);
                  *(int *)(iVar3 + iVar6 + 4) = (int)puVar10 + iVar7;
                  iVar7 = FUN_00013d70((int)puVar10 + iVar7,iVar11);
                  if ((iVar7 == 0) ||
                     (iVar3 = FUN_00013d70(*(int *)(iVar3 + iVar6 + 4) + *(int *)(iVar3 + iVar6) + 1
                                           ,iVar11), iVar3 == 0)) goto LAB_00014198;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < *(uint *)(iVar11 + 0x10));
              }
              pcVar8 = (char *)FUN_00014378(DAT_00014218,param_2);
              *(char **)(iVar11 + 0x1c) = pcVar8;
              if (pcVar8 != (char *)0x0) {
                pcVar8 = strstr(pcVar8,DAT_0001421c /* charset= */);
              }
              if (pcVar8 != (char *)0x0) {
                pcVar8 = strdup(pcVar8 + 8);
                *(char **)(iVar11 + 0x20) = pcVar8;
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
                pcVar8 = strchr(pcVar8,10);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
              }
              return 0;
            }
          }
        }
LAB_00014198:
        FUN_00014228(param_2);
        return 0xffffffff;
      }
    }
    close(iVar1);
  }
  return 0xffffffff;
}


