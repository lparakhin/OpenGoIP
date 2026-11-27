/* 0000ddb0 FUN_0000ddb0 */

void FUN_0000ddb0(int param_1)

{
  byte *pbVar1;
  ssize_t sVar2;
  byte *pbVar3;
  size_t sVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int iVar7;
  byte abStack_111 [257];
  
  sVar2 = read(*(int *)(param_1 + 8),abStack_111 + 1,0x100);
  if ((-1 < sVar2) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar7 = *(int *)PTR___ctype_b_0000df84;
    abStack_111[sVar2 + 1] = 0;
    if ((*(ushort *)(iVar7 + (uint)abStack_111[sVar2] * 2) & 0x20) != 0) {
      pbVar3 = abStack_111 + sVar2 + 1;
      do {
        pbVar3[-1] = 0;
        pbVar1 = pbVar3 + -2;
        pbVar3 = pbVar3 + -1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar1 * 2) & 0x20) != 0);
    }
    iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df88);
    if (iVar7 == 0) {
      puVar6 = (undefined1 *)malloc(0x17);
      *puVar6 = 1;
      *(undefined2 *)(puVar6 + 0xc) = 2;
      *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
      memcpy(puVar6 + 0x14,PTR_DAT_0000df88,3);
    }
    else {
      iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df8c);
      if (iVar7 == 0) {
        puVar6 = (undefined1 *)malloc(0x17);
        *(undefined2 *)(puVar6 + 0xc) = 2;
        *puVar6 = 1;
        *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
        memcpy(puVar6 + 0x14,PTR_DAT_0000df8c,3);
      }
      else {
        sVar4 = strspn((char *)(abStack_111 + 1),PTR_s_0123456789____0000df90);
        sVar5 = strlen((char *)(abStack_111 + 1));
        if (sVar4 == sVar5) {
          puVar6 = (undefined1 *)malloc(sVar4 + 0x15);
          *puVar6 = 2;
          sVar4 = strlen((char *)(abStack_111 + 1));
          *(short *)(puVar6 + 0xc) = (short)sVar4;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          strcpy(puVar6 + 0x14,(char *)(abStack_111 + 1));
        }
        else {
          iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df94 /* "quit" */);
          if (iVar7 != 0) {
            return;
          }
          puVar6 = (undefined1 *)malloc(0x19);
          *puVar6 = 4;
          *(undefined2 *)(puVar6 + 0xc) = 4;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          memcpy(puVar6 + 0x14,PTR_DAT_0000df94 /* "quit" */,5);
        }
      }
    }
    FUN_000267f4(*(undefined4 *)(param_1 + 0x10),puVar6);
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14),param_1,1,0);
  }
  return;
}


