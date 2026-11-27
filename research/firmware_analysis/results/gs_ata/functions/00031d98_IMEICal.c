/* 00031d98 IMEICal */

undefined4 IMEICal(char *param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char acStack_44 [4];
  char acStack_40 [4];
  byte local_3c [12];
  byte local_30 [12];
  
  puVar8 = &stack0xffffffdc;
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else {
    param_1[0xe] = '\0';
    memset(local_30,0,10);
    memset(local_3c,0,10);
    iVar7 = 0;
    iVar5 = 0;
    uVar6 = 0;
    puVar9 = puVar8;
    do {
      uVar2 = uVar6 + 1;
      if ((uVar6 & 1) == 0) {
        puVar8[-0xc] = param_1[uVar6];
        memset(acStack_40,0,3);
        sprintf(acStack_40,DAT_00031f4c,(uint)(byte)puVar8[-0xc]);
        iVar3 = atoi(acStack_40);
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + iVar3;
      }
      else {
        puVar9[-0x18] = param_1[uVar6];
        memset(acStack_40,0,3);
        sprintf(acStack_40,DAT_00031f4c,(uint)(byte)puVar9[-0x18]);
        iVar3 = atoi(acStack_40);
        iVar4 = __divsi3(iVar3 << 1,10);
        iVar3 = __modsi3(iVar3 << 1,10);
        iVar5 = iVar5 + iVar4 + iVar3;
        puVar9 = puVar9 + 1;
      }
      uVar6 = uVar2;
    } while ((int)uVar2 < 0xe);
    iVar7 = iVar7 + iVar5;
    if (99 < iVar7) {
      iVar7 = __modsi3(iVar7,100);
    }
    iVar5 = __modsi3(iVar7,10);
    if (iVar5 != 0) {
      iVar5 = __divsi3(iVar7,10);
      iVar5 = (iVar5 * 10 - iVar7) + 10;
    }
    memset(acStack_44,0,2);
    sprintf(acStack_44,DAT_00031f50,iVar5);
    strcat(param_2,param_1);
    strcat(param_2,acStack_44);
    uVar1 = 0;
  }
  return uVar1;
}


