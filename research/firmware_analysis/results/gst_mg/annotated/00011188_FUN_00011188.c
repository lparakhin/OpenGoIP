/* 00011188 FUN_00011188 */

void FUN_00011188(int param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  undefined1 *puVar6;
  byte *__s1;
  byte *pbVar7;
  int iVar8;
  byte local_220 [255];
  byte abStack_121 [257];
  
  if ((param_2 & 1) != 0) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 < 1) {
      iVar3 = read(iVar3,abStack_121 + 1,0x100);
    }
    else {
      iVar3 = recvfrom(iVar3,abStack_121 + 1,0x100,0,(sockaddr *)0x0,(socklen_t *)0x0);
    }
    if (-1 < iVar3) {
      __s1 = abStack_121 + 1;
      memcpy(local_220,__s1,0x100);
      puVar2 = DAT_00011394;
      local_220[iVar3] = 10;
      if (iVar3 != 0) {
        iVar8 = 0;
        do {
          pbVar7 = local_220 + iVar8;
          iVar8 = iVar8 + 1;
          fputc((uint)*pbVar7,(FILE *)*puVar2);
        } while (iVar8 < iVar3);
      }
      if (*(int *)(param_1 + 0xf0) != 0) {
        iVar8 = *DAT_00011398;
        abStack_121[iVar3 + 1] = 0;
        if ((*(ushort *)(iVar8 + (uint)abStack_121[iVar3] * 2) & 0x20) != 0) {
          pbVar7 = __s1 + iVar3;
          do {
            pbVar7[-1] = 0;
            pbVar1 = pbVar7 + -2;
            pbVar7 = pbVar7 + -1;
          } while ((*(ushort *)(iVar8 + (uint)*pbVar1 * 2) & 0x20) != 0);
        }
        iVar3 = strcasecmp((char *)__s1,DAT_0001139c);
        if (iVar3 == 0) {
          puVar6 = (undefined1 *)malloc(0x17);
          *puVar6 = 1;
          *(undefined2 *)(puVar6 + 0xc) = 2;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          memcpy(puVar6 + 0x14,DAT_0001139c,3);
        }
        else {
          iVar3 = strcasecmp((char *)__s1,DAT_000113a0);
          if (iVar3 == 0) {
            puVar6 = (undefined1 *)malloc(0x17);
            *puVar6 = 1;
            *(undefined2 *)(puVar6 + 0xc) = 2;
            *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
            memcpy(puVar6 + 0x14,DAT_000113a0,3);
          }
          else {
            sVar4 = strspn((char *)__s1,DAT_000113a4 /* "0123456789*#." */);
            sVar5 = strlen((char *)__s1);
            if (sVar4 != sVar5) {
              return;
            }
            puVar6 = (undefined1 *)malloc(sVar4 + 0x15);
            *puVar6 = 2;
            sVar4 = strlen((char *)__s1);
            *(short *)(puVar6 + 0xc) = (short)sVar4;
            *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
            strcpy(puVar6 + 0x14,(char *)__s1);
          }
        }
        FUN_000267f4(*(undefined4 *)(param_1 + 0xe8),puVar6);
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1,1,0);
      }
    }
  }
  return;
}


